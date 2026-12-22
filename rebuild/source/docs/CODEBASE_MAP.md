# kirkware — codebase map

Durable memory for later sessions. Citations are `path:line` or payload RVA (file offset = RVA in `assets/active-image-b1.bin`, mapped at `0x1E5DCC00000`, size `0x1162000`).

Capstone listings: session `scratch/disasm/` and `scratch/internals.md`. Reconstructed PE: `scratch/payload_reconstructed.exe`.

**Do not rediscover** the loader vs payload split, CreateMove orchestrator, or config map `0xB6E200` unless you can disprove a claim below.

---

## 1. Architecture

| Layer | Where | Role |
|---|---|---|
| Loader UI | `source/ui/` | D3D9 + Dear ImGui 1.90 WIP (`IMGUI_VERSION` patched `"1337"`). Connecting → Login → Home. Load starts the native chain. |
| Native chain | `source/core/` | In-process injector. Maps payload, resolves Source interfaces, installs hooks, sets payload-ready. |
| Gameplay | `assets/active-image-b1.bin` (RCDATA 401) | Aim, ESP, chams, AA, tickbase, desync, in-game INSERT menu, Lua `Interstellar` APIs. First-party C++ never calls CreateMove. |
| Bootstrap | RCDATA 402/403 | `bootstrap-b1` preferred `0x1E5DCC00000`, `bootstrap-b2` `0x1E5DF940000` (cached under `%LOCALAPPDATA%\kirkware\carriers\<hash>\`). |
| Vendored | `source/third_party/` | ImGui + FreeType 2.13.0 headers/`libfreetype.a` only. MinHook C sources are not in this tree; payload hosts MH_* at `0x300360` / `0x3003F0` / `0x300870`. |

Config schema (451 keys) is `core/kirkware_config_schema.hpp` `kNativeConfigSchema`. Bool map in the payload is `0xB6E200`; map-find `0x10600`; value byte at node `+0x30`. Accessors: bool `0xF340`, int `0xF280`, float `0xF120`, ctor `0xCA20`, dtor `0x10CE0`.

---

## 2. Runtime sequence

`ui/main.cpp` `wWinMain` → `KirkwareUi`. Load: `SubmitLoad` → `NativeChainBridge::Start` (`clean_traces_`, `run_garrys_mod_`) → `RunKirkwareNativeChain`.

`kirkware_native_main.cpp` `Run()` (abbrev.): optional `clean_traces::Run()` → wait/validate main-menu `gmod.exe` → write resources to `%TEMP%\KWP*.tmp` (B2 to LocalAppData cache) → `Invoke` renamed entries: handoff, envelope, LoadLibrary B1 then B2, manual-map swap, context, lua-resolver, worker-idle, VEH (parked thread), steam-offline-guard, locale, interfaces, **game_hooks**, carrier → `SetPayloadReady` at `kImageBase+0x7D4A64` → `WaitForRenderer`.

Native `Run()` validates the username first. If `run_garrys_mod` is requested, it probes the existing identity/main-menu gate with `Wait(existing_target, 0)`. Only `NotFound` permits a fixed Steam request; every other status suppresses duplicate dispatch. `core/steam_game_launch.hpp` uses explicitly imported `ShellExecuteExW` with `steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201/`, the Valve-documented `steam://run/<id>//<args>/` syntax. No caller-supplied URI/executable, direct-exe fallback, saved Steam launch-option changes or protocol registration changes. COM failures return code 108, dispatch failures 109, both at stage `steam_launch`; shell acceptance is not game readiness. The unchanged `Wait(game_target, 120000)` and later retained-identity validation still gate loading, preserving `game_ready` status codes. `BUILD.ps1` permits only `ShellExecuteExW` from shell32 while retaining other process/network/service exclusions. `scripts/test_steam_game_launch.py` compiles the real header and extracted native prefix with compile-time OS fakes and executes the real extracted import policy; verification is offline only, not proof that Steam applies these flags or that gameplay is safe.

MinHook index 50 (`CL_Move`) is skipped in the main install loop and applied last (`install_kirkware_game_hooks.cpp`).

The fingerprint census was re-pinned 2026-12-09 against GMod build 26168646 (installed win64 `client.dll` SHA-256 `405619a25797b2b79c88d707b90b71e92f8974889b7ab5b2aa1129db250dff66`, `engine.dll` `f65f5e99...`, `lua_shared.dll` `4c7f9eb4...`): rows 67/68 resolve from both tables at the moved RVAs `0x1D400`/`0x15C80`, and row 50 (`CL_Move`) resolves only from our table at `0x9C1D0` because the upstream table keeps the pre-update pattern. The old hard-coded mouse target RVA `0x2751C0` does **not** contain the expected prologue, and the interim `0x275ED0` target no longer matches either. The payload prologue `48 89 5C 24 10 48 89 6C 24 18 48 89 74 24 20 57 48 81 EC B0 00 00 00 0F B6 81 14 01 00 00` resolves uniquely at RVA `0x27E870` (executable `.text`) in this exact image; the installer source binds that RVA to payload detour `0x2F1BD0` and saves the trampoline at `0x7EA900`. The regression tests (`scripts/test_mouse_retarget.py`, `scripts/test_mouse_binding_preflight.py`) now assert the `0x27E870` target and that the payload signature has exactly that one executable match. Loader build `F8F55F3EB0FC2325E90BF7930156254E413CB777B8B387CCB7427C060F70C23B` (SHA-256 `25EFB985ACDF7DBA22DD8C07750F15E380A2BAE9D2C19979D7E7E2DE4DC4FB19`) installed into live gmod_win64 pid 19144 on 2026-12-09 21:42: its stdout logged `kirkware hooks installed ... interfaces=4 direct=6 lua=1 lua_registry=0 clones=8 event=target-deferred replacement=1 minhook=69` and `kirkware-injection-errors.log` gained no row (the earlier `7D3EB4A8...` build also installed cleanly in pid 17800 at 21:17). Hook installation succeeding does not prove the mouse detour's ABI, return-value semantics, or gameplay safety; the in-game input path still needs a live pass. The compiled clean-traces stage is an inert no-op; its GUI checkbox remains for layout parity. See root `README.md` and `DIAGNOSTIC_RESET_AND_GATES.md` for other limitations.

---

## 3. Hook map

Source names in the “likely” column are from vtable index + RTTI/strings + GMod-SDK convention, not from first-party identifiers (the installer mostly stores RVAs).

### Direct (`kDirectHooks`)

| Object slot | vt | Detour | Saved | Module | Likely |
|---|---|---|---|---|---|
| `0x7EA810` | 35 | `0x31F8C0` | `0x80AA70` | Client | CHLClient mid (stage-like) |
| `0x7EA8A8` | 95 | `0x336B80` | `0x80AA28` | Engine | float-heavy engine helper |
| `0x7EA830` | 20 | `0x31FC20` | `0x823850` | Engine | DrawModelExecute |
| `0x7EA8C0` | 4 | `0x31E4B0` | `0x80AA88` | LuaShared | Lua interface |
| `0x7EA8C0` | 5 | `0x31E460` | `0x80A9F8` | LuaShared | Lua close/reset |
| `0x7EA858` | 41 | `0x31E550` | `0x823878` | Vgui2 | Paint Traverse |

### Clone (`kCloneHooks`)

`kSkippedCreateMoveCloneIndex == kCloneHooks.size()` (8), so the skip never matches 0–7. **Index 6 is still installed.**

| Idx | Object | vt | Detour | Likely |
|---|---|---|---|---|
| 0 | `0x7EA7D8` pred | 17 | `0x31AC30` | SetupMove |
| 1 | pred | 18 | `0x31B1A0` | FinishMove |
| 2 | pred | 19 | `0x31B280` | RunCommand |
| 3 | `0x7EA800` ViewRender | 6 | `0x300D80` | RenderView |
| 4 | `0x7EA810` Client | 21 | `0x2F3EC0` | CHLClient::CreateMove |
| 5 | Client | 26 | `0x31BD50` | FrameStageNotify-class (chams `0x1A4B0`) |
| 6 | `0x7EA878` ClientMode | 21 | `0x2FDE50` | IClientMode::CreateMove + `payload_createmove_cold_guard` at `0x2FDEC2` |
| 7 | ClientMode | 23 | `0x349AA0` | OverrideView-class |

Event clone: engine `0x7EA840` vt8 → `0x333390`.

### Named MinHooks (`kMinHooks` 0–68)

Indices 0–49 are unnamed in C++ (fingerprints only). Named:

| Idx | Name | Module | Baseline | Detour |
|---|---|---|---|---|
| 50 | CL_Move | Engine | `0x96970` | `0x322530` |
| 51 | ProcessPacket | Engine | | `0x333290` |
| 52 | SendNetMsg | Engine | | `0x2FB950` |
| 53 | SendDatagram | Engine | | `0x332DC0` |
| 54 | BreakLC | Client | `0x1B5230` | `0x32DF20` |
| 55 | Lua RunString | LuaShared | | `0x323F90` |
| 56–58 | Lua filter / VM guard | LuaShared | | `0x325060` / `0x325160` / `0x32D400` |
| 59 | Bone BuildTransformations | Client | | `0x335860` |
| 60–66 | shutdown, motion blur, Host_FilterTime, CamThink, lua teardown, ShouldInterpolate, client event | | | see installer |
| 67–68 | lua_debug / lua_close | LuaShared | | `0x58230` / `0x56E70` (applied **first**) |

MH API in payload: init `0x300360`, create `0x3003F0`, enable `0x300870`, remove `0x3006D0`.

---

## 4. Feature sheets

### Rage

| | |
|---|---|
| Tick entry | `0x2FC560` → **`0x1BD0C0`** (8867). Also Lua `override_aimbot_angle` / `should_aimbot_autofire`. |
| Accuracy | Nospread+seed **`0x1B4120`** (`GetCurrentSpread`, `m_nTickBase`, `m_vecPunchAngle`). Norecoil **`0x1B6360`**. |
| Keys on tick path | `rage_enable` + key, `rage_nospread*`, `rage_norecoil*`, `rage_autofire*`, `rage_can_fire`, `rage_visualization`, `rage_seed_manipulation`, `rage_custom_seed`. Weapon prefixes `arccw_` / `fas2_` / `swb_` / `weapon_crossbow`. |
| Menu-only strings | `rage_fov`, `rage_hitscan`, `rage_visible_check` only in ImGui `0x340590`. Tick path uses cached map nodes. |
| Silent | After original CreateMove: `exploits_cusercmd_override` writes stored angles to `cmd+8` and `SetViewAngles` (engine vt `+0xA0`). |
| Lua | `override_aimbot_angle(target, original, target_angle)`; `override_vischeck` (rage-only). |
| **Unknown** | Candidate loop, FOV/bbox math, hitscan order, config-node pointer RVAs for fov/hitscan. `IEngineTrace` is resolved (see Trace / visibility), so the ray path is no longer missing. Next: decompile `0x1BD0C0` callees that do not LEA those names. |

### Legit

| | |
|---|---|
| Tick entry | **`0xD100`** (5172) from `0x2FC560`. Numeric loop **`0x568060`** → `0x56ABA0` ×23. |
| Keys | `legit_enable` + key, smoothing delta/randomization/normalization/distance/multiply/overshoot, `legit_recoil`, `legit_aimingat_check`, `legit_aim_skip_chance`, `legit_max_angle_step`, `legit_aim_noise`. Bezier `legit_bezier_0..3` via float accessor, not re-LEA’d here. |
| Triggerbot | Schema + `should_triggerbot_target(entIndex)` (docs: return true to **block**). |
| **Unknown** | Exact bezier vs smoothing control flow; hitchance math. |

### Anti-aim

**`0x2F7110`** from `0x2FC560`. Keys: enable + key, fake, pitch/yaw type, direction/custom, random/spin speed, jitter range, micromove. Decodes `m_pitch`/`m_yaw` ConVars (XOR dword at `cvar+0x54`).

### Backtrack

| | |
|---|---|
| Consume | **`0x138B0`**, called from `0x2FC560` **before** AA. Also installer post-move stub: original CreateMove then `consumer(owner=0x7D4AC0)`. Pre-move `call 0x138B0` at `0x2FC824` NOP’d (`E8 87 70 D1 FF`). Post-move site `0x2FECDE`. |
| Interp | `0x163B0` reads `cl_interpolate`, `cl_interp`, `cl_interp_ratio`. |
| Keys | `backtrack`, `backtrack_onshot`, `backtrack_ticks`; consumers `rage_aim_backtrack`, `esp_player_backtrack*`, `chams_backtrack_*`. |
| **Unknown** | Record struct offsets (simtime, origin, bones, on-shot, punch). |

### ESP

| | |
|---|---|
| Hook | Paint Traverse `0x31E550` (VGUI_Panel009 vt41). |
| Per-frame draw | **`0x31CD70`**. Helpers `0x7AA90` / `0x7ACA0` / `0x877E0` / `0x7CFB0` (no `WorldToScreen` symbol in PE; screen-space `draw_player_esp` bounds). |
| Feature body | **`0x30E10`** (16839) RIP-hits almost every `esp_player_*` key. **No `call 0x30E10` found** (RIP-relative or pointer). Priority/friend colors `0x19DE0`. |
| Menu | `0x2AF2E0`. |

Reconstruction wiring (`source/payload`): `Core::RunVisualSystems` loads
`esp_font`/`esp_font_size`/`esp_font_path`, `esp_player_render_distance` and
`esp_player_ignore`; `esp::InitializeFonts` owns the atlas face and the live
rebuild request; `RenderPlayerESP` gates on distance, dormancy and the list
bitmask; `Core::RefreshWorld` fills the snapshot list flags from
`menu/player_lists.hpp` (`texts.cfg`) so combat and ESP read one truth.

`RenderPlayerESP` also draws the visual batch: `DrawPlayerBars` HP/AR
bars (numbers, gradient, per-feature overrides), crosshair styles 0-4 (4 =
swastika with rainbow animation), line/box tracers with fade, offscreen arrows,
E3 condition flags (NOCLIP/CLOAK + team label left of the box), E7
friend/priority box colours, the E12 target line to the rage/legit target, and
E6 distance/velocity/simulation text scaled by `esp_font_size`. Simulation time
is emitted only when finite and plausible. The `[esp] player` proof line carries
`bars= dist_text= oof=`.

`tools/feature_matrix.py` regenerates `research/reconstruction/FEATURE_MATRIX.md`
from the schema, contract, source scan and live proofs; the gui_parity test
fails if a key loses its consumer or disposition.

`kw diag <sub>` is the live probe surface (`Core::DumpDiagnostics`): interfaces,
offsets, per-feature config, bone state, live trace state, player identity/resource rows, active weapon, Lua runtime
and logger sources, plus `vtable [n]` for engine slot RVAs. Every
`EngineGetPlayerInfo` call is gated by `sdk::PlayerInfoReady()` because the
installed engine's slot 8 dereferences its player-info manager without a null
check; the guard is the same `[engine_base+0x677038] != null` test the callee
omits.

`KW_PROOF(cat, name, ms, ...)` in `debug/kw_log.hpp` is the live-proof shape:
`[tag] name key=value ...`, rate-limited by the feature name itself. Combat
lines emit from the end of `CombatTick::Run`; the player ESP line emits after
the box is drawn, so each line carries the values that prove the effect.

### Trace / visibility (F2)

`sdk/trace_client.hpp` / `.cpp` resolves `EngineTraceClient003` from
`engine.dll` (fallback 002/001) into `g_int.engine_trace`. RTTI name
`.?AVCEngineTraceClient@@`, interface object RVA `0x4F3C00`, vtable RVA
`0x3DFEA8`, 22 entries (IAppSystem prefix + 17 `IEngineTrace` methods);
`TraceRay` is slot 4 at engine RVA `0x1B6270` (null-checks the filter, calls
`GetTraceType` at filter vtable +8, writes the 5th-arg `trace_t`). `Ray_t` is
`alignas(16)`: start/delta/start offset/extents at 0x00/0x10/0x20/0x30,
`is_ray` 0x40, `is_swept` 0x41. `trace_t` keeps the classic layout
(`fraction` 0x2C, `CBaseHandle` 0x38). The filter is a hand-built MSVC vtable
with six safe slots because this build calls beyond the public two-method
header.

`sdk::TraceLine(start,end,mask,ignore,TraceResult*)` returns
`{fraction,endpos,entity}`; `sdk::VisibleFromFraction` is >= 0.97.
`PlayerSnapshot` visibility flags (`have_visibility/visible/visible_head/
visible_chest`) come from a 150 ms per-entity cache of world-only
eye->head/eye->chest traces; unresolved means false, never "hidden".
`VisibilityAllowsHitbox` in `gameplay-next/combat_tick.hpp` gates
`BuildRagePoints`, `BuildLegitCandidates` and `FindCrosshairHit` on
`rage_visible_check` / `legit_visible_check` (default true). Offline:
`tests/payload/trace_test.cpp`. Live: `kw diag trace` (interface, 8 vtable
slots, 2048-unit view ray, `[trace] wall`) and `[trace] p2 head_visible=1 ...`.

### Player identity / PlayerResource (F4)

sdk/sdk_types.hpp EnginePlayerInfo is the full x64 player_info_t layout verified
against the installed engine: name 0x00, userid 0x80, guid 0x84, friendsID 0xA8
(Steam account id, not SteamID64), friendsName 0xAC, fakeplayer/ishltv
0x12C/0x12D. PlayerInfoReady() still gates every EngineGetPlayerInfo call.

gameplay-next/player_info.hpp turns that into PlayerInfoRow and wraps the flat
steam_api64.dll exports (SteamAPI_SteamFriends_v018,
SteamAPI_ISteamFriends_GetFriendRelationship, GetFriendPersonaName,
SteamAPI_SteamUser_v023, GetSteamID). SteamID64 parsing accepts STEAM_X:Y:Z,
[U:1:N] and bare 64-bit ids; relationship and persona are cached per session.
SelectEspName is the explicit E4 order: secret mask -> Steam persona -> engine
name -> "unknown".

gameplay-next/netvar_resolver.cpp resolves the DT_PlayerResource arrays
(m_iHealth, m_iArmor, m_iPing, m_iTeam, m_iFrags, m_iDeaths, m_bAlive) with a
stride per property (int arrays 4, m_bAlive 1) and calibrates the slot against
the local player's own health. Missing properties stay -1; m_iFrags is absent on
this build. m_szUserGroup is absent too, so usergroup is reported unknown rather
than "user".

Capture fills PlayerSnapshot::info from the engine row plus the Steam
relationship and publishes PlayerFeedRow rows for the playerlist. The recovered
playerlist paints the net column from the calibrated ping, selects the Steam
name when playerlist_show_steam_name is on, and uses the live
friend/priority/secret/staff colours. Live probes: kw diag players (raw tail
bytes + parsed row + persona/relation) and kw diag resource (calibrated
identity/stats). Offline: tests/payload/player_info_test.cpp.

### Config profiles (M20)

`config/config_manager.hpp` adds `SaveProfile`/`LoadProfile`/
`ListProfiles`/`DeleteProfile`, `ExportConfigString`/`ImportConfigString`
and `RepairConfig` (`RepairReport` kept/dropped). Profiles are `.ss` files in
the kirkware config directory; names are 1-32 ASCII `[A-Za-z0-9_-]`, anything
else refused. Share strings keep the XOR envelope + FNV-1a checksum. Console
bridge in `core.cpp` `PollConsoleBridge`: `kw profile save|load|delete
<name>`, `kw profile list`, `kw config export` (writes
`%TEMP%\kw-config-share.txt`), `kw config import`, `kw config repair [path]`.
Offline: `tests/payload/config_profiles_test.cpp` in
`scripts/test_payload_data_plane.sh`.

### Chams

**`0x1A4B0`** from clone `0x31BD50`. DME `0x31FC20` binds materials via `0x200C0` ×17.

### Fakelag / silent net

`0x2FC560` writes bSendPacket shadow `*[0x7EA7E8]` (loader cave). Keys `misc_fakelag*`. Lua `bsendpacket` at `0xBC220`. CreateMove also calls `0x12CC0`/`0x12DD0` with stored angle triples when the shadow is set and `command_number` changes.

### Tickbase / rapidfire / slowmo

`CL_Move 0x322530`; sibling `0x322440`. Keys: `exploits_tickbase_shift[_ticks|_key|_key2|_fakecommands]`, uncharge rate/attack, `exploits_rapidfire*`, `exploits_slowmotion*`. PE strings `current_charge`; Lua `misc.current_charge()`. **Unknown:** extra-command count math vs `m_nTickBase`.

### Desynculator / seq freeze / Break LC

Distinct schema bools. Seq freeze + crasher + reduce-latency: **`0x2F9D60`** (first CreateMove call). BreakLC hook `0x32DF20`. Desynculator **`0x2FAC50`**: `m_flSimulationTime`; HUD strings Frozen / Synced / Off (schema `exploits_desynculator_state` is a bool, not a documented tri-state). Lua `misc.desync_time()`. **Unknown:** freeze implementation.

### Lua executor

`EnsureLuaLinkerRegistrars` re-registers modules: `reflection`, `signal`, `base`, `coroutine`, `string`, `debug`, `table`, `math`, `bit`, `os`, `fs`, `lxz`, `iot`, `paint`, `sodium`, `linker`, then named:

| Name | RVA |
|---|---|
| ui | `0xB5750` |
| config | `0xB86C0` |
| playerlist | `0xB8E30` |
| steam | `0xB9860` |
| net | `0xBC220` |
| automation | `0xC2520` |
| ec | `0xC8770` (api `0xC7C00`) |
| console | `0xCA490` |
| misc | `0xC5160` |
| listener | `0x336D60` |

Plus `api` `0x59DF0`, console `lua_openscript` / `_cl` / `lua_run` / `_cl`. First-party C++ never says “Interstellar”; that name is payload RTTI/Lua.

---

## 5. CUserCmd and globals

GMod x64 cmd size `0x13C`. `CInput+0xD0` cmds, `+0xD8` verified; index `sequence % 90` (magic `0xB60B60B7`).

| Off | Field |
|---|---|
| `+0x00` | command_number |
| `+0x08` | viewangles x/y |
| `+0x10` | viewangles z |
| `+0x14/18/1C` | forward/side/up |
| `+0x20` | buttons |

| RVA | Role |
|---|---|
| `0x7EA918` | saved IClientMode::CreateMove |
| `0x7EA8B0` | current `CUserCmd*` |
| `0x7EA8A8` | VEngineClient015 |
| `0x7EA8A0` | entity list |
| `0x7EA898` | EngineTraceClient003 |
| `0x7EA888` | ICvar |
| `0x7EA878` | IClientMode |
| `0x7EA858` | VGUI_Panel009 |
| `0x7EA7E8` | bSendPacket shadow pointer |
| `0x7EA7D8` | prediction |
| `0x7EA565` | lua/CreateMove guard (must be 1) |
| `0x7D4A64` | payload-ready |
| `0x7D4A74` / `0x7D4A68` | stored viewangles |
| `0x7D4A84` | saved buttons |
| `0x7D4AC0` | backtrack records owner |
| `0xB6E200` | bool config map |
| `0xB6CA28` | saved CL_Move |

Engine GetLocalPlayer vt `+0x60`; GetClientEntity `+0x18`; SetViewAngles `+0xA0`.

CreateMove hub `0x2FDE50`: null cmd → original; store cmd; if guard 0, cold `jmp 0xE9C6AC` (patched); else **`0x2FE988`**: `0x2F9D60` → optional silent snapshot → `0x2FC560` → memcpy cmd → restoration lookup → local pawn check `0x125B0` → original → override/SetViewAngles → `0x1BF370`.

`0x2FC560` order: backtrack `0x138B0` → `0x189780` → bhop/strafe `0x2F8F20` → legit `0xD100` → rage `0x1BD0C0` → AA `0x2F7110` → fakeduck `0x2F6D40` → fakelag/mouse. Keybind helper `0x65E0`.

---

### Weapon data and fire timing (F3)

- gameplay-next/weapon_data.hpp/.cpp parses sourceengine/scripts/weapon_*.txt
  KeyValues at runtime (curated class -> script map, unknown class falls back to
  its class name). SnapshotReader::Capture attaches the script name, printname,
  clip size and optional spread/cycle/range to each player, and the local
  weapon also gets local_next_primary.
- x64 time fields are doubles. m_flNextPrimaryAttack lives at weapon+0x1BF8 but
  is stored as a double even though the receive table reports DPT_Float. Live
  proof while firing: delta = next - clock = +0.09..+0.13 (SMG1 cycle 0.1).
  combat_tick blocks IN_ATTACK while curtime < next and keeps aiming; evidence
  [combat] blocked next=26.580 cur=25.281.
- gpGlobals is reached through client.dll's rip-relative load slot (client RVA
  +0x8818F8, 16+ references): the slot's pointer must land in engine.dll and
  validate as CGlobalVars (framecount, absolute frame time, curtime, interval
  0.005..0.02). ResolveGlobalsFromGameCode() caches it at init and is retried
  from CreateMove every 120 ticks when init ran too early.
