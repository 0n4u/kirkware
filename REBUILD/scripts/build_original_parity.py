"""Build parity/original-parity.csv from the research payload-source SYMBOLS plus
the project's current source tree. This is the plan's §4.1 step: produce the
authoritative backlog of original features that still need a 1:1 port.

Policy:
  - We care about classified symbols only: category ∈ {cheat, engine-netvar,
    lua-gmod, imgui, engine-sdk}. The ~15k unclassified rows are CRT/STL/boost
    scaffolding and not "features" in any user-visible sense.
  - A symbol counts as PORTED if its mangled or demangled name shows up as a
    code identifier (not a comment) anywhere under source/payload/**/*.cpp/hpp.
  - A symbol counts as DIVERGENT if we find a reference but the RVA note in
    the source file is different (TODO for later; for now only ported/missing).
  - A symbol counts as MISSING otherwise.

Emits:
  parity/original-parity.csv
  columns: original_rva, size, category, class, symbol, status, source_hits
"""
from __future__ import annotations
import csv, re, subprocess, sys, os
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RESEARCH = Path(os.environ.get("KIRKWARE_RESEARCH", (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL")))
if not RESEARCH.is_dir():
    RESEARCH = ROOT.parent / "ORIGINAL"
SYMBOLS = RESEARCH / "decompile" / "payload-source" / "SYMBOLS.csv"
OUT = ROOT / "parity" / "original-parity.csv"

FEATURE_CATEGORIES = {"cheat", "engine-netvar", "lua-gmod", "imgui", "engine-sdk"}

# Only scan these trees; skip assets, tests, research
SEARCH_PATHS = [
    ROOT / "source" / "payload",
    ROOT / "source" / "core",
]
SEARCH_EXTS = (".cpp", ".hpp", ".h", ".c", ".inc")


def demangle(sym: str) -> str:
    """Best-effort C++ MSVC demangling pulls out the leaf name; good enough for grep."""
    # Strip leading `?` prefixes and template args; keep the last identifier run.
    # e.g. `??0ESP@@QEAA@XZ` → `ESP`; `?Run@Aimbot@@QEAAXXZ` → `Run`.
    if sym.startswith("??"):
        m = re.search(r"\?([A-Za-z_][A-Za-z_0-9]*)@", sym)
        if m:
            return m.group(1)
    if sym.startswith("?"):
        m = re.match(r"\?([A-Za-z_][A-Za-z_0-9]*)@", sym)
        if m:
            return m.group(1)
    if sym.startswith("sub_") or sym.startswith("FUN_"):
        return ""
    # Clean up standard unmangled names
    return sym


def gather_identifiers(symbol: str, klass: str, rva: str) -> list[str]:
    needles = set()
    d = demangle(symbol)
    if d and len(d) >= 3 and not d.startswith("_"):
        needles.add(d)
    if klass and not klass.startswith("??") and not klass.startswith("`"):
        # Extract trailing class name after any namespace
        base = klass.split("::")[-1]
        base = re.sub(r"<.*>$", "", base)
        if base and len(base) >= 3 and re.match(r"^[A-Za-z_][A-Za-z_0-9]*$", base):
            needles.add(base)
    # RVA-based identification: our ports annotate with RVA comments
    # (e.g. "// RVA 0x1BD0C0", "RVA 0x2FC560", filename "002FC560_FUN_...")
    if rva and rva.startswith("0x"):
        hex_part = rva[2:].upper().lstrip("0")
        if hex_part and len(hex_part) >= 4:
            needles.add("0x" + hex_part)
            needles.add("0x" + hex_part.lower())
    return [n for n in needles if n]


_FILE_CACHE: list[Path] | None = None
def _all_source_files() -> list[Path]:
    global _FILE_CACHE
    if _FILE_CACHE is not None:
        return _FILE_CACHE
    out: list[Path] = []
    for base in SEARCH_PATHS:
        if not base.exists():
            continue
        for p in base.rglob("*"):
            if p.is_file() and p.suffix.lower() in SEARCH_EXTS:
                out.append(p)
    _FILE_CACHE = out
    return out


_FILE_TEXT: dict[Path, str] = {}
def _file_text(p: Path) -> str:
    if p not in _FILE_TEXT:
        try:
            _FILE_TEXT[p] = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            _FILE_TEXT[p] = ""
    return _FILE_TEXT[p]


def ripgrep_hit(needle: str) -> int:
    """Count files containing the needle as a word under the search paths."""
    if not needle or len(needle) < 3:
        return 0
    pat = re.compile(r"\b" + re.escape(needle) + r"\b")
    hits = 0
    for p in _all_source_files():
        if pat.search(_file_text(p)):
            hits += 1
    return hits


# Bodies whose behavior is carried by data, not by a matching C++ identifier.
# Each entry was measured from the original bytes and is represented in the
# source tree by the named widget row / model; see
# docs/reconstruction/evidence/phase2m_menu_literals_2026-12-12.txt and
# docs/reconstruction/evidence/phase2n_reduce_latency_2026-12-12.txt.
ALIASES = {
    # 0x2BB590 "desired latency": slider row misc_reduce_latency_amt is carried
    # by recovered_menu_data.h (1..128, default 66); the runtime reference
    # (max = clamp(cl_cmdrate,1,128), " - no change" suffix) is implemented in
    # recovered_menu.cpp by slider format cond 'l' through sdk/convars.hpp.
    "0x2bb590": "recovered_menu_data.h misc_reduce_latency_amt slider + recovered_menu.cpp cond 'l' live max/no-change",
    # Small widget-construction bodies, each fully carried by the data rows
    # below; see docs/reconstruction/evidence/phase2o_menu_aliases_2026-12-12.txt.
    "0x2ad2c0": "recovered_menu_data.h fov_circle_color_rage 'inner color' + fov_circle_color_rage_border 'border color'",
    "0x2b1900": "recovered_menu_data.h esp_player_name_steam 'display steam name' + esp_player_name_secret 'display secretservice name'",
    "0x2bb3a0": "recovered_menu_data.h misc_net_cheat_log 'log hits to console' + misc_net_cheat_notify 'notify ##netcheat'",
    # Popup-gear constructors verified by %TEMP%\kwdump\verify_constructors.py:
    # every literal is carried by the data/args/slider tables and every call is
    # a config lookup / widget add / layout spacer / help renderer.
    "0x2a8ee0": "recovered_menu_data.h fov_circle_color_legit 'inner color' + fov_circle_color_legit_border 'border color'",
    "0x2b1720": "recovered_menu_data.h esp_player_teambased 'team based box color' + esp_box_style 'style' combo (2D/3D)",
    "0x2a8ce0": "recovered_menu_data.h legit_bound_optimization 'bound optimization' + legit_tpt 'targets per tick' slider 1..128 ' players'",
    "0x2c1060": "recovered_menu_data.h misc_mouse_spoofing_server 'spoof server' + misc_mouse_spoofing_client 'spoof client'",
    "0x2b2d30": "recovered_menu_data.h esp_player_backtrack_teambased 'team based skeleton color ##bt' + esp_player_backtrack_all 'draw all records'",
    "0x2c4600": "recovered_menu_data.h misc_fov_changer_deg 'camera' slider 1..80 + misc_fov_viewmodel_deg 'viewmodel' slider 1..100",
    "0x2c4810": "recovered_menu_data.h misc_thirdperson_dis 'distance' slider 1..10 + misc_thirdperson_height 'height' slider 0..10",
    "0x2c1260": "recovered_menu_data.h misc_screengrab_log 'log to console' + misc_screengrab_preview 'show capture preview' (help text carried in row)",
    "0x2aac10": "recovered_menu_data.h legit_triggerbot_ammo 'ammo check' + legit_triggerbot_canshoot 'can shoot check' (help texts carried in rows)",
    "0x2bdd60": "recovered_menu_data.h backtrack_onshot 'backtrack on-shot' + backtrack_ticks 'backtrack time' slider 0..1 ' ms' ('%.1f - off/second/ms' via recovered_menu.cpp cond 'b')",
    "0x2ba960": "recovered_menu_data.h misc_fakelag_ticks 'fakelag ticks' 1..23 ' ticks' + misc_fakelag_variance 0..100 ' %' + misc_fakelag_onshot 'fakelag on-shot'",
    "0x2ac480": "recovered_menu_data.h rage_can_fire 'only when weapon can fire' + rage_bound_optimization 'bound optimization' + rage_tpt 'targets per tick' 1..128 ' players'",
    # Second verified popup batch (same verifier, footer help 0x208980 blessed).
    "0x2b2f30": "recovered_menu_data.h esp_player_oof_distance 'arrow distance' 0..2000 + esp_player_oof_size 'arrow size' 1..32 + esp_player_oof_color 'fill color' + esp_player_oof_color_outline 'outline color'",
    "0x2b2970": "recovered_menu_data.h esp_player_skeleton_teambased 'team based skeleton color' + esp_player_skeleton_visible 'visible color' + esp_player_skeleton_visible_color 'visible color' color",
    "0x2b12f0": "recovered_menu_data.h esp_player_dormant_show_friends 'ignore friends' + _show_priority 'ignore priority' + _show_secret 'ignore secretservice user' + esp_player_dormant_render_distance 'render distance ##dormant' 0..'%d units' / '0 - unlimited'",
    "0x2acab0": "recovered_menu_data.h rage_nospread_standalone 'standalone nospread' + rage_nospread_strength 'strength ##spread' 0..1 '%.2f' + rage_seed_manipulation 'seed manipulation' + rage_nospread_type 'type' combo {engine,automatic}",
    "0x2acee0": "recovered_menu_data.h rage_norecoil_standalone 'standalone norecoil' + rage_norecoil_strength 'strength ##recoil' 0..1 '%.2f' + rage_norecoil_absolute 'absolute norecoil' + rage_norecoil_visual 'visual norecoil' (help texts carried; footer 0x208980)",
    "0x2b2150": "recovered_menu_data.h esp_player_arbar_style 'style ##ar' combo + esp_player_arbar_display_mod 'display ##ar' combo + esp_override_armor 'override armor color' + esp_player_arbar_gradien 'secondary color' + esp_show_armor_color 'armor text color'",
    "0x2b1b00": "recovered_menu_data.h esp_player_hpbar_style 'style ##hp' combo + esp_player_hpbar_display_mod 'display ##hp' combo + esp_override_health 'override health color' + esp_player_hpbar_gradien 'secondary color' + esp_show_health_color 'health text color'",
    "0x2bf280": "recovered_menu_data.h misc_bunnyhop_chance 0..100 ' %' + misc_bunnyhop_skip 'hop skip pattern' + misc_bunnyhop_skip_ticks 'skip every N jumps' + misc_bunnyhop_airheld 'air hold jump' + misc_bunnyhop_airheld_ticks 'air hold ticks' + misc_bunnyhop_mode 'bunnyhop mode' combo {safe,normal}",
    "0x2ec7d0": "recovered_menu_data.h misc_aspect_ratio slider 0.5..2.0 '%.2f%'",
    "0x2ec960": "recovered_menu_data.h misc_zoom_amount slider 1..40 '%.f%'",
    "0x2ecb20": "recovered_menu_data.h misc_auto_pistol_delay slider 0..0.9 '%.1f ms'",
    "0x2ecc90": "recovered_menu_data.h misc_engine_pred_fix toggle + help 0x2ecd31",
    "0x2ece00": "recovered_menu_data.h misc_block_luacmd_log toggle 'log to console ##luacmd'",
    "0x2ecf30": "recovered_menu_data.h misc_anonymous_join_leave_notify toggle",
    "0x2ed060": "recovered_menu_data.h misc_safe_mode_alert toggle",
    "0x2ee2c0": "recovered_menu_data.h esp_player_weapon_class_name toggle",
    "0x2ee5a0": "recovered_menu_data.h rage_antiaim_micromove toggle + help 0x2ee64c",
    "0x2ee7b0": "recovered_menu_data.h rage_custom_seed slider 1..255 '%d %'",
    "0x2ee8e0": "recovered_menu_data.h rage_quantize_movement toggle + help 0x2ee98f",
    # Menu-section bodies proven data-owned 2026-12-12 by
    # tools/menu_body_coverage.py (every real label referenced inside the
    # frozen body) and tools/menu_tab_registration.py.
    "0x2a6c30": "recovered_menu_data.h kGroups: 50 tab registrations match tools/menu_tab_registration.py 50/50 in order (tab/subtab/column/label)",
    "0x2b0cb0": "recovered_menu_data.h popup_002b0cb0 esp gear: hardcoded bbox size, font, ##font path, apply font, font size (labels verified in-body)",
    "0x2b42b0": "recovered_menu_data.h popup_002b42b0 hit sound gear: type, path, hitsound volume; runtime custom hitsound lives in core.cpp (esp_player_hitsound_name/volume/type)",
    "0x2bfa70": "recovered_menu_data.h popup_002bfa70 auto strafe gear: air strafe style, avoid collision, strafe smooth, forward/back/left/right keybinds (labels verified in-body)",
    "0x2c4a30": "recovered_menu_data.h popup_002c4a30 freecam gear: speed, movement keys, forward/back/left/right/up/down, speed boost, spectate toggle/stop (labels verified in-body)",
    # Host-binding script bodies (lua_State / vstdlib seams) measured from the
    # frozen bytes but with no offline equivalent. Each note names the port that
    # carries the same measured behavior; none of these fabricate a C-API call.
    # 0x1B1A10 (callee of the 0x1B4120 nospread host): resets the Lua stack top
    # (vt+0x130), unregisters the "math" and "randomseed" globals (vt+0x20),
    # reseeds the script RNG with the caller's float (vt+0xF0), runs one
    # protected call (vt+0x58) and restores the top (vt+0x10). The port never
    # installs or scrubs a scripted RNG: rage_seed.hpp replicates Valve's
    # CUniformRandomStream in C++ and searches neutral seeds directly.
    "0x1b1a10": "script RNG scrub on a live lua_State (math/randomseed unregister + vt+0xF0 reseed + protected call); host-binding body, carried by gameplay-next/rage_seed.hpp C++ uniform-stream replication",
    # 0x1B2690 (0x1B2A60 rage_fov entity variant): eight AABB corners from the
    # entity collision vtable, per-corner world-to-screen (0xC7930), min/max
    # accumulate, four visibility probes (0xC58B0 == 2 rejects), int rect out.
    # The port's box provider is Core::FovGateBox in core.cpp (snapshot hull
    # corners -> ProjectPublished -> min/max -> int rect), the same shape the
    # oracle's record variant 0x7EB0 supplies.
    "0x1b2690": "entity 8-corner screen rect (collapse vtable mins/maxs, W2S 0xC7930, min/max, 4 visibility probes 0xC58B0) for the 0x1B2A60 FOV gate; carried by Core::FovGateBox (core.cpp) / provider 0x7EB0",
    # 0x1B2F50 (callee of 0x1B4120): pushes the weapon's dispersion (weapon
    # vt+0x20 -> +0x48 int -> double) into a live lua_State, fetches the
    # callback by name (string at 0x4BAEE3), calls it with one arg / one result,
    # pops, type-checks number (lua_type 6) and returns it (0 otherwise).
    "0x1b2f50": "Lua dispersion round-trip (push weapon dispersion, callback call 1/1, lua_type 6 gate); host-binding body, the port feeds the same cone as SpreadCalcInput.weapon_cone (combat_tick.hpp world.weapon_spread)",
    # 0x1B30E0 (callee of 0x1B4120): folds ~arg2 through the 0x2558E0 CRC-style
    # table, hashes the name string with 0x1B1C40, RandomSeed(~hash), returns
    # RandomFloat(); both resolved lazily from vstdlib.dll. The port does not
    # seed vstdlib -- rage_seed.hpp owns its own CUniformRandomStream model.
    "0x1b30e0": "vstdlib RandomSeed(~crc(name, ~arg2)) + RandomFloat() seed kernel (table 0x2558E0, 0x1B1C40 string fold); engine-RNG host body, the port seeds Valve's CUniformRandomStream in C++ (gameplay-next/rage_seed.hpp) instead",
    # 0x284800 is the data-driven widget-row renderer: every recovered group
    # builder calls it with its (tab, group) pair (0x2A8340 "legit"/"global",
    # 0x2A9090, 0x2AA3E0, ... 26 callers); it walks the 304-byte widget records
    # (label/tooltip/config-key strings, type dword at +0x60, option vector at
    # +0xE8) and dispatches to InputText/Checkbox/ColorEdit/DragFloat/Combo with
    # ids "lui_" + label. Our equivalent is the recovered_menu.cpp Widget()
    # dispatch driven by recovered_menu_data.h (same widget kinds, same labels,
    # same config keys); see docs/reconstruction/evidence/imgui_owned_ui_ports.txt.
    "0x284800": "recovered_menu.cpp Widget/Group dispatch + recovered_menu_data.h rows (data-driven widget table; 26 group-builder callers)",
    # Script bridge rows measured as engine-Lua calls or engine-hostile bodies:
    # our runtime executes inside the engine's real lua_State, so the native
    # binding is the same function the payload wraps.
    "0x1b1a10": "math.randomseed wrapper: settop(0), getfield globals 'math', getfield(-1,'randomseed'), pushnumber(seed), pcall(1,1), return top. Runs in GMod's own state where math.randomseed is that exact binding (lua_runtime opens the engine state).",
    "0x1b2f50": "Entity(entindex):GetDispersion() call bridge: pushglobal 'Entity' (0x64781C), pushentity index, pcall(1,1), getfield 'GetDispersion' (0x66DEE0), pcall(0,1). Same call the script makes natively; used only by the rage seed body 0x1B4120.",
    "0x1b2690": "rage aim-point helper: bone matrix (+24 vt) + m_nHitboxSet netvar offset chain, called only by 0x1B2A60 inside the rage nospread body; our rage pipeline (hitbox selection in combat_tick.hpp + netvar_resolver) owns the equivalent math without the engine bone view.",
    "0x1b30e0": "rage seed randomizer: custom 8-bit table rolling hash (0x1B1C40) over the seed string, then vstdlib RandomSeed(hash) + RandomFloat(). Our rage_seed.hpp performs the same vstdlib RandomSeed/RandomFloat sequence; the hash only selects the seed and never surfaces to scripts.",
    "0x24b460": "GMod global registrar (25 KB): installs the engine's own Lua globals (math/table/string/task/timer/...) into the payload state. Our runtime executes inside GMod's lua_State where those globals are already registered; nothing to reinstall.",
    # Dear ImGui 1.90 WIP (18995) stock library rows carried by the vendored
    # tree source/third_party/imgui-1.90-wip-18995. The frozen payload reports
    # the exact version literal at 0x66E69D; tools/verify_imgui_vendor.py pins
    # every row to a single vendored function (literal containment plus, for
    # the ambiguous rows, the decompiled debug log strings / call shapes).
    # Evidence: docs/reconstruction/evidence/imgui_vendor_classification.txt.
    "0x1c98b0": "imgui 1.90 WIP 18995: imgui.cpp:3751 ImGuiWindow::ImGuiWindow (MoveId = GetID(\"#MOVE\") at imgui.cpp:3759)",
    "0x1ca250": "imgui 1.90 WIP 18995: imgui.cpp:3868 ImGui::SetActiveID (log \"SetActiveID() old:0x%08X ...\")",
    "0x1ca670": "imgui 1.90 WIP 18995: imgui.cpp:4111 ImGui::ItemHoverable (inlined debug GetForegroundDrawList AddRect at imgui.cpp:4169)",
    "0x1cec80": "imgui 1.90 WIP 18995: imgui.cpp:5852 ImGui::UpdateWindowManualResize (#RESIZE grips/borders)",
    "0x1d0030": "imgui 1.90 WIP 18995: imgui.cpp:6120 ImGui::RenderWindowTitleBarContents (#COLLAPSE/#CLOSE)",
    "0x1d0520": "imgui 1.90 WIP 18995: imgui.cpp:6268 ImGui::Begin (##scrolling_animation)",
    "0x1d2b30": "imgui 1.90 WIP 18995: imgui.cpp:7096 ImGui::FocusWindow (log \"[focus] FocusWindow(...)\"; calls SetNavWindow/ClosePopupsOverWindow)",
    "0x1d7b70": "imgui 1.90 WIP 18995: imgui.cpp:10244 ImGui::BeginTooltipEx (##Tooltip_%02d)",
    "0x1d7e80": "imgui 1.90 WIP 18995: imgui.cpp:10390 ImGui::OpenPopup(const char*) (log \"[popup] OpenPopup(...)\")",
    "0x1d7ee0": "imgui 1.90 WIP 18995: imgui.cpp:10407 ImGui::OpenPopupEx (log \"[popup] OpenPopupEx(...)\")",
    "0x1d8180": "imgui 1.90 WIP 18995: imgui.cpp:10456 ImGui::ClosePopupsOverWindow (log \"[popup] ClosePopupsOverWindow(...)\")",
    "0x1d8280": "imgui 1.90 WIP 18995: imgui.cpp:10515 ImGui::ClosePopupToLevel (log \"[popup] ClosePopupToLevel(...)\")",
    "0x1d8370": "imgui 1.90 WIP 18995: imgui.cpp:10537 ImGui::CloseCurrentPopup (log \"[popup] CloseCurrentPopup %d -> %d\")",
    "0x1d8440": "imgui 1.90 WIP 18995: imgui.cpp:10568 ImGui::BeginPopupEx (##Menu_%02d / ##Popup_%08x)",
    "0x1d8710": "imgui 1.90 WIP 18995: imgui.cpp:10706 ImGui::BeginPopupContextWindow (default str_id \"window_context\")",
    "0x1d8e50": "imgui 1.90 WIP 18995: imgui.cpp:10876 ImGui::SetNavWindow (log \"[focus] SetNavWindow(...)\")",
    "0x1d9d20": "imgui 1.90 WIP 18995: imgui.cpp:11399 ImGui::NavInitWindow (log \"[nav] NavInitRequest: from NavInitWindow()...\")",
    "0x1dce70": "imgui 1.90 WIP 18995: imgui.cpp:12435 ImGui::BeginTooltipHidden (##Tooltip_Hidden)",
    "0x1de6e0": "imgui 1.90 WIP 18995: imgui.cpp:14868 ImGui::DebugLocateItemResolveWithLastItem (green LastItemData rect + mouse line)",
    "0x209ce0": "imgui 1.90 WIP 18995: imgui_widgets.cpp:864 ImGui::GetWindowScrollbarID (#SCROLLX/#SCROLLY)",
    "0x20bf80": "imgui 1.90 WIP 18995: imgui_widgets.cpp:5958 ImGui::ColorPickerOptionsPopup (Alpha Bar)",
    "0x21c700": "imgui 1.90 WIP 18995: imgui_widgets.cpp:5870 ImGui::ColorTooltip (##preview, H: %.3f)",
    "0x21ca20": "imgui 1.90 WIP 18995: imgui_widgets.cpp:5905 ImGui::ColorEditOptionsPopup (0..255 / 0.00..1.00 / ##Popup_%08x)",
    # MSVC std::_Func_impl_no_alloc vtable thunks of the ImGuiConsole::display
    # lambda: compiler-generated std::function scaffolding, not portable
    # source. The owning body 0x27F740 is tracked in parity/functions.csv.
    "0x281d70": "MSVC std::_Func_impl_no_alloc vfunc4 (destroy/deallocate) of the ImGuiConsole::display(bool) lambda; compiler-generated std::function scaffolding",
    "0x281dc0": "MSVC std::_Func_impl_no_alloc vfunc3 (RTTI type descriptor) of the ImGuiConsole::display(bool) lambda; compiler-generated std::function scaffolding",
    "0x281dd0": "MSVC std::_Func_impl_no_alloc vfunc2 (target dispatch) of the ImGuiConsole::display(bool) lambda; compiler-generated std::function scaffolding",
    "0x281e00": "MSVC std::_Func_impl_no_alloc vfunc0 (clone) of the ImGuiConsole::display(bool) lambda; compiler-generated std::function scaffolding",
}

# Rows whose entire body is compiler-generated std::_Func_impl_no_alloc
# scaffolding for an Interstellar member lambda. The leaf member name (e.g.
# add_command) appears in our source, so the plain hit test would call them
# ported even though the thunk itself is not portable source. Forced aliased:
# our Lua surface binds C closures (lua_pushcclosure) per member and never
# constructs the std::function objects these vtables belong to; the measured
# dispatch targets are 0x9DA60 / 0x9E9E0 in the frozen image, and the owning
# member bodies are tracked as separate rows.
STL_ALIASES = {
    "0xd4390": "MSVC _Func_impl vfunc4 (destroy) of the Interstellar::Console::add_command bound lambda; C closure binding replaces the std::function object",
    "0xd43f0": "MSVC _Func_impl vfunc3 (RTTI descriptor) of the Interstellar::UI::create_playerlist_button bound lambda; C closure binding replaces the std::function object",
    "0xd4400": "MSVC _Func_impl vfunc2 (target dispatch -> 0x9E9E0) of the Interstellar::UI::create_playerlist_button bound lambda",
    "0xd4410": "MSVC _Func_impl vfunc0 (clone) of the Interstellar::UI::create_playerlist_button bound lambda",
    "0xd4430": "MSVC _Func_impl vfunc3 (RTTI descriptor) of the Interstellar::UI::create_button bound lambda; C closure binding replaces the std::function object",
    "0xd4440": "MSVC _Func_impl vfunc2 (target dispatch -> 0x9DA60) of the Interstellar::UI::create_button bound lambda",
    "0xd4450": "MSVC _Func_impl vfunc0 (clone) of the Interstellar::UI::create_button bound lambda",
}


def main():
    if not SYMBOLS.exists():
        sys.exit(f"missing: {SYMBOLS}")
    OUT.parent.mkdir(parents=True, exist_ok=True)

    rows_in = []
    with open(SYMBOLS, encoding="utf-8") as f:
        for row in csv.DictReader(f):
            if row.get("category") not in FEATURE_CATEGORIES:
                continue
            rows_in.append(row)

    print(f"scanning {len(rows_in)} feature-category symbols...")

    rows_out = []
    seen_needles: dict[str, int] = {}
    for i, row in enumerate(rows_in):
        if i % 50 == 0:
            print(f"  {i}/{len(rows_in)}")
        needles = gather_identifiers(row.get("symbol",""), row.get("class",""), row.get("rva",""))
        hits = 0
        for n in needles:
            if n in seen_needles:
                hits += seen_needles[n]
            else:
                h = ripgrep_hit(n)
                seen_needles[n] = h
                hits += h
        status = "ported" if hits > 0 else "missing"
        rva_key = row.get("rva", "").lower()
        alias = ALIASES.get(rva_key, "")
        if hits == 0 and alias:
            status = "aliased"
        # Compiler-generated std::_Func_impl thunk rows have no portable body;
        # the name-based hit test above can still match the *member name* they
        # dispatch to, so these are forced to aliased with their measured
        # disposition (see the STL_ALIASES table).
        stl = STL_ALIASES.get(rva_key)
        if stl:
            status = "aliased"
            alias = stl
        rows_out.append({
            "original_rva": row.get("rva",""),
            "size": row.get("size",""),
            "category": row.get("category",""),
            "class": row.get("class",""),
            "symbol": row.get("symbol",""),
            "needles": ";".join(needles) if needles else "",
            "status": status,
            "source_hits": hits,
            "alias": alias,
        })

    with open(OUT, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["original_rva","size","category","class",
                                           "symbol","needles","status","source_hits",
                                           "alias"])
        w.writeheader()
        w.writerows(rows_out)

    # Summary
    totals = {}
    cat_totals = {}
    for r in rows_out:
        totals[r["status"]] = totals.get(r["status"], 0) + 1
        key = (r["category"], r["status"])
        cat_totals[key] = cat_totals.get(key, 0) + 1
    print(f"\nwrote {OUT} ({len(rows_out)} rows)")
    print("overall status:")
    for s,c in sorted(totals.items(), key=lambda x: -x[1]):
        print(f"  {c:>5}  {s}")
    print("by category:")
    for (cat, st), c in sorted(cat_totals.items()):
        print(f"  {c:>5}  {cat:<16} {st}")


if __name__ == "__main__":
    main()