- Globals layout (verified): double curtime at 0x10, double interval_per_tick
  at 0x28; the leading fields are float realtime, int framecount, float
  absoluteframetime, float absoluteframestarttimestddev. Clock cross-checked
  against Lua CurTime() written to garrysmod/data/kwprobe.txt.
- Diagnostic entry points: kw diag weapon [probe|lo hi], kw diag props <substr>,
  kw diag globals, kw diag findglobals, kw diag dump <rva> <len>, kw scan/scanf
  <entity index> <value>.
- Map-change stability: Core::UpdateProjectionFrame page-checks the local entity
  before each FOV read; the stale-snapshot read during client_disconnect used to
  fault at payload+0xCE9E.

### Backtrack history (F11)

- `gameplay-next/history.hpp`: 32-tick ring per entity slot. HistoryRecord carries tick,
  sim_time, origin/head/chest, the compact BoneSnapshot (8 points), flags, weapon_class and
  dormant. Push overwrites a repeated tick; NewestBacktrackRecord only accepts a strictly
  older tick inside the window.
- `gameplay-next/history_ghosts.hpp`: bounded full-matrix sidecar for the newest 8
  records of 8 selected targets (128 matrix3x4 each), same-tick replace and strictly-older
  lookup. Reserved for the backtrack ESP/chams consumers.
- `combat_tick.hpp UpdateHistory` skips tick<=0 (zeroed menu/transition commands) and
  Core clears the ring when CreateMove's tick jumps backwards (new map / reconnect).
- Live probe: `kw diag history` prints one [history] line per populated entity with
  records, newest/oldest tick, bone-record count, flags, weapon and dormant.

### Chams status (C1-C4)

- Player/weapon/hands chams use per-entity Lua materials (BuildLuaMaterialName +
  UpdateAttachedMaterials); RenderChams/RenderWeaponChams/RenderHandsChams retain the legacy
  DrawModelExecute sketch, which this build never reaches.
- IsFriend/IsPriority map entity -> EnginePlayerInfo name -> texts.cfg playerlist_friends/
  playerlist_priority, so chams colors agree with the ESP and playerlist.
- Backtrack chams (C3) is BLOCKED: a ghost needs DrawModelExecute with the stored F11 matrices;
  the interface never invokes it and ForcedMaterialOverride is non-functional on this build.

### Chams materials and overlays (C5-C8)

- `chams/chams.cpp` BuildLuaMaterialName writes one VMT per color/style. Player materials
  0..4 are default/flat/wireframe/reflective/custom; overlays are none/wireframe/animated/glow/
  stasis. Animated adds a Sine proxy on $alpha; StasisField is phongtint+halflambert.
- core.cpp reads chams_material/chams_overlay as an int or the first multi-select index and clamps
  overlay to 0..4. GetOverlay prefers the distinct animated/stasis materials and falls back to
  glow/metallic only when they do not resolve.
- `chams::IsTakingScreenshot` calls IVEngineClient +0x2A8 (oracle screenshot slot); the
  render path skips chams while it is true and screengrab_notify is on.
- `chams::CleanGeneratedMaterials` deletes garrysmod/materials/kw/*.vmt; the next apply
  rewrites the active VMT.

### Rage visual/seed/ignore and legit smoothing (A9-A19)

- `esp.cpp` RenderRageVisualization draws the last tick's selected hitbox when
  rage_visualization is 1 (marker) or 2 (marker + label).
- `ragebot.hpp` Run writes PickNeutralSeed(custom_seed or engine seed) into
  CUserCmd::random_seed when rage_seed_manipulation is on; disabling leaves the engine value.
- `core.cpp` PostCreateMove zeroes m_vecPunchAngle when rage_norecoil_visual is on, and
  never writes cmd.viewangles. +0x2A10 is the camera punch on this build.
- `combat_tick.hpp` IgnoredByPlayerList consumes the rage/legit masks; playerlist flags come
  from texts.cfg, the remaining flags wait on F10.
- `legit_bezier.hpp` BezierCurveStep(control x1,y1,x2,y2) curves the legit step; all-zero is
  linear. `legit_smoothing.hpp` consumes legit_smoothing_speed and normalization.
- Legit selection: aiming-at skip (0.5 deg), seeded Random sort, deterministic skip chance.
- Snapshot traces head/chest/pelvis every 150 ms; FindCrosshairHit caps hitchance with the real
  fraction and only accepts traced hitboxes.

### Rage prediction and cadence (A7/A8)

- `Ragebot::PredictPoint` (ragebot.hpp) adds velocity * horizon with a max-lead clamp;
  RunCombatTick applies it to the candidate points when rage_simulation is on (8-tick horizon).
- rage_quantize_movement rounds cmd.move to 10-unit steps at the end of the tick.
- CombatState::tpt_target/tpt_ticks_left hold a target for rage_tpt command ticks; when the
  cadence expires the current entity is removed from the selection pool if another exists.

### Rage target selection (A1)

- `gameplay-next/ragebot.hpp` SelectTarget(local_eye, viewangles, points, cfg, out) applies
  the FOV/max-distance filters, optional target lock, then sorts by crosshair angle, distance,
  health or seeded random. Head hitboxes break ties.
- `gameplay-next/combat_tick.hpp` loads rage_sort/rage_target_lock/rage_fov into
  CombatSettings, owns CombatState::locked_rage_target, and releases the lock when the entity
  leaves the candidate points. Proof: [combat] rage ... sort=1 lock=1 locked=2.

### Backtrack aim (A6)

- `gameplay-next/combat_tick.hpp` CombatSettings carries backtrack_enabled (master),
  rage_aim_backtrack (Hitscan option) and backtrack_onshot. BuildRagePoints substitutes the
  newest strictly-older HistoryRecord head/chest only when both gates are on.
- UpdateHistory is skipped unless the tick has IN_ATTACK or fired last tick under
  backtrack_onshot; CombatState::fired_last_tick is set from the resolved rage/trigger result.
- Proof: [combat] backtrack ... age=1 head=(historical) live=(current) yaw=... onshot=1
  recorded=1.

### Event overlay and offscreen arrows (E17 / E9)

- `logger/event_bridge.hpp` RecordGameEvent turns player_connect/_client/_disconnect,
  player_hurt and (poll-detected) deaths into feed rows; names come from EnginePlayerInfo or
  IGameEvent GetString slot 8. esp/event_feed.hpp is the 8-row ring; RenderEventListeners
  draws it bottom-left for 12 s per row under misc_event_listeners.
- player_death is server-side here: the client listener and a Lua gameevent.Listen hook both
  never receive it, so Core's player-feed poll calls NoteObservedDeath on alive -> dead.
- `esp/offscreen_arrows.hpp` PlaceArrow clamps a target behind/outside the view to the
  inset edge and returns the arrow angle; RenderOffscreenArrows uses it for esp_player_oof.
  Live proof: [esp] offscreen arrows=1 last_p2 at=(960,1056).

### Hit notify and the game-event bridge (E11 / F9)

- `logger/event_bridge.hpp` registers the raw MSVC listener: IGameEventManager2 vtable
  slot 3 is AddListener (slot 6 AddListenerGlobal returns false on this build). IGameEvent
  slot 1 is GetName and slot 6 is GetInt; player_hurt carries userid, attacker, health and
  Priority only, so HandlePlayerHurt maps userid to an entity index and marks a 300 ms
  pending window for local attacks.
- `esp/hit_notify.hpp` HitNotifyFeed is the 16-event ring (Push/Prune/Alpha) shared via
  g_hit_notify_feed. Core's player-feed poll calls NoteObservedDamage with the exact
  prev-health delta, which is what actually pushes the event.
- `esp/esp.cpp` RenderHitNotify prunes by lifetime, resolves the victim's snapshot head
  when the event has no position, and draws the fading damage number; gated by
  esp_player_hit_notify. Live proof: [esp] hit notify events=1 drawn=1 last_p2 dmg=25
  screen=(954,576).

### Backtrack ESP (E14)

- `esp/esp.cpp RenderBacktrack` projects the recorded skeleton (F11 bones) for each
  eligible player; a hull box is the fallback when the record has no bones. Config:
  `esp_player_backtrack`, `_all` (otherwise only the current rage target),
  `_teambased` and `esp_player_backtrack_color`.
- `history.hpp OldestBacktrackRecord` picks the oldest record inside
  `backtrack_ticks` (12 fallback), so the ghost trails the configured window; the newest
  older record is the fallback.
- Live proof line: [esp] backtrack p<idx> tick=<old> age=<n> lag=<n> bones=<0|1>.

### Primitive registry (F12)

- `sdk/registry.hpp` is the audit table: module, primitive, vtable slot or byte offset,
  evidence path with line numbers, and a validated flag. It lists the entity-list/engine
  slots, every installed hook slot (DrawModel 20, IClientMode::CreateMove 21,
  IBaseClientDLL::CreateMove 22, IPanel::PaintTraverse 41, IEngineTrace::TraceRay 4), the
  scanned gpGlobals rip slot, CGlobalVars double fields, studiohdr layout and player_info_t
  tail fields. `kw diag interfaces` dumps it; no new raw slot call should bypass it.
- tests/payload/registry_test.cpp enforces non-empty evidence, unique primitives and a bounded
  NUL-terminated dump.

### Overlay surfaces (E18-E20)

- `menu/overlay_surfaces.hpp` holds the allocation-free builders the render tick uses:
  `BuildSpectatorRows` (observer_target == local index, mode != 0, sorted, mode labels),
  `BuildHotkeyRows` (bounded ASCII copy, case-insensitive duplicate rejection) and
  `BuildWatermark` (floored elapsed clock; the live plate itself uses wall-clock time).
- `menu/overlay_feed.hpp` is the core-to-render bridge: spectator rows carry index, mode,
  alive and the cached name; Core fills it while walking the player snapshot.
- `recovered_menu.cpp` DrawSpectatorList/DrawKeybindList/DrawWatermark keep the recovered
  geometry and now consume the builders. All three obey `g_standalone_overlays`, which
  the parity harness turns off.
- The watermark extras multi-select has no native schema; SeedWatermarkExtras seeds fps+tps
  on first run and the gear popup owns the ticks afterwards. Ping prints `-- ping` until
  a real net-channel ping is proven.

## 6. First-party extras

### `BUILD.ps1` `Compile-Entry` (TU → symbol)

| File | Old | New |
|---|---|---|
| `build_kirkware_offline_handoff.cpp` | main | `kirkware_handoff_entry` |
| `build_kirkware_entry_envelope.cpp` | main | `kirkware_envelope_entry` |
| `inject_library.cpp` | wmain | `kirkware_bootstrap_entry` |
| `manual_map_kirkware_active.cpp` | main | `kirkware_swap_entry` |
| `install_kirkware_network_worker_idle.cpp` | main | `kirkware_worker_idle_entry` |
| `install_kirkware_steam_offline_guard.cpp` | main | `kirkware_steam_offline_guard_entry` |
| `install_kirkware_context.cpp` | main | `kirkware_context_entry` |
| `resolve_kirkware_lua_exports.cpp` | main | `kirkware_lua_resolver_entry` |
| `invoke_kirkware_veh.cpp` | main | `kirkware_veh_entry` (`-Wno-unused-variable`) |
| `install_kirkware_locale.cpp` | main | `kirkware_locale_entry` |
| `resolve_kirkware_interfaces.cpp` | main | `kirkware_interfaces_entry` |
| `install_kirkware_game_hooks.cpp` | main | `kirkware_game_hooks_entry` |

Carrier is a separate entry (`kirkware_carrier_entry`); not in that Compile-Entry list.

### `clean_traces::Run()` in the working source

The GUI still exposes the original checkbox and state transition, but the working implementation is a no-op (`return true`). The unused destructive helpers were removed from this build's source after an earlier live trial deleted GMod config files. The preserved pre-cleanup source is in `new/evidence/source-backups/kirkware_clean_traces_destructive_original.cpp`; never link that backup into a release. The original upstream implementation deleted config/data/dumps and backdated timestamps, so this change is intentional and should not be reverted casually.

### Network guard (16 IAT slots)

Page `0x58F000`. Classified: `ws2_32` ordinals 1,2,4,13,16,17,19,20,23 and `WSASocketW`, `WSARecv`, `WSASend`, `WSAIoctl`, `getaddrinfo`; `mswsock` ordinals 1,54,55 and `AcceptEx`, `TransmitFile`. Slot RVAs `0x58F760` … `0x58FA28` (see `kirkware_network_guard.hpp`).

---

## 7. Original vs pasted

- Loader first-party: `core/`, `ui/`, `BUILD.ps1`.
- Vendored: ImGui 1.90 WIP 18995, FreeType 2.13.0.
- Injector / mapper / MinHook-style install: original files, public API sequences, not vendor copies.
- Payload: original cheat (RTTI `CreateMoveHook`, `ESP`, `Backtrack`; Lua Interstellar). Also contains restinio/asio/llhttp-style strings.

---

## 8. Open questions (resume here)

1. Rage FOV/hitscan/vis math — `0x1BD0C0` unnamed callees; node pointer RVAs.
2. Legit bezier vs smoothing / hitchance — `0xD100` / `0x568060`.
3. Backtrack record layout — `0x138B0` / owner `0x7D4AC0`.
4. Tickbase extra `CL_Move` count — `0x322530` / `0x322440`.
5. Desynculator Frozen vs Synced vs `m_flSimulationTime` — `0x2FAC50`.
6. How `0x30E10` is reached (no `call` site); W2S in `0x31CD70` helpers.
7. MinHook indices 0–49 target names.

Ghidra 12 needs JDK 21 (machine has 17). Prefer Capstone on `scratch/payload_reconstructed.exe` or Ghidra 11.4.2.

---

## 9. Session artifacts

| Path | What |
|---|---|
| `scratch/internals.md` | Payload Capstone pass (aim/ESP/desync) |
| `scratch/disasm/*.asm` | Function listings |
| `scratch/disasm/string_xrefs.json` | Config-string RIP xrefs |
| `scratch/payload_reconstructed.exe` | Loadable PE copy of RCDATA 401 + BSS overlay |

### Anti-aim / desync (D2-D8)

- gameplay-next/anti_aim.hpp: recovered 0x2F7110 pitch/direction/yaw math, fake yaw and micromove helpers; pure functions, no command writes.
- gameplay-next/combat_tick.hpp section 4: builds AntiAimInput from CombatSettings, calls ComputeAntiAim, writes final pitch/yaw, then the D4 cmd.move.x sidestep (sign from tick parity). Break-LC burst and RunFakeDuckFull follow, with safe mode gating all three.
- core.cpp LoadCombatSettings: rage_antiaim_pitch, rage_antiaim_yaw_base and rage_antiaim_yaw go through choice() (first multi-select vector element, raw mask, or float index); the old _type keys are fallback defaults only.
- core.cpp LoadCombatSettings safe-mode block clears exploits_fakeduck, turns post_desync_enabled_ off and zeroes the break-LC burst; RunCombatTick gates break-LC with !exploits_safe.
- core.cpp PostCreateMove: desync writes the outgoing yaw after engine CreateMove; post_desync_state_ selects a constant +58 body offset, logged as real/outgoing yaw.
- gameplay-next/netvar_resolver.cpp: lower_body_yaw probes m_flLowerBodyYawTarget, m_flLowerBodyYaw and m_flLBY; absent on this build, so kw diag offsets reports lby=-1 and no LBY pose is written.

### Movement (M1-M2)

- gameplay-next/movement.hpp: pure bunnyhop kernel (mode 0 chance, mode 1 skip/airheld), auto-strafe kernel (style-0 turn/mouse target, smooth slew, wall-flag avoidance, direction overrides), and the legacy auto-pistol toggle.
- gameplay-next/combat_tick.hpp section 1: builds MovementConfig from CombatSettings, computes the tick random value, calls Movement::Run, then the recovered auto-pistol cadence; proof lines [combat] bhop and [combat] strafe.
- core.cpp RunCombatSystems: fills MovementConfig.wall_left/wall_right with two 100-unit world traces along the strafe axis when avoid_collision is on; no trace interface leaves both flags false.
- core.cpp LoadCombatSettings: misc_auto_strafe_smooth (default 70), misc_auto_strafe_avoid_collision and misc_air_strafe_style plus the four direction key codes.

### Faststop / auto-pistol (M3-M4)

- gameplay-next/combat_tick.hpp: faststop counter-strafes the stored local velocity when on the ground with no attack and zero move; the auto-pistol block feeds the cadence kernel GetTickCount64 milliseconds and the float seconds delay, then owns IN_ATTACK.
- gameplay-next/auto_pistol_cadence.cpp: recovered cadence kernel; phase 0 presses IN_ATTACK, phase 1 holds until the millisecond threshold, then releases and re-arms.
- core.cpp LoadCombatSettings: misc_faststop bool and misc_auto_pistol_delay read as a float seconds slider (default 0.1) plus misc_auto_pistol.
- gameplay-next/movement.hpp: mode-0 bunnyhop is the exact 0x2F9181 contract (chance hit == grounded) with loader fallbacks mode 1 / chance 50 / skip 13 / airheld 4.

### Camera (M5-M7)

- core.cpp RunUtilitySystems: fov changer, held-key zoom, aspect->vertical fov derivation, thirdperson edge trigger and cam_idealdist/cam_idealpitch writes; all through IVEngineClient::ClientCmd. active_fov_ feeds the ESP projection.
- freecam.hpp: native enter/leave, key polling and speed, body freeze and spectate; lua_run_cl CalcView hook owns the detached view and receives _G.kwfc_pos/_G.kwfc_ang at 30 Hz. Core skips RunCombatSystems while Active().
- core.cpp RunCombatSystems/LoadCombatSettings: aspect pair is also copied into CombatSettings but only the utility path consumes it; thirdperson height has no view hook and stays on cam_idealpitch.

### Misc (M8-M11)

- gameplay-next/combat_tick.hpp: use-spam pulses IN_USE on odd ticks while held; server mouse spoof adds seeded deltas to cmd.mousedx/mousedy and logs [combat] mousespoof.
- core.cpp RunUtilitySystems: reduce-latency writes cl_interp from misc_reduce_latency_amt (1..128 ms) and restores cl_interp 0 when disabled; the exec wrapper logs every utility command.
- core.cpp RunCombatSystems/engine prediction: misc_engine_pred(_fix) are loaded nowhere and the payload has no IPrediction handle; the blocked primitive is documented in the parity row.

### Misc (M12-M14)

- logger/event_bridge.hpp + esp/event_feed.hpp: event-listener rows for connect/disconnect/kill/hurt (M12/E17).
- gameplay-next/net_heuristics.hpp: per-player snapshot-delta detector (teleport/simtime/tickbase/speed); Core::ReportNetAnomalies writes the console row and esp::g_event_feed notify row; diag kw diag netcheat proves the sink plus a live seed path.
- screengrab.hpp + chams/chams.cpp: CaptureHold opens on jpeg/screenshot in the hkClientCmd detour before the engine runs the command; IsTakingScreenshot returns true during the hold so RenderPlayerOverride skips chams; PollScreengrabFolder watches garrysmod/screenshots at 1 Hz for captures that bypass ClientCmd.

### M15 anonymous mode

- privacy.hpp: HideIdentity/SuppressJoinLeave rules (offline-tested).
- core.cpp RunVisualSystems: builds a local PlayerFeedRow from EnginePlayerInfo + m_iHealth when the aim snapshot omits it; apply_privacy masks name/steam/guid/id for the local row.
- logger/event_bridge.hpp: SetAnonymous publishes the state; RecordGameEvent drops the local join/leave row and, when notifications are off, all join/leave rows.

### M16 blocking

- blocking.hpp: IsLuaCmd prefix matcher (offline-tested).
- hooks/hooks.cpp hkClientCmd: drops @LuaCmd when misc_block_luacmd is on; logs per misc_block_luacmd_log.
- core.cpp RunUtilitySystems: misc_block_steamworks_ugc replaces steamworks.DownloadUGC/game.MountGMA in the client Lua state, saves originals in _G.kw_ugc_orig, restores on disable and re-asserts on map transitions.
- hooks/hooks.cpp InstallBlockingHooks: attempts a pattern-located engine SendNetMsg detour for misc_block_lua_errors; the recovery prologue is absent in the live module, so the hook stays inactive (BLOCKED).

### M17-M19 safe alert, console key, pathfinder

- core.cpp safe-mode block: misc_safe_mode_alert warns once per stripped feature and feeds the event feed.
- hooks/hooks.cpp WndProc: console_key -> IVEngineClient::ClientCmd("toggleconsole").
- pathfinder.hpp: node_radius recording, aim/crouch/jump/run/walk_path/routine/quantize playback, point_size/traces drawing; core.cpp kw path subcommands drive record/play/load/save/status.

### M20 config persistence full schema + repair

- config/native_schema.hpp: generated 451-key native schema copy (b/i/f/c/s/m), used as the fallback type table.
- config_manager.cpp: ResolveSettingType (widget table wins, native schema fallback), Serialize/SettingToString/DropUnknownSettings/ValidateEnvelope all schema-aware; RepairConfig rebuilds undecodable files after a .kirkware-corrupt sidecar copy.
- core.cpp kw get: bool/int/float/color/list/string output.

### M22 fakelag cadence + on-shot

- combat_tick.hpp: fakelag decision ring (fakelag_history[32]) and fakelag_onshot_saves in CombatState; RecordFakelag helper; the shot-suppression branch records 'F', forces the send and restarts the window.
- core.cpp kw diag fakelag: config + choke + saves + oldest-first history; kw diag rtti <index> added for class identification.

### M21 DPI, effects, theme, positions

- recovered_menu.cpp: UpdateDpiScale logs the applied scale; DrawEffects logs mode transitions; LoadTheme edits ThemeRows by reference; ReloadTheme/SaveThemeNow/ThemeSlotCount/ThemeSlotColor exported for the console bridge; PersistOverlayPosition mirrors overlay drags into the manager.
- config_persistence.hpp: UpdateFromMenuState only syncs MenuState-owned keys; widget-owned dpi/effects/gameui/watermark/hotkeys/spectators are no longer clobbered on save.
- core.cpp: kw theme reload|save|status (real-ImGui builds only).

### X1 airstuck

- gameplay-next/combat_tick.hpp: airstuck_enable/airstuck_ticks/airstuck_last_tick state; the 6.05 block zeroes cmd.move while airborne, gates the counter on tick_count, caps at 64 and releases for one tick.
- core.cpp: exploits_airstuck wired through ConfigManager; airstuck added to the safe-mode strip table; airstuck_post_hold_ set from TickResult; PostCreateMove writes the captured origin and zero velocity (client-side hold, server pose unchanged).
- hooks/hooks.cpp: PostCreateMove runs after the original ClientMode::CreateMove, which is where the hold lives.

### X2 script dump

- gameplay-next/script_dump.hpp: ScriptDumper::Run(game_root, options) walks garrysmod/lua + garrysmod/addons/*/lua, writes under garrysmod/data/kirkware_dump, and applies the protection/duplicates policy with hard size/count bounds.
- core.cpp: RunScriptDumpNow resolves the game root from the process exe (with bin/win64 fallbacks), reads exploits_script_dump(_immediate/_protection/_duplicates), logs the report and the script_dump proof; RunUtilitySystems fires it once per enable edge; kw dump run|status|open exposes the same path.
- tests/payload/script_dump_test.cpp: synthetic garrysmod tree asserting content, addon preservation, protection skip, numbered duplicates and the limit.

### X3 net delimiter

- core.cpp RunUtilitySystems: exploits_net_delimiter pins net_splitpacket_maxrate (1048576 -> 2097152) and net_splitrate (1 -> 4096) on the enable edge, restores the measured defaults on release, logs the applied pair and emits the net_delimiter proof.
- Live convar bounds (this install): maxrate 1000..2097152 default 1048576; splitrate default 1; maxroutable 576..1260 default 1260.

### X4 CUserCmd override/restoration

- core.cpp PostCreateMove: override writes post_angles_ (captured after the combat systems, so AA included) and restoration writes post_move_/post_buttons_; both emit cusercmd.override/cusercmd.restore proofs with captured and engine values. They now run before the desynculator, whose +58 outgoing yaw is the final view.
- hooks/hooks.cpp: PostCreateMove runs immediately after the original ClientMode::CreateMove; hooks.angles dumps before_orig/after_orig for the same command.

### X5 net freeze (freeze players)

- core.cpp PostCreateMove: latches post_net_number_ for a burst of freeze_players_amount ticks, sends one fresh command (post_net_release_), waits freeze_players_delay ms, repeats; post_net_number_ is carried forward monotonically because the engine derives its next command number from the written field. small_buffer scales move x/y by 0.01 during the burst. netfreeze proof every 500 ms.
- Measured effect: local player's server-side position freezes in bursts; remote NPCs keep moving. The feature is a self net-freeze, not a remote freeze.

### X6 server crasher

- core.cpp PostCreateMove: method 0 rewinds command_number by the cycling phase and alternates move.x/y at +/-450; method 1 rewinds tick_count by phase%8 and toggles IN_ATTACK. Burst is clamped 2..1000 ticks. Live listen-server proof: kernel fires but the server timer never gaps beyond 0.06 s and the connection survives even at 1000 ticks (INERT on this build).

### X9 tickbase uncharge rate

- tickbase.hpp: TickbaseInput::uncharge_rate; discharge spends min(bank, rate) and retains the rest; no write target still drops the bank.
- combat_tick.hpp: CombatSettings::tickbase_set_uncharge_rate/tickbase_uncharge_rate feed the input (clamped 1..45); tickbase.shift logs every discharge tick, tickbase.rate keeps a 500 ms state line.
- core.cpp: both native keys wired. tests/payload/combat_tick_test.cpp::TestTickbaseUnchargeRateSpendsPartially covers the partial drain.

### X10/X11 tickbase fake commands, seq freeze

- X10 exploits_tickbase_shift_fakecommands stays unconsumed: only the caption "allow fake commands" survives, no kernel/tooltip/behavior evidence (BLOCKED).
- X11 core.cpp PostCreateMove: seq freeze latches command_number/tick_count for seq_freeze_amt ticks (1..100) and emits seqfreeze every 100 ms; live numbers repeat inside each burst.

### X12 rapidfire

- combat_tick.hpp: the rapidfire block is gated on cmd.command_number > 0 (dummy prediction calls no longer advance the phase); rapidfire.packet proof per applied packet. computeRapidfire stays a pure packet-phase kernel: attack on phase 0, choke the others.

### X14 fake latency

- combat_tick.hpp: delay_ticks = round(ms/15.625)-1 clamped 0..30; the kernel chokes delay_ticks-1 of every delay_ticks commands and emits fakelatency (ms, delay_ticks, choke_left) every 500 ms. Live proof: 250 ms -> 15 ticks, choke_left cycling. Listen-server position sampling shows no added RTT (shared simulation), so the network-only effect is PARTIAL.

### X15 slow motion

- core.cpp RunUtilitySystems: exploits_slowmotion + key gate host_timescale at 1000-amount*40 ms (amount 1..23), sent only when the value changes and restored to 1.00 on release. Live ratio proof: 0.9984 -> 0.5205 -> 0.9989.

### X16 safe mode policy

- gameplay-next/safe_mode.hpp: kSafeModeRules (13 entries: key, label, stripped, why), FindSafeModeRule, SafeModeStrips.
- core.cpp: SafeModeFlag maps boolean keys to CombatSettings; RunCombatSystems walks the table, strips, alerts once per toggle and logs the policy at startup; kw diag safemode prints the table. break lagcomp is kernel-gated; slow motion and tickbase fake commands stay enabled.
- tests/payload/safe_mode_test.cpp: uniqueness/completeness assertions.

### Phase 8 logger truth

- logger/event_log.hpp: Entry{seq,text,count,ms}; per-source block rules (blocks.cfg) and
  display filters (filters.cfg); AddRaw drops blocked rows; Snapshot scans newest-first;
  RequestCvarDetails/command sink; cvar follow append; timestamped Export, ExportAll,
  ClearAll, Find, BlockedCount/FilteredCount, SetLogRootForTests.
- logger/shapes.hpp: DescribeRow/FormatDetails per source plus RowMatchesFilter token
  language (substring, -exclude, key=value fields, subnet prefix/CIDR). FilterKeyMatchesField
  accepts cmd->command and src->source.
- logger/console_tail.hpp: engine find rows and their flags/help continuation lines feed
  the cvar source while a query is armed; file/http/sql classifiers unchanged.
- debug/kw_log: SetLogSink mirrors formatted lines; loader installs the verbose sink and
  the raw command sink.
- recovered_menu.cpp LoggerPanel: persisted filter box, right-click block-rule menu, row
  selection + details child, copy/block/query-engine buttons, export/export-all/clear.
- recovered_menu.cpp ServerHistoryTable: seeded table persisted, name/ip/last_seen/sessions
  file format, in-place update + session increment, 24-row prune, hover tooltip.
- core.cpp kw log: status, export <source|all>, clear <source|all>, filter, block, blocks,
  unblock, details, last, cvar, net on/off.

### Phase 9 Lua/executor

- lua/lua_runtime.{hpp,cpp}: LuaJIT loader (luaL_loadbuffer, rawget/rawset, createtable,
  setfield; lua_setglobal is a macro -> setfield on LUA_GLOBALSINDEX). ExecuteOptions
  {isolate, install_api, source_name}; ExecuteWithOptions; ExecuteClient writes
  garrysmod/lua/kirkware_exec.lua and runs lua_openscript_cl with an xpcall wrapper;
  RequestSignals wraps timer.Create/Remove/Destroy once, dumps hooks + tracked timers,
  and asks for key_listboundkeys.
- lua/lua_surface.hpp: ScriptStore::Delete; kRecoveredLuaMembers remains the name/RVA
  checklist used by the Interstellar installer.
- core.cpp: kw lua run [isolate] client|menu <code>, file, save, create, delete, load,
  list, members, options, source, paths, signals [read], error. Core::QueueConsoleCommand
  plus PollConsoleBridge queue drain lets Lua console('kw ...') drive the bridge.
- recovered_menu.cpp: ExecuteLua(true) -> game client state; ExecuteLua(false) honors
  executor_isolate/api/static_source/source_name; LuaSignalsPanel (tab 6 subtab 1) renders
  timer/hook rows and captured binds with filter + refresh.
- logger/event_log.hpp + console_tail.hpp: BeginBindCapture/CaptureBindLine/Bindings for
  key_listboundkeys rows.

### Phase 10 UI/config depth

- hooks/hooks.cpp: menu toggle edge reads menu::GetMenuState().gameui and sends
  gameui_activate/gameui_hide; records gameui -> 0/1.
- menu/player_feed.hpp: PlayerFeedRow.session_seconds plus the PlayerActionRequest
  ring (kStealName, kOpenProfile, kSpectate, kMz) consumed by Core.
- core.cpp: TrackPlayerSession (shared by snapshot and local overlay rows);
  DrainPlayerActions (name command, ShellExecuteA steam://url/SteamIDPage/<id>,
  misc_freecam + freecam::ForceSpectate, MZ UNSUPPORTED log).
- freecam.hpp: ForceSpectate(index, cmd, world) enters the camera and attaches eye
  mode 4 to the selected row.
- menu/recovered_menu.cpp: playerlist rows selectable (g_playerlist_selected,
  scheme outline), PlayerDetailsPanel (0x2E1780 fields + steal name/open
  profile/spectate/MZ buttons + priority/friend colour rows), filter reads the
  live feed, 'no rows match filter' empty state.
- tools/input_probe.py: move (relative raw-input deltas) and text (WM_CHAR), needed
  because the in-game menu uses a virtual pointer/ImGui text buffer.
- tests/gui_parity/recovered_menu_runtime.cpp: Esc cancel, RightCtrl and right
  mouse capture assertions added to the keybind path.
### Phase 11 loader/native

- loader.cpp: named event Local\kirkware_unload_<pid>, exported
  Kirkware_RequestUnload, kw unload bridge, LastActivityMs drain, FreeLibraryAndExitThread;
  SkipUnloadStage/keep-module diagnostic switches stay hidden and default off.
- hooks/hooks.cpp: HookManager::Shutdown restores VMT slot 20 (DrawModel) as well as
  DrawModelExecute/PaintTraverse/CreateMove and restores the original WndProc; MinHook
  disable -> 250 ms drain -> remove -> MH_Uninitialize. VEH is removed last, after all
  hook state is gone. Per-stage skip diagnostics for unload experiments.
- render/d3d9_hook.cpp: ShutdownD3D9Hook drains g_render_mutex and unhooks EndScene/Reset
  before ImGui teardown and trampoline release.
- core.cpp: kw unload sets the named event; kw diag veh is the VEH fault-injection
  self-test used by N3.
- scripts: test_distribution_layout.py shell fallback; enable/disable_gmod_crash_dumps.ps1
  parameterized for gmod_win64.exe and the repo evidence path; watch_loader_errors.py
  reads the real %TEMP% and covers crash/telemetry/unload logs.

### Phase 12 H1 replay coverage

- tests/payload: 13 new binaries (weapon_ids, projection, player_feed,
  console_tail, freecam, pathfinder, material_decision, hook_selectors,
  bhop_recovery, base64_recovery, keybind_poll, menu_config, entity_rtti).
- scripts/test_payload_data_plane.sh: 24 -> 38 binaries, 50 -> 64 PASS.
- menu/menu_config.hpp: kCategoryNames completed to the 18 Category values
  (Entities, Lua were blank).
- freecam.hpp: self-contained <algorithm> include for std::clamp.

### Phase 12 H2 live proof

- tools/live_proof.py: launch/inject or reuse a running game; sweep commands over
  %TEMP%\kw-console.txt; screenshots via tools/input_probe.py capture; log copy;
  tools/unload_kirkware.py + alive/module checks; manifest.json/proof.txt under
  trial-readiness/evidence/live/<timestamp>_<label>/.


### Phase 12 H3/H6

- perf.hpp: QPC Series for Esp()/Command(), Scope recorder, Snapshot with
  over-1ms ratio; kw diag perf and kw diag perf reset.
- debug/kw_log.cpp: EveryMs now uses a fixed 128-slot key table (no std::string
  allocation on the command path); log_rate_test covers it.
- gameplay-next/safe_mode.hpp: SafeModeGate, 30-row policy (17 stripped / 13
  kept); real key exploit_break_lc; Core SafeModeFlag maps fakelag and its
  companions; kw diag features prints requested/effective per row.

- scripts/test_parity_ledger.py: feature-parity.csv integrity (7 columns,
  unique keys, known status, non-empty evidence); legacy 8-column rows folded
  their stage field into notes.

### Phase 12 close-out

- Final gates: matrix 451 keys; data plane 38 binaries / 64 PASS; pytest 190
  (181 gui_parity + 9 loader/ledger); mock + menu builds; independence PASS.
- Soak: trial-readiness/evidence/live/2026-12-08_1400_h4-soak (30 min, no crash,
  process alive after unload). Fail-closed: kw diag throw caught in CreateMove.
- Ledger: parity/feature-parity.csv 163 rows; scripts/test_parity_ledger.py.

### Watermark ping

- CPlayerResource m_iPing (RTTI entity + health-calibrated slot) feeds
  WorldSnapshot.local_ping -> PlayerFeed local row -> WatermarkExtraValue.
- No INetChannelInfo vtable guess; the field hides when the resource row is
  unavailable.

### Capture preview (render)

- render/capture_preview.{hpp,cpp}: WIC decode + D3D9 texture + ImGui window,
  fed by chams PollScreengrabFolder; drawn in RenderFrame, invalidated on Reset,
  released in ShutdownD3D9Hook. CMake links windowscodecs/ole32.

### Mouse spoof

- combat_tick.hpp 6.9 writes the recovered RVA 0x2FC560 formula:
  mousedx/mousedy = (cmd viewangles - entry viewangles) * 50, both flags.
  The old random-noise path is gone; offline test covers it.

### Entity ESP slots (measured on this build)

- Entity vtable: slot 9 GetAbsOrigin, slot 10 GetAbsAngles. Collideable
  (entity slot 3 child): slot 3 OBBMins, slot 4 OBBMaxs. Source: original
  payload decompile 00030E10_FUN_1e5dcc30e10.c.
- kw diag ents <substr> walks the live entity list (RTTI class + origin).

### Teamless team rule (GMod Sandbox)

- gameplay-next/gameplay_common.hpp `IsNoTeam(team)`: true for 0 (engine
  "unassigned") and 1001 (what GMod Sandbox actually networks for every
  player, measured live on host and bots alike). Neither value describes a
  relationship.
- combat_tick.hpp `IsAllyTeam(player_team, local_team)` uses it: true only for
  a real same-team pair, false for team 0 and 1001, so a teamless player is
  never skipped as an ally. chams/chams.cpp `IsTeammate` uses it, so a
  teamless player is never coloured as a teammate. Forward declaration of
  IsAllyTeam sits above FindCrosshairHit.
- The crosshair friend flag reads IsAllyTeam directly (FindCrosshairHit:
  `best.teammate = IsAllyTeam(...)`). It used to be inverted, so the
  triggerbot ignore-friends mask blocked enemies instead of allies.

### Chams layer selection

- core.cpp reads chams_selection (0 model / 1 backtrack) plus
  chams_backtrack_material and chams_backtrack_overlay in the config block
  and clamps them to the valid ranges; before this the combos were dead keys.
- chams.cpp picks the layer material from chams_config.selection, the
  backtrack material from chams_config.backtrack_material and the overlay
  from chams_config.backtrack_overlay.

### Aimbot smoothing config (A13)

- core.cpp reads every legit smoothing key: delta, randomization, multiply,
  distance, overshoot, speed and normalization. Speed and normalization were
  dead until this round - they were never read into CombatSettings, so both
  Aimbot sliders did nothing.
- The fallbacks match the recovered oracle defaults (scalar_defaults.hpp):
  delta 0.1, multiply 2.0, distance 10.0, overshoot 2.0, normalization 10.0,
  speed 1.0.
- combat_tick.hpp builds the LegitSmoothingInput directly (Legitbot::Run is
  not on the runtime path; only Legitbot::SelectTarget is), so both values
  reach ComputeLegitSmoothing.

### Console colour writes

- menu/recovered_menu.cpp `DebugSetConfigColor` writes a 4-byte RGBA colour
  into the menu config and resets the widget init flags so the picker
  refreshes.
- core.cpp `kw set` parses the "r,g,b,a" byte form for colour keys and calls
  it; the float path has `case ST::Color: break;` so it can no longer clobber
  a colour key with a float.

### Runtime read detection (tools/read_shapes.py)

- A schema key counts as implemented only when the payload fetches it through
  a config accessor. The recognised read shapes are manager `Get<T>` /
  `GetMask`, the core.cpp `get_bool`/`get_int`/`get_float`/`get_string`/
  `get_color` accessors, the combat `b`/`f`/`n`/`m`/`choice`/`get_index`
  accessors, the keybind `key(id, key, style)` poll and the menu
  `ConfigValue`/`cfg_on`/`color_of`/`held` lookups.
- `source/payload/config/native_schema.hpp`, `config/scalar_defaults.hpp`,
  `config/text_option_defaults.hpp`, `menu/menu_config.hpp`,
  `menu/recovered_config_defaults.h` and `menu/recovered_menu_data.h` are
  declaration files: a key that only appears there is not a consumer.
- Reads inside `Core::DumpDiagnostics` are tagged diagnostic. `kw diag`
  prints the manager value, which proves the value is stored but not that a
  feature consumes it.
- tools/dead_key_audit.py writes parity/dead-keys.csv, the ledger of keys
  with no runtime read site. tools/feature_matrix.py consumes the same
  detector, so the matrix consumer column can no longer point at a
  declaration table.
