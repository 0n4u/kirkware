// Core implementation - coordinates all gameplay systems
#include "core.hpp"
#include "logger/event_bridge.hpp"
#include "menu/menu.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#include "hooks/hooks.hpp"
#include "gameplay-next/fake_duck.hpp"
#include "gameplay-next/legit_smoothing.hpp"
#include "gameplay-next/anti_aim.hpp"
#include "gameplay-next/backtrack.hpp"
#include "gameplay-next/rage_seed.hpp"
#include "gameplay-next/rage_spread.hpp"
#include "gameplay-next/no_recoil.hpp"
#include "gameplay-next/auto_pistol_cadence.hpp"
#include "gameplay-next/player_snapshot.hpp"
#include "gameplay-next/bone_capture.hpp"
#include "gameplay-next/ragebot.hpp"
#include "gameplay-next/movement.hpp"
#include "gameplay-next/camera_keys.hpp"
#include "gameplay-next/live_bindings.hpp"
#include "debug/kw_log.hpp"
#include "debug/telemetry.hpp"
#if defined(KIRKWARE_REAL_IMGUI)
#include "debug/overlay.hpp"
#endif
#include "config/native_schema.hpp"
#include "perf.hpp"
#include "sdk/entity_rtti.hpp"
#include "sdk/convars.hpp"
#include "esp/projection_binding.hpp"
#include "menu/player_feed.hpp"
#include "privacy.hpp"
#include "menu/player_lists.hpp"
#include "menu/overlay_feed.hpp"
#include "menu/recovered_menu.hpp"
#include "menu/config_persistence.hpp"
#include "menu/config_bridge.hpp"
#include "menu/diagnostics_bridge.hpp"
#include "pathfinder.hpp"
#include "automation/automation_runtime.hpp"
#include "freecam.hpp"
#include "logger/event_log.hpp"
#include "logger/console_tail.hpp"
#include "lua/lua_runtime.hpp"
#include "lua/lua_surface.hpp"
#include "lua/interstellar_registry.hpp"
#include "lua/lua_listener.hpp"
#include "gameplay-next/safe_mode.hpp"
#include "sdk/registry.hpp"

#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <stdexcept>
#include <cstdarg>
#include <cstdlib>
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>
#include <windows.h>
#include <shellapi.h>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 1
#endif

namespace kirkware {

// The recovered menu is only linked in the real-ImGui profile. Mock builds
// compile core.cpp against menu stubs, so the handful of menu calls route
// through helpers that collapse to no-ops when that profile is absent.
namespace {
bool MenuKeyCaptureActive() noexcept {
#if defined(KIRKWARE_REAL_IMGUI)
    return menu::recovered::IsKeyCaptureActive();
#else
    return false;
#endif
}

bool MenuDebugSetConfig(const char* key, float value) noexcept {
#if defined(KIRKWARE_REAL_IMGUI)
    return menu::recovered::DebugSetConfig(key, value);
#else
    (void)key;
    (void)value;
    return false;
#endif
}

bool MenuDebugSetConfigColor(const char* key, const std::array<float, 4>& rgba) noexcept {
#if defined(KIRKWARE_REAL_IMGUI)
    return menu::recovered::DebugSetConfigColor(key, rgba);
#else
    (void)key;
    (void)rgba;
    return false;
#endif
}

void MenuAddServerHistory(const char* name, const char* address) noexcept {
#if defined(KIRKWARE_REAL_IMGUI)
    menu::recovered::AddServerHistory(name, address);
#else
    (void)name;
    (void)address;
#endif
}
} // namespace

// Core implementation
bool Core::Initialize(Interfaces ifaces) {
    if (initialized_) return true;
    
    global_.interfaces = ifaces;
    KW_INFO(Init, "Core::Initialize entity_list=%p engine=%p client_mode=%p",
            static_cast<void*>(ifaces.client_entity_list), static_cast<void*>(ifaces.engine_client),
            static_cast<void*>(ifaces.client_mode));
    
    // Initialize config persistence
    menu::GetConfigPersistence().InitializeDefaults();

    // Initialize menu
    menu_.initialized = true;
    
    // Initialize visual systems
    gameplay_.visuals.config = {};
    gameplay_.visuals.chams_config = {};
    
    // Resolve the receive tables once here, on the payload's own thread. Doing it
    // lazily from CreateMove blocked the client thread for seconds and the
    // engine's model/streaming path died of starvation (client.dll+0x1B87xx,
    // datacache frames). A failed resolve is retried on the render side later.
    if (global_.interfaces.client_entity_list && sdk::g_int.client) {
        const std::uint64_t start = GetTickCount64();
        if (snapshot_reader_.Initialize()) {
            KW_INFO(Netvar, "receive tables resolved at init in %llu ms (%d fields, slot %d)",
                    static_cast<unsigned long long>(GetTickCount64() - start),
                    snapshot_reader_.Resolver().ResolvedFieldCount(),
                    snapshot_reader_.Resolver().GetAllClassesIndex());
            LogResolvedOffsets();
        } else {
            KW_WARN(Netvar, "receive table resolve at init failed: %s",
                    snapshot_reader_.Resolver().LastError());
        }
    }
    
    initialized_ = true;

    // Diagnostics bridge: the menu's diagnostics group calls the same code the
    // `kw diag` console commands run.
    menu::diagnostics::Install(
        []() -> std::string { return GetCore().SelfTestReportText(); },
        [](bool enabled_only) -> std::string { return GetCore().ConfigSnapshotText(enabled_only); },
        []() { GetCore().ClearTelemetry(); },
#if defined(KIRKWARE_REAL_IMGUI)
        []() { kirkware::debug::ToggleOverlay(); }
#else
        []() {}
#endif
    );
    return true;
}

void Core::Shutdown() {
    if (!initialized_) return;

    KW_INFO(Init, "Core::Shutdown");
    initialized_ = false;
}

static std::atomic<bool> g_test_throw_next{false};
// One-shot raw CUserCmd layout probe: armed by "kw diag cmd", dumps the fields
// of the next real commands before any payload write. Used to pin mousedx /
// random_seed offsets against the live engine (phase 2r open question).
static std::atomic<int> g_cmd_probe_ticks{0};

void Core::OnCreateMove(CUserCmd* cmd) {
    // H4 self-test: kw diag throw arms exactly one exception on the next tick.
    // hkClientModeCreateMove catches it, logs, and sends the packet, proving a
    // throwing feature fails closed without crossing the engine boundary.
    if (g_test_throw_next.exchange(false, std::memory_order_relaxed)) {
        throw std::runtime_error("kirkware H4 fail-closed self-test");
    }
    // N4: stop doing payload work the moment unload is requested; the loader
    // waits for the last active hook before removing anything.
    if (UnloadRequested()) return;
    NoteActivity();
    if (!initialized_ || !cmd) return;

    global_.current_cmd = cmd;
    // Menu frames and map transitions deliver a zeroed command after real
    // ticks; keep the last real tick so render/backtrack math never sees 0.
    if (cmd->tick_count > 0) global_.tick_count = cmd->tick_count;

    // Layout probe: print the engine-provided words at +0x30/+0x32/+0x34/+0x36
    // before any payload code runs. The live client stores mousedx/mousedy as
    // int16 into those offsets; whether random_seed shares the spot is what we
    // are measuring here.
    if (g_cmd_probe_ticks.load(std::memory_order_relaxed) > 0 &&
        g_cmd_probe_ticks.fetch_sub(1, std::memory_order_relaxed) > 0) {
        const auto* raw = reinterpret_cast<const std::uint8_t*>(cmd);
        std::uint16_t w30 = 0, w32 = 0, w34 = 0, w36 = 0;
        std::uint32_t d38 = 0;
        std::memcpy(&w30, raw + 0x30, sizeof w30);
        std::memcpy(&w32, raw + 0x32, sizeof w32);
        std::memcpy(&w34, raw + 0x34, sizeof w34);
        std::memcpy(&w36, raw + 0x36, sizeof w36);
        std::memcpy(&d38, raw + 0x38, sizeof d38);
        KW_INFO(Console,
                "[cmdprobe] num=%d tick=%d ang=%.3f/%.3f/%.3f btn=0x%08X "
                "mv=%.2f/%.2f/%.2f w30=%d w32=%d w34=%d w36=%d d38=0x%08X",
                cmd->command_number, cmd->tick_count,
                cmd->viewangles.x, cmd->viewangles.y, cmd->viewangles.z,
                static_cast<unsigned>(cmd->buttons),
                cmd->move.x, cmd->move.y, cmd->move.z,
                static_cast<int>(static_cast<std::int16_t>(w30)),
                static_cast<int>(static_cast<std::int16_t>(w32)),
                static_cast<int>(static_cast<std::int16_t>(w34)),
                static_cast<int>(static_cast<std::int16_t>(w36)), d38);
    }

    // Every tick starts as "send". Only a feature that explicitly chokes clears
    // this, so a disabled or partially-failed pipeline can never black-hole
    // commands.
    send_packet_flag_ = true;

    // While the menu is open the game must not consume the same input the menu
    // is using. Freeze the command's view angles and movement so raw mouselook
    // and WASD cannot spin or walk the player behind the panel.
    const bool ui_open = menu::Menu::Instance().IsOpen() ||
                         MenuKeyCaptureActive() ||
                         pathfinder::EditorOpen();
    static bool freeze_valid = false;
    static QAngle frozen_angles{};
    if (ui_open) {
        if (!freeze_valid) {
            frozen_angles = cmd->viewangles;
            freeze_valid = true;
        }
        cmd->viewangles = frozen_angles;
        cmd->move = Vector{0.0f, 0.0f, 0.0f};
        cmd->buttons = 0;
    } else {
        freeze_valid = false;
    }

    // Update local player, then read the world once for every combat system
    UpdateLocalPlayer();
    KW_EVERY_MS("core.createmove", 1000, Combat, Trace,
                "tick=%d local=%d in_game=%d world=%d", cmd->tick_count,
                global_.local_player_index, global_.in_game ? 1 : 0, world_valid_ ? 1 : 0);
    RefreshWorld();

    // Console output tail: feeds the logger's net/subsystem rows from the
    // engine's own console.log rather than an engine hook. Runs before the
    // menu-open return so the logger keeps filling while the menu is open, and
    // is throttled internally to 250 ms.
    kirkware::logger::PollConsoleTail();

    // Playerlist actions run even while the menu owns input; they are explicit
    // user commands, not gameplay kernels.
    DrainPlayerActions(cmd);

    // The menu owns input while it is open; no gameplay kernel runs. Drop the
    // deltas the peek accumulated meanwhile so the first gameplay tick after
    // closing the menu never reads a stale packet.
    if (ui_open) {
        float stale_dx = 0.0f;
        float stale_dy = 0.0f;
        hooks::ConsumeRawMouseDelta(&stale_dx, &stale_dy);
        return;
    }

    // Measured mouse channel (RVA 2F1BD0 seam): the original input detour
    // wrote the raw packet deltas into the command (int16 words at the mouse
    // channel, exact floats in a global beside it) before the style-1/2
    // kernels read them. The live probe showed the engine leaves those
    // offsets zero at our hook seam, so the payload must produce them.
    {
        float raw_dx = 0.0f;
        float raw_dy = 0.0f;
        if (hooks::ConsumeRawMouseDelta(&raw_dx, &raw_dy)) {
            cmd->mousedx = static_cast<short>(raw_dx);
            cmd->mousedy = static_cast<short>(raw_dy);
            KW_EVERY_MS("core.rawmouse", 250, Input, Debug,
                        "wrote mouse words dx=%.0f dy=%.0f", raw_dx, raw_dy);
        }
    }

    // Update view angles from menu/config
    UpdateViewAngles(cmd);

    // Live engine-prediction pair (misc_engine_pred), armed by `kw pred live on`
    // until the binding differential is measured. Mirrors 0x2FC560: fix helper
    // (gated by misc_engine_pred_fix) then one predicted tick, before features.
    RunLivePredictionBegin(cmd);

    // Free camera owns the view while it is detached: it integrates the camera
    // from the recovered binds and freezes the body, so combat must not run.
    freecam::Update(*cmd, world_);

    // One pipeline call. Movement, aim, standalone recoil/spread, anti-aim and
    // fake duck all run inside RunCombatTick, which writes the command back
    // exactly once. There is deliberately no second write-back path here: the
    // old trailing ApplyViewAngles could undo a silent-aim angle it did not own.
    if (!freecam::Active()) RunCombatSystems(cmd);
    RunUtilitySystems(cmd);

    // Automation playback is the last writer of movement: an explicit playback
    // request outranks the movement kernel for forward/side input.
    pathfinder::Update(*cmd, world_);
    // secret.automation routine interpreter (builder 0xC2520): runs after the
    // pathfinder so an explicitly started routine owns the command.
    automation::Update(*cmd, world_);

    // secret.listener presend: the contract runs it right before the movement
    // packet is sent, i.e. after every internal writer. Scripts may change
    // buttons/command/tick/angles/move/impulse/seed/mouse words.
    if (lua::Runtime().Available()) {
        lua::ListenerPresentCmd present{};
        present.buttons = cmd->buttons;
        present.command = cmd->command_number;
        present.tick = cmd->tick_count;
        present.angles = {cmd->viewangles.x, cmd->viewangles.y,
                          cmd->viewangles.z};
        present.forward = cmd->move.x;
        present.side = cmd->move.y;
        present.up = cmd->move.z;
        present.impulse = cmd->impulse;
        present.seed = cmd->random_seed;
        present.mousex = cmd->mousedx;
        present.mousey = cmd->mousedy;
        present.prediction = cmd->hasbeenpredicted;
        lua::FireListenerPresend(&present);
        cmd->buttons = present.buttons;
        cmd->command_number = present.command;
        cmd->tick_count = present.tick;
        cmd->viewangles = {present.angles.pitch, present.angles.yaw,
                           present.angles.roll};
        cmd->move.x = present.forward;
        cmd->move.y = present.side;
        cmd->move.z = present.up;
        cmd->impulse = static_cast<uint8_t>(present.impulse & 0xFF);
        cmd->random_seed = present.seed;
        cmd->mousedx = static_cast<short>(present.mousex);
        cmd->mousedy = static_cast<short>(present.mousey);
    }

    // 0x3498E0: restore curtime/frametime/seed and write tickbase, velocity and
    // flags back. Always runs when the pair began, even if the game was
    // disarmed mid-tick, so no half-restored state can leak across ticks.
    RunLivePredictionEnd();
}

void Core::OnPaintTraverse(void* panel_iface, hooks::PanelHandle panel,
                           bool force_repaint, bool allow_force) {
    if (UnloadRequested()) return;
    NoteActivity();
    if (!initialized_) return;

    // The original Panel009 call requires both this and its full-width panel.
    kirkware::hooks::ForwardPaintTraverse(
        kirkware::hooks::GetOriginalPaintTraverse(), panel_iface,
        panel, force_repaint, allow_force);

    // secret.listener paint_traverse: panel draw callback after the original.
    if (kirkware::lua::Runtime().Available()) {
        kirkware::lua::FireListenerPaintTraverse();
    }
    
    // Menu and ESP are drawn inside the D3D9 EndScene hook, where ImGui has an
    // active frame and the backbuffer is current. Drawing them here (an engine
    // PaintTraverse callback) either used the previous frame's draw list or none
    // at all, and doubled every ESP item. Keep this hook for the original
    // forward only.
}

void Core::OnDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world) {
    if (UnloadRequested()) return;
    NoteActivity();
    if (!initialized_) return;

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    // Chams rendering
    chams::OnDrawModelExecute(ctx, state, info, bone_to_world);

    // Call original
    kirkware::hooks::GetOriginalDrawModelExecute()(thisptr, ctx, state, info, bone_to_world);
#else
    (void)thisptr;
    (void)ctx;
    (void)state;
    (void)info;
    (void)bone_to_world;
#endif
}

void Core::OnWndProc(UINT msg, WPARAM wParam, LPARAM lParam) {
    if (UnloadRequested()) return;
    NoteActivity();
    if (!initialized_) return;
    
    // Handle menu input
    menu::Menu::Instance().OnWndProc(msg, wParam, lParam);
}

void Core::OnFrame() {
    if (!initialized_) return;
    
    // VEngineClient::GetFrameTime/GetCurTime slots are not verified for this
    // build; fail closed instead of calling a guessed vtable slot.
    global_.frametime = 0.0f;
    global_.curtime = 0.0f;
    
    // Update in-game state
    UpdateLocalPlayer();
    RunVisualSystems();
    UpdateProjectionFrame();
    PollConsoleBridge();
    // 0x31F8C0: the reference drains the Interstellar per-frame runtime
    // callbacks here. lxz async completions are delivered through it.
    kirkware::lua::Runtime().PumpAsync();
    // secret.listener think: per-frame script tick (render-thread pump).
    if (kirkware::lua::Runtime().Available()) {
        kirkware::lua::FireListenerThink();
        // server_disconnect fires on the in-game -> out transition. The
        // address is not retained past the session; the callback receives the
        // reason string the shipped contract names.
        static bool was_in_game = false;
        if (was_in_game && !global_.in_game) {
            kirkware::lua::FireListenerServerDisconnect("disconnected");
        }
        was_in_game = global_.in_game;
    }
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    chams::UpdatePlayerMaterials();
    chams::UpdateAttachedMaterials();
    chams::PollScreengrabFolder();
    pathfinder::Draw();
#endif
    WatchServerHistory();
}

namespace {

// Lua writes CurTime() to garrysmod/data/kwprobe.txt while the payload is
// probing. Reading it gives the engine clock at probe time without needing the
// globals pointer first.
float ReadLuaProbeTime(char* path_out, std::size_t path_size) noexcept {
    char exe[MAX_PATH]{};
    if (!GetModuleFileNameA(nullptr, exe, MAX_PATH)) return -1.0f;
    if (char* slash = std::strrchr(exe, '\\')) *slash = 0;
    const char* suffixes[] = {
        "\\garrysmod\\data\\kwprobe.txt",
        "\\..\\..\\garrysmod\\data\\kwprobe.txt",
    };
    for (const char* suffix : suffixes) {
        std::snprintf(path_out, path_size, "%s%s", exe, suffix);
        FILE* probe = std::fopen(path_out, "r");
        if (!probe) continue;
        float value = -1.0f;
        if (std::fscanf(probe, "%f", &value) != 1) value = -1.0f;
        std::fclose(probe);
        if (value > 0.0f) return value;
    }
    return -1.0f;
}

std::uintptr_t ImageSizeOf(std::uintptr_t base) noexcept {
    if (!base) return 0;
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
        base + static_cast<std::uintptr_t>(dos->e_lfanew));
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    return nt->OptionalHeader.SizeOfImage;
}

bool MemoryReadable(const void* pointer, std::size_t bytes) noexcept {
    if (!pointer || bytes == 0) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(pointer, &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
    const auto start = reinterpret_cast<std::uintptr_t>(pointer);
    return start + bytes <=
           reinterpret_cast<std::uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
}

bool* SafeModeFlag(gameplay::CombatSettings& s, const char* key) noexcept {
    if (!std::strcmp(key, "exploits_seq_freeze")) return &s.seq_freeze_enable;
    if (!std::strcmp(key, "exploits_freeze_players")) return &s.freeze_players_enable;
    if (!std::strcmp(key, "exploits_server_crasher")) return &s.server_crasher_enable;
    if (!std::strcmp(key, "exploits_fakeduck")) return &s.fakeduck_enable;
    if (!std::strcmp(key, "exploits_tickbase_shift")) return &s.tickbase_enable;
    if (!std::strcmp(key, "exploits_rapidfire")) return &s.rapidfire_enable;
    if (!std::strcmp(key, "exploits_net_delimiter")) return &s.net_delimiter;
    if (!std::strcmp(key, "exploits_airstuck")) return &s.airstuck_enable;
    if (!std::strcmp(key, "exploits_desynculator")) return &s.desync_enable;
    if (!std::strcmp(key, "exploits_fake_latency")) return &s.fake_latency_enable;
    if (!std::strcmp(key, "misc_fakelag")) return &s.fakelag_enable;
    if (!std::strcmp(key, "misc_fakelag_onshot")) return &s.fakelag_onshot;
    if (!std::strcmp(key, "exploits_freeze_players_small_buffer"))
        return &s.freeze_players_small_buffer;
    if (!std::strcmp(key, "exploits_tickbase_set_uncharge_rate"))
        return &s.tickbase_set_uncharge_rate;
    if (!std::strcmp(key, "exploits_tickbase_uncharge_attack"))
        return &s.tickbase_uncharge_attack;
    if (!std::strcmp(key, "exploits_desynculator_state")) return &s.desync_state;
    return nullptr;
}


// Full live configuration snapshot. Every schema key that the manager knows
// is printed with its current value; enabled_only keeps the boolean switches
// that are on, which is the list of features that are actually live.
std::string ConfigSnapshot(bool enabled_only) {
    const auto& settings = menu::GetConfigPersistence().Manager().AllSettings();
    std::string out;
    out.reserve(settings.size() * 56);
    char line[768];
    std::size_t shown = 0;
    std::size_t enabled = 0;
    for (const auto& [key, value] : settings) {
        const bool is_bool = std::holds_alternative<bool>(value);
        const bool is_on = is_bool && std::get<bool>(value);
        if (is_on) ++enabled;
        if (enabled_only && !is_on) continue;
        ++shown;
        if (is_bool) {
            std::snprintf(line, sizeof(line), "  %-46s = %s\n", key.c_str(),
                          std::get<bool>(value) ? "true" : "false");
        } else if (std::holds_alternative<int>(value)) {
            std::snprintf(line, sizeof(line), "  %-46s = %d\n", key.c_str(),
                          std::get<int>(value));
        } else if (std::holds_alternative<float>(value)) {
            std::snprintf(line, sizeof(line), "  %-46s = %.4f\n", key.c_str(),
                          std::get<float>(value));
        } else if (std::holds_alternative<std::string>(value)) {
            std::snprintf(line, sizeof(line), "  %-46s = \"%s\"\n", key.c_str(),
                          std::get<std::string>(value).c_str());
        } else if (std::holds_alternative<std::array<float, 4>>(value)) {
            const auto& c = std::get<std::array<float, 4>>(value);
            std::snprintf(line, sizeof(line), "  %-46s = %.3f,%.3f,%.3f,%.3f\n", key.c_str(),
                          c[0], c[1], c[2], c[3]);
        } else if (std::holds_alternative<std::vector<int>>(value)) {
            std::snprintf(line, sizeof(line), "  %-46s = [", key.c_str());
            const auto& v = std::get<std::vector<int>>(value);
            for (std::size_t i = 0; i < v.size(); ++i) {
                char item[24];
                std::snprintf(item, sizeof(item), "%s%d", i ? "," : "", v[i]);
                out += item;
            }
            out += "]\n";
            continue;
        } else {
            continue;
        }
        out += line;
    }
    char summary[192];
    std::snprintf(summary, sizeof(summary),
                  "  --- %zu/%zu entries shown, %zu enabled ---\n", shown, settings.size(),
                  enabled);
    out += summary;
    return out;
}

// The self-test: schema coverage, the live configuration, every subsystem
// counter and the recent error log in one dump. This is the report a test
// run is judged against.
std::string SelfTestReport() {
    const auto& settings = menu::GetConfigPersistence().Manager().AllSettings();
    std::size_t missing = 0;
    for (const auto& def : config::kNativeSettings) {
        if (settings.find(def.key) == settings.end()) ++missing;
    }
    std::string out = "selftest: kirkware payload\n";
    char head[256];
    std::snprintf(head, sizeof(head),
                  "  schema keys      : %zu\n  config entries   : %zu\n  missing keys     : %zu\n",
                  config::kNativeSettingCount, settings.size(), missing);
    out += head;
    out += "\n[enabled features]\n";
    out += ConfigSnapshot(true);
    out += "\n[counters]\n";
    out += kirkware::telemetry::ReportCounters();
    out += "\n[timing]\n";
    out += kirkware::telemetry::ReportSeries();
    out += "\n[errors and warnings]\n";
    out += kirkware::telemetry::ReportNotes(25);
    return out;
}

} // namespace

// Public diagnostics surface (menu diagnostics group, on-screen overlay).
std::string Core::SelfTestReportText() {
    const std::string report = SelfTestReport();
    KW_INFO(Console, "%s", report.c_str());
    char buf[MAX_PATH]{};
    GetTempPathA(sizeof(buf), buf);
    const std::string path = std::string(buf) + "kw-selftest.txt";
    FILE* out = nullptr;
    if (fopen_s(&out, path.c_str(), "wb") == 0 && out) {
        fwrite(report.data(), 1, report.size(), out);
        fclose(out);
        KW_INFO(Console, "[diag] selftest written to %s", path.c_str());
    }
    return report;
}

std::string Core::ConfigSnapshotText(bool enabled_only) {
    const std::string snapshot = ConfigSnapshot(enabled_only);
    KW_INFO(Console, "%s", snapshot.c_str());
    return snapshot;
}

void Core::ClearTelemetry() noexcept {
    kirkware::telemetry::Reset();
    SyncTelemetryFeatures();
    KW_INFO(Console, "[diag] telemetry cleared");
}

void Core::DumpDiagnostics(const std::string& sub) {
    if (sub == " telemetry" || sub == " all") {
        KW_INFO(Console, "%s", kirkware::telemetry::ReportAll().c_str());
        return;
    }
    if (sub == " counters") {
        KW_INFO(Console, "%s", kirkware::telemetry::ReportCounters().c_str());
        return;
    }
    if (sub == " series" || sub == " timing") {
        KW_INFO(Console, "%s", kirkware::telemetry::ReportSeries().c_str());
        return;
    }
    if (sub == " notes" || sub == " errors") {
        KW_INFO(Console, "%s", kirkware::telemetry::ReportNotes(40).c_str());
        return;
    }
    if (sub == " fstates") {
        KW_INFO(Console, "%s", kirkware::telemetry::ReportFeatures().c_str());
        return;
    }
    if (sub == " config") {
        KW_INFO(Console, "%s", ConfigSnapshot(false).c_str());
        return;
    }
    if (sub == " selftest") {
        const std::string report = SelfTestReport();
        KW_INFO(Console, "%s", report.c_str());
        const std::string path = [&] {
            char buf[MAX_PATH]{};
            GetTempPathA(sizeof(buf), buf);
            return std::string(buf) + "kw-selftest.txt";
        }();
        FILE* out = nullptr;
        if (fopen_s(&out, path.c_str(), "wb") == 0 && out) {
            fwrite(report.data(), 1, report.size(), out);
            fclose(out);
            KW_INFO(Console, "[diag] selftest written to %s", path.c_str());
        }
        return;
    }
    if (sub == " cmd" || sub == " cusercmd") {
        // Arms the raw command layout probe in OnCreateMove. Announced here so
        // the console shows the probe fired; the tick lines land in the log.
        g_cmd_probe_ticks.store(600, std::memory_order_relaxed);
        KW_INFO(Console, "[diag] cmd probe armed: next 600 CreateMove commands");
        return;
    }
    if (sub == " interfaces") {
        const auto& i = sdk::g_int;
        KW_INFO(Console, "[diag] interfaces client=%p mode=%p entity=%p engine=%p globals=%p",
                static_cast<void*>(i.client), static_cast<void*>(i.client_mode),
                static_cast<void*>(i.entity_list), static_cast<void*>(i.engine),
                static_cast<void*>(i.globals));
        KW_INFO(Console,
                "[diag] interfaces panel=%p surface=%p input=%p model_render=%p "
                "model_info=%p debug_overlay=%p material=%p events=%p "
                "prediction=%p",
                static_cast<void*>(i.panel), static_cast<void*>(i.surface),
                static_cast<void*>(i.input_system), static_cast<void*>(i.model_render),
                static_cast<void*>(i.model_info), static_cast<void*>(i.debug_overlay),
                static_cast<void*>(i.material_system),
                static_cast<void*>(i.game_event_manager),
                static_cast<void*>(i.prediction));
        KW_INFO(Console,
                "[diag] modules client=0x%llX engine=0x%llX vstdlib=0x%llX "
                "tier0=0x%llX vgui2=0x%llX",
                static_cast<unsigned long long>(sdk::g_int.client_base),
                static_cast<unsigned long long>(sdk::g_int.engine_base),
                static_cast<unsigned long long>(sdk::g_int.vstdlib_base),
                static_cast<unsigned long long>(sdk::g_int.tier0_base),
                static_cast<unsigned long long>(sdk::g_int.vgui2_base));
        KW_INFO(Console, "[diag] versions %s %s %s %s %s %s %s",
                VCLIENT_INTERFACE_VERSION, VCLIENT_MODE_INTERFACE_VERSION,
                VENGINE_CLIENT_INTERFACE_VERSION, VCLIENT_ENTITY_LIST_INTERFACE_VERSION,
                VPANEL_INTERFACE_VERSION, VSURFACE_INTERFACE_VERSION,
                VINPUT_SYSTEM_INTERFACE_VERSION);
        {
            char dump[4096]{};
            sdk::RegistryDump(dump, sizeof(dump));
            KW_INFO(Console, "[diag] registry entries=%zu\n%s",
                    sdk::RegistryCount(), dump);
        }
        return;
    }
    if (sub == " prediction") {
        // Observation only: the recovered prediction trio 0x349A30/0x3496C0/
        // 0x3498E0 drives slots +0x18/+0x90/+0x98 of this object. This dump
        // proves the payload can reach the measured singleton and that every
        // slot lands inside client.dll; it makes no calls.
        void* prediction = sdk::g_int.prediction;
        if (!prediction) {
            KW_INFO(Console, "[diag] prediction unavailable (interface not resolved)");
            return;
        }
        const auto object = reinterpret_cast<uintptr_t>(prediction);
        KW_INFO(Console,
                "[diag] prediction object=0x%llX client+0x%llX slots=0x18,0x70,0x78,0x90,0x98",
                static_cast<unsigned long long>(object),
                static_cast<unsigned long long>(object - sdk::g_int.client_base));
        if (!sdk::IsReadableImagePointer(prediction, 0x18)) {
            KW_INFO(Console, "[diag] prediction object header unreadable");
            return;
        }
        const auto vtable = *reinterpret_cast<const uintptr_t*>(prediction);
        KW_INFO(Console, "[diag] prediction vtable=0x%llX client+0x%llX",
                static_cast<unsigned long long>(vtable),
                static_cast<unsigned long long>(vtable - sdk::g_int.client_base));
        struct Slot {
            std::uintptr_t offset;
            const char* name;
        };
        const Slot slots[] = {
            {0x18, "Update"},   {0x70, "flag14"}, {0x78, "flag15"},
            {0x90, "SetupMove"}, {0x98, "FinishMove"},
        };
        for (const Slot& slot : slots) {
            const auto cell = reinterpret_cast<const void*>(vtable + slot.offset);
            if (!sdk::IsReadableImagePointer(cell, sizeof(std::uintptr_t))) {
                KW_INFO(Console, "[diag] prediction %s @+0x%llX unreadable",
                        slot.name, static_cast<unsigned long long>(slot.offset));
                continue;
            }
            const auto target = *reinterpret_cast<const uintptr_t*>(cell);
            const char* where = sdk::IsPointerInClientImage(
                                    reinterpret_cast<const void*>(target))
                                    ? "client"
                                    : (sdk::IsPointerInModule(sdk::g_int.engine_base,
                                                              reinterpret_cast<const void*>(target))
                                           ? "engine"
                                           : "?");
            KW_INFO(Console, "[diag] prediction %s @+0x%llX = 0x%llX %s+0x%llX",
                    slot.name, static_cast<unsigned long long>(slot.offset),
                    static_cast<unsigned long long>(target), where,
                    static_cast<unsigned long long>(
                        target - (std::strcmp(where, "engine") == 0
                                      ? sdk::g_int.engine_base
                                      : sdk::g_int.client_base)));
        }
        const auto* bytes = reinterpret_cast<const std::uint8_t*>(prediction);
        const auto word = *reinterpret_cast<const std::uint16_t*>(bytes + 0x0C);
        KW_INFO(Console, "[diag] prediction word=0x%04X flag13=0x%02X",
                static_cast<unsigned>(word), static_cast<unsigned>(bytes[0x0D]));

        // Live trio bindings: same scans the payload uses on CreateMove, but
        // printed from the console thread (read-only).
        auto& bindings = gameplay_next::ResolveLiveBindings();
        KW_INFO(Console,
                "[diag] prediction bindings ok=%d error='%s' "
                "movement=0x%llX helper=0x%llX seed=client+0x%llX "
                "client_state=engine+0x%llX globals=%p",
                bindings.ok ? 1 : 0, bindings.error,
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.game_movement)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.move_helper)),
                static_cast<unsigned long long>(
                    bindings.prediction.seed_cell
                        ? reinterpret_cast<std::uintptr_t>(
                              bindings.prediction.seed_cell) -
                              sdk::g_int.client_base
                        : 0),
                static_cast<unsigned long long>(
                    bindings.prediction.client_state
                        ? reinterpret_cast<std::uintptr_t>(
                              bindings.prediction.client_state) -
                              sdk::g_int.engine_base
                        : 0),
                static_cast<void*>(bindings.prediction.globals));
        KW_INFO(Console,
                "[diag] prediction slots update=0x%llX setup=0x%llX "
                "finish=0x%llX start=0x%llX process=0x%llX reset=0x%llX "
                "sethost=0x%llX",
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.update.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.setup_move.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.finish_move.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.start_track.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.process_move.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.reset.target)),
                static_cast<unsigned long long>(reinterpret_cast<std::uintptr_t>(
                    bindings.prediction.set_host.target)));
        if (bindings.client_module && bindings.engine_module) {
            const auto fixed = bindings.move_helper_object < 0x1000000 &&
                               bindings.client_state_object < 0x1000000 &&
                               bindings.seed_address < 0x1000000;
            KW_INFO(Console,
                    "[diag] prediction resolved helper=client+0x%llX "
                    "seed=client+0x%llX client_state=engine+0x%llX "
                    "sections_ok=%d",
                    static_cast<unsigned long long>(bindings.move_helper_object),
                    static_cast<unsigned long long>(bindings.seed_address),
                    static_cast<unsigned long long>(bindings.client_state_object),
                    fixed ? 1 : 0);
        }
        return;
    }
    if (sub == " events") {
        void* manager = sdk::g_int.game_event_manager;
        KW_INFO(Console, "[diag] events manager=0x%llX engine_base=0x%llX",
                static_cast<unsigned long long>(reinterpret_cast<uintptr_t>(manager)),
                static_cast<unsigned long long>(sdk::g_int.engine_base));
        if (manager) {
            void** vt = *reinterpret_cast<void***>(manager);
            for (int slot = 0; vt && slot < 10; ++slot) {
                const uintptr_t fn = reinterpret_cast<uintptr_t>(vt[slot]);
                KW_INFO(Console, "[diag] events vtable[%d]=0x%llX rva=0x%llX", slot,
                        static_cast<unsigned long long>(fn),
                        static_cast<unsigned long long>(fn >= sdk::g_int.engine_base
                                                            ? fn - sdk::g_int.engine_base
                                                            : 0));
            }
        }
        return;
    }
    if (sub == " offsets") {
        const auto& resolver = snapshot_reader_.Resolver();
        const auto& o = resolver.Get();
        const auto& w = resolver.GetWeapon();
        KW_INFO(Console,
                "[diag] offsets resolved=%d fields=%d tables=%d slot=%d error='%s'",
                resolver.IsResolved() ? 1 : 0, resolver.ResolvedFieldCount(),
                resolver.TableCount(), resolver.GetAllClassesIndex(),
                resolver.LastError());
        KW_INFO(Console,
                "[diag] offsets team=%d health=%d life=%d dormant=%d flags=%d "
                "tickbase=%d armor=%d ducked=%d duckamt=%d fov=%d fovdef=%d",
                o.team_num, o.health, o.life_state, o.dormant, o.flags,
                o.tick_base, o.armor, o.ducked, o.duck_amount, o.fov, o.fov_default);
        KW_INFO(Console,
                "[diag] offsets origin=(%d,%d,%d) view=(%d,%d,%d) vel=(%d,%d,%d) "
                "punch=(%d,%d,%d) eye=(%d,%d) lby=%d",
                o.origin_x, o.origin_y, o.origin_z, o.view_offset_x, o.view_offset_y,
                o.view_offset_z, o.velocity_x, o.velocity_y, o.velocity_z,
                o.punch_x, o.punch_y, o.punch_z, o.eye_pitch, o.eye_yaw,
                o.lower_body_yaw);
        KW_INFO(Console,
                "[diag] offsets sim=%d maxspeed=%d weapon=%d observer=(%d,%d) "
                "resource=(%d,%d,%d) wclip=%d wmaxclip=%d witem=%d wnext=%d",
                o.sim_time, o.max_speed, o.active_weapon, o.observer_mode,
                o.observer_target, o.resource_health, o.resource_armor,
                o.resource_stride, w.clip1, w.max_clip1, w.item_definition_index,
                w.next_primary_attack);
        return;
    }
    if (sub == " screenshot") {
#if defined(KIRKWARE_REAL_IMGUI)
        KW_INFO(Console, "[diag] screenshot taking=%d engine=%p",
                chams::IsTakingScreenshot() ? 1 : 0,
                static_cast<void*>(sdk::g_int.engine));
#else
        KW_INFO(Console, "[diag] screenshot unavailable in the mock profile");
#endif
        return;
    }
    if (sub == " punch") {
        void* local = world_.local_entity;
        const auto& o = snapshot_reader_.Resolver().Get();
        if (!local) {
            KW_INFO(Console, "[diag] punch local=none");
            return;
        }
        auto read = [&](int off) {
            return off >= 0 ? gameplay::ReadField<float>(local, off, 0.0f) : 0.0f;
        };
        KW_INFO(Console,
                "[diag] punch=(%.3f,%.3f,%.3f)@%d vpunch=(%.3f,%.3f,%.3f)@%d",
                read(o.punch_x), read(o.punch_y), read(o.punch_z), o.punch_x,
                read(o.view_punch_x), read(o.view_punch_y), read(o.view_punch_z),
                o.view_punch_x);
        return;
    }
    if (sub.rfind(" rtti ", 0) == 0) {
        const int index = std::atoi(sub.c_str() + 6);
        void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, index);
        const char* name = sdk::EntityRttiName(entity);
        KW_INFO(Console, "[diag] rtti index=%d entity=%p name='%s' player=%d",
                index, entity, name ? name : "<none>",
                sdk::EntityIsPlayer(entity) ? 1 : 0);
        return;
    }
    if (sub == " fakelag") {
        auto& mgr = menu::GetConfigPersistence().Manager();
        const auto& st = combat_state_;
        char history[33]{};
        const int len = st.fakelag_history_len;
        const int start = (st.fakelag_history_pos - len + 32) % 32;
        for (int i = 0; i < len; ++i) {
            history[i] = st.fakelag_history[(start + i) % 32];
        }
        history[len] = 0;
        KW_INFO(Console,
                "[diag] fakelag enable=%d key=%d ticks=%d variance=%d onshot=%d "
                "choke=%d onshot_saves=%d history='%s'",
                mgr.Get<bool>("misc_fakelag").value_or(false) ? 1 : 0,
                mgr.Get<int>("misc_fakelag_key").value_or(0),
                mgr.Get<int>("misc_fakelag_ticks").value_or(14),
                mgr.Get<int>("misc_fakelag_variance").value_or(0),
                mgr.Get<bool>("misc_fakelag_onshot").value_or(false) ? 1 : 0,
                st.fakelag_choke, st.fakelag_onshot_saves, history);
        return;
    }
    if (sub == " netcheat") {
        // Synthetic anomaly so the detector path can be proven without waiting
        // for a cheater: one remote player, then a 900-unit jump, a sim-time
        // regression and a 100-tick regression in a 100 ms step.
        gameplay::WorldSnapshot a{};
        a.have_local = true;
        a.local_index = 1;
        a.interval_per_tick = 0.015f;
        a.curtime = 10.0f;
        a.count = 1;
        auto& probe_player = a.players[0];
        probe_player.index = 5;
        probe_player.team = 3;
        probe_player.health = 100;
        probe_player.alive = true;
        probe_player.have_velocity = true;
        probe_player.have_sim_time = true;
        probe_player.max_speed = 250.0f;
        probe_player.sim_time = 50.0f;
        probe_player.tick_base = 1000;
        std::snprintf(probe_player.info.name, sizeof(probe_player.info.name),
                      "%s", "kw_netprobe");
        gameplay::NetHeuristics probe;
        gameplay::NetAnomaly found[8];
        probe.Observe(a, found, 8);
        gameplay::WorldSnapshot b = a;
        b.curtime = 10.1f;
        b.players[0].origin.x = 900.0f;
        b.players[0].sim_time = 49.0f;
        b.players[0].tick_base = 900;
        int count = probe.Observe(b, found, 8);
        for (int i = 0; i < count; ++i) {
            KW_INFO(Console,
                    "[diag] netcheat idx=%d kind=%s value=%.1f name='%s'",
                    found[i].index, gameplay::NetAnomalyName(found[i].kind),
                    found[i].magnitude, found[i].name);
        }
        KW_INFO(Console, "[diag] netcheat anomalies=%d", count);
        // Run the synthetic hits through the same sink the live tick uses, so
        // the log/notify settings are proven end to end.
        {
            auto& mgr = menu::GetConfigPersistence().Manager();
            const bool log_hits = mgr.Get<bool>("misc_net_cheat_log").value_or(true);
            const bool notify = mgr.Get<bool>("misc_net_cheat_notify").value_or(true);
            ReportNetAnomalies(found, count, log_hits, notify);
        }
        // End-to-end sink proof: seed the live detector with a fabricated
        // previous sample for one real remote player. The next combat tick
        // compares it to the real snapshot and takes the normal log/feed path.
        if (world_valid_ && world_.count > 0) {
            for (int i = 0; i < world_.count; ++i) {
                const auto& p = world_.players[i];
                if (p.index <= 0 || p.index == world_.local_index || !p.alive) {
                    continue;
                }
                gameplay::Vec3 previous = p.origin;
                previous.x += 900.0f;
                net_heuristics_.Seed(
                    p.index, previous, p.sim_time + 1.0f,
                    p.tick_base > 0 ? p.tick_base + 100 : 1000, p.team,
                    p.health);
                KW_INFO(Console,
                        "[diag] netcheat seeded idx=%d name='%s' game=%d",
                        p.index, p.info.name[0] ? p.info.name : "?", 1);
                break;
            }
        }
        return;
    }
    if (sub == " feed") {
        auto& feed = menu::GetPlayerFeed();
        auto& mgr = menu::GetConfigPersistence().Manager();
        KW_INFO(Console, "[diag] feed rows=%d local=%d anonymous=%d notify=%d",
                feed.count, world_.local_index,
                mgr.Get<bool>("misc_anonymous_mode").value_or(false) ? 1 : 0,
                mgr.Get<bool>("misc_anonymous_join_leave_notify").value_or(true) ? 1 : 0);
        for (int i = 0; i < feed.count; ++i) {
            const auto& row = feed.rows[i];
            KW_INFO(Console,
                    "[diag] feed p%d name='%s' steam='%s' guid='%s' id=%llu session=%d "
                    "ping=%d(have=%d) frags=%d deaths=%d",
                    row.index, row.name, row.steam_name, row.steam_guid,
                    static_cast<unsigned long long>(row.steamid64),
                    row.session_seconds, row.ping, row.have_ping ? 1 : 0,
                    row.frags, row.deaths);
        }
        return;
    }
    if (sub == " veh") {
        // Fault-injection self-test for the crash reporter (N3). The VEH writes
        // module+offset and a short stack walk to %TEMP%\kw-hook-crash.log,
        // then the process is allowed to terminate. Only reachable by an
        // explicit diagnostic command.
        KW_INFO(Console, "veh self-test: faulting at null");
        volatile int* fault = nullptr;
        *fault = 1;
        return;
    }
    if (sub == " safemode") {
        auto& mgr = menu::GetConfigPersistence().Manager();
        KW_INFO(Console, "[diag] safe mode=%d rules=%zu",
                mgr.Get<bool>("misc_safe_mode").value_or(false) ? 1 : 0,
                gameplay::kSafeModeRuleCount);
        for (std::size_t i = 0; i < gameplay::kSafeModeRuleCount; ++i) {
            const auto& rule = gameplay::kSafeModeRules[i];
            const bool enabled = mgr.Get<bool>(rule.key).value_or(false);
            KW_INFO(Console, "[diag] safemode %s stripped=%d enabled=%d (%s)",
                    rule.label, rule.stripped ? 1 : 0, enabled ? 1 : 0,
                    rule.why);
        }
        return;
    }
    if (sub == " throw") {
        g_test_throw_next.store(true, std::memory_order_relaxed);
        KW_INFO(Console, "[diag] H4 throw armed for the next CreateMove");
        return;
    }
    if (sub == " perf reset") {
        kirkware::perf::Reset(kirkware::perf::Esp());
        kirkware::perf::Reset(kirkware::perf::Command());
        kirkware::perf::Reset(kirkware::perf::Menu());
        kirkware::perf::Reset(kirkware::perf::Frame());
        KW_INFO(Console, "[diag] perf counters reset");
        return;
    }
    if (sub == " perf") {
        const auto esp = kirkware::perf::Read(kirkware::perf::Esp());
        const auto cmd = kirkware::perf::Read(kirkware::perf::Command());
        const auto menu = kirkware::perf::Read(kirkware::perf::Menu());
        const auto frame = kirkware::perf::Read(kirkware::perf::Frame());
        KW_INFO(Console,
                "[diag] perf esp frames=%llu avg=%.1fus max=%llu over1ms=%llu "
                "under=%.2f%% | cmd ticks=%llu avg=%.1fus max=%llu over1ms=%llu "
                "under=%.2f%% | menu frames=%llu avg=%.1fus max=%llu | "
                "frame avg=%.2fms max=%.2fms",
                static_cast<unsigned long long>(esp.count), esp.avg_us(),
                static_cast<unsigned long long>(esp.max_us),
                static_cast<unsigned long long>(esp.over_1ms), esp.under_1ms_pct(),
                static_cast<unsigned long long>(cmd.count), cmd.avg_us(),
                static_cast<unsigned long long>(cmd.max_us),
                static_cast<unsigned long long>(cmd.over_1ms), cmd.under_1ms_pct(),
                static_cast<unsigned long long>(menu.count), menu.avg_us(),
                static_cast<unsigned long long>(menu.max_us),
                frame.avg_us() / 1000.0, frame.max_us / 1000.0);
        return;
    }
    if (sub == " features") {
        auto& mgr = menu::GetConfigPersistence().Manager();
        auto b = [&](const char* key) { return mgr.Get<bool>(key).value_or(false) ? 1 : 0; };
        auto n = [&](const char* key) { return mgr.Get<int>(key).value_or(0); };
        auto f = [&](const char* key) { return mgr.Get<float>(key).value_or(0.0f); };
        auto m = [&](const char* key) { return mgr.GetMask(key).value_or(0); };
        KW_INFO(Console,
                "[diag] features esp=%d box=%d name=%d hpbar=%d dist=%.0f "
                "ignore=0x%X font=%d/%d",
                b("esp_player_enable"), b("esp_player_box"), b("esp_player_name"),
                b("esp_player_hpbar"), f("esp_player_render_distance"),
                m("esp_player_ignore"), n("esp_font"), n("esp_font_size"));
        KW_INFO(Console,
                "[diag] features rage=%d legit=%d backtrack=%d ticks=%.0f "
                "ignore=0x%X/0x%X aa=%d fakelag=%d tickbase=%d slow=%d freecam=%d",
                b("rage_enable"), b("legit_enable"), b("backtrack"),
                f("backtrack_ticks"), m("rage_ignore"), m("legit_ignore"),
                b("rage_antiaim_enable"), b("misc_fakelag"),
                b("exploits_tickbase_shift"), b("exploits_slowmotion"),
                b("misc_freecam"));
        KW_INFO(Console,
                "[diag] state in_game=%d local=%d world=%d players=%d tick=%d cmd=%d",
                global_.in_game ? 1 : 0, world_.local_index, world_valid_ ? 1 : 0,
                world_.count, global_.tick_count, global_.current_cmd ? 1 : 0);
        // H6: the complete feature -> stripped/kept policy, with both the
        // requested config value and the effective post-safe-mode value.
        const bool safe = b("misc_safe_mode");
        KW_INFO(Console, "[diag] safe mode=%d rules=%zu", safe ? 1 : 0,
                gameplay::kSafeModeRuleCount);
        for (std::size_t i = 0; i < gameplay::kSafeModeRuleCount; ++i) {
            const auto& rule = gameplay::kSafeModeRules[i];
            const bool requested = mgr.Get<bool>(rule.key).value_or(false);
            const bool effective = requested && !(rule.stripped && safe);
            KW_INFO(Console,
                    "[diag] safe %s stripped=%d requested=%d effective=%d gate=%s",
                    rule.key, rule.stripped ? 1 : 0, requested ? 1 : 0,
                    effective ? 1 : 0,
                    rule.gate == gameplay::SafeModeGate::Kernel ? "kernel" : "config");
        }
        return;
    }
    if (sub == " bones") {
        KW_INFO(Console,
                "[diag] bones resolver=absent (F1) world=%d players=%d "
                "local_eye=(%.1f,%.1f,%.1f)",
                world_valid_ ? 1 : 0, world_.count, world_.local_eye.x,
                world_.local_eye.y, world_.local_eye.z);
        const int limit = std::min(world_.count, 8);
        for (int i = 0; i < limit; ++i) {
            const auto& p = world_.players[i];
            KW_INFO(Console,
                    "[diag] bones p%d head=(%.1f,%.1f,%.1f) "
                    "chest=(%.1f,%.1f,%.1f) hull=%.0f bones=0",
                    p.index, p.head.x, p.head.y, p.head.z, p.chest.x, p.chest.y,
                    p.chest.z, p.hull_top);
        }
        return;
    }
    if (sub == " players") {
        const auto& resolver = snapshot_reader_.Resolver();
        const auto& off = resolver.Get();
        const int max_clients = sdk::EntityListGetMaxEntities(sdk::g_int.entity_list);
        KW_INFO(Console, "[diag] players max=%d info_ready=%d resource_off=(hp=%d ar=%d "
                "ping=%d team=%d frags=%d deaths=%d alive=%d stride=%d ug=%d)",
                max_clients, sdk::PlayerInfoReady() ? 1 : 0, off.resource_health,
                off.resource_armor, off.resource_ping, off.resource_team,
                off.resource_frags, off.resource_deaths, off.resource_alive,
                off.resource_stride, off.usergroup);
        if (sdk::g_int.engine && sdk::PlayerInfoReady()) {
            const int limit = std::min(max_clients, 64);
            for (int i = 1; i <= limit; ++i) {
                sdk::EnginePlayerInfo info{};
                if (!sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &info)) continue;
                if (!info.name[0]) continue;
                const auto* raw = reinterpret_cast<const unsigned char*>(&info);
                char guid[96]{};
                int guid_offset = -1;
                for (int b = 0; b + 6 < static_cast<int>(sizeof(info)); ++b) {
                    if (std::memcmp(raw + b, "STEAM_", 6) != 0) continue;
                    int end = b;
                    while (end < static_cast<int>(sizeof(info)) && raw[end] >= 0x20 &&
                           raw[end] < 0x7F && end - b < 63) {
                        ++end;
                    }
                    std::memcpy(guid, raw + b, static_cast<size_t>(end - b));
                    guid_offset = b;
                    break;
                }
                char hex[3 * 48 + 1]{};
                for (int b = 0; b < 48; ++b) {
                    std::snprintf(hex + b * 3, 4, "%02X ", raw[b]);
                }
                char tail_hex[3 * 0x60 + 1]{};
                for (int b = 0xA0; b < 0x100; ++b) {
                    std::snprintf(tail_hex + (b - 0xA0) * 3, 4, "%02X ", raw[b]);
                }
                KW_INFO(Console, "[diag] players p%d tail@A0=%s", i, tail_hex);
                KW_INFO(Console, "[diag] players p%d name='%s' guid@%d='%s' raw0=%s",
                        i, info.name, guid_offset, guid, hex);
                char formatted[64]{};
                gameplay::FormatSteamId64(gameplay::ParseSteamId64(info.guid),
                                          formatted, sizeof(formatted));
                const unsigned long long sid64 =
                    gameplay::ParseSteamId64(info.guid);
                const char* persona = gameplay::SteamPersonaName(sid64);
                KW_INFO(Console,
                        "[diag] players p%d parsed userid=%u guid='%s' friendsid=%u "
                        "friendsname='%s' fp=%u hltv=%u steamid64=%llu fmt='%s' "
                        "persona='%s' relation=%d",
                        i, info.userid, info.guid, info.friendsid, info.friendsname,
                        info.fakeplayer ? 1u : 0u, info.ishltv ? 1u : 0u, sid64,
                        formatted, persona ? persona : "<none>",
                        gameplay::SteamFriendRelationship(sid64));
            }
        }
        // Live team readback: the aim kernels skip world.players[i].team ==
        // world.local_team, so sandbox team equality is the first thing to see.
        KW_INFO(Console, "[diag] players snapshot local_team=%d count=%d",
                world_.local_team, world_.count);
        for (int i = 0; i < world_.count; ++i) {
            KW_INFO(Console, "[diag] players snap p%d team=%d alive=%d hp=%d",
                    world_.players[i].index, world_.players[i].team,
                    world_.players[i].alive ? 1 : 0, world_.players[i].health);
        }
        return;
    }
    if (sub == " vtbl") {
        // Anchor probe for the entity vtable: slot 9 must read 0x30E10
        // (GetAbsOrigin) and slot 131 must read 0x418's owner (the prediction
        // alive call). Slot 16 is the oracle's tracer hook target (patch site
        // in 0x1BD0C0). Printing RVAs keeps the answer independent of ASLR.
        void* local = world_.local_entity;
        const auto client = static_cast<std::uintptr_t>(sdk::g_int.client_base);
        if (!local || !client) {
            KW_WARN(Console, "[diag] vtbl local=%p client=0x%llX", local,
                    static_cast<unsigned long long>(client));
            return;
        }
        void** vtable = nullptr;
        std::memcpy(&vtable, local, sizeof(vtable));
        if (!vtable || !MemoryReadable(vtable, 0x420)) {
            KW_WARN(Console, "[diag] vtbl unreadable entity=%p table=%p", local,
                    static_cast<void*>(vtable));
            return;
        }
        KW_INFO(Console, "[diag] vtbl entity=%p origin=(%.1f,%.1f,%.1f) client=0x%llX",
                local, world_.local_origin.x, world_.local_origin.y,
                world_.local_origin.z, static_cast<unsigned long long>(client));
        for (int slot = 0; slot < 24; ++slot) {
            const auto fn = reinterpret_cast<std::uintptr_t>(vtable[slot]);
            KW_INFO(Console, "[diag] vtbl slot %d rva=0x%llX", slot,
                    fn > client ? static_cast<unsigned long long>(fn - client) : 0ull);
        }
        const auto alive = reinterpret_cast<std::uintptr_t>(vtable[131]);
        KW_INFO(Console, "[diag] vtbl slot 131 rva=0x%llX",
                alive > client ? static_cast<unsigned long long>(alive - client) : 0ull);
        return;
    }
    if (sub == " resource") {
        const auto& resolver = snapshot_reader_.Resolver();
        const auto& off = resolver.Get();
        KW_INFO(Console, "[diag] resource world=%d count=%d stride=%d",
                world_valid_ ? 1 : 0, world_.count, off.resource_stride);
        for (int i = 0; i < std::min(world_.count, 8); ++i) {
            const auto& p = world_.players[i];
            KW_INFO(Console,
                    "[diag] resource p%d team=%d(rt=%d) hp=%d armor=%d ping=%d "
                    "frags=%d deaths=%d alive=%d(stat=%d has_stats=%d) "
                    "name='%s' steam='%s' sid=%llu ug='%s'(have=%d)",
                    p.index, p.team, p.team_resource, p.health, p.armor, p.ping,
                    p.frags, p.deaths, p.alive ? 1 : 0, p.alive_resource,
                    p.have_resource_stats ? 1 : 0, p.info.name, p.info.steam_name,
                    p.info.steamid64, p.info.usergroup,
                    p.info.have_usergroup ? 1 : 0);
        }
        return;
    }
    if (sub == " trace") {
        KW_INFO(Console,
                "[diag] trace iface=%p ready=%d have_local=%d eye=(%.1f,%.1f,%.1f)",
                sdk::g_int.engine_trace, sdk::TraceInterfaceReady() ? 1 : 0,
                world_.have_local ? 1 : 0, world_.local_eye.x, world_.local_eye.y,
                world_.local_eye.z);
        if (sdk::g_int.engine_trace) {
            auto** vtable = *reinterpret_cast<void***>(sdk::g_int.engine_trace);
            for (int slot = 0; slot < 8; ++slot) {
                KW_INFO(Console, "[diag] trace vtable[%d]=%p engine=%d", slot,
                        vtable ? vtable[slot] : nullptr,
                        vtable && sdk::IsPointerInModule(sdk::g_int.engine_base,
                                                         vtable[slot])
                            ? 1
                            : 0);
            }
        }
        if (sdk::TraceInterfaceReady() && world_.have_local) {
            const float pitch = global_.view_angles.x * 0.0174532925f;
            const float yaw = global_.view_angles.y * 0.0174532925f;
            const float cp = std::cos(pitch);
            const sdk::Vector eye{world_.local_eye.x, world_.local_eye.y,
                                  world_.local_eye.z};
            const sdk::Vector end{eye.x + std::cos(yaw) * cp * 2048.0f,
                                  eye.y + std::sin(yaw) * cp * 2048.0f,
                                  eye.z - std::sin(pitch) * 2048.0f};
            sdk::TraceResult ray{};
            sdk::TraceFilterResetStats();
            if (sdk::TraceLine(eye, end, sdk::kMaskShot, world_.local_entity, &ray)) {
                unsigned filter_calls = 0, filter_accepted = 0;
                void* filter_last = nullptr;
                sdk::TraceFilterStats(filter_calls, filter_accepted, filter_last);
                const bool wall_visible = sdk::VisibleFromFraction(ray.fraction);
                KW_INFO(Console,
                        "[diag] trace ray frac=%.3f end=(%.1f,%.1f,%.1f) ent=%p "
                        "wall_visible=%d skip=%p f_calls=%u f_accept=%u f_last=%p",
                        ray.fraction, ray.endpos.x, ray.endpos.y, ray.endpos.z,
                        ray.entity, wall_visible ? 1 : 0,
                        world_.local_entity, filter_calls, filter_accepted,
                        filter_last);
                // Entity path: the same ray with the oracle's skip-two filter.
                // The engine offers the local hull (f_calls >= 1) even though
                // it does not enumerate bots/props in this client trace; with
                // no skip the ray must be rejected at the hull, proving the
                // accept path actually works.
                sdk::TraceFilterResetStats();
                sdk::TraceResult ent_ray{};
                if (sdk::TraceLineSkipTwo(eye, end, sdk::kMaskShot,
                                          world_.local_entity, nullptr, &ent_ray)) {
                    unsigned ent_calls = 0, ent_accepted = 0;
                    void* ent_last = nullptr;
                    sdk::TraceFilterStats(ent_calls, ent_accepted, ent_last);
                    KW_INFO(Console,
                            "[diag] trace ent frac=%.3f end=(%.1f,%.1f,%.1f) ent=%p "
                            "f_calls=%u f_accept=%u f_last=%p",
                            ent_ray.fraction, ent_ray.endpos.x, ent_ray.endpos.y,
                            ent_ray.endpos.z, ent_ray.entity, ent_calls,
                            ent_accepted, ent_last);
                }
                // No-skip self trace: from the eye 100 u forward with every
                // entity accepted (trace_type = everything). The local hull is
                // the only entity the client partition offers here, so a
                // fraction < 1 with our own entity index is the positive
                // accept-path proof.
                sdk::TraceFilterResetStats();
                sdk::TraceResult self_ray{};
                const sdk::Vector self_end{eye.x + std::cos(yaw) * cp * 100.0f,
                                           eye.y + std::sin(yaw) * cp * 100.0f,
                                           eye.z - std::sin(pitch) * 100.0f};
                if (sdk::TraceLineSkipTwo(eye, self_end, sdk::kMaskShot, nullptr,
                                          nullptr, &self_ray)) {
                    unsigned self_calls = 0, self_accepted = 0;
                    void* self_last = nullptr;
                    sdk::TraceFilterStats(self_calls, self_accepted, self_last);
                    KW_INFO(Console,
                            "[diag] trace self frac=%.3f ent=%p f_calls=%u "
                            "f_accept=%u f_last=%p",
                            self_ray.fraction, self_ray.entity, self_calls,
                            self_accepted, self_last);
                }
                KW_PROOF(Trace, "wall", 1000, "frac=%.3f end=(%.1f,%.1f,%.1f) ent=%p "
                         "wall_visible=%d", ray.fraction, ray.endpos.x, ray.endpos.y,
                         ray.endpos.z, ray.entity, wall_visible ? 1 : 0);
            }
            // A guaranteed wall sample: straight down from the eye to 2048
            // units below. Standing players always have ground under them, so
            // this proves the hit path (fraction < 1) independently of aim.
            sdk::TraceResult down{};
            const sdk::Vector below{eye.x, eye.y, eye.z - 2048.0f};
            if (sdk::TraceLine(eye, below, sdk::kMaskShot, world_.local_entity, &down)) {
                const bool down_visible = sdk::VisibleFromFraction(down.fraction);
                KW_INFO(Console,
                        "[diag] trace down frac=%.3f end=(%.1f,%.1f,%.1f) ent=%p "
                        "wall_visible=%d",
                        down.fraction, down.endpos.x, down.endpos.y, down.endpos.z,
                        down.entity, down_visible ? 1 : 0);
                KW_PROOF(Trace, "wall", 1000, "frac=%.3f end=(%.1f,%.1f,%.1f) ent=%p "
                         "wall_visible=%d", down.fraction, down.endpos.x, down.endpos.y,
                         down.endpos.z, down.entity, down_visible ? 1 : 0);
            }
        }
        const int limit = std::min(world_.count, 8);
        for (int i = 0; i < limit; ++i) {
            const auto& player = world_.players[i];
            KW_INFO(Console,
                    "[diag] trace p%d have_vis=%d head_visible=%d chest_visible=%d "
                    "pelvis_visible=%d head_frac=%.3f chest_frac=%.3f pelvis_frac=%.3f "
                    "dist=%.0f",
                    player.index, player.have_visibility ? 1 : 0,
                    player.visible_head ? 1 : 0, player.visible_chest ? 1 : 0,
                    player.visible_pelvis ? 1 : 0,
                    player.head_visibility_fraction,
                    player.chest_visibility_fraction,
                    player.pelvis_visibility_fraction,
                    std::sqrt((player.origin.x - world_.local_eye.x) *
                                  (player.origin.x - world_.local_eye.x) +
                              (player.origin.y - world_.local_eye.y) *
                                  (player.origin.y - world_.local_eye.y) +
                              (player.origin.z - world_.local_eye.z) *
                                  (player.origin.z - world_.local_eye.z)));
        }
        return;
    }
    if (sub == " ents" || sub.rfind(" ents ", 0) == 0) {
        const char* needle = sub.size() > 6 ? sub.c_str() + 6 : "";
        if (!sdk::g_int.entity_list) {
            KW_WARN(Console, "[diag] ents: no entity list");
            return;
        }
        int max_entities = sdk::EntityListGetMaxEntities(sdk::g_int.entity_list);
        if (max_entities <= 0 || max_entities > 0x3FFF) max_entities = 2048;
        int shown = 0;
        using GetAbsOriginFn = const sdk::Vector& (*)(void*);
        for (int i = 0; i <= max_entities && shown < 160; ++i) {
            void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!entity) continue;
            void** ent_vmt = *reinterpret_cast<void***>(entity);
            if (!ent_vmt || !sdk::IsPointerInClientImage(ent_vmt) || !ent_vmt[10]) continue;
            const char* cls = sdk::EntityRttiName(entity);
            if (needle[0] && (!cls || !std::strstr(cls, needle))) continue;
            const sdk::Vector& origin =
                reinterpret_cast<GetAbsOriginFn>(ent_vmt[9])(entity);
            KW_INFO(Console, "[diag] ent %3d %s (%.0f, %.0f, %.0f)", i,
                    cls ? cls : "?", origin.x, origin.y, origin.z);
            ++shown;
        }
        KW_INFO(Console, "[diag] ents needle='%s' shown=%d", needle, shown);
        return;
    }
    if (sub == " props" || sub.rfind(" props ", 0) == 0) {
        const char* needle = sub.size() > 7 ? sub.c_str() + 7 : "";
        const int slot = snapshot_reader_.Resolver().GetAllClassesIndex();
        if (!sdk::g_int.client || slot < 0) {
            KW_WARN(Console, "[diag] props client=%p slot=%d", sdk::g_int.client, slot);
            return;
        }
        void** vt = *reinterpret_cast<void***>(sdk::g_int.client);
        using GetAllClassesFn = gameplay::recv::ClientClass* (*)(void*);
        auto list = reinterpret_cast<GetAllClassesFn>(vt[slot])(sdk::g_int.client);
        int shown = 0;
        // Props can live in nested data tables (m_Local and friends), so the
        // walk recurses; the owner name is the table that actually declares it.
        auto walk = [&](auto&& self, gameplay::recv::RecvTable* table, int depth,
                        int base) -> void {
            if (!table || !table->net_table_name || !table->props) return;
            if (table->prop_count <= 0 || table->prop_count > 4096 || depth > 4) return;
            for (int i = 0; i < table->prop_count && shown < 80; ++i) {
                const auto& prop = table->props[i];
                if (!prop.name) continue;
                if (needle[0] && !std::strstr(prop.name, needle)) continue;
                KW_INFO(Console,
                        "[diag] prop %s::%s +0x%X abs=+0x%X type=%d stride=%d elems=%d dyn=%d",
                        table->net_table_name, prop.name, prop.offset, base + prop.offset,
                        prop.type, prop.element_stride, prop.elements, depth);
                ++shown;
            }
            for (int i = 0; i < table->prop_count && shown < 80; ++i) {
                const auto& prop = table->props[i];
                if (prop.type == gameplay::recv::kPropTypeDataTable && prop.data_table) {
                    self(self, prop.data_table, depth + 1, base + prop.offset);
                }
            }
        };
        for (auto* cls = list; cls && shown < 80; cls = cls->next) {
            walk(walk, cls->recv_table, 0, 0);
        }
        KW_INFO(Console, "[diag] props needle='%s' shown=%d", needle, shown);
        return;
    }
    if (sub == " findglobals") {
        char probe_path[MAX_PATH]{};
        const float probe = ReadLuaProbeTime(probe_path, sizeof(probe_path));
        KW_INFO(Console, "[diag] findglobals probe=%.4f", probe);
        const auto readable = [](DWORD protect) {
            return protect == PAGE_READONLY || protect == PAGE_READWRITE ||
                   protect == PAGE_WRITECOPY || protect == PAGE_EXECUTE_READ ||
                   protect == PAGE_EXECUTE_READWRITE || protect == PAGE_EXECUTE_WRITECOPY;
        };
        const uintptr_t engine_base = static_cast<uintptr_t>(sdk::g_int.engine_base);
        const uintptr_t modules[] = {static_cast<uintptr_t>(sdk::g_int.client_base),
                                     engine_base};
        const char* names[] = {"client.dll", "engine.dll"};
        int hits = 0;
        for (int mi = 0; mi < 2 && hits < 16; ++mi) {
            const uintptr_t base = modules[mi];
            const uintptr_t image = ImageSizeOf(base);
            if (!base || !image) continue;
            uintptr_t cursor = 0;
            while (cursor < image && hits < 16) {
                MEMORY_BASIC_INFORMATION mbi{};
                if (VirtualQuery(reinterpret_cast<const void*>(base + cursor), &mbi,
                                 sizeof(mbi)) == 0) {
                    break;
                }
                const uintptr_t region = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
                const uintptr_t region_end = region + mbi.RegionSize;
                if (mbi.State != MEM_COMMIT || (mbi.Protect & PAGE_GUARD) ||
                    !readable(mbi.Protect)) {
                    cursor = region_end - base;
                    continue;
                }
                const uintptr_t begin = std::max<uintptr_t>(region, base + cursor);
                const uintptr_t end = std::min<uintptr_t>(region_end, base + image);
                for (uintptr_t at = begin; at + 7 <= end && hits < 16; ++at) {
                    const auto* q = reinterpret_cast<const unsigned char*>(at);
                    if ((q[0] != 0x48 && q[0] != 0x4C) || q[1] != 0x8B) continue;
                    // mov r64, [rip+disp32]
                    if ((q[2] & 0xC7) != 0x05) continue;
                    std::int32_t disp = 0;
                    std::memcpy(&disp, q + 3, sizeof(disp));
                    const uintptr_t slot = at + 7 + static_cast<std::intptr_t>(disp);
                    if (slot < base || slot + 8 > base + image) continue;
                    if (!MemoryReadable(reinterpret_cast<const void*>(slot), 8)) continue;
                    void* gp = nullptr;
                    std::memcpy(&gp, reinterpret_cast<const void*>(slot), sizeof(gp));
                    if (!gp || !sdk::IsPointerInModule(engine_base, gp)) continue;
                    if (!MemoryReadable(gp, 0x80)) continue;
                    const auto* bytes = static_cast<const unsigned char*>(gp);
                    int cur_off = -1;
                    int cur_size = 0;
                    float cur = 0.0f;
                    if (probe > 0.0f) {
                        for (int o = 0; o + 8 <= 0x80; o += 4) {
                            float f = 0.0f;
                            std::memcpy(&f, bytes + o, 4);
                            if (f > 1.0f && std::fabs(f - probe) <= 2.0f) {
                                cur = f;
                                cur_off = o;
                                cur_size = 4;
                                break;
                            }
                            double d = 0.0;
                            std::memcpy(&d, bytes + o, 8);
                            if (d > 1.0 && std::fabs(d - static_cast<double>(probe)) <= 2.0) {
                                cur = static_cast<float>(d);
                                cur_off = o;
                                cur_size = 8;
                                break;
                            }
                        }
                    }
                    if (cur_off < 0) continue;
                    int iv_off = -1;
                    float iv = 0.0f;
                    for (int o = 0; o + 4 <= 0x80; o += 4) {
                        if (o >= cur_off && o < cur_off + cur_size) continue;
                        float f = 0.0f;
                        std::memcpy(&f, bytes + o, 4);
                        if (f > 0.005f && f < 0.021f) {
                            iv = f;
                            iv_off = o;
                            break;
                        }
                    }
                    if (iv_off < 0) continue;
                    int framecount = 0;
                    std::memcpy(&framecount, bytes + 4, 4);
                    KW_INFO(Console,
                            "[diag] findglobals %s insn=+0x%llX slot=+0x%llX gp=%p "
                            "cur@+0x%X=%.4f(sz%d) int@+0x%X=%.5f fc=%d",
                            names[mi], static_cast<unsigned long long>(at - base),
                            static_cast<unsigned long long>(slot - base), gp, cur_off, cur,
                            cur_size, iv_off, iv, framecount);
                    ++hits;
                }
                cursor = region_end - base;
            }
        }
        KW_INFO(Console, "[diag] findglobals hits=%d", hits);
        return;
    }
    if (sub.rfind(" dump ", 0) == 0) {
        unsigned long long rva = 0;
        unsigned long long length = 0;
        if (std::sscanf(sub.c_str() + 6, "%llx %llx", &rva, &length) != 2 ||
            length == 0 || length > 0x200) {
            KW_WARN(Console, "usage: kw diag dump <hex rva> <hex len<=0x200>");
            return;
        }
        const auto base = static_cast<std::uintptr_t>(sdk::g_int.engine_base);
        if (!base || !MemoryReadable(reinterpret_cast<const void*>(base + rva), length)) {
            KW_WARN(Console, "[diag] dump rva 0x%llX unreadable", rva);
            return;
        }
        for (unsigned long long q = 0; q < length; q += 4) {
            int i = 0;
            float f = 0.0f;
            std::memcpy(&i, reinterpret_cast<const void*>(base + rva + q), 4);
            std::memcpy(&f, reinterpret_cast<const void*>(base + rva + q), 4);
            KW_INFO(Console, "[diag] dump +0x%llX %08X int=%d float=%.5f", rva + q,
                    static_cast<unsigned>(i), i, f);
        }
        return;
    }
    if (sub == " globals") {
        const uintptr_t base = static_cast<uintptr_t>(sdk::g_int.engine_base);
        if (!base) {
            KW_WARN(Console, "[diag] globals engine base unset");
            return;
        }
        uintptr_t image = 0;
        const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
        if (dos->e_magic == IMAGE_DOS_SIGNATURE) {
            const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
                base + static_cast<uintptr_t>(dos->e_lfanew));
            if (nt->Signature == IMAGE_NT_SIGNATURE) {
                image = nt->OptionalHeader.SizeOfImage;
            }
        }
        if (!image) {
            KW_WARN(Console, "[diag] globals could not size engine image");
            return;
        }
        const auto readable = [](DWORD protect) {
            return protect == PAGE_READONLY || protect == PAGE_READWRITE ||
                   protect == PAGE_WRITECOPY || protect == PAGE_EXECUTE_READ ||
                   protect == PAGE_EXECUTE_READWRITE || protect == PAGE_EXECUTE_WRITECOPY;
        };
        char probe_path[MAX_PATH]{};
        const float probe_time = ReadLuaProbeTime(probe_path, sizeof(probe_path));
        KW_INFO(Console, "[diag] globals probe='%s' time=%.4f", probe_path, probe_time);
        int candidates = 0;
        int verified = 0;
        uintptr_t cursor = 0;
        while (cursor < image && candidates < 40) {
            MEMORY_BASIC_INFORMATION mbi{};
            if (VirtualQuery(reinterpret_cast<const void*>(base + cursor), &mbi,
                             sizeof(mbi)) == 0) {
                break;
            }
            const uintptr_t region = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
            const uintptr_t region_end = region + mbi.RegionSize;
            if (mbi.State != MEM_COMMIT || (mbi.Protect & PAGE_GUARD) ||
                !readable(mbi.Protect)) {
                cursor = region_end - base;
                continue;
            }
            const uintptr_t begin = std::max<uintptr_t>(region, base + cursor);
            const uintptr_t end = std::min<uintptr_t>(region_end, base + image);
            for (uintptr_t at = (begin + 3) & ~static_cast<uintptr_t>(3);
                 at + 0x60 <= end && candidates < 40; at += 4) {
                int framecount = 0;
                int tickcount = 0;
                float absft = 0.0f;
                float curtime = 0.0f;
                float frametime = 0.0f;
                float interval = 0.0f;
                double interval_d = 0.0;
                std::memcpy(&framecount, reinterpret_cast<const void*>(at + 0x04), 4);
                std::memcpy(&absft, reinterpret_cast<const void*>(at + 0x08), 4);
                std::memcpy(&curtime, reinterpret_cast<const void*>(at + 0x10), 4);
                std::memcpy(&frametime, reinterpret_cast<const void*>(at + 0x14), 4);
                std::memcpy(&tickcount, reinterpret_cast<const void*>(at + 0x1C), 4);
                std::memcpy(&interval, reinterpret_cast<const void*>(at + 0x20), 4);
                std::memcpy(&interval_d, reinterpret_cast<const void*>(at + 0x28), 8);
                const int tick_delta = tickcount - framecount;
                bool tight_a = false;
                bool tight_b = false;
                if (probe_time > 0.0f) {
                    // The engine's globals object carries interval_per_tick as a
                    // double at +0x28 in this build (loader-validation layout);
                    // use that as the signature instead of guessing curtime.
                    tight_a = false;
                    tight_b = std::isfinite(interval_d) && interval_d > 0.005 &&
                              interval_d < 0.02;
                } else {
                    tight_a =
                        framecount > 1000 && framecount < 40000000 &&
                        tick_delta >= -2 && tick_delta <= 2 &&
                        std::isfinite(absft) && absft >= 0.0f && absft < 1.0f &&
                        std::isfinite(curtime) && curtime > 1.0f && curtime < 100000.0f &&
                        std::isfinite(interval) && interval > 0.005f && interval < 0.02f;
                    tight_b =
                        framecount > 1000 && framecount < 40000000 &&
                        tick_delta >= -2 && tick_delta <= 2 &&
                        std::isfinite(interval_d) && interval_d > 0.005 && interval_d < 0.02 &&
                        std::isfinite(curtime) && curtime > 1.0f && curtime < 100000.0f;
                }
                if (!tight_a && !tight_b) continue;
                const bool structurally_verified =
                    probe_time > 0.0f && framecount > 1000 && tick_delta >= -2 &&
                    tick_delta <= 2 && std::isfinite(interval) && interval > 0.005f &&
                    interval < 0.02f;
                if (structurally_verified) ++verified;
                KW_INFO(Console,
                        "[diag] globals? +0x%llX fc=%d tick=%d abs=%.4f cur=%.4f "
                        "frame=%.4f int20=%.5f interval_d=%.5f probe=%.4f verified=%d "
                        "layout=%c%c",
                        static_cast<unsigned long long>(at - base), framecount, tickcount,
                        absft, curtime, frametime, interval, interval_d, probe_time,
                        structurally_verified ? 1 : 0, tight_a ? 'A' : '-',
                        tight_b ? 'B' : '-');
                if (probe_time > 0.0f && (tight_a || tight_b)) {
                    char window[24 * 12 + 1]{};
                    char* cursor = window;
                    std::size_t left = sizeof(window);
                    for (int q = 0; q < 0x60 && left > 1; q += 4) {
                        float f = 0.0f;
                        std::memcpy(&f, reinterpret_cast<const void*>(at + q), 4);
                        const int n = std::snprintf(cursor, left, "%g ", f);
                        if (n <= 0) break;
                        cursor += n;
                        left -= static_cast<std::size_t>(n);
                    }
                    KW_INFO(Console, "[diag]   window = %s", window);
                }
                ++candidates;
            }
            cursor = region_end - base;
        }
        KW_INFO(Console, "[diag] globals base=%p image=0x%llX candidates=%d verified=%d",
                reinterpret_cast<void*>(base), static_cast<unsigned long long>(image),
                candidates, verified);
        return;
    }
    if (sub.rfind(" weapon", 0) == 0) {
        const auto& resolver = snapshot_reader_.Resolver();
        const auto& off = resolver.Get();
        const auto& woff = resolver.GetWeapon();
        void* local = world_.local_entity;
        if (!local) {
            KW_WARN(Console, "[diag] weapon local player unresolved");
            return;
        }
        void* weapon = gameplay::ReadActiveWeapon(
            local, off.active_weapon,
            static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list));
        char cls[64]{};
        char display[64]{};
        if (weapon) {
            gameplay::NetworkableInfo::ClassName(weapon, cls, sizeof(cls));
            gameplay::WeaponDisplayName(cls, display, sizeof(display));
        }
        const int clip = gameplay::ReadClip1(
            local, off.active_weapon, woff.clip1,
            static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list));
        const int item = weapon
            ? gameplay::ReadField<int>(weapon, woff.item_definition_index, -1) : -1;
        double next_primary = 0.0;
        if (weapon && woff.next_primary_attack >= 0) {
            next_primary = gameplay::ReadField<double>(weapon, woff.next_primary_attack, 0.0);
        }
        const char* weapon_args = sub.c_str() + 7;
        while (*weapon_args == ' ') ++weapon_args;
        const bool want_probe = weapon && std::strncmp(weapon_args, "probe", 5) == 0;
        if (want_probe) {
            char probe_path[MAX_PATH]{};
            float probe = ReadLuaProbeTime(probe_path, sizeof(probe_path));
            const bool have_clock = sdk::g_int.globals != nullptr;
            if (have_clock) probe = static_cast<float>(sdk::g_int.globals->curtime);
            KW_INFO(Console, "[diag] weapon probe clock=%.4f source=%s file='%s'", probe,
                    have_clock ? "globals" : "lua-file", probe_path);
            if (probe > 0.0f) {
                auto* bytes = static_cast<unsigned char*>(weapon);
                int hits = 0;
                for (std::size_t k = 0; k < 0x6000; k += 4) {
                    void* addr = bytes + k;
                    MEMORY_BASIC_INFORMATION info{};
                    if (VirtualQuery(addr, &info, sizeof(info)) == 0) break;
                    if (info.State != MEM_COMMIT ||
                        (info.Protect & (PAGE_NOACCESS | PAGE_GUARD))) {
                        k = ((reinterpret_cast<std::uintptr_t>(addr) &
                              ~std::uintptr_t{0xFFF}) -
                             reinterpret_cast<std::uintptr_t>(bytes)) + 0xFFC;
                        continue;
                    }
                    float v = 0.0f;
                    std::memcpy(&v, addr, sizeof(v));
                    if (v > 0.5f && std::fabs(v - probe) <= 0.5f) {
                        KW_INFO(Console, "[diag] weapon time-like at +0x%zX = %.4f (d=%+.4f)",
                                k, v, v - probe);
                        if (++hits >= 40) break;
                    }
                    double d = 0.0;
                    std::memcpy(&d, addr, sizeof(d));
                    if (std::isfinite(d) && d > 0.5 &&
                        std::fabs(d - static_cast<double>(probe)) <= 0.5) {
                        KW_INFO(Console, "[diag] weapon time-like double at +0x%zX = %.4f",
                                k, d);
                        if (++hits >= 40) break;
                    }
                }
                KW_INFO(Console, "[diag] weapon probe matches=%d", hits);
            }
            return;
        }
        double sentinel = 0.0;
        double upper = 0.0;
        const int parsed = std::sscanf(weapon_args, "%lf %lf", &sentinel, &upper);
        const bool want_range = weapon && parsed == 2 && upper > sentinel;
        const bool want_scan = weapon && parsed >= 1 && !want_range;
        if (want_scan || want_range) {
            auto* bytes = static_cast<unsigned char*>(weapon);
            int hits = 0;
            for (std::size_t k = 0; k < 0x6000; k += 4) {
                void* addr = bytes + k;
                MEMORY_BASIC_INFORMATION info{};
                if (VirtualQuery(addr, &info, sizeof(info)) == 0) break;
                if (info.State != MEM_COMMIT ||
                    (info.Protect & (PAGE_NOACCESS | PAGE_GUARD))) {
                    k = ((reinterpret_cast<std::uintptr_t>(addr) &
                          ~std::uintptr_t{0xFFF}) -
                         reinterpret_cast<std::uintptr_t>(bytes)) + 0xFFC;
                    continue;
                }
                float v = 0.0f;
                std::memcpy(&v, addr, sizeof(v));
                const bool match = want_range
                    ? (v >= sentinel && v <= upper)
                    : (std::fabs(v - sentinel) <= 0.5f);
                if (match) {
                    KW_INFO(Console, "[diag] weapon %s at +0x%zX = %.4f",
                            want_range ? "range" : "sentinel", k, v);
                    if (++hits >= 80) break;
                }
            }
            KW_INFO(Console, "[diag] weapon scan lo=%.3f hi=%.3f matches=%d", sentinel,
                    want_range ? upper : sentinel, hits);
        }
        const char* script = gameplay::WeaponScriptNameForClass(cls);
        const gameplay::WeaponInfo* info = gameplay::WeaponInfoForClass(cls);
        KW_INFO(Console,
                "[diag] weapon entity=%p class='%s' name='%s' script='%s' clip=%d item=%d "
                "offsets(active=%d clip=%d item=%d next=%d) next=%.3f",
                weapon, cls, display, script, clip, item, off.active_weapon, woff.clip1,
                woff.item_definition_index, woff.next_primary_attack, next_primary);
        if (weapon && woff.next_primary_attack >= 0) {
            const double clock = sdk::g_int.globals ? sdk::g_int.globals->curtime : 0.0;
            KW_INFO(Console, "[diag] weapon next=%.4f clock=%.4f delta=%+.4f", next_primary,
                    clock, next_primary - clock);
        }
        if (info) {
            const char* shown =
                (!info->display.empty() && info->display[0] != '#') ? info->display.c_str()
                                                                    : display;
            KW_INFO(Console,
                    "[weapon] class=%s name=%s script=%s damage=%.1f(has=%d) "
                    "cone=%.4f(has=%d) cycle=%.4f(has=%d) range=%.1f(has=%d) clip=%d "
                    "ammo='%s'",
                    cls, shown, info->name.c_str(), info->damage,
                    info->have_damage ? 1 : 0, info->spread,
                    info->have_spread ? 1 : 0, info->cycle_time,
                    info->have_cycle_time ? 1 : 0, info->range,
                    info->have_range ? 1 : 0, info->clip_size,
                    info->primary_ammo.c_str());
        }
        return;
    }
    if (sub == " vtable" || sub.rfind(" vtable ", 0) == 0) {
        // Dump the engine client vtable as module RVAs. IsInGame has no
        // published slot for this build; matching the RVA against the
        // installed engine.dll disassembly resolves it without guessing.
        int count = 96;
        if (sub.size() > 8) {
            const int requested = std::atoi(sub.c_str() + 8);
            if (requested > 0 && requested <= 256) count = requested;
        }
        auto* engine = sdk::g_int.engine;
        if (!engine) {
            KW_WARN(Console, "[diag] vtable engine unresolved");
            return;
        }
        void** vtable = *reinterpret_cast<void***>(engine);
        const std::uintptr_t base = reinterpret_cast<std::uintptr_t>(sdk::g_int.engine_base);
        KW_INFO(Console, "[diag] vtable engine=%p base=0x%llX slots=%d",
                static_cast<void*>(engine), static_cast<unsigned long long>(base), count);
        for (int i = 0; i < count; i += 4) {
            const std::uintptr_t a0 = reinterpret_cast<std::uintptr_t>(vtable[i]);
            const std::uintptr_t a1 = reinterpret_cast<std::uintptr_t>(vtable[i + 1]);
            const std::uintptr_t a2 = reinterpret_cast<std::uintptr_t>(vtable[i + 2]);
            const std::uintptr_t a3 = reinterpret_cast<std::uintptr_t>(vtable[i + 3]);
            KW_INFO(Console,
                    "[diag] vtable %02d=0x%llX %02d=0x%llX %02d=0x%llX %02d=0x%llX",
                    i, static_cast<unsigned long long>(a0 - base),
                    i + 1, static_cast<unsigned long long>(a1 - base),
                    i + 2, static_cast<unsigned long long>(a2 - base),
                    i + 3, static_cast<unsigned long long>(a3 - base));
        }
        return;
    }
    if (sub.rfind(" drawbones", 0) == 0) {
        const auto now = GetTickCount64();
        int shown = 0;
        for (int i = 1; i <= gameplay::kBoneCaptureMax; ++i) {
            const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(i);
            if (!cap.valid) continue;
            ++shown;
            KW_INFO(Console,
                    "[diag] drawbones p%d entity=%p model=%p bones=%p age=%llums",
                    i, cap.entity, cap.model, static_cast<const void*>(cap.bones),
                    static_cast<unsigned long long>(now - cap.stamp_ms));
            if (shown >= 16) break;
        }
        if (shown == 0) KW_WARN(Console, "[diag] drawbones no capture yet");
        return;
    }
    if (sub.rfind(" model", 0) == 0) {
        const int index = std::atoi(sub.c_str() + 6);
        const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(index);
        if (!cap.valid || !cap.model) {
            KW_WARN(Console, "[diag] model p%d no captured model", index);
            return;
        }
        const auto* base = static_cast<const unsigned char*>(cap.model);
        int found = 0;
        for (int off = 0; off <= 0x80; off += 8) {
            const void* candidate = nullptr;
            std::memcpy(&candidate, base + off, sizeof(candidate));
            if (!candidate || !MemoryReadable(candidate, 8)) continue;
            char magic[4]{};
            std::memcpy(magic, candidate, 4);
            if (std::memcmp(magic, "IDST", 4) == 0) {
                KW_INFO(Console, "[diag] model p%d studiohdr=%p at model+0x%X",
                        index, candidate, off);
                ++found;
            }
        }
        if (found == 0) {
            KW_WARN(Console, "[diag] model p%d no IDST pointer in model_t", index);
        }
        return;
    }
    if (sub.rfind(" bones", 0) == 0) {
        const int index = std::atoi(sub.c_str() + 6);
        const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(index);
        if (!cap.valid || cap.matrix_count <= 0) {
            KW_WARN(Console, "[diag] bones p%d no captured matrix array", index);
            return;
        }
        const gameplay::PlayerSnapshot* snap = nullptr;
        for (int i = 0; i < world_.count; ++i) {
            if (world_.players[i].index == index) {
                snap = &world_.players[i];
                break;
            }
        }
        if (!snap) {
            KW_WARN(Console, "[diag] bones p%d not in the current snapshot", index);
            return;
        }
        gameplay::BoneBinding binding{};
        const void* studio = gameplay::FindStudioHeader(cap.entity);
        const bool bound = studio && gameplay::ResolveBoneBinding(studio, binding);
        KW_INFO(Console,
                "[diag] bones p%d matrices=%d studio=%p bound=%d head=%d neck=%d "
                "chest=%d pelvis=%d lhand=%d rhand=%d lfoot=%d rfoot=%d",
                index, cap.matrix_count, studio, bound ? 1 : 0,
                binding.index[0], binding.index[1], binding.index[2], binding.index[3],
                binding.index[4], binding.index[5], binding.index[6], binding.index[7]);
        gameplay::BoneSnapshot bones{};
        if (bound && gameplay::BuildBoneSnapshot(cap.matrices, cap.matrix_count,
                                                 binding, bones)) {
            auto show = [&](gameplay::BonePoint point, const char* name) {
                const int i = static_cast<int>(point);
                if (!bones.available[i]) {
                    KW_INFO(Console, "[diag] bones p%d %s=absent", index, name);
                    return;
                }
                KW_INFO(Console, "[diag] bones p%d %s=(%.1f,%.1f,%.1f)", index, name,
                        bones.points[i].x, bones.points[i].y, bones.points[i].z);
            };
            show(gameplay::BonePoint::Head, "head");
            show(gameplay::BonePoint::Neck, "neck");
            show(gameplay::BonePoint::Chest, "chest");
            show(gameplay::BonePoint::Pelvis, "pelvis");
            show(gameplay::BonePoint::LeftHand, "lhand");
            show(gameplay::BonePoint::RightHand, "rhand");
            show(gameplay::BonePoint::LeftFoot, "lfoot");
            show(gameplay::BonePoint::RightFoot, "rfoot");
        }
        for (int b = 0; b < 8 && b < cap.matrix_count; ++b) {
            const auto& m = cap.matrices[b].m;
            KW_INFO(Console, "[diag] bones p%d b%d=(%.1f,%.1f,%.1f) d=(%.1f,%.1f,%.1f)",
                    index, b, m[0][3], m[1][3], m[2][3],
                    m[0][3] - snap->origin.x, m[1][3] - snap->origin.y,
                    m[2][3] - snap->origin.z);
        }
        KW_INFO(Console, "[diag] bones p%d valid=%d points=%d model_bones=%d age=%llums",
                index, bones.valid ? 1 : 0, bones.resolved, bones.model_bones,
                static_cast<unsigned long long>(GetTickCount64() - cap.stamp_ms));
        return;
    }
    if (sub.rfind(" entityscan", 0) == 0) {
        const int index = std::atoi(sub.c_str() + 11);
        const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(index);
        if (!cap.valid || !cap.entity) {
            KW_WARN(Console, "[diag] entityscan p%d no capture", index);
            return;
        }
        const auto* base = static_cast<const unsigned char*>(cap.entity);
        int bone_hits = 0, studio_hits = 0;
        for (int off = 0; off <= 0x2000; off += 8) {
            if (!MemoryReadable(base + off, 8)) break;
            const void* candidate = nullptr;
            std::memcpy(&candidate, base + off, sizeof(candidate));
            if (!candidate) continue;
            if (candidate == cap.bones) {
                KW_INFO(Console, "[diag] entityscan p%d bones ptr at entity+0x%X",
                        index, off);
                ++bone_hits;
            }
            if (MemoryReadable(candidate, 4)) {
                char magic[4]{};
                std::memcpy(magic, candidate, 4);
                if (std::memcmp(magic, "IDST", 4) == 0) {
                    KW_INFO(Console,
                            "[diag] entityscan p%d studiohdr=%p at entity+0x%X",
                            index, candidate, off);
                    ++studio_hits;
                }
            }
        }
        KW_INFO(Console, "[diag] entityscan p%d bone_hits=%d studio_hits=%d",
                index, bone_hits, studio_hits);
        return;
    }
    if (sub.rfind(" studiobones", 0) == 0) {
        const int index = std::atoi(sub.c_str() + 12);
        const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(index);
        if (!cap.valid || !cap.entity) {
            KW_WARN(Console, "[diag] studiobones p%d no capture", index);
            return;
        }
        const void* studio = nullptr;
        const auto* base = static_cast<const unsigned char*>(cap.entity);
        for (int off = 0; off <= 0x2000 && !studio; off += 8) {
            if (!MemoryReadable(base + off, 8)) break;
            const void* candidate = nullptr;
            std::memcpy(&candidate, base + off, sizeof(candidate));
            if (!candidate) continue;
            if (MemoryReadable(candidate, 4)) {
                char magic[4]{};
                std::memcpy(magic, candidate, 4);
                if (std::memcmp(magic, "IDST", 4) == 0) { studio = candidate; break; }
            }
            // One indirection: CStudioHdr's first member is the studiohdr pointer.
            const void* inner = nullptr;
            if (MemoryReadable(candidate, 8)) {
                std::memcpy(&inner, candidate, sizeof(inner));
                if (inner && MemoryReadable(inner, 4)) {
                    char magic[4]{};
                    std::memcpy(magic, inner, 4);
                    if (std::memcmp(magic, "IDST", 4) == 0) {
                        KW_INFO(Console,
                                "[diag] studiobones p%d CStudioHdr at entity+0x%X",
                                index, off);
                        studio = inner;
                    }
                }
            }
        }
        if (!studio) {
            KW_WARN(Console, "[diag] studiobones p%d no studiohdr", index);
            return;
        }
        int version = 0, numbones = 0, boneindex = 0;
        char name[65]{};
        std::memcpy(&version, static_cast<const unsigned char*>(studio) + 4, 4);
        std::memcpy(name, static_cast<const unsigned char*>(studio) + 12, 64);
        std::memcpy(&numbones, static_cast<const unsigned char*>(studio) + 156, 4);
        std::memcpy(&boneindex, static_cast<const unsigned char*>(studio) + 160, 4);
        KW_INFO(Console,
                "[diag] studiobones p%d hdr=%p version=%d bones=%d boneindex=0x%X name='%s'",
                index, studio, version, numbones, boneindex, name);
        if (numbones <= 0 || numbones > 512 || boneindex <= 0) return;

        auto find_bone = [&](int stride, const char* needle, int* out_index) {
            for (int b = 0; b < numbones; ++b) {
                const auto* bone = static_cast<const unsigned char*>(studio) +
                                   boneindex + b * stride;
                if (!MemoryReadable(bone, 4)) return false;
                int name_offset = 0;
                std::memcpy(&name_offset, bone, 4);
                const auto* text = bone + name_offset;
                if (!MemoryReadable(text, 2)) continue;
                std::string value(reinterpret_cast<const char*>(text));
                for (auto& c : value) c = static_cast<char>(std::tolower(c));
                if (value.find(needle) != std::string::npos) {
                    *out_index = b;
                    return true;
                }
            }
            return false;
        };

        // The bone stride is not published in the header; probe the plausible
        // Source x64 values and accept the one whose names are readable.
        const int strides[] = {0xD8, 0xD0, 0xE0, 0xC8, 0xC0};
        for (int stride : strides) {
            int printable = 0;
            for (int b = 0; b < numbones && b < 32; ++b) {
                const auto* bone = static_cast<const unsigned char*>(studio) +
                                   boneindex + b * stride;
                if (!MemoryReadable(bone, 4)) break;
                int name_offset = 0;
                std::memcpy(&name_offset, bone, 4);
                const auto* text = bone + name_offset;
                if (!MemoryReadable(text, 2)) continue;
                const char c = *reinterpret_cast<const char*>(text);
                if (c >= 32 && c < 127) ++printable;
            }
            if (printable < 16) continue;
            int head = -1, neck = -1, spine = -1, pelvis = -1, lhand = -1,
                rhand = -1, lfoot = -1, rfoot = -1;
            find_bone(stride, "head", &head);
            find_bone(stride, "neck", &neck);
            find_bone(stride, "spine", &spine);
            find_bone(stride, "pelvis", &pelvis);
            find_bone(stride, "l hand", &lhand);
            find_bone(stride, "r hand", &rhand);
            find_bone(stride, "l foot", &lfoot);
            find_bone(stride, "r foot", &rfoot);
            KW_INFO(Console,
                    "[diag] studiobones p%d stride=0x%X printable=%d head=%d neck=%d "
                    "spine=%d pelvis=%d lhand=%d rhand=%d lfoot=%d rfoot=%d",
                    index, stride, printable, head, neck, spine, pelvis, lhand,
                    rhand, lfoot, rfoot);
            for (int b = 0; b < numbones && b < 6; ++b) {
                const auto* bone = static_cast<const unsigned char*>(studio) +
                                   boneindex + b * stride;
                int name_offset = 0;
                std::memcpy(&name_offset, bone, 4);
                KW_INFO(Console, "[diag] studiobones p%d b%d name='%s'", index, b,
                        reinterpret_cast<const char*>(bone + name_offset));
            }
            return;
        }
        KW_WARN(Console, "[diag] studiobones p%d no readable stride", index);
        return;
    }
    if (sub == " history") {
        for (int index = 1; index < gameplay::HistoryBuffer::kMaxEntities; ++index) {
            const int count = combat_state_.history.Count(index);
            if (count <= 0) continue;
            const gameplay::HistoryRecord* newest =
                combat_state_.history.At(index, count - 1);
            const gameplay::HistoryRecord* oldest = combat_state_.history.At(index, 0);
            if (!newest || !oldest) continue;
            int bone_records = 0;
            for (int i = 0; i < count; ++i) {
                const gameplay::HistoryRecord* record =
                    combat_state_.history.At(index, i);
                if (record && record->bones.valid) ++bone_records;
            }
            KW_INFO(Console,
                    "[history] p%d records=%d newest_tick=%d oldest_tick=%d bones=%d "
                    "newest_sim=%.2f flags=0x%X weapon='%s' dormant=%d",
                    index, count, newest->tick, oldest->tick, bone_records,
                    newest->sim_time, static_cast<unsigned>(newest->flags),
                    newest->weapon_class[0] ? newest->weapon_class : "-",
                    newest->dormant ? 1 : 0);
        }
        return;
    }
    if (sub == " lua") {
        auto& runtime = kirkware::lua::Runtime();
        KW_INFO(Console, "[diag] lua available=%d error='%s'",
                runtime.Available() ? 1 : 0, runtime.LastError());
        return;
    }
    if (sub == " logger") {
        for (int i = 0; i < kirkware::logger::kSourceCount; ++i) {
            const auto source = static_cast<kirkware::logger::Source>(i);
            KW_INFO(Console, "[diag] logger %-8s rows=%zu",
                    kirkware::logger::Name(source), kirkware::logger::Count(source));
        }
        KW_INFO(Console,
                "[diag] logger tail path='%s' offset=%llu next=%llu "
                "net=%d file=%d http=%d sql=%d",
                kirkware::logger::g_tail_path[0] ? kirkware::logger::g_tail_path : "<unresolved>",
                static_cast<unsigned long long>(kirkware::logger::g_tail_offset),
                static_cast<unsigned long long>(kirkware::logger::g_tail_next_ms),
                kirkware::logger::g_net_spew_enabled ? 1 : 0,
                kirkware::logger::g_file_spew_enabled ? 1 : 0,
                kirkware::logger::g_http_spew_enabled ? 1 : 0,
                kirkware::logger::g_sql_spew_enabled ? 1 : 0);
        return;
    }
    KW_WARN(Console,
            "usage: kw diag interfaces|offsets|features|bones|trace|weapon|lua|logger|"
            "players|resource|ents <substr>|props <substr>|globals|cmd|"
            "telemetry|counters|series|notes|fstates|config|selftest|prediction");
}

// File-driven console: write commands (one per line) to %TEMP%\kw-console.txt
// and the payload executes them through IVEngineClient::ClientCmd. The file is
// renamed to .done afterwards so the caller can tell when the batch ran. This is
// how automated test runs load a map without synthesizing keyboard input.
static void ScanEntityInts(void* entity, int value) noexcept;
static void ScanEntityFloats(void* entity, double value) noexcept;
static bool PokeEntityByte(void* entity, std::size_t offset, unsigned char value) noexcept;

void Core::QueueConsoleCommand(const std::string& command) {
    if (command.empty()) return;
    std::lock_guard<std::mutex> lock(console_queue_mutex_);
    if (console_queue_.size() >= 64) console_queue_.erase(console_queue_.begin());
    console_queue_.push_back(command);
}

void Core::PollConsoleBridge() {
    if (!debug::EveryMs("console.poll", 250)) return;
    char path[MAX_PATH]{};
    if (GetTempPathA(MAX_PATH, path) == 0) return;
    strncat_s(path, "kw-console.txt", MAX_PATH - std::strlen(path) - 1);
    const bool had_file = GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES;

    std::vector<std::string> lines;
    if (had_file) {
        std::ifstream in(path, std::ios::binary);
        std::string queued;
        while (std::getline(in, queued)) lines.push_back(queued);
    }
    {
        std::lock_guard<std::mutex> lock(console_queue_mutex_);
        lines.insert(lines.end(), console_queue_.begin(), console_queue_.end());
        console_queue_.clear();
    }
    if (lines.empty()) return;

    std::string line;
    int executed = 0;
    for (const auto& pending : lines) {
        line = pending;
        while (!line.empty() && (line.back() == char(13) || line.back() == char(10))) {
            line.pop_back();
        }
        if (line.empty() || line[0] == '#') continue;

        // "kw ..." lines are payload-internal controls, not engine commands.
        // They drive the same typed config edits the menu performs, which makes
        // automated verification deterministic across relaunches.
        if (line.rfind("kw ", 0) == 0) {
            std::string rest = line.substr(3);
            while (!rest.empty() && rest.front() == ' ') rest.erase(rest.begin());

            if (rest.rfind("menu", 0) == 0) {
                // Headless open/close for perf runs: the menu is normally
                // toggled by its keybind, which automated probes cannot press.
                const std::string action = rest.size() > 4 ? rest.substr(4) : "";
                const bool was_open = menu::Menu::Instance().IsOpen();
                bool want = was_open;
                if (action.find("open") != std::string::npos) want = true;
                else if (action.find("close") != std::string::npos) want = false;
                else if (action.find("toggle") != std::string::npos) want = !was_open;
                if (want != was_open) menu::Menu::Instance().Toggle();
                KW_INFO(Console, "menu open=%d", menu::Menu::Instance().IsOpen() ? 1 : 0);
                continue;
            }
            if (rest.rfind("path", 0) == 0) {
                const std::string action = rest.size() > 5 ? rest.substr(5) : "";
                if (action == "rec") {
                    pathfinder::StartRecording();
                } else if (action == "stop") {
                    if (pathfinder::Recording()) pathfinder::StopRecording();
                    else pathfinder::StopPlayback();
                } else if (action == "play") {
                    pathfinder::StartPlayback();
                } else if (action == "clear") {
                    pathfinder::Nodes().clear();
                    pathfinder::Cursor() = 0;
                    pathfinder::Playing() = false;
                    pathfinder::Save();
                    KW_INFO(Console, "kw path cleared");
                } else if (action == "save") {
                    pathfinder::Save();
                } else if (action == "load") {
                    pathfinder::Load();
                } else {
                    KW_INFO(Console,
                            "kw path nodes=%zu cursor=%d rec=%d play=%d file=%s",
                            pathfinder::Nodes().size(), pathfinder::Cursor(),
                            pathfinder::Recording() ? 1 : 0,
                            pathfinder::Playing() ? 1 : 0,
                            pathfinder::PathFile().c_str());
                }
            } else if (rest.rfind("dump", 0) == 0) {
                const std::string action = rest.size() > 4 ? rest.substr(5) : "";
                if (action == "run") {
                    RunScriptDumpNow("console");
                } else if (action == "open") {
                    const auto& report = script_dumper_.Last();
                    if (!report.directory.empty()) {
                        ShellExecuteA(nullptr, "open", report.directory.c_str(),
                                      nullptr, nullptr, SW_SHOWNORMAL);
                        KW_INFO(Console, "script dump folder %s",
                                report.directory.c_str());
                    } else {
                        KW_WARN(Console, "kw dump open: run a dump first");
                    }
                } else {
                    auto& mgr = menu::GetConfigPersistence().Manager();
                    const auto& report = script_dumper_.Last();
                    KW_INFO(Console,
                            "kw dump enable=%d immediate=%d protection=%d "
                            "duplicates=%d ran=%d written=%zu protected=%zu "
                            "limit=%zu dir=%s",
                            mgr.Get<bool>("exploits_script_dump").value_or(false) ? 1 : 0,
                            mgr.Get<bool>("exploits_script_dump_immediate").value_or(false) ? 1 : 0,
                            mgr.Get<bool>("exploits_script_dump_protection").value_or(true) ? 1 : 0,
                            std::clamp(mgr.Get<int>("exploits_script_dump_duplicates").value_or(25), 1, 999),
                            report.ran ? 1 : 0, report.written,
                            report.protected_skips, report.limit_skips,
                            report.directory.c_str());
                }
            } else if (rest == "unload" || rest == "unload now") {
                // N4: never unload inline from the command thread; the loader
                // thread removes hooks and frees the DLL after this tick.
                RequestUnload();
                KW_INFO(Console, "remote unload requested");
            } else if (rest.rfind("latency", 0) == 0) {
                // Reduce-latency applier state (0x2F9D60): `kw latency reset`
                // reproduces the level-init reset (dword_1E5DD2FA188 = -1).
                const std::string action = rest.size() > 8 ? rest.substr(8) : "";
                if (action.find("reset") != std::string::npos) {
                    latency_last_ = -1;
                    latency_applied_ = false;
                }
                KW_INFO(Console,
                        "latency applied=%d last=%d live=%d amt=%d cfg=%d",
                        latency_applied_ ? 1 : 0, latency_last_,
                        sdk::CmdrateValue(),
                        menu::GetConfigPersistence().Manager()
                            .Get<int>("misc_reduce_latency_amt").value_or(-1),
                        menu::GetConfigPersistence().Manager()
                            .Get<bool>("misc_reduce_latency").value_or(false) ? 1 : 0);
                if (action.find("dump") != std::string::npos) {
                    void* convar = sdk::FindConVar("cl_cmdrate");
                    KW_INFO(Console, "cvar ptr=%p iface=%p", convar,
                            sdk::g_int.cvar);
                    if (sdk::g_int.cvar) {
                        auto** vt = *reinterpret_cast<void***>(sdk::g_int.cvar);
                        using Probe = void* (*)(void*, const char*);
                        auto name_of = [](void* found) -> const char* {
                            static char buffer[64];
                            buffer[0] = '\0';
                            if (!found) return "<null>";
                            std::uint64_t name_ptr = 0;
                            MEMORY_BASIC_INFORMATION mbi{};
                            const auto at = reinterpret_cast<std::uintptr_t>(found) + 0x18;
                            if (!VirtualQuery(reinterpret_cast<LPCVOID>(at), &mbi, sizeof(mbi)) ||
                                mbi.State != MEM_COMMIT ||
                                at + 8 > reinterpret_cast<std::uintptr_t>(mbi.BaseAddress) +
                                             mbi.RegionSize) {
                                return "<unreadable>";
                            }
                            std::memcpy(&name_ptr, reinterpret_cast<const void*>(at), 8);
                            if (!name_ptr) return "<noname>";
                            if (!VirtualQuery(reinterpret_cast<LPCVOID>(name_ptr), &mbi,
                                              sizeof(mbi)) ||
                                mbi.State != MEM_COMMIT ||
                                name_ptr + 48 > reinterpret_cast<std::uintptr_t>(mbi.BaseAddress) +
                                                    mbi.RegionSize ||
                                !(mbi.Protect & (PAGE_READONLY | PAGE_READWRITE |
                                                 PAGE_EXECUTE_READ |
                                                 PAGE_EXECUTE_READWRITE))) {
                                return "<badname>";
                            }
                            std::snprintf(buffer, sizeof(buffer), "%s",
                                          reinterpret_cast<const char*>(name_ptr));
                            return buffer;
                        };
                        for (int slot = 12; slot <= 17; ++slot) {
                            if (!vt || !vt[slot]) continue;
                            void* cvar = reinterpret_cast<Probe>(vt[slot])(
                                sdk::g_int.cvar, "cl_cmdrate");
                            void* cmd = reinterpret_cast<Probe>(vt[slot])(
                                sdk::g_int.cvar, "+forward");
                            int value = -12345;
                            if (cvar) {
                                std::memcpy(&value,
                                            static_cast<const std::uint8_t*>(cvar) + 0x58,
                                            4);
                            }
                            const std::string cvar_name = name_of(cvar);
                            const std::string cmd_name = name_of(cmd);
                            KW_INFO(Console,
                                    "cvar call[%d] cl_cmdrate=%p('%s') +forward=%p('%s') +58=%d",
                                    slot, cvar, cvar_name.c_str(), cmd,
                                    cmd_name.c_str(), value);
                        }
                    }
                }
            } else if (rest.rfind("set ", 0) == 0) {
                const std::string args = rest.substr(4);
                const size_t space = args.find(' ');
                if (space == std::string::npos) {
                    KW_WARN(Console, "kw set needs <key> <value>");
                } else {
                    const std::string key = args.substr(0, space);
                    const std::string raw = args.substr(space + 1);
                    const auto type = menu::ResolveConfigSettingType(key);
                    if (type && *type == menu::SettingType::Color) {
                        // "r,g,b,a" with byte components, the same contract the
                        // config file and the widget editor use.
                        std::array<float, 4> rgba{1.0f, 1.0f, 1.0f, 1.0f};
                        std::string rest = raw;
                        bool ok = true;
                        for (int i = 0; i < 4 && ok; ++i) {
                            const size_t comma = rest.find(',');
                            if ((i < 3) != (comma != std::string::npos)) { ok = false; break; }
                            const std::string token = rest.substr(0, comma);
                            int component = 0;
                            try {
                                component = std::stoi(token);
                            } catch (...) {
                                ok = false;
                                break;
                            }
                            if (component < 0 || component > 255) { ok = false; break; }
                            rgba[static_cast<size_t>(i)] = component / 255.0f;
                            if (i < 3) rest = rest.substr(comma + 1);
                        }
                        if (ok) {
                            MenuDebugSetConfigColor(key.c_str(), rgba);
                        } else {
                            KW_WARN(Console, "kw set %s expects r,g,b,a bytes", key.c_str());
                        }
                    } else {
                        const float value = static_cast<float>(std::atof(raw.c_str()));
                        MenuDebugSetConfig(key.c_str(), value);
                    }
                }
            } else if (rest == "esp" || rest == "esp on") {
                MenuDebugSetConfig("esp_player_enable", 1.0f);
                MenuDebugSetConfig("esp_player_box", 1.0f);
                MenuDebugSetConfig("esp_player_name", 1.0f);
                MenuDebugSetConfig("esp_player_hpbar", 1.0f);
                MenuDebugSetConfig("esp_player_distance", 1.0f);
                KW_INFO(Console, "kw esp preset enabled");
            } else if (rest == "esp off") {
                MenuDebugSetConfig("esp_player_enable", 0.0f);
                KW_INFO(Console, "kw esp disabled");
            } else if (rest.rfind("get ", 0) == 0) {
                const std::string key = rest.substr(4);
                auto& mgr = menu::GetConfigPersistence().Manager();
                if (auto b = mgr.Get<bool>(key)) KW_INFO(Console, "kw get %s = %d", key.c_str(), *b ? 1 : 0);
                else if (auto i = mgr.Get<int>(key)) KW_INFO(Console, "kw get %s = %d", key.c_str(), *i);
                else if (auto f = mgr.Get<float>(key)) KW_INFO(Console, "kw get %s = %.3f", key.c_str(), *f);
                else if (auto c = mgr.Get<std::array<float, 4>>(key)) {
                    KW_INFO(Console, "kw get %s = color %.3f,%.3f,%.3f,%.3f", key.c_str(),
                            (*c)[0], (*c)[1], (*c)[2], (*c)[3]);
                } else if (auto v = mgr.Get<std::vector<int>>(key)) {
                    std::string list;
                    unsigned mask = 0;
                    for (int index : *v) {
                        if (!list.empty()) list += ",";
                        list += std::to_string(index);
                        if (index >= 0 && index < 32) mask |= 1u << index;
                    }
                    KW_INFO(Console, "kw get %s = list[%s] mask=%u", key.c_str(),
                            list.c_str(), mask);
                } else if (auto s = mgr.Get<std::string>(key)) {
                    KW_INFO(Console, "kw get %s = \"%s\"", key.c_str(), s->c_str());
                } else KW_WARN(Console, "kw get %s = <unset>", key.c_str());
            } else if (rest.rfind("rtti ", 0) == 0) {
                const int index = std::atoi(rest.substr(5).c_str());
                void* entity = sdk::EntityListGetClientEntity(
                    static_cast<sdk::IClientEntityList*>(sdk::g_int.entity_list), index);
                const char* name = entity ? gameplay::NetworkableInfo::RttiClassName(entity)
                                          : nullptr;
                KW_INFO(Console, "kw rtti %d = %s", index,
                        name ? name : "<none>");
            } else if (rest.rfind("class ", 0) == 0) {
                const int index = std::atoi(rest.substr(6).c_str());
                void* entity = sdk::EntityListGetClientEntity(
                    static_cast<sdk::IClientEntityList*>(sdk::g_int.entity_list), index);
                char name[64]{};
                const bool ok = entity && gameplay::NetworkableInfo::ClassName(
                    entity, name, sizeof(name));
                KW_INFO(Console, "kw class %d = %s", index,
                        ok ? name : "<none>");
            } else if (rest.rfind("vis", 0) == 0) {
                const int want = rest.size() > 4 ? std::atoi(rest.substr(4).c_str()) : -1;
                if (!world_valid_ || !world_.have_local) {
                    KW_WARN(Console, "kw vis: no world snapshot valid=%d local=%d",
                            world_valid_ ? 1 : 0, world_.have_local ? 1 : 0);
                } else {
                    // A listen-server session with no bots has zero other players;
                    // log the shape so an empty row set is distinguishable from a
                    // command that never ran.
                    KW_INFO(Console, "kw vis: world valid local=%d players=%d want=%d",
                            world_.local_index, world_.count, want);
                    const auto& excluded =
                        menu::GetConfigPersistence().Manager().ExcludedEntities();
                    const sdk::Vector eye{world_.local_eye.x, world_.local_eye.y,
                                          world_.local_eye.z};
                    for (int i = 0; i < world_.count; ++i) {
                        const gameplay::PlayerSnapshot& snap = world_.players[i];
                        if (want >= 0 && snap.index != want) continue;
                        const float hull = snap.hull_top > 1.0f ? snap.hull_top : 72.0f;
                        const sdk::Vector points[3] = {
                            {snap.head.x, snap.head.y, snap.head.z},
                            {snap.chest.x, snap.chest.y, snap.chest.z},
                            {snap.origin.x, snap.origin.y, snap.origin.z + hull * 0.55f}};
                        for (int p = 0; p < 3; ++p) {
                            bool executed = false;
                            gameplay::VisibilityDebug debug{};
                            float fraction = 0.0f;
                            const bool visible = gameplay::VisibilityPredicate8F20(
                                world_.local_entity, snap.entity, eye, points[p],
                                excluded, &fraction, &executed, &debug);
                            unsigned int bits = 0;
                            std::memcpy(&bits, &debug.first_fraction, sizeof(bits));
                            char cls_hit[64]{}, cls_target[64]{}, cls_second[64]{};
                            const bool has_hit = debug.first_entity &&
                                gameplay::NetworkableInfo::ClassName(
                                    debug.first_entity, cls_hit, sizeof(cls_hit));
                            const bool has_target = debug.target &&
                                gameplay::NetworkableInfo::ClassName(
                                    debug.target, cls_target, sizeof(cls_target));
                            const bool has_second = debug.second_entity &&
                                gameplay::NetworkableInfo::ClassName(
                                    debug.second_entity, cls_second, sizeof(cls_second));
                            KW_INFO(Console,
                                    "kw vis p%d pt=%d vis=%d exec=%d frac=%.6f(%08X) "
                                    "hit=%p(%s) target=%p(%s) second=%d/%p(%s) frac2=%.6f reason=%s",
                                    snap.index, p, visible ? 1 : 0, executed ? 1 : 0,
                                    debug.first_fraction, bits, debug.first_entity,
                                    has_hit ? cls_hit : "-", debug.target,
                                    has_target ? cls_target : "-",
                                    debug.second_ran ? 1 : 0, debug.second_entity,
                                    has_second ? cls_second : "-",
                                    debug.second_fraction, debug.reason);
                        }
                    }
                }
            } else if (rest.rfind("exclude ", 0) == 0) {
                const std::string name = rest.substr(8);
                auto& mgr = menu::GetConfigPersistence().Manager();
                if (name == "clear") {
                    mgr.ClearExcludedEntities();
                    KW_INFO(Console, "kw exclude cleared");
                } else if (!name.empty()) {
                    mgr.SetExcludedEntity(name);
                    KW_INFO(Console, "kw exclude added %s", name.c_str());
                } else {
                    KW_WARN(Console, "usage: kw exclude <classname|clear>");
                }
            } else if (rest.rfind("scan ", 0) == 0) {
                int index = 0;
                int value = 0;
                if (std::sscanf(rest.c_str(), "scan %d %d", &index, &value) == 2) {
                    void* entity = sdk::EntityListGetClientEntity(
                        static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list),
                        index);
                    KW_INFO(Console, "scan index=%d entity=%p", index, entity);
                    ScanEntityInts(entity, value);
                } else {
                    KW_WARN(Console, "usage: kw scan <entity index> <int>");
                }
            } else if (rest.rfind("scanf ", 0) == 0) {
                int index = 0;
                double value = 0.0;
                if (std::sscanf(rest.c_str(), "scanf %d %lf", &index, &value) == 2) {
                    void* entity = sdk::EntityListGetClientEntity(
                        static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list),
                        index);
                    KW_INFO(Console, "scanf index=%d entity=%p", index, entity);
                    ScanEntityFloats(entity, value);
                } else {
                    KW_WARN(Console, "usage: kw scanf <entity index> <float>");
                }
            } else if (rest.rfind("poke ", 0) == 0) {
                // Write one byte into a client entity. The gates that read a
                // fixed field offset (m_MoveType at +0x1FC is the first) can
                // then be driven live without depending on server replication.
                int index = 0;
                unsigned offset = 0;
                int value = 0;
                if (std::sscanf(rest.c_str(), "poke %d %i %d", &index, &offset, &value) == 3) {
                    void* entity = sdk::EntityListGetClientEntity(
                        static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list),
                        index);
                    const unsigned char wrote =
                        PokeEntityByte(entity, offset, static_cast<unsigned char>(value));
                    if (entity) {
                        KW_INFO(Console, "poke index=%d +0x%X <- %d readback=%d", index, offset,
                                value & 0xFF,
                                static_cast<int>(*reinterpret_cast<unsigned char*>(
                                    static_cast<unsigned char*>(entity) + std::min<unsigned>(offset, 0x5FFF))));
                        if (!wrote) {
                            KW_WARN(Console, "poke refused (bounds or page protection)");
                        }
                    } else {
                        KW_WARN(Console, "poke: no client entity for index=%d", index);
                    }
                } else {
                    KW_WARN(Console, "usage: kw poke <entity index> <offset> <byte>");
                }
            } else if (rest == "movetype" || rest.rfind("movetype ", 0) == 0) {
                // Hold m_MoveType at a debug value on the client entity for as
                // long as the override is set. The engine re-replicates the
                // field between frames, so the write happens in RefreshWorld,
                // in the same frame as the capture. `off` disables.
                const std::string arg =
                    rest.size() > 9 ? rest.substr(9) : std::string();
                if (arg == "off") {
                    debug_move_type_override_ = -1;
                    KW_INFO(Console, "movetype override off");
                } else if (!arg.empty()) {
                    debug_move_type_override_ = std::atoi(arg.c_str());
                    KW_INFO(Console, "movetype override %d", debug_move_type_override_);
                } else {
                    KW_WARN(Console, "usage: kw movetype <value|off>");
                }
            } else if (rest.rfind("automation ", 0) == 0) {
                const std::string sub = rest.substr(11);
                if (sub == "record") {
                    pathfinder::StartRecording();
                } else if (sub == "stop") {
                    pathfinder::StopRecording();
                } else if (sub == "play") {
                    pathfinder::StartPlayback();
                } else if (sub == "pause") {
                    pathfinder::StopPlayback();
                    KW_INFO(Console, "automation playback paused");
                } else if (sub == "clear") {
                    pathfinder::Nodes().clear();
                    pathfinder::Cursor() = 0;
                    pathfinder::StopPlayback();
                    pathfinder::Save();
                    KW_INFO(Console, "automation cleared");
                } else if (sub == "save") {
                    pathfinder::Save();
                } else if (sub == "load") {
                    pathfinder::Load();
                } else if (sub == "editor") {
                    pathfinder::ToggleEditor();
                } else if (sub == "status") {
                    KW_INFO(Console, "automation nodes=%zu cursor=%d recording=%d playing=%d",
                            pathfinder::Nodes().size(), pathfinder::Cursor(),
                            pathfinder::Recording() ? 1 : 0, pathfinder::Playing() ? 1 : 0);
                } else {
                    KW_WARN(Console,
                            "usage: kw automation record|stop|play|pause|clear|save|load|status|editor");
                }
            } else if (rest.rfind("lua", 0) == 0) {
                const std::string sub = rest.substr(3);
                auto argument = [](const std::string& text, const char* prefix) {
                    const std::size_t skip = std::strlen(prefix);
                    return text.size() > skip
                               ? kirkware::logger::TrimCopy(std::string_view(text).substr(skip))
                               : std::string{};
                };
                auto& mgr = menu::GetConfigPersistence().Manager();
                auto store_dir = []() -> std::filesystem::path {
                    const char* appdata = std::getenv("APPDATA");
                    if (!appdata || !appdata[0]) return {};
                    return std::filesystem::path(appdata) / "kirkware" / "luas";
                };
                auto game_data = [](const char* name) -> std::filesystem::path {
                    char exe[MAX_PATH]{};
                    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) == 0) return {};
                    std::string dir(exe);
                    const std::size_t slash = dir.find_last_of("\/");
                    if (slash == std::string::npos) return {};
                    dir.resize(slash);
                    const std::filesystem::path direct =
                        std::filesystem::path(dir) / "garrysmod" / "data" / name;
                    std::error_code ec;
                    if (std::filesystem::exists(direct, ec)) return direct;
                    const std::filesystem::path rel =
                        std::filesystem::path(dir) / ".." / ".." / "garrysmod" / "data" / name;
                    if (std::filesystem::exists(rel, ec)) return rel;
                    return direct;
                };
                auto read_text = [](const std::filesystem::path& path,
                                    std::string& out) -> bool {
                    out.clear();
                    if (path.empty()) return false;
                    std::ifstream in(path, std::ios::binary);
                    if (!in) return false;
                    out.assign(std::istreambuf_iterator<char>(in),
                               std::istreambuf_iterator<char>());
                    return true;
                };
                auto read_game_data = [&](const char* name,
                                           std::string& out) -> bool {
                    char exe[MAX_PATH]{};
                    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) == 0) return false;
                    std::string dir(exe);
                    const std::size_t slash = dir.find_last_of("\\/");
                    if (slash == std::string::npos) return false;
                    dir.resize(slash);
                    const std::string paths[] = {
                        dir + "\\garrysmod\\data\\" + name,
                        dir + "\\..\\..\\garrysmod\\data\\" + name,
                    };
                    for (const auto& path : paths) {
                        if (read_text(path, out)) return true;
                    }
                    return false;
                };
                auto store_path = [&](const std::string& raw_name) -> std::filesystem::path {
                    std::string name = raw_name;
                    if (name.size() < 4 || name.compare(name.size() - 4, 4, ".lua") != 0) {
                        name += ".lua";
                    }
                    const auto dir = store_dir();
                    if (dir.empty()) return {};
                    return dir / name;
                };
                auto load_store = [&](const std::string& raw_name, std::string& out) -> bool {
                    const auto path = store_path(raw_name);
                    if (path.empty() || !read_text(path, out)) return false;
                    return true;
                };
                auto execute_chunk = [&](bool client, const std::string& code,
                                         bool isolate_override) {
                    std::string error;
                    bool ok = false;
                    if (client) {
                        ok = lua::Runtime().ExecuteClient(code, &error);
                    } else {
                        lua::ExecuteOptions options;
                        options.isolate =
                            isolate_override ||
                            mgr.Get<bool>("executor_isolate").value_or(false);
                        options.install_api =
                            mgr.Get<bool>("executor_api").value_or(true);
                        options.source_name =
                            mgr.Get<std::string>("executor_source_name")
                                .value_or(std::string("kirkware"));
                        if (options.source_name.empty()) options.source_name = "kirkware";
                        if (mgr.Get<bool>("executor_static_source").value_or(false)) {
                            const auto dir = store_dir();
                            if (!dir.empty()) {
                                std::error_code ec;
                                std::filesystem::create_directories(dir, ec);
                                if (!ec) {
                                    std::ofstream out(dir / (options.source_name + ".lua"),
                                                     std::ios::binary | std::ios::trunc);
                                    if (out) {
                                        out.write(code.data(),
                                                  static_cast<std::streamsize>(code.size()));
                                        KW_INFO(Console,
                                                "lua static source preserved as %s.lua",
                                                options.source_name.c_str());
                                    }
                                }
                            }
                        }
                        ok = lua::Runtime().ExecuteWithOptions(code, options, &error);
                    }
                    KW_INFO(Console, "lua %s run %s%s%s",
                            client ? "client" : "menu", ok ? "ok" : "failed",
                            ok ? "" : " : ", ok ? "" : error.c_str());
                };
                if (sub == " list") {
                    const auto dir = store_dir();
                    std::vector<std::string> names;
                    std::error_code ec;
                    if (!dir.empty()) {
                        std::filesystem::create_directories(dir, ec);
                        for (const auto& entry :
                             std::filesystem::directory_iterator(dir, ec)) {
                            if (ec) break;
                            if (!entry.is_regular_file()) continue;
                            if (entry.path().extension() != ".lua") continue;
                            names.push_back(entry.path().filename().string());
                        }
                    }
                    std::sort(names.begin(), names.end());
                    KW_INFO(Console, "lua store %s scripts=%zu",
                            dir.empty() ? "<unresolved>" : dir.string().c_str(),
                            names.size());
                    for (const auto& name : names) {
                        KW_INFO(Console, "  %s", name.c_str());
                    }
                } else if (sub.rfind(" save", 0) == 0) {
                    const std::string args = argument(sub, " save");
                    const std::string name = kirkware::logger::FirstToken(args);
                    const std::string code = kirkware::logger::RestAfterToken(args);
                    const auto path = store_path(name);
                    if (name.empty() || path.empty()) {
                        KW_WARN(Console, "usage: kw lua save <name> <code>");
                    } else {
                        std::error_code ec;
                        std::filesystem::create_directories(path.parent_path(), ec);
                        std::ofstream out(path, std::ios::binary | std::ios::trunc);
                        if (out) {
                            out.write(code.data(),
                                      static_cast<std::streamsize>(code.size()));
                            KW_INFO(Console, "lua save %s (%zu bytes)",
                                    path.filename().string().c_str(), code.size());
                        } else {
                            KW_WARN(Console, "lua save failed: %s",
                                    path.string().c_str());
                        }
                    }
                } else if (sub.rfind(" create", 0) == 0) {
                    const std::string name = argument(sub, " create");
                    const auto path = store_path(name);
                    std::error_code ec;
                    if (name.empty() || path.empty()) {
                        KW_WARN(Console, "usage: kw lua create <name>");
                    } else if (std::filesystem::exists(path, ec)) {
                        KW_WARN(Console, "lua create: %s already exists",
                                path.filename().string().c_str());
                    } else {
                        std::filesystem::create_directories(path.parent_path(), ec);
                        std::ofstream out(path, std::ios::binary | std::ios::app);
                        KW_INFO(Console, "lua create %s %s",
                                path.filename().string().c_str(),
                                out ? "ok" : "failed");
                    }
                } else if (sub.rfind(" delete", 0) == 0) {
                    const std::string name = argument(sub, " delete");
                    const auto path = store_path(name);
                    std::error_code ec;
                    if (name.empty() || path.empty() ||
                        !std::filesystem::exists(path, ec)) {
                        KW_WARN(Console, "lua delete: %s not found", name.c_str());
                    } else if (std::filesystem::remove(path, ec)) {
                        KW_INFO(Console, "lua delete %s ok",
                                path.filename().string().c_str());
                    } else {
                        KW_WARN(Console, "lua delete %s failed",
                                path.filename().string().c_str());
                    }
                } else if (sub.rfind(" load", 0) == 0) {
                    const std::string name = argument(sub, " load");
                    std::string text;
                    if (!load_store(name, text)) {
                        KW_WARN(Console, "lua load %s failed", name.c_str());
                    } else {
                        KW_INFO(Console, "lua load %s (%zu bytes): %s", name.c_str(),
                                text.size(), kirkware::logger::ClampText(text, 80).c_str());
                    }
                } else if (sub.rfind(" run", 0) == 0) {
                    std::string args = argument(sub, " run");
                    bool isolate = false;
                    if (kirkware::logger::StartsWithCI(args, "isolate ")) {
                        isolate = true;
                        args = kirkware::logger::RestAfterToken(args);
                    }
                    const std::string state = kirkware::logger::FirstToken(args);
                    const std::string code = kirkware::logger::RestAfterToken(args);
                    if ((state != "client" && state != "menu") || code.empty()) {
                        KW_WARN(Console, "usage: kw lua run [isolate] client|menu <code>");
                    } else {
                        execute_chunk(state == "client", code, isolate);
                    }
                } else if (sub.rfind(" file", 0) == 0) {
                    const std::string args = argument(sub, " file");
                    const std::string state = kirkware::logger::FirstToken(args);
                    const std::string name = kirkware::logger::RestAfterToken(args);
                    std::string code;
                    if ((state != "client" && state != "menu") ||
                        !load_store(name, code)) {
                        KW_WARN(Console, "usage: kw lua file client|menu <name>");
                    } else {
                        KW_INFO(Console, "lua file %s (source=%s %zu bytes)",
                                name.c_str(), state.c_str(), code.size());
                        execute_chunk(state == "client", code, false);
                    }
                } else if (sub == " members") {
                    // Enumerate the measured registry paths (0x2516B0) and prove
                    // each one resolves to a callable in the built API tree.
                    std::string script = "local names={} ";
                    for (std::size_t i = 0; i < lua::registry::kModuleCount; ++i) {
                        const auto module = lua::registry::kModules[i];
                        if (module.path.empty() || module.members.empty()) continue;
                        std::string_view rest = module.members;
                        while (!rest.empty()) {
                            const std::size_t comma = rest.find(',');
                            script += "names[#names+1]=\"" + std::string(module.path) +
                                      "/" + std::string(rest.substr(0, comma)) + "\" ";
                            if (comma == std::string_view::npos) break;
                            rest.remove_prefix(comma + 1);
                        }
                    }
                    script +=
                        "local n=0 local okc=0 local tbl=0 for _,p in ipairs(names) do "
                        "local f=secret "
                        "for part in string.gmatch(p,'[^/]+') do "
                        "if type(f)=='table' then f=f[part] else f=nil break end end "
                        "n=n+1 if type(f)=='function' then okc=okc+1 "
                        "elseif type(f)=='table' then tbl=tbl+1 "
                        "else print('member missing '..p) end end "
                        "print('members '..okc..'/'..n..' callable, '..tbl..' subtables')";
                    execute_chunk(false, script, false);
                } else if (sub.rfind(" source", 0) == 0) {
                    const std::string name=argument(sub," source");
                    if(name.empty()){
                        KW_WARN(Console,"usage: kw lua source <name>");
                    }else{
                        mgr.Set("executor_source_name",name);
                        KW_INFO(Console,"lua executor_source_name='%s'",name.c_str());
                    }
                } else if (sub == " paths") {
                    char exe[MAX_PATH]{};
                    GetModuleFileNameA(nullptr, exe, MAX_PATH);
                    std::string dir(exe);
                    const std::size_t slash = dir.find_last_of("\\/");
                    if (slash != std::string::npos) dir.resize(slash);
                    const std::string paths[] = {
                        dir + "\\garrysmod\\data\\kirkware_signals.txt",
                        dir + "\\..\\..\\garrysmod\\data\\kirkware_signals.txt",
                        dir + "\\garrysmod\\lua\\kirkware_exec.lua",
                    };
                    KW_INFO(Console, "lua exe=%s", exe);
                    for (const auto& path : paths) {
                        KW_INFO(Console, "lua path exists=%d %s",
                                GetFileAttributesA(path.c_str()) != INVALID_FILE_ATTRIBUTES
                                    ? 1
                                    : 0,
                                path.c_str());
                    }
                } else if (sub == " options") {
                    KW_INFO(Console,
                            "lua options api=%d isolate=%d static_source=%d source_name='%s'",
                            mgr.Get<bool>("executor_api").value_or(true) ? 1 : 0,
                            mgr.Get<bool>("executor_isolate").value_or(false) ? 1 : 0,
                            mgr.Get<bool>("executor_static_source").value_or(false) ? 1 : 0,
                            mgr.Get<std::string>("executor_source_name")
                                .value_or(std::string("kirkware"))
                                .c_str());
                } else if (sub == " signals read") {
                    std::string text;
                    if (!read_game_data("kirkware_signals.txt", text)) {
                        KW_WARN(Console, "lua signals: no dump (run kw lua signals)");
                    } else {
                        int shown = 0;
                        std::size_t start = 0;
                        while (start <= text.size() && shown < 80) {
                            const std::size_t end = text.find('\n', start);
                            const std::string row = text.substr(
                                start, end == std::string::npos ? std::string::npos
                                                                : end - start);
                            if (!row.empty()) {
                                KW_INFO(Console, "  %s", row.c_str());
                                ++shown;
                            }
                            if (end == std::string::npos) break;
                            start = end + 1;
                        }
                    }
                    for (const auto& bind : logger::Bindings()) {
                        KW_INFO(Console, "  bind %s", bind.c_str());
                    }
                } else if (sub == " signals") {
                    std::string error;
                    if (lua::Runtime().RequestSignals(&error)) {
                        logger::BeginBindCapture();
                        KW_INFO(Console,
                                "lua signals requested (hooks/timers + key_listboundkeys)");
                    } else {
                        KW_WARN(Console, "lua signals failed: %s", error.c_str());
                    }
                } else if (sub == " error") {
                    std::string text;
                    if (!read_game_data("kirkware_lua_error.txt", text)) {
                        KW_WARN(Console, "lua error: no client result yet");
                    } else {
                        KW_INFO(Console, "lua client result: %s",
                                kirkware::logger::ClampText(text, 600).c_str());
                    }
                } else {
                    KW_WARN(Console,
                            "usage: kw lua run [isolate] client|menu <code>|file client|menu <name>|save <name> <code>|create <name>|delete <name>|load <name>|list|members|options|signals [read]|error");
                }
            } else if (rest.rfind("log", 0) == 0) {
                const std::string sub = rest.substr(3);
                auto source_from_name = [](const std::string& name) {
                    for (int i = 0; i < kirkware::logger::kSourceCount; ++i) {
                        const auto source = static_cast<kirkware::logger::Source>(i);
                        if (name == kirkware::logger::Name(source)) return source;
                    }
                    return kirkware::logger::Source::Servers;
                };
                auto argument = [](const std::string& text, const char* prefix) {
                    const std::size_t skip = std::strlen(prefix);
                    return text.size() > skip
                               ? kirkware::logger::TrimCopy(std::string_view(text).substr(skip))
                               : std::string{};
                };
                if (sub == " status") {
                    for (int i = 0; i < kirkware::logger::kSourceCount; ++i) {
                        const auto source = static_cast<kirkware::logger::Source>(i);
                        KW_INFO(Console,
                                "log %-8s rows=%zu shown=%zu blocked=%zu filter='%s'",
                                kirkware::logger::Name(source),
                                kirkware::logger::Count(source),
                                kirkware::logger::FilteredCount(source),
                                kirkware::logger::BlockedCount(source),
                                kirkware::logger::GetFilter(source).c_str());
                    }
                } else if (sub == " export all") {
                    const int written = kirkware::logger::ExportAll();
                    KW_INFO(Console, "log export all: %d source(s) written", written);
                } else if (sub.rfind(" export", 0) == 0) {
                    const std::string name = argument(sub, " export");
                    const auto source = source_from_name(name);
                    const auto path = kirkware::logger::Export(source);
                    if (path.empty()) {
                        KW_WARN(Console, "log export %s: nothing to write", name.c_str());
                    } else {
                        KW_INFO(Console, "log export %s -> %s", name.c_str(),
                                path.string().c_str());
                    }
                } else if (sub == " clear all") {
                    kirkware::logger::ClearAll();
                    KW_INFO(Console, "log all sources cleared");
                } else if (sub.rfind(" clear", 0) == 0) {
                    const std::string name = argument(sub, " clear");
                    kirkware::logger::Clear(source_from_name(name));
                    KW_INFO(Console, "log %s cleared", name.c_str());
                } else if (sub.rfind(" filter", 0) == 0) {
                    const std::string args = argument(sub, " filter");
                    const std::string name = kirkware::logger::FirstToken(args);
                    const std::string expression = kirkware::logger::RestAfterToken(args);
                    const auto source = source_from_name(name);
                    if (name.empty() || name == "all") {
                        KW_WARN(Console, "usage: kw log filter <source> <expression|clear>");
                    } else if (expression == "clear") {
                        kirkware::logger::SetFilter(source, "");
                        KW_INFO(Console, "log %s filter cleared", name.c_str());
                    } else {
                        kirkware::logger::SetFilter(source, expression);
                        KW_INFO(Console, "log %s filter '%s' shown=%zu/%zu",
                                name.c_str(), expression.c_str(),
                                kirkware::logger::FilteredCount(source),
                                kirkware::logger::Count(source));
                    }
                } else if (sub.rfind(" block ", 0) == 0 || sub == " block") {
                    const std::string args = argument(sub, " block");
                    const std::string name = kirkware::logger::FirstToken(args);
                    std::string tail = kirkware::logger::RestAfterToken(args);
                    const auto source = source_from_name(name);
                    bool exact = false;
                    if (kirkware::logger::StartsWithCI(tail, "exact ")) {
                        exact = true;
                        tail = kirkware::logger::TrimCopy(std::string_view(tail).substr(6));
                    }
                    if (name.empty() || tail.empty()) {
                        KW_WARN(Console,
                                "usage: kw log block <source> [exact] <text>");
                    } else if (kirkware::logger::AddBlockRule(source, tail, exact)) {
                        KW_INFO(Console, "log %s block %s: %s", name.c_str(),
                                exact ? "exact" : "contains", tail.c_str());
                    } else {
                        KW_WARN(Console, "log %s block rejected (duplicate, empty or limit)",
                                name.c_str());
                    }
                } else if (sub.rfind(" unblock", 0) == 0) {
                    const std::string args = argument(sub, " unblock");
                    const std::string name = kirkware::logger::FirstToken(args);
                    const std::string what = kirkware::logger::RestAfterToken(args);
                    const auto source = source_from_name(name);
                    if (what == "all") {
                        kirkware::logger::ClearBlockRules(source);
                        KW_INFO(Console, "log %s block rules cleared", name.c_str());
                    } else if (!what.empty()) {
                        const int index = std::atoi(what.c_str());
                        KW_INFO(Console, "log %s unblock %d -> %d", name.c_str(), index,
                                kirkware::logger::RemoveBlockRule(
                                    source, static_cast<std::size_t>(index < 0 ? 0 : index))
                                    ? 1
                                    : 0);
                    } else {
                        KW_WARN(Console, "usage: kw log unblock <source> <index|all>");
                    }
                } else if (sub.rfind(" blocks", 0) == 0) {
                    const std::string name = argument(sub, " blocks");
                    const auto source = source_from_name(name);
                    const auto rules = kirkware::logger::BlockRules(source);
                    KW_INFO(Console, "log %s block rules=%zu", name.c_str(), rules.size());
                    for (std::size_t i = 0; i < rules.size(); ++i) {
                        KW_INFO(Console, "  [%zu] %s %s", i,
                                rules[i].exact ? "exact" : "contains",
                                rules[i].text.c_str());
                    }
                } else if (sub.rfind(" details", 0) == 0) {
                    const std::string args = argument(sub, " details");
                    const std::string name = kirkware::logger::FirstToken(args);
                    const std::string seq_text = kirkware::logger::RestAfterToken(args);
                    const auto source = source_from_name(name);
                    kirkware::logger::Entry entry{};
                    const auto seq = static_cast<std::uint64_t>(
                        std::strtoull(seq_text.c_str(), nullptr, 10));
                    if (!kirkware::logger::Find(source, seq, entry)) {
                        KW_WARN(Console, "log details %s: no row %llu", name.c_str(),
                                static_cast<unsigned long long>(seq));
                    } else {
                        for (const auto& line : kirkware::logger::FormatDetails(
                                 static_cast<int>(source), entry.text, entry.seq,
                                 entry.count)) {
                            KW_INFO(Console, "  %s", line.c_str());
                        }
                    }
                } else if (sub.rfind(" last", 0) == 0) {
                    const std::string name = argument(sub, " last");
                    const auto source = source_from_name(name);
                    const auto rows = kirkware::logger::Snapshot(source, "", 1);
                    if (rows.empty()) {
                        KW_WARN(Console, "log last %s: no rows", name.c_str());
                    } else {
                        const auto& entry = rows.back();
                        KW_INFO(Console, "log %s last seq=%llu x%u: %s",
                                name.c_str(),
                                static_cast<unsigned long long>(entry.seq),
                                entry.count, entry.text.c_str());
                        for (const auto& line : kirkware::logger::FormatDetails(
                                 static_cast<int>(source), entry.text, entry.seq,
                                 entry.count)) {
                            KW_INFO(Console, "  %s", line.c_str());
                        }
                    }
                } else if (sub.rfind(" cvar", 0) == 0) {
                    const std::string name = argument(sub, " cvar");
                    if (name.empty()) {
                        KW_WARN(Console, "usage: kw log cvar <name>");
                    } else if (kirkware::logger::RequestCvarDetails(name.c_str())) {
                        KW_INFO(Console, "log cvar query %s (engine find)", name.c_str());
                    } else {
                        KW_WARN(Console, "log cvar query: command sink unavailable");
                    }
                } else if (sub == " net" || sub == " net on") {
                    kirkware::logger::SetNetSpewEnabled(
                        true, reinterpret_cast<void*>(global_.interfaces.engine));
                    KW_INFO(Console, "log net capture on (net_showmsg 1)");
                } else if (sub == " net off") {
                    kirkware::logger::SetNetSpewEnabled(
                        false, reinterpret_cast<void*>(global_.interfaces.engine));
                    KW_INFO(Console, "log net capture off (net_showmsg 0)");
                } else {
                    KW_WARN(Console,
                            "usage: kw log status|export <source|all>|clear <source|all>|filter <source> <expr|clear>|block <source> [exact] <text>|unblock <source> <index|all>|blocks <source>|details <source> <seq>|cvar <name>|net on|off");
                }
            } else if (rest.rfind("chams", 0) == 0) {
                const std::string sub = rest.substr(5);
                if (sub == " clean") {
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
                    const int removed = chams::CleanGeneratedMaterials();
                    if (removed < 0) {
                        KW_WARN(Console, "chams clean: could not resolve the game directory");
                    } else {
                        KW_INFO(Console, "chams clean: %d vmt file(s) removed", removed);
                    }
#else
                    KW_WARN(Console, "chams clean: gameplay hooks are disabled in this build");
#endif
                } else {
                    KW_WARN(Console, "usage: kw chams clean");
                }
            } else if (rest.rfind("profile", 0) == 0) {
                auto& persistence = menu::GetConfigPersistence();
                const std::string sub = rest.substr(rest.find(' ') == std::string::npos
                                                         ? rest.size()
                                                         : rest.find(' '));
                auto argument = [&](std::size_t skip) {
                    std::string arg = sub.size() > skip ? sub.substr(skip) : std::string{};
                    while (!arg.empty() && arg.front() == ' ') arg.erase(arg.begin());
                    return arg;
                };
                if (sub.rfind(" save", 0) == 0) {
                    const std::string name = argument(5);
                    if (persistence.SaveProfile(name)) {
                        KW_INFO(Console, "profile save %s -> ok (%zu settings)",
                                name.c_str(), persistence.Manager().AllSettings().size());
                    } else {
                        KW_WARN(Console, "profile save %s -> failed", name.c_str());
                    }
                } else if (sub.rfind(" load", 0) == 0) {
                    const std::string name = argument(5);
                    if (persistence.LoadProfile(name)) {
                        KW_INFO(Console, "profile load %s -> ok", name.c_str());
                    } else {
                        KW_WARN(Console, "profile load %s -> failed", name.c_str());
                    }
                } else if (sub == " list") {
                    const auto names = persistence.ListProfiles();
                    KW_INFO(Console, "profiles: %zu", names.size());
                    for (const auto& name : names) KW_INFO(Console, "profile %s", name.c_str());
                } else if (sub.rfind(" delete", 0) == 0) {
                    const std::string name = argument(7);
                    KW_INFO(Console, "profile delete %s -> %s", name.c_str(),
                            persistence.DeleteProfile(name) ? "ok" : "failed");
                } else {
                    KW_WARN(Console,
                            "usage: kw profile save|load|delete <name> | kw profile list");
                }
            } else if (rest.rfind("theme", 0) == 0) {
#if defined(KIRKWARE_REAL_IMGUI)
                const std::string sub = rest.substr(5);
                if (sub == " reload") {
                    menu::recovered::ReloadTheme();
                    KW_INFO(Console, "theme reload -> %d slots",
                            menu::recovered::ThemeSlotCount());
                } else if (sub == " save") {
                    menu::recovered::SaveThemeNow();
                    KW_INFO(Console, "theme save -> %d slots",
                            menu::recovered::ThemeSlotCount());
                } else if (sub == " status") {
                    const int count = menu::recovered::ThemeSlotCount();
                    KW_INFO(Console, "theme slots=%d", count);
                    for (int i = 0; i < count; ++i) {
                        float c[4]{};
                        if (!menu::recovered::ThemeSlotColor(i, c)) continue;
                        KW_INFO(Console, "theme slot %d = %.3f,%.3f,%.3f,%.3f", i,
                                c[0], c[1], c[2], c[3]);
                    }
                } else {
                    KW_WARN(Console, "usage: kw theme reload|save|status");
                }
#else
                KW_WARN(Console, "theme commands need the menu build");
#endif
            } else if (rest.rfind("config", 0) == 0) {
                const std::string sub = rest.substr(6);
                char temp[MAX_PATH]{};
                if (GetTempPathA(MAX_PATH, temp) == 0) return;
                std::string share_path = std::string(temp) + "kw-config-share.txt";
                if (sub == " export") {
                    auto& persistence = menu::GetConfigPersistence();
                    std::ofstream out(share_path, std::ios::binary);
                    const std::string blob = persistence.ExportConfigString();
                    out.write(blob.data(), static_cast<std::streamsize>(blob.size()));
                    out.close();
                    KW_INFO(Console, "config export -> %s (%zu bytes)", share_path.c_str(),
                            blob.size());
                } else if (sub == " import") {
                    std::ifstream in(share_path, std::ios::binary);
                    if (!in) {
                        KW_WARN(Console, "config import: no %s", share_path.c_str());
                    } else {
                        std::string blob((std::istreambuf_iterator<char>(in)),
                                         std::istreambuf_iterator<char>());
                        auto& persistence = menu::GetConfigPersistence();
                        const bool ok = persistence.ImportConfigString(blob);
                        KW_INFO(Console, "config import %zu bytes -> %s", blob.size(),
                                ok ? "ok" : "rejected");
                    }
                } else if (sub.rfind(" repair", 0) == 0) {
                    std::string arg = sub.substr(7);
                    while (!arg.empty() && arg.front() == ' ') arg.erase(arg.begin());
                    std::filesystem::path path = arg.empty()
                        ? config::ConfigManager::ConfigDirectory() / "kirkware.ss"
                        : std::filesystem::path(arg);
                    const auto report = menu::GetConfigPersistence().RepairConfig(path);
                    KW_INFO(Console,
                            "config repair %s loaded=%d saved=%d rebuilt=%d kept=%zu dropped=%zu",
                            path.string().c_str(), report.loaded ? 1 : 0,
                            report.saved ? 1 : 0, report.rebuilt ? 1 : 0,
                            report.kept, report.dropped);
                } else {
                    KW_WARN(Console, "usage: kw config export|import|repair [path]");
                }
            } else if (rest.rfind("diag", 0) == 0) {
                DumpDiagnostics(rest.substr(4));
            } else if (rest.rfind("freecam", 0) == 0) {
                const std::string sub = rest.substr(7);
                if (sub == " status") {
                    KW_INFO(Console, "freecam active=%d spectating=%d pos=(%.1f,%.1f,%.1f)",
                            freecam::Active() ? 1 : 0, freecam::g_spectating ? 1 : 0,
                            freecam::X(), freecam::Y(), freecam::Z());
                } else if (sub == " off") {
                    freecam::Leave();
                } else {
                    KW_INFO(Console, "usage: kw freecam status|off (toggled by misc_freecam)");
                }
            } else if (rest.rfind("pred", 0) == 0) {
                const std::string sub = rest.substr(4);
                auto& bindings = gameplay_next::ResolveLiveBindings();
                if (sub == " live on") {
                    prediction_live_armed_ = true;
                    KW_INFO(Console,
                            "pred live armed bindings_ok=%d error='%s'",
                            bindings.ok ? 1 : 0, bindings.error);
                } else if (sub == " live off") {
                    prediction_live_armed_ = false;
                    RunLivePredictionEnd();
                    KW_INFO(Console, "pred live disarmed");
                } else if (sub == " status") {
                    const auto& s = gameplay_next::g_live_prediction_stats;
                    KW_WARN(Console,
                            "pred live=%d bindings_ok=%d error='%s' object=0x%llX "
                            "vtable_slots=%d movement=%d helper=%d seed=0x%llX "
                            "client_state=0x%llX netvars(tb=%d flags=%d vel=%d)",
                            prediction_live_armed_ ? 1 : 0, bindings.ok ? 1 : 0,
                            bindings.error,
                            static_cast<unsigned long long>(
                                reinterpret_cast<std::uintptr_t>(
                                    bindings.prediction.prediction)),
                            bindings.prediction.Ready() ? 1 : 0,
                            bindings.prediction.game_movement ? 1 : 0,
                            bindings.prediction.move_helper ? 1 : 0,
                            static_cast<unsigned long long>(
                                bindings.prediction.seed_cell
                                    ? reinterpret_cast<std::uintptr_t>(
                                          bindings.prediction.seed_cell) -
                                          sdk::g_int.client_base
                                    : 0),
                            static_cast<unsigned long long>(
                                bindings.prediction.client_state
                                    ? reinterpret_cast<std::uintptr_t>(
                                          bindings.prediction.client_state) -
                                          sdk::g_int.engine_base
                                    : 0),
                            bindings.prediction.tick_base,
                            bindings.prediction.flags,
                            bindings.prediction.velocity_x);
                    KW_INFO(Console,
                            "pred stats attempts=%llu begun=%llu completed=%llu "
                            "fix=%llu skipped=%llu last_skip=%s cmd=%u "
                            "word=0x%04X seed=0x%08X tb=0x%08X ct=%.6f ft=%.6f "
                            "restore_seed=0x%llX restore_word=0x%04X",
                            static_cast<unsigned long long>(s.attempts),
                            static_cast<unsigned long long>(s.begun),
                            static_cast<unsigned long long>(s.completed),
                            static_cast<unsigned long long>(s.fix_calls),
                            static_cast<unsigned long long>(s.skipped),
                            gameplay_next::LivePredSkipName(s.last_skip),
                            s.last_command, s.last_word_begin, s.last_seed,
                            s.last_tickbase, s.last_curtime, s.last_frametime,
                            static_cast<unsigned long long>(s.last_end_seed),
                            s.last_word_end);
                    KW_INFO(Console,
                            "pred roundtrip matches=%llu failures=%llu "
                            "seed_restores=%llu word_restores=%llu "
                            "saved(tb=0x%08X flags=0x%08X vel=%.2f,%.2f,%.2f) "
                            "restored(tb=0x%08X flags=0x%08X vel=%.2f,%.2f,%.2f)",
                            static_cast<unsigned long long>(s.round_trip_matches),
                            static_cast<unsigned long long>(s.round_trip_failures),
                            static_cast<unsigned long long>(s.seed_restores),
                            static_cast<unsigned long long>(s.word_restores),
                            s.last_saved_tickbase, s.last_saved_flags,
                            *reinterpret_cast<const float*>(
                                &s.last_saved_velocity[0]),
                            *reinterpret_cast<const float*>(
                                &s.last_saved_velocity[1]),
                            *reinterpret_cast<const float*>(
                                &s.last_saved_velocity[2]),
                            s.last_restored_tickbase, s.last_restored_flags,
                            *reinterpret_cast<const float*>(
                                &s.last_restored_velocity[0]),
                            *reinterpret_cast<const float*>(
                                &s.last_restored_velocity[1]),
                            *reinterpret_cast<const float*>(
                                &s.last_restored_velocity[2]));
                } else if (sub == " fix") {
                    if (!bindings.ok) {
                        KW_WARN(Console, "pred fix: bindings unresolved (%s)",
                                bindings.error);
                    } else {
                        const bool ok =
                            gameplay_next::LiveEnginePredictionFix(
                                bindings.prediction);
                        KW_INFO(Console, "pred fix sent=%d", ok ? 1 : 0);
                    }
                } else {
                    KW_WARN(Console,
                            "usage: kw pred live on|live off|status|fix");
                }
            } else {
                KW_WARN(Console, "unknown kw command: %s", rest.c_str());
            }
            ++executed;
            continue;
        }

        KW_INFO(Console, "exec: %s", line.c_str());
        sdk::EngineClientCmd(static_cast<sdk::IVEngineClient*>(global_.interfaces.engine),
                             line.c_str());
        ++executed;
    }
    if (had_file) {
        const std::string done = std::string(path) + ".done";
        DeleteFileA(done.c_str());
        MoveFileA(path, done.c_str());
    }
    KW_INFO(Console, "bridge executed %d command(s)", executed);
}

// Debug probe: scan an entity allocation for 4-byte values equal to value.
// Two scans with different Lua-set values intersect on the real netvar offset.
// Pages are validated with VirtualQuery so a scan can never fault the game.
static void ScanEntityInts(void* entity, int value) noexcept {
    if (!entity) return;
    auto* base = static_cast<unsigned char*>(entity);
    int found = 0;
    for (std::size_t off = 0; off < 0x6000; off += 4) {
        void* addr = base + off;
        MEMORY_BASIC_INFORMATION info{};
        if (VirtualQuery(addr, &info, sizeof(info)) == 0) break;
        if (info.State != MEM_COMMIT || (info.Protect & (PAGE_NOACCESS | PAGE_GUARD))) {
            off = ((reinterpret_cast<std::uintptr_t>(addr) & ~std::uintptr_t{0xFFF}) -
                   reinterpret_cast<std::uintptr_t>(base)) + 0xFFC;
            continue;
        }
        int v = 0;
        std::memcpy(&v, addr, sizeof(v));
        if (v == value) {
            KW_INFO(Console, "scan +0x%zX = %d", off, v);
            if (++found >= 64) break;
        }
    }
    KW_INFO(Console, "scan entity=%p value=%d matches=%d", entity, value, found);
}

static void ScanEntityFloats(void* entity, double value) noexcept {
    if (!entity) return;
    const float target = static_cast<float>(value);
    auto* base = static_cast<unsigned char*>(entity);
    int found = 0;
    for (std::size_t off = 0; off < 0x6000; off += 4) {
        void* addr = base + off;
        MEMORY_BASIC_INFORMATION info{};
        if (VirtualQuery(addr, &info, sizeof(info)) == 0) break;
        if (info.State != MEM_COMMIT || (info.Protect & (PAGE_NOACCESS | PAGE_GUARD))) {
            off = ((reinterpret_cast<std::uintptr_t>(addr) & ~std::uintptr_t{0xFFF}) -
                   reinterpret_cast<std::uintptr_t>(base)) + 0xFFC;
            continue;
        }
        float v = 0.0f;
        std::memcpy(&v, addr, sizeof(v));
        if (v == target) {
            KW_INFO(Console, "scanf +0x%zX = %.6f", off, v);
            if (++found >= 64) break;
        }
    }
    KW_INFO(Console, "scanf entity=%p value=%.6f matches=%d", entity, value, found);
}

// Debug probe: write one byte into an entity allocation. The page must be
// committed and writable-by-us after VirtualProtect; a refused poke reports
// false and leaves the byte untouched. Used to drive gate checks that read a
// fixed field offset, live, without depending on server-side replication.
static bool PokeEntityByte(void* entity, std::size_t offset, unsigned char value) noexcept {
    if (!entity || offset >= 0x6000) return false;
    auto* addr = static_cast<unsigned char*>(entity) + offset;
    MEMORY_BASIC_INFORMATION info{};
    if (VirtualQuery(addr, &info, sizeof(info)) == 0) return false;
    if (info.State != MEM_COMMIT || (info.Protect & (PAGE_NOACCESS | PAGE_GUARD))) return false;
    DWORD old = 0;
    if (!VirtualProtect(addr, 1, PAGE_EXECUTE_READWRITE, &old)) return false;
    *addr = value;
    DWORD restored = 0;
    VirtualProtect(addr, 1, old, &restored);
    return true;
}

bool Core::LoadConfig(const char* name) {
    if (!name) return false;
    return menu::GetConfigPersistence().Load(name);
}

bool Core::SaveConfig(const char* name) {
    if (!name) return false;
    return menu::GetConfigPersistence().Save(name);
}

void Core::ResetConfig() {
    menu::GetConfigPersistence().InitializeDefaults();
}

void Core::UpdateLocalPlayer() {
    if (!global_.interfaces.engine_client || !global_.interfaces.client_entity_list) {
        global_.in_game = false;
        global_.local_player = nullptr;
        latency_last_ = -1;
        return;
    }
    
    global_.local_player_index = sdk::EngineGetLocalPlayer(global_.interfaces.engine_client);
    if (global_.local_player_index <= 0) {
        global_.in_game = false;
        global_.local_player = nullptr;
        latency_last_ = -1;
        return;
    }
    
    global_.local_player = sdk::EntityListGetClientEntity(
        global_.interfaces.client_entity_list, global_.local_player_index);
    
    global_.in_game = (global_.local_player != nullptr);
    // Level init resets the reduce-latency applier's last-written value in the
    // original (0x1E4210: dword_1E5DD2FA188 = -1), so the next in-game tick
    // re-asserts cl_cmdrate after a map load.
    if (!global_.in_game) latency_last_ = -1;
    static int last_index = -2;
    if (global_.local_player_index != last_index) {
        last_index = global_.local_player_index;
        KW_INFO(Entity, "local player index=%d entity=%p in_game=%d",
                global_.local_player_index, global_.local_player, global_.in_game ? 1 : 0);
    }
}

void Core::UpdateViewAngles(CUserCmd* cmd) {
    if (!cmd) return;
    
    // CreateMove already carries the engine-provided angles. Do not call the
    // unverified VEngineClient::GetViewAngles slot.
    global_.view_angles = cmd->viewangles;
}

// One world read per tick. Every combat system consumes this snapshot instead of
// re-walking the entity list.
// One line per process: the offsets the receive-table walk actually produced, so they can be
// diffed against an independent dump of the same client build instead of being trusted.
void Core::LogResolvedOffsets() {
    const auto& o = snapshot_reader_.Resolver().Get();
    char path[MAX_PATH];
    if (!GetTempPathA(MAX_PATH, path)) return;
    strncat_s(path, "kw-netvars.log", MAX_PATH - strlen(path) - 1);
    FILE* f = nullptr;
    if (fopen_s(&f, path, "a") != 0 || !f) return;
    fprintf(f,
            "team=%d health=%d life=%d dormant=%d flags=%d tickbase=%d "
            "viewoff=(%d,%d,%d) vel=(%d,%d,%d) punch=(%d,%d,%d) eye=(%d,%d) "
            "simtime=%d maxspeed=%d armor=%d ducked=%d duckamt=%d fov=%d weapon=%d "
            "resource_health=%d resource_armor=%d resource_stride=%d\n",
            o.team_num, o.health, o.life_state, o.dormant, o.flags, o.tick_base,
            o.view_offset_x, o.view_offset_y, o.view_offset_z,
            o.velocity_x, o.velocity_y, o.velocity_z,
            o.punch_x, o.punch_y, o.punch_z,
            o.eye_pitch, o.eye_yaw,
            o.sim_time, o.max_speed, o.armor, o.ducked, o.duck_amount, o.fov,
            o.active_weapon, o.resource_health, o.resource_armor, o.resource_stride);
    fclose(f);
}

// Server history: one Lua query per map join writes hostname/address/map to
// garrysmod/data/kw_server.txt; the payload parses that file and records the
// entry in the persisted history the logger tab renders. Uses the game's own
// ConVar bindings so no unverified ICvar vtable is guessed.
void Core::WatchServerHistory() {
    // Anonymous mode is the "don't leave traces" switch: it also keeps the
    // server-history table from persisting the session.
    if (menu::GetConfigPersistence().Manager()
            .Get<bool>("misc_anonymous_mode")
            .value_or(false)) {
        return;
    }
    if (!global_.in_game || !world_valid_) {
        server_history_reported_ = false;
        server_history_query_at_ = 0;
        return;
    }

    const ULONGLONG now = GetTickCount64();
    if (!server_history_reported_) {
        // Query a couple of seconds after the world is live: mapname/hostname are
        // not populated in the first frames of a map load.
        server_history_reported_ = true;
        server_history_query_at_ = now + 2000;
    }
    if (server_history_query_at_ && now >= server_history_query_at_) {
        server_history_query_at_ = 0;
        static const char kQuery[] = R"(lua_run local h=GetConVar("hostname") local n=h and h:GetString() or "" if n=="" then n="server" end local i=GetConVar("ip") local a=i and i:GetString() or "" if a=="" or a=="0.0.0.0" or a=="localhost" then a="loopback" end local mp=game.GetMap() file.Write("kw_server.txt",n.."	"..a.."	"..mp))";
        char exe[MAX_PATH]{};
        if (GetModuleFileNameA(nullptr, exe, MAX_PATH) != 0) {
            std::string dir(exe);
            const size_t slash = dir.find_last_of("\\/");
            if (slash != std::string::npos) {
                const std::string stale = dir.substr(0, slash) +
                    "\\garrysmod\\data\\kw_server.txt";
                DeleteFileA(stale.c_str());
            }
        }
        sdk::EngineClientCmd(static_cast<sdk::IVEngineClient*>(global_.interfaces.engine), kQuery);
        KW_INFO(Entity, "server history query queued");
    }

    static ULONGLONG last_poll = 0;
    if (now - last_poll < 2000) return;
    last_poll = now;

    char exe[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) == 0) return;
    std::string dir(exe);
    const size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return;
    const std::string base = dir.substr(0, slash);
    // gmod_win64.exe lives in garrysmod/bin/win64 under the installed build, so
    // the data directory is either <exe>/garrysmod/data or <exe>/../../garrysmod/data.
    const std::string paths[] = {
        base + "\\garrysmod\\data\\kw_server.txt",
        base + "\\..\\..\\garrysmod\\data\\kw_server.txt",
    };
    std::string line;
    bool read_ok = false;
    for (const auto& path : paths) {
        std::ifstream in(path, std::ios::binary);
        if (!in) continue;
        if (std::getline(in, line)) {
            read_ok = true;
            break;
        }
    }
    if (!read_ok) return;
    const size_t t1 = line.find('\t');
    if (t1 == std::string::npos) return;
    const size_t t2 = line.find('\t', t1 + 1);
    if (t2 == std::string::npos) return;
    const std::string name = line.substr(0, t1);
    const std::string addr = line.substr(t1 + 1, t2 - t1 - 1);
    const std::string map = line.substr(t2 + 1);
    if (name.empty() || addr.empty()) return;

    // game.GetMap() returns "?" until the map is fully live; retry instead of
    // persisting a placeholder row.
    if (map.empty() || map == "?") {
        server_history_query_at_ = GetTickCount64() + 2000;
        return;
    }

    static std::string last_key;
    const std::string key = name + "|" + addr + "|" + map;
    if (key == last_key) return;
    last_key = key;
    MenuAddServerHistory(name.c_str(), addr.c_str());
    KW_INFO(Entity, "server history recorded '%s' [%s] map=%s",
            name.c_str(), addr.c_str(), map.c_str());
    // secret.listener server_connect(ip, port, hostname). The measured query
    // returns "hostname<TAB>address<TAB>map"; address is either "loopback" or
    // host:port.
    if (kirkware::lua::Runtime().Available()) {
        std::string host = addr;
        int port = 0;
        const size_t colon = addr.rfind(':');
        if (colon != std::string::npos) {
            host = addr.substr(0, colon);
            try {
                port = std::stoi(addr.substr(colon + 1));
            } catch (...) {
                port = 0;
            }
        }
        kirkware::lua::FireListenerServerConnect(host, port, name);
    }
}

void Core::RefreshWorld() {
    world_valid_ = false;
    if (!initialized_) return;

    if (!snapshot_reader_.Resolver().IsResolved()) {
        // One resolve attempt per process: a missing interface or an
        // unrecognised receive-table layout must not retry on every tick.
        if (snapshot_resolve_failed_) return;
        if (!snapshot_reader_.Initialize()) {
            snapshot_resolve_failed_ = true;
            KW_ERROR(Netvar, "snapshot reader init failed: %s",
                     snapshot_reader_.Resolver().LastError());
            return;
        }
        LogResolvedOffsets();
        KW_INFO(Netvar, "snapshot reader ready via vtable slot %d, %d fields",
                snapshot_reader_.Resolver().GetAllClassesIndex(),
                snapshot_reader_.Resolver().ResolvedFieldCount());
    }
    if (debug_move_type_override_ >= 0) {
        const int local_index =
            sdk::EngineGetLocalPlayer(static_cast<sdk::IVEngineClient*>(global_.interfaces.engine_client));
        if (local_index > 0) {
            void* local = sdk::EntityListGetClientEntity(
                static_cast<sdk::IClientEntityList*>(global_.interfaces.client_entity_list),
                local_index);
            PokeEntityByte(local, gameplay::kMoveTypeOffset,
                           static_cast<unsigned char>(debug_move_type_override_));
        }
    }
    snapshot_reader_.SetExcludedEntities(
        &menu::GetConfigPersistence().Manager().ExcludedEntities());
    world_valid_ = snapshot_reader_.Capture(world_);

    // Bone binding is resolved once per entity from its CStudioHdr and cached;
    // the matrices themselves arrive from the draw hook, already copied off the
    // render thread.
    if (world_valid_) {
        struct BindingEntry {
            void* entity = nullptr;
            gameplay::BoneBinding binding{};
            bool resolved = false;
        };
        static BindingEntry bindings[gameplay::kBoneCaptureMax + 1];
        const std::uint64_t now_ms = GetTickCount64();
        for (int i = 0; i < world_.count; ++i) {
            gameplay::PlayerSnapshot& player = world_.players[i];
            if (player.index <= 0 || player.index > gameplay::kBoneCaptureMax) continue;
            const gameplay::DrawBoneCapture cap = gameplay::DrawBones().Get(player.index);
            if (!cap.valid || cap.matrix_count <= 0) continue;
            if (now_ms - cap.stamp_ms > 250) continue;
            BindingEntry& entry = bindings[player.index];
            if (entry.entity != player.entity) {
                entry.entity = player.entity;
                entry.resolved = false;
                const void* studio = gameplay::FindStudioHeader(player.entity);
                entry.resolved = studio &&
                                 gameplay::ResolveBoneBinding(studio, entry.binding);
            }
            if (!entry.resolved) continue;
            if (!gameplay::BuildBoneSnapshot(cap.matrices, cap.matrix_count,
                                             entry.binding, player.bones)) {
                continue;
            }
            player.have_bones = true;
            player.head = player.bones.points[static_cast<int>(gameplay::BonePoint::Head)];
            player.chest = player.bones.points[static_cast<int>(gameplay::BonePoint::Chest)];
            char bone_key[32]{};
            std::snprintf(bone_key, sizeof(bone_key), "bones.proof.%d", player.index);
            if (debug::EveryMs(bone_key, 1500)) {
                KW_INFO(Bones,
                        "p%d head=(%.1f,%.1f,%.1f) chest=(%.1f,%.1f,%.1f) "
                        "bones=%d points=%d valid=1 age=%llums",
                        player.index, player.head.x, player.head.y, player.head.z,
                        player.chest.x, player.chest.y, player.chest.z,
                        player.bones.model_bones, player.bones.resolved,
                        static_cast<unsigned long long>(now_ms - cap.stamp_ms));
            }
        }
    }

    // Player-list membership is resolved from the same texts.cfg lists the menu
    // edits and lands in the snapshot, so combat and ESP read one shared truth.
    // Names refresh once a second; the lists themselves cache for five.
    if (world_valid_ && sdk::g_int.engine && sdk::PlayerInfoReady()) {
        static char list_names[menu::kPlayerFeedMax + 1][64]{};
        if (debug::EveryMs("world.listnames", 1000)) {
            for (int i = 1; i <= menu::kPlayerFeedMax; ++i) {
                sdk::EnginePlayerInfo info{};
                if (sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &info) && info.name[0]) {
                    std::strncpy(list_names[i], info.name, sizeof(list_names[i]) - 1);
                    list_names[i][sizeof(list_names[i]) - 1] = '\0';
                } else {
                    list_names[i][0] = '\0';
                }
            }
        }
        const menu::NameLists& lists = menu::PlayerLists();
        auto& feed = menu::GetPlayerFeed();
        for (int i = 0; i < world_.count; ++i) {
            gameplay::PlayerSnapshot& player = world_.players[i];
            if (player.index < 0 || player.index > menu::kPlayerFeedMax) continue;
            const char* name = list_names[player.index];
            if (!name[0]) {
                // GetPlayerInfo is not reliable from the command thread for
                // every slot; the render thread already cached the same names in
                // the player feed, so use that before declaring the name unknown.
                for (int f = 0; f < feed.count; ++f) {
                    if (feed.rows[f].index == player.index && feed.rows[f].name[0]) {
                        name = feed.rows[f].name;
                        break;
                    }
                }
            }
            if (!name[0]) continue;
            player.friend_of_local =
                menu::NameInList(lists.friends, name) || player.info.friend_of_local;
            player.priority = menu::NameInList(lists.priority, name);
            player.secret = menu::NameInList(lists.secret, name);
            player.have_list_flags = true;
        }
        for (int i = 0; i < world_.count; ++i) {
            const gameplay::PlayerSnapshot& player = world_.players[i];
            char kwkey_1[32]{}; std::snprintf(kwkey_1, sizeof(kwkey_1), "snap.list.%d", player.index); KW_EVERY_MS(kwkey_1,
                        3000, Entity, Debug, "p%d list=%d/%d/%d(have=%d)",
                        player.index, player.friend_of_local ? 1 : 0,
                        player.priority ? 1 : 0, player.secret ? 1 : 0,
                        player.have_list_flags ? 1 : 0);
        }
    }

    KW_EVERY_MS("core.world", 2000, Entity, Debug,
                "world=%d players=%d local_index=%d team=%d flags=0x%X tickbase=%d "
                "movetype=%d alive=%d",
                world_valid_ ? 1 : 0, world_.count, world_.local_index, world_.local_team,
                world_.local_flags, world_.local_tickbase, world_.local_move_type,
                world_.local_alive ? 1 : 0);
}

// The single per-tick combat entry point: read the config catalogue once, hand
// the pipeline a filled settings POD, and let it own every kernel call and the
// command write-back. Nothing in here passes a zeroed input struct to a kernel.
void Core::ReportNetAnomalies(const gameplay::NetAnomaly* anomalies, int count,
                              bool log, bool notify) {
    for (int i = 0; i < count; ++i) {
        const gameplay::NetAnomaly& a = anomalies[i];
        if (log) {
            KW_WARN(Combat,
                    "netcheat idx=%d name='%s' kind=%s value=%.1f "
                    "from=(%.1f,%.1f) to=(%.1f,%.1f)",
                    a.index, a.name, gameplay::NetAnomalyName(a.kind), a.magnitude,
                    a.from.x, a.from.y, a.to.x, a.to.y);
        }
        if (notify) {
            char row[112];
            std::snprintf(row, sizeof(row), "netcheat: %s %s", a.name,
                          gameplay::NetAnomalyName(a.kind));
            esp::g_event_feed.Push(row, GetTickCount64());
            KW_INFO(Combat, "netcheat notify '%s'", row);
        }
    }
}

void Core::RunLivePredictionBegin(CUserCmd* cmd) {
    if (!cmd || !initialized_) return;
    auto& manager = menu::GetConfigPersistence().Manager();
    if (!manager.Get<bool>("misc_engine_pred").value_or(false)) return;
    // The engine calls CreateMove a second time per tick with a zeroed command
    // (command_number 0). The original scheduler returns on that path before the
    // pair (0x2FC560 path B), so the fix helper and the prediction both wait for
    // a real command.
    if (cmd->command_number == 0) return;
    if (!prediction_live_armed_) return;

    auto& bindings = gameplay_next::ResolveLiveBindings();
    if (!bindings.ok) {
        KW_EVERY_MS("core.pred.bindings", 5000, Combat, Trace,
                    "live pair unresolved: %s", bindings.error);
        return;
    }
    gameplay_next::ApplyLiveNetvars(bindings,
                                    snapshot_reader_.Resolver().Get());
    if (!bindings.prediction.Ready()) {
        KW_EVERY_MS("core.pred.netvars", 5000, Combat, Trace,
                    "live pair not ready (netvars tickbase=%d flags=%d vel=%d)",
                    bindings.prediction.tick_base, bindings.prediction.flags,
                    bindings.prediction.velocity_x);
        return;
    }

    // 0x2FC560 order: fix helper (misc_engine_pred_fix) before the pair.
    if (manager.Get<bool>("misc_engine_pred_fix").value_or(true)) {
        gameplay_next::LiveEnginePredictionFix(bindings.prediction);
    }

    live_prediction_session_ = {};
    std::memset(live_prediction_move_data_, 0, sizeof(live_prediction_move_data_));
    const auto skip = gameplay_next::LiveEnginePredictionBegin(
        bindings.prediction, cmd, live_prediction_move_data_,
        live_prediction_session_);
    if (skip == gameplay_next::LivePredSkip::none) {
        KW_EVERY_MS("core.pred.live", 1000, Combat, Trace,
                    "pair tick cmd=%u word=0x%04X seed=0x%08X tb=0x%08X "
                    "ct=%.6f ft=%.6f",
                    gameplay_next::g_live_prediction_stats.last_command,
                    gameplay_next::g_live_prediction_stats.last_word_begin,
                    gameplay_next::g_live_prediction_stats.last_seed,
                    gameplay_next::g_live_prediction_stats.last_tickbase,
                    gameplay_next::g_live_prediction_stats.last_curtime,
                    gameplay_next::g_live_prediction_stats.last_frametime);
    } else {
        auto& stats = gameplay_next::g_live_prediction_stats;
        stats.last_skip = skip;
        ++stats.skipped;
        KW_EVERY_MS("core.pred.skip", 2000, Combat, Trace,
                    "pair skipped: %s",
                    gameplay_next::LivePredSkipName(skip));
    }
}

void Core::RunLivePredictionEnd() {
    if (!live_prediction_session_.active) return;
    auto& bindings = gameplay_next::GetLiveBindings();
    if (!bindings.ok) {
        live_prediction_session_.active = false;
        return;
    }
    if (gameplay_next::LiveEnginePredictionEnd(
            bindings.prediction, live_prediction_session_,
            live_prediction_move_data_)) {
        KW_EVERY_MS("core.pred.restore", 1000, Combat, Trace,
                    "restore seed=0x%08X word=0x%04X", 
                    gameplay_next::g_live_prediction_stats.last_end_seed,
                    gameplay_next::g_live_prediction_stats.last_word_end);
    }
}

// Tick-time box provider for the FOV-circle bound optimization (0x8C90 /
// 0x1B2A60). The oracle's provider (0x7EB0) projects the player's hull corners
// with the renderer's view matrix and returns an integer screen rect. Our
// matrix is produced on the draw call site, so the provider reads the last
// published frame; the 8-corner hull shape matches the oracle's caller. Adapter
// policy: any failure (no frame, no valid corner, unknown hull) returns false
// and the gate then drops the candidate.
struct FovGateContext {
    const gameplay::WorldSnapshot* world = nullptr;
    float fov_degrees = 0.0f;
    float view_fov = 0.0f;
    int screen_w = 0;
    int screen_h = 0;
};

bool FovGateBox(void* context, int index, gameplay_next::FovCircleBox* out) noexcept {
    if (!context || !out) return false;
    const auto* gate = static_cast<const FovGateContext*>(context);
    const gameplay::WorldSnapshot* world = gate->world;
    if (!world || index < 0 || index >= world->count) return false;
    const gameplay::PlayerSnapshot& snap = world->players[index];
    const float hull = snap.hull_top > 8.0f ? snap.hull_top : 72.0f;
    const float min_x = -16.0f, max_x = 16.0f;
    const float min_y = -16.0f, max_y = 16.0f;

    float left = 1e9f, top = 1e9f, right = -1e9f, bottom = -1e9f;
    bool any = false;
    for (int corner = 0; corner < 8; ++corner) {
        esp::recovered::ProjectionVector3 world_point{
            snap.origin.x + ((corner & 1) ? max_x : min_x),
            snap.origin.y + ((corner & 2) ? max_y : min_y),
            snap.origin.z + ((corner & 4) ? hull : 0.0f)};
        esp::recovered::ProjectionVector3 screen{};
        if (!esp::integration::ProjectPublished(world_point, screen, true)) continue;
        any = true;
        left = std::min(left, screen.x);
        right = std::max(right, screen.x);
        top = std::min(top, screen.y);
        bottom = std::max(bottom, screen.y);
    }
    if (!any) return false;
    out->x = static_cast<int>(left);
    out->y = static_cast<int>(top);
    out->w = static_cast<int>(right - left);
    out->h = static_cast<int>(bottom - top);
    return true;
}

// Live bridge for the avoid-collision hull sweeps (payload 0x2F4ED0). The
// model passes entity-space from/to plus the hull bounds; TraceHullSkipTwo
// builds the engine Ray_t with the measured InitRay layout (centre offset,
// extents, is_ray/is_swept flags), skips only the local pawn, and runs the
// everything filter with the reference mask.
static void AvoidCollisionTraceBridge(
    void* context, const gameplay::Vec3& from, const gameplay::Vec3& to,
    const gameplay::Vec3& mins, const gameplay::Vec3& maxs, unsigned mask,
    gameplay::AvoidCollisionTrace* out) {
    if (!out) return;
    *out = gameplay::AvoidCollisionTrace{};
    out->fraction = 1.0f;
    sdk::TraceResult trace{};
    if (!sdk::TraceHullSkipTwo(
            Vector{from.x, from.y, from.z}, Vector{to.x, to.y, to.z},
            Vector{mins.x, mins.y, mins.z}, Vector{maxs.x, maxs.y, maxs.z},
            mask, context, nullptr, &trace)) {
        return;
    }
    out->startpos = gameplay::Vec3{trace.startpos.x, trace.startpos.y,
                                   trace.startpos.z};
    out->endpos = gameplay::Vec3{trace.endpos.x, trace.endpos.y,
                                 trace.endpos.z};
    out->normal = gameplay::Vec3{trace.plane.normal.x, trace.plane.normal.y,
                                 trace.plane.normal.z};
    out->fraction = trace.fraction;
    out->all_solid = trace.all_solid;
    out->start_solid = trace.start_solid;
}

// --- secret.listener decision hooks (lua_listener_hooks.cpp) ---------------
// Process-wide function pointers instead of captures: TickContext and
// MovementTickLiveWorld stay trivial and the offline replay never links Lua.
static bool ListenerTargetBlockBridge(int index) noexcept {
    return lua::ListenerAimbotTargetBlocked(index);
}

static bool ListenerTriggerBlockBridge(int index) noexcept {
    return lua::ListenerTriggerbotTargetBlocked(index);
}

static int ListenerVischeckBridge(int index, float sx, float sy, float sz,
                                  float ex, float ey, float ez,
                                  bool record) noexcept {
    return lua::ListenerOverrideVischeck(index, sx, sy, sz, ex, ey, ez, record);
}

static bool ListenerAutofireBridge(bool default_allowed) noexcept {
    return lua::ListenerAimbotAutofireAllowed(default_allowed);
}

static bool ListenerOverrideAngleBridge(int index, const float original[3],
                                        const float target[3],
                                        float out[3]) noexcept {
    if (!original || !target || !out) return false;
    const lua::ListenerAngle orig{original[0], original[1], original[2]};
    const lua::ListenerAngle targ{target[0], target[1], target[2]};
    lua::ListenerAngle result{};
    if (!lua::ListenerOverrideAimbotAngle(index, orig, targ, &result)) {
        return false;
    }
    out[0] = result.pitch;
    out[1] = result.yaw;
    out[2] = result.roll;
    return true;
}

void Core::RunCombatSystems(CUserCmd* cmd) {
    if (!cmd) return;

    auto& manager = menu::GetConfigPersistence().Manager();

    auto b = [&](const char* key, bool fallback) {
        return manager.Get<bool>(key).value_or(fallback);
    };
    auto f = [&](const char* key, float fallback) {
        return manager.Get<float>(key).value_or(fallback);
    };
    // Multi-selects live as index vectors in the manager but every kernel takes a
    // bitmask; plain integers are unchanged. One accessor covers both so a value
    // loaded from disk and one clicked this frame behave identically.
    auto n = [&](const char* key, int fallback) {
        if (auto value = manager.Get<int>(key)) return *value;
        // Recovered sliders can store an integer choice as a float; accept both
        // rather than silently dropping the key (backtrack_ticks is one).
        if (auto value = manager.Get<float>(key)) {
            return static_cast<int>(std::lround(*value));
        }
        if (auto mask = manager.GetMask(key)) return *mask;
        return fallback;
    };
    // A single-choice combo is stored as a multi-select vector in the recovered
    // UI. Its first selection is the real index; a raw mask falls back to its
    // lowest set bit. Using n() here would turn index 1 into bit 1 (value 2).
    auto choice = [&](const char* key, int fallback) {
        if (auto value = manager.Get<int>(key)) return *value;
        if (auto list = manager.Get<std::vector<int>>(key); list && !list->empty()) {
            return (*list)[0];
        }
        if (auto mask = manager.GetMask(key); mask && *mask != 0) {
            for (int bit = 0; bit < 31; ++bit) {
                if ((*mask & (1 << bit)) != 0) return bit;
            }
        }
        // Console/debug writes land as floats when no widget spec is found; the
        // recovered _type keys used this shape, so read it as a plain index.
        if (auto value = manager.Get<float>(key)) {
            return static_cast<int>(std::lround(*value));
        }
        return fallback;
    };

    gameplay::CombatSettings settings{};

    // Keybinds are sampled here, on the client thread, once per command. While
    // the menu is open or a widget is capturing a key, gameplay keys are ignored
    // so typing in a config field cannot fire the aimbot.
    const bool keyboard_blocked = menu::Menu::Instance().IsOpen() ||
                                  MenuKeyCaptureActive();
    auto key = [&](const char* id, const char* key_name, const char* style_name,
                   bool allow_unbound) {
        if (keyboard_blocked) return false;
        return keybinds_.Active(id, n(key_name, 0), n(style_name, 0), allow_unbound);
    };

    // Movement. Only keys proven present in the recovered catalogue are read; a
    // missing key keeps the struct default instead of inventing a value.
    settings.movement.misc_bunnyhop = b("misc_bunnyhop", false) &&
        key("bunnyhop", "misc_bunnyhop_key", "misc_bunnyhop_key_style", true);
    // Fallbacks mirror the recovered initializer (mode 1, chance 50, skip 13,
    // airheld 4); the manager normally holds these values already.
    settings.movement.misc_bunnyhop_mode = n("misc_bunnyhop_mode", 1);
    settings.movement.misc_bunnyhop_chance = n("misc_bunnyhop_chance", 50);
    settings.movement.misc_bunnyhop_skip = b("misc_bunnyhop_skip", false);
    settings.movement.misc_bunnyhop_skip_ticks = n("misc_bunnyhop_skip_ticks", 13);
    settings.movement.misc_bunnyhop_airheld = b("misc_bunnyhop_airheld", false);
    settings.movement.misc_bunnyhop_airheld_ticks = n("misc_bunnyhop_airheld_ticks", 4);
    settings.movement.misc_auto_strafe = b("misc_auto_strafe", false);
    settings.movement.auto_strafe_key_active =
        key("autostrafe", "misc_auto_strafe_key", "misc_auto_strafe_key_style", true);
    settings.movement.misc_auto_strafe_speed = f("misc_auto_strafe_speed", 400.0f);
    settings.movement.misc_auto_strafe_smooth =
        n("misc_auto_strafe_smooth", 70);
    settings.movement.misc_auto_strafe_avoid_collision =
        b("misc_auto_strafe_avoid_collision", false);
    settings.movement.misc_air_strafe_style = n("misc_air_strafe_style", 0);
    settings.movement.strafe_override =
        key("autostrafe_left", "misc_auto_strafe_left_key",
            "misc_auto_strafe_left_key_style", false) ? -1 :
        (key("autostrafe_right", "misc_auto_strafe_right_key",
             "misc_auto_strafe_right_key_style", false) ? 1 : 0);
    settings.movement.forward_override =
        key("autostrafe_forward", "misc_auto_strafe_forward_key",
            "misc_auto_strafe_forward_key_style", false) ? 1 :
        (key("autostrafe_back", "misc_auto_strafe_back_key",
             "misc_auto_strafe_back_key_style", false) ? -1 : 0);
    // Style-3 smooth body (0x2F56E0) raw gate: the config int is a virtual key
    // code and the reference asks IInputSystem IsButtonDown with no menu style.
    // The live port polls the same physical state directly; vk 0 is inactive.
    auto held_raw = [&](const char* key_name) {
        const int vk = n(key_name, 0);
        return vk > 0 && (GetAsyncKeyState(vk) & 0x8000) != 0;
    };
    settings.movement.smooth_key_forward = held_raw("misc_auto_strafe_forward_key");
    settings.movement.smooth_key_left = held_raw("misc_auto_strafe_left_key");
    settings.movement.smooth_key_back = held_raw("misc_auto_strafe_back_key");
    settings.movement.smooth_key_right = held_raw("misc_auto_strafe_right_key");
    settings.movement.misc_auto_pistol = b("misc_auto_pistol", false);
    settings.movement.misc_auto_pistol_delay = f("misc_auto_pistol_delay", 0.1f);
    settings.movement.misc_faststop = b("misc_faststop", false);
    settings.movement.misc_use_spam = b("misc_use_spam", false);
    KW_EVERY_MS("core.faststop.cfg", 2000, Combat, Debug,
                "cfg=%d mgr=%d has=%d", settings.movement.misc_faststop ? 1 : 0,
                manager.Get<bool>("misc_faststop").value_or(false) ? 1 : 0,
                manager.Get<bool>("misc_faststop").has_value() ? 1 : 0);

    // Legit.
    settings.legit_enable = b("legit_enable", false);
    settings.legit_key_active = key("legit", "legit_enable_key", "legit_enable_key_style", true);
    settings.legit_recoil = b("legit_recoil", false);
    settings.legit_sort = n("legit_sort", 0);
    settings.legit_recoil_strength = f("legit_recoil_strength", 1.0f);
    settings.legit_fov = f("legit_fov", 5.0f);
    settings.legit_max_distance = f("legit_max_distance", 4000.0f);
    settings.legit_tpt = n("legit_tpt", 0);
    settings.legit_round_values = b("legit_round_values", false);
    settings.legit_bound_optimization = b("legit_bound_optimization", false);
    // The fallbacks are the recovered oracle defaults (scalar_defaults.hpp),
    // so a config that never had these keys still aims the way the original did.
    settings.legit_smoothing_delta = f("legit_smoothing_delta", 0.1f);
    settings.legit_smoothing_randomization = f("legit_smoothing_randomization", 0.0f);
    settings.legit_smoothing_multiply = f("legit_smoothing_multiply", 2.0f);
    settings.legit_smoothing_distance = f("legit_smoothing_distance", 10.0f);
    settings.legit_smoothing_overshoot = f("legit_smoothing_overshoot", 2.0f);
    settings.legit_smoothing_speed = f("legit_smoothing_speed", 1.0f);
    settings.legit_smoothing_normalization = f("legit_smoothing_normalization", 10.0f);
    settings.legit_max_angle_step = f("legit_max_angle_step", 0.0f);
    settings.legit_reaction_delay_min = f("legit_reaction_delay_min", 0.0f);
    settings.legit_reaction_delay_max = f("legit_reaction_delay_max", 0.0f);
    settings.legit_aim_noise = f("legit_aim_noise", 0.0f);
    settings.legit_hitboxes = n("legit_hitboxes", 0);
    settings.legit_visible_check = b("legit_visible_check", true);
    // The recovered gear: "if the chosen hitbox is not viable for shooting, the
    // cheat will search for an alternative one".
    settings.legit_hitscan = b("legit_hitscan", false);
    settings.legit_aimingat_check = b("legit_aimingat_check", false);
    settings.legit_aim_skip_chance = f("legit_aim_skip_chance", 0.0f);

    // Rage.
    settings.rage_enable = b("rage_enable", false);
    settings.rage_key_active = key("rage", "rage_enable_key", "rage_enable_key_style", true);
    settings.rage_autofire = b("rage_autofire", true);
    // Auto-fire gear: the ammo check refuses a shot only on a proven empty
    // clip, and the rapid attack is a press/release pulse train.
    settings.rage_autofire_ammo = b("rage_autofire_ammo", true);
    settings.rage_autofire_rapid = b("rage_autofire_rapid", false);
    settings.rage_autofire_rapid_delay = f("rage_autofire_rapid_delay", 0.1f);
    settings.rage_can_fire = b("rage_can_fire", false);
    settings.rage_fix_movement = b("rage_fix_movement", true);
    settings.rage_norecoil = b("rage_norecoil", false);
    settings.rage_norecoil_standalone = b("rage_norecoil_standalone", false);
    settings.rage_norecoil_visual = b("rage_norecoil_visual", false);
    settings.rage_norecoil_absolute = b("rage_norecoil_absolute", false);
    settings.rage_norecoil_strength = f("rage_norecoil_strength", 1.0f);
    settings.rage_nospread = b("rage_nospread", false);
    settings.rage_nospread_standalone = b("rage_nospread_standalone", false);
    settings.rage_nospread_type = n("rage_nospread_type", 0);
    settings.rage_nospread_strength = f("rage_nospread_strength", 1.0f);
    settings.rage_max_distance = f("rage_max_distance", 8192.0f);
    settings.rage_fov = f("rage_fov", 1.0f);  // recovered oracle default
    settings.rage_sort = n("rage_sort", 0);
    settings.rage_target_lock = b("rage_target_lock", false);
    settings.rage_simulation = b("rage_simulation", false);
    settings.rage_quantize_movement = b("rage_quantize_movement", true);
    settings.rage_tpt = n("rage_tpt", 128);
    settings.rage_seed_manipulation = b("rage_seed_manipulation", false);
    settings.rage_custom_seed = static_cast<unsigned>(n("rage_custom_seed", 1));
    settings.rage_hitboxes = n("rage_hitboxes", 0);
    settings.rage_visible_check = b("rage_visible_check", true);
    // Hitscan: the alternative-hitbox search for the ragebot.
    settings.rage_hitscan = b("rage_hitscan", false);
    // Bound optimization: skip the visibility traces for players whose bounding
    // box is outside the aim FOV. Default on, as the recovered gear has it.
    settings.rage_bound_optimization = b("rage_bound_optimization", true);
    // Bound optimization is the oracle's screen-space circle gate; the gate
    // inputs are bound below, right before the tick, from the published frame.

    // Anti-aim. The enable key cannot be polled yet (no input-system binding
    // here), so the recovered key value is recorded but the pipeline is told the
    // key is held; that is stated in PROGRESS rather than silently assumed.
    settings.aa_enable = b("rage_antiaim_enable", false);
    settings.aa_key_active = key("aa", "rage_antiaim_enable_key", "rage_antiaim_enable_key_style", true);
    settings.aa_fake_enable = b("rage_antiaim_fake_enable", false);
    // No LBY-specific key exists in the recovered tree; keep the breaker off
    // instead of aliasing the micromove option.
    settings.aa_lby_breaker = b("rage_antiaim_lby_breaker", false);
    settings.aa_micromove = b("rage_antiaim_micromove", false);
    settings.aa_pitch_type =
        choice("rage_antiaim_pitch", n("rage_antiaim_pitch_type", 0));
    settings.aa_direction =
        choice("rage_antiaim_yaw_base", n("rage_antiaim_direction", 0));
    settings.aa_direction_custom = f("rage_antiaim_direction_custom", 0.0f);
    settings.aa_yaw_type =
        choice("rage_antiaim_yaw", n("rage_antiaim_yaw_type", 0));
    settings.aa_jitter_range = n("rage_antiaim_jitter_range", 0);
    settings.aa_spin_speed = n("rage_antiaim_spin_speed", 0);
    settings.aa_random_speed = n("rage_antiaim_random_speed", 0);

    // Fake duck.
    settings.fakeduck_enable = b("exploits_fakeduck", false);
    settings.fakeduck_key = key("fakeduck", "exploits_fakeduck_key",
                                "exploits_fakeduck_key_style", true);
    settings.fakeduck_ticks = n("exploits_fakeduck_ticks", 16);

    // Fakelag: its own misc-tab control (checkbox + key + ticks/variance/on-shot).
    settings.fakelag_enable = b("misc_fakelag", false) &&
        key("fakelag", "misc_fakelag_key", "misc_fakelag_key_style", true);
    settings.fakelag_ticks = n("misc_fakelag_ticks", 14);
    settings.fakelag_variance = n("misc_fakelag_variance", 0);
    settings.fakelag_onshot = b("misc_fakelag_onshot", false);

    // Backtrack was loaded into the struct but never read from config, so the
    // whole history consumer ran with backtrack_enabled=false. Load it here.
    settings.backtrack_enabled = b("backtrack", false);
    settings.rage_aim_backtrack = b("rage_aim_backtrack", false);
    settings.backtrack_onshot = b("backtrack_onshot", false);
    settings.backtrack_ticks = n("backtrack_ticks", 12);

    // Fake latency (exploits tab): sustained command buffering in milliseconds,
    // distinct from fakelag's bounded freeze. Both share the choke channel.
    settings.fake_latency_enable = b("exploits_fake_latency", false) &&
        key("fake_latency", "exploits_fake_latency_key",
            "exploits_fake_latency_key_style", true);
    settings.fake_latency_ms = n("exploits_fake_latency_amount", 50);

    // Triggerbot. The recovered keybind cannot be polled (no input-system
    // binding), so the enable checkbox is the master control exactly as the
    // original menu presents it, and the keybind adds nothing here.
    settings.triggerbot_enable = b("legit_triggerbot", false);
    settings.triggerbot_key_active = key("triggerbot", "legit_triggerbot_key",
                                         "legit_triggerbot_key_style", true);
    settings.triggerbot_delay = f("legit_triggerbot_delay", 0.0f);
    settings.triggerbot_delay_max = f("legit_triggerbot_delay_max", 0.0f);
    settings.triggerbot_hitchance = f("legit_triggerbot_hitchance", 100.0f);
    settings.triggerbot_ammo_check = b("legit_triggerbot_ammo", true);
    settings.triggerbot_can_shoot_check = b("legit_triggerbot_canshoot", true);
    settings.triggerbot_ignore = n("legit_triggerbot_ignore", 0);
    settings.rage_ignore_mask = n("rage_ignore", 0);
    settings.legit_ignore_mask = n("legit_ignore", 0);
    settings.legit_smoothing_speed = f("legit_smoothing_speed", 1.0f);
    settings.legit_smoothing_normalization =
        f("legit_smoothing_normalization", 0.0f);
    settings.legit_bezier.x1 = f("legit_bezier_0", 0.0f);
    settings.legit_bezier.y1 = f("legit_bezier_1", 0.0f);
    settings.legit_bezier.x2 = f("legit_bezier_2", 0.0f);
    settings.legit_bezier.y2 = f("legit_bezier_3", 0.0f);

    // Rapidfire. Speed is the recovered packet count, clamped by the kernel to the
    // slider's 2..45 range.
    settings.rapidfire_enable = b("exploits_rapidfire", false);
    settings.rapidfire_key_active = key("rapidfire", "exploits_rapidfire_key",
                                        "exploits_rapidfire_key_style", true);
    settings.rapidfire_speed = n("exploits_rapidfire_speed", 6);

    // Tickbase. Charging is unconditional while the feature is on and stops at the
    // configured tick count, so it cannot choke forever; the bank is spent on the
    // uncharge key or on attack, which is what "uncharge on attack" means.
    settings.tickbase_enable = b("exploits_tickbase_shift", false);
    settings.tickbase_charge_key = key("tickbase_charge", "exploits_tickbase_shift_key",
                                       "exploits_tickbase_shift_key_style", true);
    settings.tickbase_uncharge_key = key("tickbase_uncharge", "exploits_tickbase_shift_key2",
                                         "exploits_tickbase_shift_key2_style", false);
    settings.tickbase_uncharge_attack = b("exploits_tickbase_uncharge_attack", true);
    settings.tickbase_allow_fake_commands = b("exploits_tickbase_shift_fakecommands", false);
    settings.tickbase_shift_ticks = n("exploits_tickbase_shift_ticks", 2);
    settings.tickbase_set_uncharge_rate =
        b("exploits_tickbase_set_uncharge_rate", false);
    settings.tickbase_uncharge_rate = n("exploits_tickbase_uncharge_rate", 0);

    // Exploits. break lc is a keybind-only control in the recovered menu (no
    // companion checkbox), so it is enabled whenever the recovered key is held.
    settings.airstuck_enable = b("exploits_airstuck", false);
    settings.seq_freeze_enable = b("exploits_seq_freeze", false);
    settings.seq_freeze_key_active = key("seq_freeze", "exploits_seq_freeze_key",
                                         "exploits_seq_freeze_key_style", true);
    settings.seq_freeze_ticks = n("exploits_seq_freeze_amt", 30);
    settings.cusercmd_override = b("exploits_cusercmd_override", false);
    settings.cusercmd_restoration = b("exploits_cusercmd_restoration", false);
    settings.net_delimiter = b("exploits_net_delimiter", false);
    settings.freeze_players_enable = b("exploits_freeze_players", false);
    settings.freeze_players_key_active = key("freeze_players", "exploits_freeze_players_key",
                                             "exploits_freeze_players_key_style", true);
    settings.freeze_players_amount = n("exploits_freeze_players_amount", 36);
    settings.freeze_players_delay = n("exploits_freeze_players_delay", 0);
    settings.freeze_players_small_buffer = b("exploits_freeze_players_small_buffer", false);
    settings.server_crasher_enable = b("exploits_server_crasher", false);
    settings.server_crasher_method = n("exploits_server_crasher_method", 0);
    settings.server_crasher_ticks = n("exploits_server_crasher_ticks", 45);
    settings.desync_enable = b("exploits_desynculator", false);
    settings.desync_state = b("exploits_desynculator_state", true);
    settings.desync_key_active = key("desync", "exploits_desynculator_key",
                                     "exploits_desynculator_key_style", true);
    settings.break_lc_enable = b("exploit_break_lc", false);
    // The recovered key is unbound by default; an unbound key must mean
    // "always active" or the feature can never fire.
    settings.break_lc_key_active = key("breaklc", "exploits_breaklc_key",
                                       "exploits_breaklc_key_style", true);
    settings.break_lc_ticks = n("exploit_break_lc_ticks", 16);

    // Misc / safety.
    settings.mouse_spoof = b("misc_mouse_spoofing", false);
    settings.mouse_spoof_server = b("misc_mouse_spoofing_server", false);
    settings.mouse_spoof_client = b("misc_mouse_spoofing_client", false);
    settings.safe_mode = b("misc_safe_mode", false);
    settings.anonymous_mode = b("misc_anonymous_mode", false);
    settings.event_listeners = b("misc_event_listeners", true);
    settings.net_heuristics = b("misc_net_cheat_heuristics", false);
    settings.net_heuristics_log = b("misc_net_cheat_log", false);
    settings.net_heuristics_notify = b("misc_net_cheat_notify", false);
    settings.aspect_ratio_enable = b("misc_aspect_ratio_enable", false);
    settings.aspect_ratio = f("misc_aspect_ratio", 1.5f);

    // X16: log the active safe-mode policy once per process so every exploit's
    // disposition is visible without opening the menu.
    {
        static bool safe_mode_policy_logged = false;
        if (!safe_mode_policy_logged) {
            safe_mode_policy_logged = true;
            KW_INFO(Combat, "safe mode policy: %zu rules, safe=%d",
                    gameplay::kSafeModeRuleCount, settings.safe_mode ? 1 : 0);
            for (std::size_t i = 0; i < gameplay::kSafeModeRuleCount; ++i) {
                const auto& rule = gameplay::kSafeModeRules[i];
                KW_INFO(Combat, "safe mode rule %s stripped=%d (%s)", rule.label,
                        rule.stripped ? 1 : 0, rule.why);
            }
        }
    }

    // Safe mode is the anti-detection switch, not an aimbot kill switch: it
    // strips only the exploits that mutate the outgoing command stream or the
    // net path (the patterns server anticheats actually look for) and leaves
    // aiming, movement and visuals alone. The recovered menu seeds it enabled,
    // so the risky command-level exploits stay off until it is unchecked.
    if (settings.safe_mode) {
        // X16: the policy table is gameplay::kSafeModeRules. M17: warn once per
        // stripped feature when the user toggles it on while safe mode is
        // active; the event feed is the visible surface, the console row
        // carries the same text.
        const bool safe_mode_alert = b("misc_safe_mode_alert", false);
        static bool alerted[gameplay::kSafeModeRuleCount]{};
        for (std::size_t i = 0; i < gameplay::kSafeModeRuleCount; ++i) {
            const auto& rule = gameplay::kSafeModeRules[i];
            if (!rule.stripped) continue;
            bool* flag = SafeModeFlag(settings, rule.key);
            if (!flag) continue;  // kernel-gated rule (break lagcomp)
            const bool requested = *flag;
            if (requested && safe_mode_alert && !alerted[i]) {
                KW_WARN(Combat, "safe mode alert: %s stripped", rule.label);
                char row[112];
                std::snprintf(row, sizeof(row), "safe mode: %s off", rule.label);
                esp::g_event_feed.Push(row, GetTickCount64());
            }
            alerted[i] = requested;
            *flag = false;
        }
    }

    post_override_enabled_ = settings.cusercmd_override;
    post_restore_enabled_ = settings.cusercmd_restoration;
    post_seq_freeze_enabled_ = settings.seq_freeze_enable && settings.seq_freeze_key_active;
    post_seq_freeze_ticks_ = settings.seq_freeze_ticks;
    post_freeze_players_enabled_ =
        settings.freeze_players_enable && settings.freeze_players_key_active;
    post_freeze_players_amount_ = settings.freeze_players_amount;
    post_freeze_players_delay_ = std::clamp(settings.freeze_players_delay, 5, 200);
    post_freeze_players_small_ = settings.freeze_players_small_buffer;
    post_crasher_enabled_ = settings.server_crasher_enable;
    post_crasher_method_ = settings.server_crasher_method;
    post_crasher_ticks_ = settings.server_crasher_ticks;
    post_desync_enabled_ = settings.desync_enable && settings.desync_key_active &&
                           !settings.safe_mode;
    post_desync_state_ = settings.desync_state;
    // Seed manipulation is not a command-stream or net exploit: it picks the
    // seed the server will use, so safe mode leaves it alone. Standalone applies
    // it to every shot; otherwise it only runs when the ragebot is armed.
    post_nospread_enabled_ = settings.rage_nospread &&
                             (settings.rage_nospread_standalone || settings.rage_enable);
    post_nospread_type_ = settings.rage_nospread_type;
    post_nospread_strength_ = settings.rage_nospread_strength;

    gameplay::TickContext ctx{};
    ctx.now_ms = GetTickCount64();
    if (sdk::g_int.globals) {
        ctx.curtime = static_cast<float>(sdk::g_int.globals->curtime);
        ctx.interval_per_tick =
            static_cast<float>(sdk::g_int.globals->interval_per_tick);
    }
    else {
        // The engine pattern can miss across branches; gpGlobals is reachable
        // through client code, so retry the validated scan every 120 ticks.
        static int globals_retry = 0;
        if (++globals_retry >= 120) {
            globals_retry = 0;
            sdk::ResolveGlobalsFromGameCode();
        }
    }
    // Avoid-collision world capabilities: the helper gates on the engine trace
    // and globals globals exactly like the reference, and sv_maxspeed arrives
    // pre-decoded (320 fallback when the cvar is missing).
    ctx.have_globals = sdk::g_int.globals != nullptr;
    ctx.have_engine_trace = sdk::g_int.engine_trace != nullptr;
    float sv_maxspeed = 0.0f;
    ctx.sv_maxspeed = sdk::SvMaxspeedValue(&sv_maxspeed)
                          ? sv_maxspeed
                          : gameplay::kAvoidCollisionDefaultMaxSpeed;
    ctx.avoid_trace = &AvoidCollisionTraceBridge;
    ctx.avoid_trace_context = world_.local_entity;

    // secret.listener gameplay decisions. Pointers exist only while the
    // private Lua state is live; every hook is a no-op when the event has no
    // registered callbacks, so the measured kernels run unchanged.
    if (lua::Runtime().Available()) {
        ctx.listener.target_block = &ListenerTargetBlockBridge;
        ctx.listener.trigger_target_block = &ListenerTriggerBlockBridge;
        ctx.listener.vischeck = &ListenerVischeckBridge;
        ctx.listener.autofire_allowed = &ListenerAutofireBridge;
        ctx.listener.override_angle = &ListenerOverrideAngleBridge;
    }

    // Speed limits for the measured movement rebuild (0x2F4550 tail). The
    // reference caches the three ConVar pointers once per thread in TLS
    // (qword_1E5DD77F2A8 / 0x77F288 / 0x77F2C8) and decodes the float at +84;
    // this client's ConVar stores the same scalar as an int at +0x58, so the
    // decoded int is the value the body would clamp against. The one-time cache
    // matches the reference: changing the cvar later does not retroactively
    // change the limit until the cheat reloads, exactly like the original.
    {
        struct SpeedCache {
            bool ready = false;
            float forward = 450.0f;
            float side = 450.0f;
            float up = 320.0f;
        };
        static thread_local SpeedCache speeds{};
        if (!speeds.ready) {
            speeds.ready = true;
            auto read = [](const char* name, float fallback) {
                void* cvar = sdk::FindConVar(name);
                const int value = sdk::ConVarInt(cvar);
                return cvar && value > 0 ? static_cast<float>(value) : fallback;
            };
            speeds.forward = read("cl_forwardspeed", 450.0f);
            speeds.side = read("cl_sidespeed", 450.0f);
            speeds.up = read("cl_upspeed", 320.0f);
        }
        ctx.cl_forwardspeed = speeds.forward;
        ctx.cl_sidespeed = speeds.side;
        ctx.cl_upspeed = speeds.up;
    }
    // Slot 21 returns bSendPacket rather than taking it, so the core's own flag is
    // the target unless a caller supplied an explicit pointer. The hook reads the
    // flag back through ShouldSendPacket() and ANDs it into its return value.
    ctx.send_packet = send_packet_ptr_ ? send_packet_ptr_ : &send_packet_flag_;

    // Tickbase write target: the local player's m_nTickBase, reached through the
    // same resolved netvar the snapshot read it from. Null when the resolver has
    // no offset or the snapshot has no entity, and the pipeline then fails closed
    // on the shift rather than writing through a null pointer.
    ctx.tickbase = nullptr;
    if (world_.local_entity && snapshot_reader_.Resolver().IsResolved()) {
        const int tickbase_offset = snapshot_reader_.Resolver().Get().tick_base;
        if (tickbase_offset >= 0) {
            ctx.tickbase = reinterpret_cast<int*>(
                static_cast<std::byte*>(world_.local_entity) + tickbase_offset);
        }
    }

    gameplay::TickResult result{};
    // Latched after every settings field is filled: the punch correction runs
    // in PostCreateMove, after the engine's own CreateMove.
    post_norecoil_ = settings.rage_norecoil_standalone;
    // A zeroed command (menu frames, map transition) carries no tick; recording
    // it would stamp every push with tick 0. A backwards jump means a new map or
    // reconnect: the ring's ticks belong to the old timeline, so drop it.
    if (cmd->tick_count > 0) {
        if (last_history_tick_ > 0 && cmd->tick_count < last_history_tick_) {
            combat_state_.history.Clear();
            KW_INFO(Combat, "history reset on tick %d -> %d", last_history_tick_,
                    cmd->tick_count);
        }
        last_history_tick_ = cmd->tick_count;
    }

    // M2 avoid-collision: two short world rays along the strafe axis. The
    // movement kernel is pure, so the probes are filled here where the engine
    // trace interface is reachable. No interface means both flags stay false
    // and the feature degrades to no avoidance instead of guessing.
    if (settings.movement.misc_auto_strafe &&
        settings.movement.auto_strafe_key_active &&
        settings.movement.misc_auto_strafe_avoid_collision &&
        world_.have_local && sdk::TraceInterfaceReady()) {
        const float kRad = 3.14159265f / 180.0f;
        const float sy = std::sin(cmd->viewangles.y * kRad);
        const float cy = std::cos(cmd->viewangles.y * kRad);
        const sdk::Vector start{world_.local_origin.x, world_.local_origin.y,
                                world_.local_origin.z + 36.0f};
        auto blocked = [&](float sign) {
            const sdk::Vector end{start.x + sy * 100.0f * sign,
                                  start.y - cy * 100.0f * sign, start.z};
            sdk::TraceResult ray{};
            if (!sdk::TraceLine(start, end, sdk::kMaskSolid, nullptr, &ray)) {
                return false;
            }
            return ray.Hit() && ray.fraction < 0.9f;
        };
        settings.movement.wall_right = blocked(1.0f);
        settings.movement.wall_left = blocked(-1.0f);
    }

    // Bound optimization: the oracle's candidate-loop gate (0x8C90 legit,
    // 0x1B2A60 rage). Bind both hosts now; disabled when no screen frame has
    // been published yet, because the circle test needs real dimensions.
    {
        static FovGateContext gate_contexts[2];
        int screen_w = 0, screen_h = 0;
        const bool have_screen = esp::ScreenSize(screen_w, screen_h);
        auto bind_gate = [&](gameplay_next::FovCircleGate& gate,
                             FovGateContext& context, bool enabled, bool rage,
                             float fov) {
            context.world = &world_;
            context.fov_degrees = fov;
            context.view_fov = static_cast<float>(esp::ViewFOV());
            context.screen_w = screen_w;
            context.screen_h = screen_h;
            gate.enabled = enabled && have_screen;
            gate.rage = rage;
            gate.fov_degrees = fov;
            gate.view_fov = context.view_fov;
            gate.screen_w = screen_w;
            gate.screen_h = screen_h;
            gate.box = FovGateBox;
            gate.context = &context;
        };
        bind_gate(settings.legit_bound_gate, gate_contexts[0],
                  settings.legit_bound_optimization, false, settings.legit_fov);
        bind_gate(settings.rage_bound_gate, gate_contexts[1],
                  settings.rage_bound_optimization, true, settings.rage_fov);
    }

    // Live bridge for the measured create-move movement body. The config block
    // carries the raw feature bools and the keybind resolver outputs as two
    // separate values because 0x2F8F20 gates on ConfigBool and KeybindActive
    // independently; the world block mirrors the snapshot row the body would
    // read off the local entity.
    {
        auto& lc = movement_live_config_;
        lc.misc_bunnyhop = b("misc_bunnyhop", false);
        lc.bunnyhop_key_active = key("bunnyhop", "misc_bunnyhop_key",
                                     "misc_bunnyhop_key_style", true);
        lc.bunnyhop_mode = n("misc_bunnyhop_mode", 0);
        lc.bunnyhop_chance = n("misc_bunnyhop_chance", 100);
        lc.bunnyhop_skip = b("misc_bunnyhop_skip", false);
        lc.bunnyhop_skip_ticks = n("misc_bunnyhop_skip_ticks", 2);
        lc.bunnyhop_airheld = b("misc_bunnyhop_airheld", false);
        lc.bunnyhop_airheld_ticks = n("misc_bunnyhop_airheld_ticks", 1);

        lc.misc_auto_strafe = b("misc_auto_strafe", false);
        lc.auto_strafe_key_active = key("autostrafe", "misc_auto_strafe_key",
                                        "misc_auto_strafe_key_style", true);
        lc.air_strafe_style = n("misc_air_strafe_style", 0);
        lc.auto_strafe_smooth = n("misc_auto_strafe_smooth", 70);
        // Style-3 smooth body reads the four raw key codes through IInputSystem.
        // The bridge polls the same physical state the keybind poller uses.
        auto held = [&](const char* key_name) {
            if (keyboard_blocked) return false;
            const int vk = n(key_name, 0);
            return vk != 0 && (GetAsyncKeyState(vk) & 0x8000) != 0;
        };
        lc.smooth_key_forward = held("misc_auto_strafe_forward_key");
        lc.smooth_key_left = held("misc_auto_strafe_left_key");
        lc.smooth_key_back = held("misc_auto_strafe_back_key");
        lc.smooth_key_right = held("misc_auto_strafe_right_key");

        lc.misc_faststop = b("misc_faststop", false);
        lc.misc_use_spam = b("misc_use_spam", false);
        lc.misc_auto_pistol = b("misc_auto_pistol", false);

        lc.legit_triggerbot = b("legit_triggerbot", false);
        lc.triggerbot_key_active = key("triggerbot", "legit_triggerbot_key",
                                       "legit_triggerbot_key_style", true);
        lc.triggerbot_delay = f("legit_triggerbot_delay", 0.0f);
        lc.triggerbot_delay_max = f("legit_triggerbot_delay_max", 0.0f);
        lc.triggerbot_hitchance = f("legit_triggerbot_hitchance", 100.0f);
        lc.triggerbot_ammo = b("legit_triggerbot_ammo", true);
        lc.triggerbot_canshoot = b("legit_triggerbot_canshoot", true);
        lc.triggerbot_ignore = n("legit_triggerbot_ignore", 0);

        lc.pathfinder_enable = b("misc_pathfinder_enable", false);
        lc.pathfinder_walk_path = b("misc_pathfinder_walk_path", false);

        lc.max_speed = ctx.sv_maxspeed;
        lc.interval_per_tick = ctx.interval_per_tick;
        lc.input_system = static_cast<void*>(sdk::g_int.input_system);
        lc.now_ms = ctx.now_ms;

        auto& lw = movement_live_world_;
        const auto& off = snapshot_reader_.Resolver().Get();
        const auto& woff = snapshot_reader_.Resolver().GetWeapon();
        lw = gameplay::MovementTickLiveWorld{};
        lw.player = world_.local_entity;
        lw.triggerbot_target_blocked =
            lua::Runtime().Available() ? &ListenerTriggerBlockBridge : nullptr;
        lw.entity.have_local = world_.have_local;
        lw.entity.have_player = world_.local_entity != nullptr;
        lw.entity.move_type =
            static_cast<std::uint8_t>(world_.local_move_type & 0xFF);
        lw.entity.have_flags = off.flags >= 0;
        lw.entity.flags = static_cast<std::uint32_t>(world_.local_flags);

        lw.move_env.move_type = world_.local_move_type;
        lw.move_env.have_flags = off.flags >= 0;
        lw.move_env.flags = static_cast<std::uint32_t>(world_.local_flags);
        lw.move_env.have_velocity = world_.have_local_velocity;
        lw.move_env.vx = world_.local_velocity.x;
        lw.move_env.vy = world_.local_velocity.y;
        lw.move_env.vz = world_.local_velocity.z;
        lw.move_env.have_pawn = world_.have_local && world_.local_entity != nullptr;
        lw.move_env.origin = world_.local_origin;
        lw.move_env.have_hull_mins = world_.have_local_mins;
        lw.move_env.have_hull_maxs = world_.have_local_maxs;
        lw.move_env.hull_mins = world_.local_mins;
        lw.move_env.hull_maxs = world_.local_maxs;
        lw.move_env.step_size = world_.local_step_size;
        lw.move_env.interval = ctx.interval_per_tick;
        lw.move_env.max_speed = ctx.sv_maxspeed;
        lw.move_env.have_trace = ctx.have_engine_trace;
        lw.move_env.have_globals = ctx.have_globals;
        lw.move_env.avoid_enabled = settings.movement.misc_auto_strafe_avoid_collision;
        lw.move_env.avoid_trace = ctx.avoid_trace;
        lw.move_env.avoid_trace_context = ctx.avoid_trace_context;

        lw.eye = gameplay::ToSdk(world_.local_eye);
        lw.weapon = world_.local_weapon;
        lw.clip1 = world_.local_clip1;
        lw.have_clip = world_.local_clip1 >= 0;
        lw.weapon_class = world_.local_weapon_class;
        lw.players = world_.players;
        lw.player_count = world_.count;
        lw.local_index = world_.local_index;
        lw.offset_team = off.team_num;
        lw.offset_flags = off.flags;
        lw.offset_effects = off.effects;
        lw.offset_tick_base = off.tick_base;
        lw.offset_next_primary = woff.next_primary_attack;

        // Pathfinder live host: measured config keys plus the resolver offsets
        // its kernels read. -1 stays -1 so unresolved reads stay decisive.
        lw.pathfinder.enable = lc.pathfinder_enable;
        lw.pathfinder.walk_path = lc.pathfinder_walk_path;
        lw.pathfinder.jump = b("misc_pathfinder_jump", false);
        lw.pathfinder.crouch = b("misc_pathfinder_crouch", false);
        lw.pathfinder.run = b("misc_pathfinder_run", false);
        lw.pathfinder.walk_to_start =
            b("misc_pathfinder_walk_to_start", false);
        lw.pathfinder.quantize_movement =
            b("misc_pathfinder_quantize_movement", true);
        lw.pathfinder.health = off.health;
        lw.pathfinder.flags = off.flags;
        lw.pathfinder.mins_x = off.mins_x;
        lw.pathfinder.mins_y = off.mins_y;
        lw.pathfinder.mins_z = off.mins_z;
        lw.pathfinder.maxs_x = off.maxs_x;
        lw.pathfinder.maxs_y = off.maxs_y;
        lw.pathfinder.maxs_z = off.maxs_z;
        lw.pathfinder.velocity_x = off.velocity_x;
        lw.pathfinder.velocity_y = off.velocity_y;
        lw.pathfinder.velocity_z = off.velocity_z;
        lw.pathfinder.view_x = off.view_offset_x;
        lw.pathfinder.view_y = off.view_offset_y;
        lw.pathfinder.view_z = off.view_offset_z;

        ctx.live_movement = &movement_live_;
        ctx.live_world = &movement_live_world_;
        ctx.live_config = &movement_live_config_;
    }

    gameplay::RunCombatTick(*cmd, world_, settings, combat_state_, ctx, result);
    last_tick_ = result;

    // M13 remote net heuristics: compare this snapshot against the previous one
    // and report impossible remote deltas to the console and the event feed.
    // Running only when the feature is on means enabling it later starts from a
    // fresh baseline instead of flagging a stale jump.
    if (settings.net_heuristics) {
        gameplay::NetAnomaly anomalies[8];
        const int anomaly_count = net_heuristics_.Observe(world_, anomalies, 8);
        ReportNetAnomalies(anomalies, anomaly_count, settings.net_heuristics_log,
                           settings.net_heuristics_notify);
    } else {
        net_heuristics_.Reset();
    }

    // Snapshot what the orchestrator wrote so the post-engine hook can restore
    // it for cusercmd override/restoration. Captured after the kernels so aim
    // and antiaim output is what gets re-asserted.
    if (cmd) {
        post_angles_ = cmd->viewangles;
        post_move_ = cmd->move;
        post_buttons_ = cmd->buttons;
        post_aa_applied_ = result.aa_applied;
    }

    // Live bars for the exploits window. Fractions are derived from the same
    // state the kernels act on: charge/limit, choke/limit, and whether AA wrote
    // this command. Nothing here is synthesized when the feature is off.
    auto& overlay = menu::GetOverlayTelemetry();
    overlay.tickbase_charge = (settings.tickbase_enable && settings.tickbase_shift_ticks > 0)
        ? std::clamp(static_cast<float>(combat_state_.tickbase_charged) /
                     static_cast<float>(settings.tickbase_shift_ticks), 0.0f, 1.0f)
        : 0.0f;
    overlay.choke = result.choked
        ? (settings.fakelag_enable && settings.fakelag_ticks > 0
               ? std::clamp(static_cast<float>(combat_state_.fakelag_choke) /
                            static_cast<float>(settings.fakelag_ticks), 0.0f, 1.0f)
               : 1.0f)
        : 0.0f;
    overlay.desync = result.aa_applied ? 1.0f : 0.0f;
    airstuck_post_hold_ = result.airstuck_active;

    KW_EVERY_MS("core.combat", 1000, Combat, Debug,
                "ran=%d move=%d legit=%d rage=%d target=%d hitbox=%d trigger=%d rapid=%d "
                "norecoil=%d nospread=%d aa=%d fakeduck=%d choked=%d tickbase=%d(%d) "
                "seqf=%d netf=%d crash=%d desync=%d mouse=%d fl=%d "
                "afammo=%d afrapid=%d afdelay=%.2f afrel=%d afempty=%d "
                "rhitscan=%d lhitscan=%d rbound=%d",
                result.ran ? 1 : 0, result.movement_applied ? 1 : 0,
                result.legit_aimed ? 1 : 0, result.rage_fired ? 1 : 0, result.rage_target,
                result.rage_hitbox, result.triggerbot_fired ? 1 : 0,
                result.rapidfire_fired ? 1 : 0, result.norecoil_applied ? 1 : 0,
                result.nospread_applied ? 1 : 0, result.aa_applied ? 1 : 0,
                result.fakeduck_active ? 1 : 0, result.choked ? 1 : 0,
                result.tickbase_shifted ? 1 : 0, result.tickbase_delta,
                result.seq_frozen ? 1 : 0, result.net_freeze ? 1 : 0,
                result.crasher_fired ? 1 : 0, result.desync_applied ? 1 : 0,
                result.mouse_spoofed ? 1 : 0, result.fake_latency_active ? 1 : 0,
                settings.rage_autofire_ammo ? 1 : 0, settings.rage_autofire_rapid ? 1 : 0,
                settings.rage_autofire_rapid_delay, result.rage_rapid_released ? 1 : 0,
                result.rage_ammo_blocked ? 1 : 0, settings.rage_hitscan ? 1 : 0,
                settings.legit_hitscan ? 1 : 0, settings.rage_bound_optimization ? 1 : 0);
    static int last_target = -1;
    if (result.rage_target != last_target) {
        last_target = result.rage_target;
        KW_INFO(Combat, "rage target -> %d (hitbox %d, fired %d)", result.rage_target,
                result.rage_hitbox, result.rage_fired ? 1 : 0);
    }
}

// ESP draws through the recovered 0x7930 projection, which takes a combined
// world-to-clip matrix and a viewport. Nothing in the payload used to call its
// binding, so every ESP routine failed closed. The frame is derived from the
// snapshot (eye position), the pre-combat command angles and the resolved m_iFOV:
// the same view the engine renders, reconstructed without guessing a vtable slot.
// FOV, viewmodel FOV, zoom, thirdperson and slow motion are engine-side camera
// state, not command fields, so they go through IVEngineClient::ClientCmd. Each
// value is sent only when it changes; the menu is the source of truth.
void Core::PostCreateMove(CUserCmd* cmd) noexcept {
    // X1 airstuck: the combat tick zeroed the airborne move inputs; holding the
    // origin and velocity after the engine's movement is what stops the local
    // player visibly. The server keeps its own simulation (measured live), so
    // this stays a client-side hold.
    if (airstuck_post_hold_) {
        void* local = world_.local_entity;
        const auto& off = snapshot_reader_.Resolver().Get();
        if (local && off.origin_x >= 0 && off.origin_y >= 0 && off.origin_z >= 0 &&
            off.velocity_x >= 0 && off.velocity_y >= 0 && off.velocity_z >= 0) {
            if (!airstuck_holding_) {
                airstuck_hold_x_ = gameplay::ReadField<float>(local, off.origin_x, 0.0f);
                airstuck_hold_y_ = gameplay::ReadField<float>(local, off.origin_y, 0.0f);
                airstuck_hold_z_ = gameplay::ReadField<float>(local, off.origin_z, 0.0f);
                airstuck_holding_ = true;
            }
            gameplay::WriteField<float>(local, off.origin_x, airstuck_hold_x_);
            gameplay::WriteField<float>(local, off.origin_y, airstuck_hold_y_);
            gameplay::WriteField<float>(local, off.origin_z, airstuck_hold_z_);
            gameplay::WriteField<float>(local, off.velocity_x, 0.0f);
            gameplay::WriteField<float>(local, off.velocity_y, 0.0f);
            gameplay::WriteField<float>(local, off.velocity_z, 0.0f);
            KW_PROOF(Combat, "airstuck.hold", 500, "hold=(%.1f,%.1f,%.1f)",
                     airstuck_hold_x_, airstuck_hold_y_, airstuck_hold_z_);
        }
    } else {
        airstuck_holding_ = false;
    }
    if (!cmd) return;

    // Standalone no-recoil. m_vecPunchAngle is what the engine adds to the eye
    // view when rendering; zeroing (or scaling) it here removes the kick, while
    // the command's aim angles stay exactly where the player put them.
    // A11: the visual option zeroes the camera punch on its own, without
    // touching the command's aim angles; the standalone option keeps its
    // scaled/absolute compensation.
    const bool visual_norecoil =
        menu::GetConfigPersistence().Manager()
            .Get<bool>("rage_norecoil_visual")
            .value_or(false);
    if (post_norecoil_ || visual_norecoil) {
        void* local = world_.local_entity;
        const auto& off = snapshot_reader_.Resolver().Get();
        if (local && off.punch_x >= 0 && off.punch_y >= 0 && off.punch_z >= 0) {
            auto& mgr = menu::GetConfigPersistence().Manager();
            const float strength = std::clamp(
                mgr.Get<float>("rage_norecoil_strength").value_or(1.0f), 0.0f, 1.0f);
            const bool absolute =
                mgr.Get<bool>("rage_norecoil_absolute").value_or(false);
            const float keep =
                visual_norecoil ? 0.0f : (absolute ? 0.0f : (1.0f - strength));
            const float px = gameplay::ReadField<float>(local, off.punch_x, 0.0f);
            const float py = gameplay::ReadField<float>(local, off.punch_y, 0.0f);
            const float pz = gameplay::ReadField<float>(local, off.punch_z, 0.0f);
            gameplay::WriteField<float>(local, off.punch_x, px * keep);
            gameplay::WriteField<float>(local, off.punch_y, py * keep);
            gameplay::WriteField<float>(local, off.punch_z, pz * keep);
            // The camera view punch lives on m_Local and is a separate netvar;
            // zeroing it is what removes the visible kick.
            float vx = 0.0f, vy = 0.0f, vz = 0.0f;
            if (off.view_punch_x >= 0 && off.view_punch_y >= 0 &&
                off.view_punch_z >= 0) {
                vx = gameplay::ReadField<float>(local, off.view_punch_x, 0.0f);
                vy = gameplay::ReadField<float>(local, off.view_punch_y, 0.0f);
                vz = gameplay::ReadField<float>(local, off.view_punch_z, 0.0f);
                gameplay::WriteField<float>(local, off.view_punch_x, vx * keep);
                gameplay::WriteField<float>(local, off.view_punch_y, vy * keep);
                gameplay::WriteField<float>(local, off.view_punch_z, vz * keep);
            }
            KW_EVERY_MS("core.norecoil.post", 200, Combat, Debug,
                        "punch=(%.2f,%.2f,%.2f) vpunch=(%.2f,%.2f,%.2f) "
                        "offsets=(%d,%d) keep=%.2f visual=%d",
                        px, py, pz, vx, vy, vz, off.punch_x, off.view_punch_x,
                        keep, visual_norecoil ? 1 : 0);
        }
    }

    // The engine assigns command_number/tick_count inside its own CreateMove,
    // so the command-stream exploits have to be written here, after it returns.
    // Dummy commands (cn == 0) are ignored so the counters do not advance on
    // prediction calls.
    if (cmd->command_number > 0) {
        if (post_seq_freeze_enabled_) {
            if (post_seq_remaining_ <= 0) {
                post_seq_number_ = cmd->command_number;
                post_seq_tick_ = cmd->tick_count;
                post_seq_remaining_ = std::clamp(post_seq_freeze_ticks_, 1, 100);
            }
            cmd->command_number = post_seq_number_;
            cmd->tick_count = post_seq_tick_;
            --post_seq_remaining_;
            KW_PROOF(Combat, "seqfreeze", 100,
                     "number=%d tick=%d remaining=%d", cmd->command_number,
                     cmd->tick_count, post_seq_remaining_);
        } else {
            post_seq_remaining_ = 0;
        }

        if (post_freeze_players_enabled_) {
            // X5 net freeze: a burst must repeat the SAME command number, not
            // send a shifted-but-unique sequence. Latch the number for the
            // whole burst so the server drops every repeat while keeping the
            // last processed state; then pass one fresh command so the session
            // stays alive, wait the recovered send delay, and burst again.
            const unsigned long long now = GetTickCount64();
            const int amount = std::clamp(post_freeze_players_amount_, 1, 50);
            if (post_net_remaining_ > 0) {
                cmd->command_number = post_net_number_;
                if (post_freeze_players_small_) {
                    cmd->move.x *= 0.01f;
                    cmd->move.y *= 0.01f;
                }
                --post_net_remaining_;
                if (post_net_remaining_ == 0) post_net_release_ = true;
            } else if (post_net_release_) {
                post_net_release_ = false;
                post_net_next_ms_ = now + static_cast<unsigned long long>(
                                              post_freeze_players_delay_);
            } else if (now >= post_net_next_ms_) {
                // Keep the latched number strictly increasing across bursts.
                // The engine derives its next command number from the struct we
                // just wrote, so a raw (cmd - 1) latch collapses back to 1 after
                // a burst; carrying the previous latch forward keeps the
                // sequence monotonic and never rewinds into low numbers.
                int latch = std::max(1, cmd->command_number - 1);
                if (post_net_number_ > 0) latch = std::max(latch, post_net_number_ + 1);
                post_net_number_ = latch;
                post_net_remaining_ = amount;
                cmd->command_number = post_net_number_;
                if (post_freeze_players_small_) {
                    cmd->move.x *= 0.01f;
                    cmd->move.y *= 0.01f;
                }
                --post_net_remaining_;
                if (post_net_remaining_ == 0) post_net_release_ = true;
            }
            KW_PROOF(Combat, "netfreeze", 500,
                     "latched=%d remaining=%d release=%d amount=%d delay=%d",
                     post_net_number_, post_net_remaining_,
                     post_net_release_ ? 1 : 0, amount,
                     post_freeze_players_delay_);
        } else {
            post_net_remaining_ = 0;
            post_net_release_ = false;
            post_net_next_ms_ = 0;
        }

        if (post_crasher_enabled_) {
            const int burst = std::clamp(post_crasher_ticks_, 2, 1000);
            post_crasher_phase_ = (post_crasher_phase_ + 1) % burst;
            if (post_crasher_method_ == 0) {
                cmd->command_number =
                    std::max(1, cmd->command_number - post_crasher_phase_);
                cmd->move.x = (post_crasher_phase_ & 1) ? 450.0f : -450.0f;
                cmd->move.y = (post_crasher_phase_ & 2) ? 450.0f : -450.0f;
            } else {
                cmd->tick_count =
                    std::max(0, cmd->tick_count - (post_crasher_phase_ % 8));
                cmd->buttons ^= (1 << 0);
            }
        } else {
            post_crasher_phase_ = 0;
        }
    }


    // Seed manipulation. The server computes bullet spread from this field via
    // the engine's uniform random stream, so choosing a seed whose first draws
    // sit at neutral collapses the cone without touching the aim angles or any
    // per-weapon spread table. Written here rather than in the kernel because
    // the engine overwrites the command inside CreateMove; this runs after it.
    if (post_nospread_enabled_) {
        const int draws = gameplay::SeedDrawsForType(post_nospread_type_);
        const float strength = std::clamp(post_nospread_strength_, 0.0f, 1.0f);
        // strength 1.0 demands an almost perfectly neutral seed; lower values
        // accept a wider cone and search fewer candidates.
        const float tolerance = 0.0005f + (1.0f - strength) * 0.2495f;
        const int attempts = static_cast<int>(512.0f + 3584.0f * strength);
        const std::uint32_t base =
            static_cast<std::uint32_t>(cmd->tick_count) * 2654435761u ^
            static_cast<std::uint32_t>(cmd->command_number);
        const gameplay::SeedPick pick =
            gameplay::PickNeutralSeed(base, draws, tolerance, attempts);
        if (pick.found) {
            cmd->random_seed = static_cast<int>(pick.seed);
            KW_EVERY_MS("combat.nospread", 1000, Combat, Debug,
                        "nospread type=%d draws=%d seed=%u cost=%.5f tol=%.5f att=%d",
                        post_nospread_type_, draws, pick.seed,
                        static_cast<double>(pick.cost), static_cast<double>(tolerance),
                        attempts);
        }
    }

    // X4: re-assert the orchestrator's command after the engine's own
    // CreateMove. post_angles_/post_move_/post_buttons_ are captured at the end
    // of OnCreateMove, so they already carry the antiaim output; restoring them
    // cannot fight AA. This runs before the desynculator so the outgoing fake
    // yaw stays the final view; the earlier order let override overwrite it.
    if (post_override_enabled_) {
        const QAngle engine_angles = cmd->viewangles;
        cmd->viewangles = post_angles_;
        KW_PROOF(Combat, "cusercmd.override", 500,
                 "captured=(%.1f,%.1f,%.1f) engine=(%.1f,%.1f,%.1f)",
                 post_angles_.x, post_angles_.y, post_angles_.z,
                 engine_angles.x, engine_angles.y, engine_angles.z);
    }
    if (post_restore_enabled_) {
        const Vector engine_move = cmd->move;
        const int engine_buttons = cmd->buttons;
        cmd->move = post_move_;
        cmd->buttons = post_buttons_;
        KW_PROOF(Combat, "cusercmd.restore", 500,
                 "move=(%.1f,%.1f,%.1f) buttons=0x%x engine_move=(%.1f,%.1f,%.1f) "
                 "engine_buttons=0x%x",
                 post_move_.x, post_move_.y, post_move_.z, post_buttons_,
                 engine_move.x, engine_move.y, engine_move.z, engine_buttons);
    }

    // Desynculator runs after the engine moved the view so only the outgoing
    // command carries the fake yaw; the local camera stays where the player aims.
    if (post_desync_enabled_ && cmd->command_number > 0) {
        const float real_yaw = cmd->viewangles.y;
        // State 1 freezes the body yaw 58 degrees off the real view; state 0
        // keeps it synced. A constant offset is what the server can hold while
        // the local view is untouched; alternating every tick just averaged out.
        float yaw = real_yaw;
        if (post_desync_state_) {
            yaw = real_yaw + 58.0f;
            while (yaw > 180.0f) yaw -= 360.0f;
            while (yaw < -180.0f) yaw += 360.0f;
        }
        cmd->viewangles.y = yaw;
        KW_EVERY_MS("combat.desync", 1000, Combat, Debug,
                    "desync state=%d real=%.1f outgoing=%.1f",
                    post_desync_state_ ? 1 : 0, real_yaw, yaw);
    }

    // Recovered hub contract: after the kernels wrote fake angles into the
    // command, SetViewAngles pins the visible view to the real entry angles
    // (global_.view_angles is captured at OnCreateMove entry, before any
    // kernel rewrote the command). Without this the predicted view follows
    // the antiaim yaw/pitch and the camera spins with the fake angles.
    if ((post_aa_applied_ || post_override_enabled_) && global_.interfaces.engine) {
        sdk::EngineSetViewAngles(static_cast<sdk::IVEngineClient*>(global_.interfaces.engine),
                                 global_.view_angles);
        KW_EVERY_MS("combat.viewpin", 1000, Combat, Debug,
                    "viewpin aa=%d override=%d real=(%.1f,%.1f)",
                    post_aa_applied_ ? 1 : 0, post_override_enabled_ ? 1 : 0,
                    global_.view_angles.x, global_.view_angles.y);
    }
}

void Core::RunScriptDumpNow(const char* trigger) {
    auto& manager = menu::GetConfigPersistence().Manager();
    gameplay::ScriptDumpOptions options;
    options.immediate = manager.Get<bool>("exploits_script_dump_immediate").value_or(false);
    options.protection = manager.Get<bool>("exploits_script_dump_protection").value_or(true);
    options.duplicates = std::clamp(
        manager.Get<int>("exploits_script_dump_duplicates").value_or(25), 1, 999);

    // The process executable sits at the GMod root in the live install; keep
    // the bin/win64 fallbacks for launch layouts where it does not.
    std::filesystem::path game_root;
    char exe[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) != 0) {
        const std::filesystem::path dir = std::filesystem::path(exe).parent_path();
        const std::filesystem::path candidates[] = {
            dir,
            dir / ".." / "..",
            dir / ".." / ".." / "..",
        };
        for (const auto& candidate : candidates) {
            std::error_code ec;
            if (std::filesystem::is_directory(candidate / "garrysmod" / "lua", ec)) {
                game_root = candidate;
                break;
            }
        }
    }
    if (game_root.empty()) {
        KW_WARN(Console, "script dump (%s): garrysmod/lua not found", trigger);
        return;
    }

    const auto report = script_dumper_.Run(game_root, options);
    KW_INFO(Console,
            "script dump (%s): scanned=%zu written=%zu protected=%zu limit=%zu "
            "read=%zu bytes=%zu dir=%s",
            trigger, report.scanned, report.written, report.protected_skips,
            report.limit_skips, report.read_skips, report.bytes,
            report.directory.c_str());
    KW_PROOF(Console, "script_dump", 1000,
             "written=%zu protected=%zu limit=%zu immediate=%d",
             report.written, report.protected_skips, report.limit_skips,
             options.immediate ? 1 : 0);
}

void Core::DrainPlayerActions(CUserCmd* cmd) {
    if (!cmd) return;
    menu::PlayerActionRequest request{};
    while (menu::TakePlayerAction(&request)) {
        switch (request.kind) {
        case menu::PlayerActionKind::kStealName: {
            if (!request.name[0]) break;
            char safe[64];
            std::snprintf(safe, sizeof(safe), "%s", request.name);
            for (char& ch : safe) {
                if (ch == '"' || ch == '\n' || ch == '\r') ch = ' ';
            }
            if (global_.interfaces.engine) {
                char command[128];
                std::snprintf(command, sizeof(command), "name \"%s\"", safe);
                sdk::EngineClientCmd(
                    static_cast<sdk::IVEngineClient*>(global_.interfaces.engine),
                    command);
                KW_INFO(Console, "playerlist steal name -> '%s'", safe);
                KW_PROOF(Console, "playerlist_steal_name", 0, "name=%s", safe);
            }
            break;
        }
        case menu::PlayerActionKind::kOpenProfile: {
            if (request.steamid64 == 0) {
                KW_INFO(Console, "playerlist open profile: no steamid64 for slot %d",
                        request.index);
                break;
            }
            char url[96];
            std::snprintf(url, sizeof(url), "steam://url/SteamIDPage/%llu",
                          static_cast<unsigned long long>(request.steamid64));
            const HINSTANCE result =
                ShellExecuteA(nullptr, "open", url, nullptr, nullptr, SW_SHOWNORMAL);
            KW_INFO(Console, "playerlist open profile -> %s (%s)", url,
                    reinterpret_cast<std::intptr_t>(result) > 32 ? "launched"
                                                                 : "failed");
            KW_PROOF(Console, "playerlist_open_profile", 0, "id=%llu ok=%d",
                     static_cast<unsigned long long>(request.steamid64),
                     reinterpret_cast<std::intptr_t>(result) > 32 ? 1 : 0);
            break;
        }
        case menu::PlayerActionKind::kSpectate: {
            auto& manager = menu::GetConfigPersistence().Manager();
            manager.Set<bool>("misc_freecam", true);
            const bool ok = freecam::ForceSpectate(request.index, *cmd, world_);
            KW_PROOF(Console, "playerlist_spectate", 0, "index=%d ok=%d",
                     request.index, ok ? 1 : 0);
            break;
        }
        case menu::PlayerActionKind::kMz:
            KW_INFO(Console,
                    "playerlist MZ: no recovered behaviour in this build "
                    "(UNSUPPORTED) slot=%d",
                    request.index);
            KW_PROOF(Console, "playerlist_mz", 0, "index=%d unsupported=1",
                     request.index);
            break;
        }
    }
}

void Core::RunUtilitySystems(CUserCmd* cmd) {
    (void)cmd;
    if (!initialized_ || !global_.in_game) return;


    auto& manager = menu::GetConfigPersistence().Manager();
    auto b = [&](const char* key, bool fallback) {
        return manager.Get<bool>(key).value_or(fallback);
    };
    auto f = [&](const char* key, float fallback) {
        return manager.Get<float>(key).value_or(fallback);
    };
    auto n = [&](const char* key, int fallback) {
        if (auto value = manager.Get<int>(key)) return *value;
        if (auto mask = manager.GetMask(key)) return *mask;
        return fallback;
    };

    const bool keyboard_blocked = menu::Menu::Instance().IsOpen() ||
                                  MenuKeyCaptureActive();
    auto key = [&](const char* id, const char* key_name, const char* style_name,
                   bool allow_unbound) {
        if (keyboard_blocked) return false;
        return keybinds_.Active(id, n(key_name, 0), n(style_name, 0), allow_unbound);
    };

    auto exec = [&](const char* fmt, ...) {
        char command[512];
        va_list args;
        va_start(args, fmt);
        std::vsnprintf(command, sizeof(command), fmt, args);
        va_end(args);
        KW_INFO(Console, "utility: %s", command);
        sdk::EngineClientCmd(static_cast<sdk::IVEngineClient*>(global_.interfaces.engine),
                             command);
    };

    static int last_fov = -1;
    static int last_viewmodel_fov = -1;
    static bool thirdperson_on = false;
    static int last_slow_milli = -1;

    // Net delimiter: remove the client's own outgoing net limits. The recovered
    // tooltip is "removes client-side net limits and reduces rubberbanding when
    // sending large network messages". Live convar measurement on this install:
    //   net_splitpacket_maxrate default 1048576, min 1000, max 2097152
    //   net_splitrate           default 1, accepted 4096
    //   net_maxroutable         default 1260, max 1260 (no headroom; untouched)
    // So the ceiling lift is the split-packet rate (max) plus the per-frame
    // split count (rubberbanding); both are restored to the measured defaults.
    static bool net_delimiter_on = false;
    static int net_delimiter_maxrate = 1048576;
    static int net_delimiter_splitrate = 1;
    const bool want_delimiter = b("exploits_net_delimiter", false);
    if (want_delimiter != net_delimiter_on) {
        net_delimiter_on = want_delimiter;
        if (want_delimiter) {
            net_delimiter_maxrate = 2097152;
            net_delimiter_splitrate = 4096;
        } else {
            net_delimiter_maxrate = 1048576;
            net_delimiter_splitrate = 1;
        }
        exec("net_splitpacket_maxrate %d", net_delimiter_maxrate);
        exec("net_splitrate %d", net_delimiter_splitrate);
        KW_INFO(Console,
                "net delimiter -> %d applied net_splitpacket_maxrate=%d "
                "net_splitrate=%d",
                want_delimiter ? 1 : 0, net_delimiter_maxrate,
                net_delimiter_splitrate);
        KW_PROOF(Console, "net_delimiter", 500,
                 "maxrate=%d splitrate=%d",
                 net_delimiter_maxrate, net_delimiter_splitrate);
    }

    // X2 script dump: dump on the enabling edge. Immediate mode fires as soon
    // as the toggle lands; the default waits for a live local player so the
    // client Lua tree is mounted. One dump per enable.
    const bool dump_enabled = b("exploits_script_dump", false);
    const bool dump_immediate = b("exploits_script_dump_immediate", false);
    if (!dump_enabled) {
        script_dump_done_ = false;
    } else if (!script_dump_done_ && (dump_immediate || world_.have_local)) {
        RunScriptDumpNow(dump_immediate ? "immediate" : "world-ready");
        script_dump_done_ = true;
    }

    const bool fov_enabled = b("misc_fov_changer", false);
    int desired_fov = fov_enabled
        ? static_cast<int>(std::lround(f("misc_fov_changer_deg", 90.0f)))
        : 0;
    if (desired_fov < 1 || desired_fov > 179) desired_fov = 90;

    // Camera key predicate (RVA 0x1D4B0): the shared "a camera feature bind is
    // active" query the original's view/input/local-render gates use. Each
    // feature resolver is evaluated once per tick (the single-keybind host
    // model; the reference resolver's internal state is shared per name) and
    // the predicate then applies the measured freecam -> thirdperson short
    // circuit over those cached results. Unbound binds report active (the
    // resolver's "no key = always" branch), so a feature with no key assigned
    // means always-on instead of never-on.
    //
    // The original body never consults menu state: it is a pure keybind query
    // (0x1D4B0 checks misc_freecam then misc_thirdperson only, and 0x300D80
    // then chooses view_angles / exploit override / freecam eye in that order).
    // Gating it on keyboard_blocked made every menu open flip thirdperson off
    // and close flip it back on, which is the "toggle inverted after opening
    // the menu" report. Typing into a config field is protected by the menu's
    // own key capture, not by disabling the camera.
    auto camera_child = [&](const char* id, const char* key_name,
                            const char* style_name) {
        return keybinds_.Active(id, n(key_name, 0), n(style_name, 0), true);
    };
    gameplay::CameraKeyInput camera_in{};
    camera_in.freecam_enabled = b("misc_freecam", false);
    camera_in.thirdperson_enabled = b("misc_thirdperson", false);
    camera_in.zoom_enabled = b("misc_zoom", false);
    if (camera_in.freecam_enabled) {
        camera_in.freecam_active =
            camera_child("freecam", "misc_freecam_key", "misc_freecam_key_style");
    }
    if (camera_in.thirdperson_enabled) {
        camera_in.thirdperson_active = camera_child(
            "thirdperson", "misc_thirdperson_key",
            "misc_thirdperson_key_style");
    }
    if (camera_in.zoom_enabled) {
        camera_in.zoom_active =
            camera_child("zoom", "misc_zoom_key", "misc_zoom_key_style");
    }
    const gameplay::CameraKeyOutput camera_keys =
        gameplay::EvaluateCameraKeys(camera_in);

    const bool zoom_held = camera_in.zoom_enabled && camera_in.zoom_active;
    if (zoom_held) {
        desired_fov = static_cast<int>(std::lround(f("misc_zoom_amount", 40.0f)));
        if (desired_fov < 1 || desired_fov > 179) desired_fov = 40;
    }
    // Aspect ratio is applied by the IVEngineClient::GetScreenAspect detour
    // installed in hooks.cpp (InstallAspectHook), the same interface slot the
    // recovered loader detours (object slot 0x7EA8A8, vtable index 95). Doing
    // it here through the fov command only widened the vertical field of view;
    // it never changed the render aspect, which is why the setting looked dead.
    active_fov_ = (fov_enabled || zoom_held) ? desired_fov : 0;

    if (active_fov_ > 0 && active_fov_ != last_fov) {
        exec("fov %d", active_fov_);
        last_fov = active_fov_;
    } else if (active_fov_ == 0 && last_fov > 0) {
        exec("fov 90");
        last_fov = -1;
    }

    if (fov_enabled) {
        int viewmodel_fov = static_cast<int>(std::lround(f("misc_fov_viewmodel_deg", 70.0f)));
        if (viewmodel_fov < 1 || viewmodel_fov > 179) viewmodel_fov = 70;
        if (viewmodel_fov != last_viewmodel_fov) {
            exec("viewmodel_fov %d", viewmodel_fov);
            last_viewmodel_fov = viewmodel_fov;
        }
    }

    // Thirdperson: the toggle only fires on transitions, and the checkbox+key are
    // both required. Distance/height need a view-setup hook this build has not
    // recovered; the engine's default thirdperson distance is what renders.
    const bool want_thirdperson = camera_in.thirdperson_enabled &&
        camera_in.thirdperson_active;
    if (want_thirdperson != thirdperson_on) {
        // Direct commands, not a toggle: the engine resets thirdperson on map
        // change and death, which desynced the tracked bool and left "off"
        // toggling it back on. thirdperson/firstperson are idempotent.
        exec(want_thirdperson ? "thirdperson" : "firstperson");
        KW_INFO(Console, "thirdperson -> %d", want_thirdperson ? 1 : 0);
        thirdperson_on = want_thirdperson;
    }
    if (thirdperson_on) {
        // GMod's Sandbox camera exposes distance and pitch as convars; the
        // recovered distance slider maps to cam_idealdist and the height slider
        // to cam_idealpitch (the only vertical camera channel this build has).
        static int last_ideal_dist = -1;
        static int last_ideal_pitch = -999;
        const int ideal_dist = std::clamp(
            static_cast<int>(std::lround(f("misc_thirdperson_dis", 5.0f) * 20.0f)), 20, 400);
        if (ideal_dist != last_ideal_dist) {
            exec("cam_idealdist %d", ideal_dist);
            last_ideal_dist = ideal_dist;
        }
        const int ideal_pitch = std::clamp(
            -static_cast<int>(std::lround(f("misc_thirdperson_height", 0.0f) * 2.0f)),
            -20, 20);
        if (ideal_pitch != last_ideal_pitch) {
            exec("cam_idealpitch %d", ideal_pitch);
            last_ideal_pitch = ideal_pitch;
        }
    }
    KW_PROOF(Console, "camera_keys", 1000,
             "active=%d source=%d freecam=(%d,%d) thirdperson=(%d,%d) "
             "zoom=(%d,%d) zoom_on=%d third_on=%d",
             camera_keys.active ? 1 : 0, camera_keys.source,
             camera_in.freecam_enabled ? 1 : 0,
             camera_in.freecam_active ? 1 : 0,
             camera_in.thirdperson_enabled ? 1 : 0,
             camera_in.thirdperson_active ? 1 : 0,
             camera_in.zoom_enabled ? 1 : 0, camera_in.zoom_active ? 1 : 0,
             zoom_held ? 1 : 0, thirdperson_on ? 1 : 0);

    // M16 block UGC / MountGMA. The recovered detour patches the two Lua
    // bindings before addon code can reach them; without a Lua state handle the
    // payload installs the same block one level up by replacing the published
    // Lua functions and restoring the saved originals when the key is cleared.
    // The state is re-asserted on a map transition because a fresh Lua state
    // starts with the stock functions.
    {
        static bool last_ugc_block = false;
        static bool last_ugc_in_game = false;
        const bool ugc_block =
            b("misc_block_steamworks_ugc", false) && global_.in_game;
        if (ugc_block && (!last_ugc_block || !last_ugc_in_game)) {
            exec("lua_run_cl if steamworks and game then "
                 "if not _G.kw_ugc_orig then _G.kw_ugc_orig={d=steamworks.DownloadUGC,m=game.MountGMA} end "
                 "steamworks.DownloadUGC=function() _G.kw_ugc_blocked=true return false end "
                 "game.MountGMA=function() _G.kw_ugc_blocked=true return 2 end end");
        } else if (!ugc_block && last_ugc_block) {
            exec("lua_run_cl if _G.kw_ugc_orig then "
                 "steamworks.DownloadUGC=_G.kw_ugc_orig.d "
                 "game.MountGMA=_G.kw_ugc_orig.m "
                 "_G.kw_ugc_orig=nil _G.kw_ugc_blocked=false end");
        }
        last_ugc_block = ugc_block;
        last_ugc_in_game = global_.in_game;
    }

    // M11 reduce latency (0x2F9D60 lines 209-296, widget 0x2BB590): while
    // enabled the "desired latency" value is written to cl_cmdrate whenever it
    // changes. While disabled the original only acts on drift: if the live
    // cvar no longer equals the value it wrote, it re-issues the current value
    // (a numeric no-op) and clears its applied marker, so it stops watching.
    // It never restores the pre-enable rate. The level-init reset lives in
    // UpdateLocalPlayer (0x1E4210 sets the last-written dword to -1).
    const bool reduce_latency = b("misc_reduce_latency", false);
    if (reduce_latency) {
        latency_applied_ = true;
        const int amt = n("misc_reduce_latency_amt", 66);
        if (amt != latency_last_) {
            exec("cl_cmdrate %d", amt);
            latency_last_ = amt;
        }
    } else if (latency_applied_) {
        const int current = sdk::CmdrateValue();
        if (current >= 1 && current != latency_last_) {
            exec("cl_cmdrate %d", current);
            latency_last_ = current;
            latency_applied_ = false;
        }
    }

    // Slow motion: amount 1..23 maps monotonically to 0.96..0.08 timescale.
    const bool slow_held = b("exploits_slowmotion", false) &&
        key("slowmotion", "exploits_slowmotion_key", "exploits_slowmotion_key_style", true);
    const int amount = std::clamp(n("exploits_slowmotion_amt", 6), 1, 23);
    const int slow_milli = slow_held
        ? std::clamp(1000 - amount * 40, 50, 1000)
        : 1000;
    if (slow_milli != last_slow_milli) {
        exec("host_timescale %.2f", static_cast<float>(slow_milli) / 1000.0f);
        KW_INFO(Console, "slowmotion -> timescale %.2f (amount %d)",
                static_cast<float>(slow_milli) / 1000.0f, amount);
        last_slow_milli = slow_milli;
    }
}

void Core::UpdateProjectionFrame() {
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    const float display_w = ImGui::GetIO().DisplaySize.x;
    const float display_h = ImGui::GetIO().DisplaySize.y;
    if (!world_valid_ || !world_.have_local || display_w < 2.0f || display_h < 2.0f) {
        esp::integration::ClearFrame();
        KW_EVERY_MS("core.projection.skip", 5000, Render, Trace,
                    "projection skipped world=%d local=%d viewport=%.0fx%.0f",
                    world_valid_ ? 1 : 0, world_.have_local ? 1 : 0, display_w, display_h);
        return;
    }

    constexpr float kPi = 3.14159265358979323846f;
    // Free camera moves the eye and the view; project through the same camera
    // the Lua override renders with, or every ESP box would sit at the body.
    const bool fc = freecam::Active();
    const float cam_pitch_deg = fc ? freecam::Pitch() : global_.view_angles.x;
    const float cam_yaw_deg = fc ? freecam::Yaw() : global_.view_angles.y;
    const float pitch = cam_pitch_deg * (kPi / 180.0f);
    const float yaw = cam_yaw_deg * (kPi / 180.0f);
    const float roll = fc ? 0.0f : global_.view_angles.z * (kPi / 180.0f);
    const float cp = std::cos(pitch), sp = std::sin(pitch);
    const float cy = std::cos(yaw), sy = std::sin(yaw);
    const float cr = std::cos(roll), sr = std::sin(roll);

    // Source AngleVectors.
    const float fx = cp * cy, fy = cp * sy, fz = -sp;
    const float rx = -sr * sp * cy + cr * sy;
    const float ry = -sr * sp * sy - cr * cy;
    const float rz = -sr * cp;
    const float ux = cr * sp * cy + sr * sy;
    const float uy = cr * sp * sy - sr * cy;
    const float uz = cr * cp;

    // The projection is only as good as this number. A few degrees of fov error
    // is invisible on a centred target but pushes everything off-axis sideways --
    // the classic "the box is fine when I face them but drifts when I look away"
    // report -- because the error scales with distance from the screen centre.
    //
    // Source's convention is that the fov setting is referenced to 4:3, so the
    // real angles on a widescreen surface are wider than the setting:
    //   hfov = 2*atan(tan(fov/2) * aspect * 0.75)
    //   vfov = 2*atan(tan(hfov/2) / aspect)
    // Verified against the engine's own world-to-screen (client Lua ToScreen) with
    // the fov at 100 on a 16:9 surface: it wanted fx=0.6296/fy=1.1190 and this
    // formula gives 0.6293/1.1190.
    int raw_fov_default = -999;
    int raw_fov = -999;
    int fov_setting = 90;
    const char* fov_source = "default";
    // The world snapshot survives one frame past a disconnect; during that frame
    // local_entity can already point into an unloaded heap block. Every direct
    // read below is page-checked so a map change cannot fault in projection.
    const auto local_field_readable = [this](int offset) {
        if (!world_.local_entity || offset < 0) return false;
        return MemoryReadable(static_cast<const char*>(world_.local_entity) + offset,
                              sizeof(int));
    };
    if (snapshot_reader_.Resolver().IsResolved() && world_.local_entity) {
        const auto& resolved = snapshot_reader_.Resolver().Get();
        // m_iDefaultFOV is the player's fov setting. On this build the slot reads
        // back as a float bit pattern (100.0f came back as 1120403656), so accept
        // either interpretation instead of binding to one layout.
        auto as_fov = [](int raw) -> int {
            if (raw >= 1 && raw <= 179) return raw;
            float as_float = 0.0f;
            std::memcpy(&as_float, &raw, sizeof(as_float));
            const int rounded = static_cast<int>(as_float + 0.5f);
            if (as_float >= 1.0f && as_float <= 179.0f) return rounded;
            return 0;
        };
        if (local_field_readable(resolved.fov_default)) {
            raw_fov_default = gameplay::ReadField<int>(world_.local_entity, resolved.fov_default, 0);
            const int value = as_fov(raw_fov_default);
            if (value > 0) {
                fov_setting = value;
                fov_source = "m_iDefaultFOV";
            }
        }
        if (local_field_readable(resolved.fov)) {
            raw_fov = gameplay::ReadField<int>(world_.local_entity, resolved.fov, 0);
        }
        if (fov_source[0] == 'd' && resolved.fov >= 0) {
            const int value = as_fov(raw_fov);
            if (value > 0) {
                fov_setting = value;
                fov_source = "m_iFOV";
            }
        }
    }
    if (fov_setting < 1 || fov_setting > 179) {
        fov_setting = 90;
        fov_source = "default(clamped)";
    }
    if (active_fov_ > 0) {
        fov_setting = active_fov_;
        fov_source = "override";
    }
    // Source treats the fov value as the vertical field of view when it builds
    // the screen projection; horizontal widens with the aspect ratio on its own
    // (hfov = 2*atan(aspect*tan(vfov/2))). The vertical row therefore uses
    // 1/tan(fov/2) directly, and the horizontal row divides that same factor by
    // the aspect ratio.
    //
    // Dropping the aspect from the horizontal row is subtle and was live for a
    // while: a target dead-centre still lands correctly (dx is zero), and the
    // vertical extent is right, so the box looks right when you face the player.
    // Off-axis it is wrong twice over -- pushed away from the centre and narrower
    // than the model -- because we were projecting with an effective horizontal
    // fov of 90 instead of the engine's ~121 at 16:9.
    // The GetScreenAspect detour changes the aspect the engine builds its view
    // with, so the projection bridge has to use the same value. Without this,
    // enabling the override would visibly stretch the world while every ESP box
    // kept projecting at the native display ratio and drifted off the bodies.
    float aspect = (display_h > 0.0f) ? (display_w / display_h) : 1.0f;
    {
        auto& cfg = menu::GetConfigPersistence().Manager();
        if (cfg.Get<bool>("misc_aspect_ratio_enable").value_or(false)) {
            const float target = cfg.Get<float>("misc_aspect_ratio").value_or(1.5f);
            if (target > 0.01f && target <= 10.0f) aspect = target;
        }
    }
    const float safe_aspect = (aspect > 0.01f) ? aspect : 1.0f;
    const float tan_half_setting = std::tan(fov_setting * 0.5f * (kPi / 180.0f));
    const float tan_half_x = tan_half_setting * safe_aspect * 0.75f;
    const float tan_half_y = tan_half_x / safe_aspect;
    const float fx_scale = 1.0f / tan_half_x;
    const float f = 1.0f / tan_half_y;
    const float hfov = static_cast<float>(
        2.0 * std::atan(static_cast<double>(tan_half_x)) * (180.0 / 3.14159265358979323846));

    esp::SetViewFOV(static_cast<int>(hfov + 0.5f));

    const gameplay::Vec3 eye = fc
        ? gameplay::Vec3{freecam::X(), freecam::Y(), freecam::Z()}
        : world_.local_eye;
    esp::recovered::ProjectionMatrix4x4 matrix{};
    // Row-vector convention: clip = world * M. Rows 0/1 are the x/y clip rows,
    // row 3 is w (= camera-space forward distance).
    matrix.m[0][0] = rx * fx_scale;
    matrix.m[0][1] = ry * fx_scale;
    matrix.m[0][2] = rz * fx_scale;
    matrix.m[0][3] = -(rx * eye.x + ry * eye.y + rz * eye.z) * fx_scale;
    matrix.m[1][0] = ux * f;
    matrix.m[1][1] = uy * f;
    matrix.m[1][2] = uz * f;
    matrix.m[1][3] = -(ux * eye.x + uy * eye.y + uz * eye.z) * f;
    matrix.m[3][0] = fx;
    matrix.m[3][1] = fy;
    matrix.m[3][2] = fz;
    matrix.m[3][3] = -(fx * eye.x + fy * eye.y + fz * eye.z);

    esp::integration::ProjectionBasis basis{};
    basis.origin = esp::recovered::ProjectionVector3{eye.x, eye.y, eye.z};
    basis.right = esp::recovered::ProjectionVector3{rx, ry, rz};
    basis.up = esp::recovered::ProjectionVector3{ux, uy, uz};
    basis.forward = esp::recovered::ProjectionVector3{fx, fy, fz};
    esp::integration::SetFrame(matrix, esp::recovered::ProjectionViewport{
        static_cast<std::int32_t>(display_w), static_cast<std::int32_t>(display_h)},
        &basis);

    // Diagnostic for the projection: log our own screen position of the first
    // snapshot player's origin so it can be compared against the engine's
    // world-to-screen taken independently (client Lua `Vector:ToScreen()`).
    //
    // Do NOT reach for IVDebugOverlay::ScreenPosition here: slot 0 of
    // IVDebugOverlay is AddEntityTextOverlay, which is variadic -- calling it
    // with a Vector pair feeds garbage to a printf format string and the client
    // dies inside the render thread. Verified by crash on the first call.
    if (world_.count > 0) {
        const gameplay::PlayerSnapshot& target = world_.players[0];
        esp::recovered::ProjectionVector3 world_point{target.origin.x, target.origin.y,
                                                      target.origin.z};
        esp::recovered::ProjectionVector3 ours{};
        const bool projected =
            esp::integration::Project(world_point, ours, /*check_viewport=*/false);
        // Eye and angles are printed in the same call as the result: the
        // independent `projection` diagnostic is throttled to 5 s, which is long
        // enough for a walking player to move hundreds of units and makes the
        // printed angles useless for reconciling a projection by hand.
        KW_EVERY_MS("core.projmatch", 2000, Render, Info,
                    "proj match ok=%d p%d origin=(%.2f,%.2f,%.2f) eye=(%.2f,%.2f,%.2f) "
                    "angles=(%.2f,%.2f,%.2f) hfov=%.2f aspect=%.4f fx=%.4f ours=(%.2f,%.2f)",
                    projected ? 1 : 0, target.index, world_point.x, world_point.y,
                    world_point.z, eye.x, eye.y, eye.z, cam_pitch_deg, cam_yaw_deg,
                    global_.view_angles.z, hfov, aspect, fx_scale, ours.x, ours.y);
    }
    KW_EVERY_MS("core.projection", 5000, Render, Debug,
                "projection eye=(%.1f,%.1f,%.1f) angles=(%.1f,%.1f) fov=%d(%s) "
                "hfov=%.2f raw(default=%d,override=%d) viewport=%.0fx%.0f aspect=%.4f "
                "fx=%.4f fy=%.4f",
                eye.x, eye.y, eye.z, cam_pitch_deg, cam_yaw_deg, fov_setting, fov_source,
                hfov, raw_fov_default, raw_fov, display_w, display_h, aspect, fx_scale, f);
#endif
}

// Session activity: seconds since this slot first appeared, reset after a
// disconnect gap so a reconnect starts the clock again. Shared by the snapshot
// rows and the separate local row builder.
static int TrackPlayerSession(int index) noexcept {
    static unsigned long long seen_at[menu::kPlayerFeedMax + 1] = {};
    static unsigned long long first_seen[menu::kPlayerFeedMax + 1] = {};
    if (index < 0 || index > menu::kPlayerFeedMax) return -1;
    const unsigned long long now_ms = GetTickCount64();
    if (seen_at[index] == 0 || now_ms - seen_at[index] > 3000) {
        first_seen[index] = now_ms;
    }
    seen_at[index] = now_ms;
    return static_cast<int>((now_ms - first_seen[index]) / 1000);
}

// Mirrors the live configuration into the telemetry feature table. The table
// is rebuilt only when the set of enabled switches changes, so the per-frame
// cost stays at one pass over the settings map.
void Core::SyncTelemetryFeatures() {
    const auto& settings = menu::GetConfigPersistence().Manager().AllSettings();
    static std::string last_signature;
    std::string signature;
    signature.reserve(settings.size() * 12);
    for (const auto& [key, value] : settings) {
        if (std::holds_alternative<bool>(value) && std::get<bool>(value)) {
            signature += key;
            signature.push_back(';');
        }
    }
    if (signature == last_signature) return;
    last_signature = signature;
    kirkware::telemetry::ClearFeatures();
    for (const auto& [key, value] : settings) {
        if (std::holds_alternative<bool>(value) && std::get<bool>(value)) {
            kirkware::telemetry::SetFeature(key.c_str(), "on");
        }
    }
}

void Core::RunVisualSystems() {
    SyncTelemetryFeatures();
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    auto& manager = menu::GetConfigPersistence().Manager();

    auto get_bool = [&](const char* key, bool& value) {
        if (auto stored = manager.Get<bool>(key)) value = *stored;
    };
    auto get_int = [&](const char* key, int& value) {
        if (auto stored = manager.Get<int>(key)) value = *stored;
        else if (auto mask = manager.GetMask(key)) value = *mask;
    };
    auto get_float = [&](const char* key, float& value) {
        if (auto stored = manager.Get<float>(key)) {
            value = *stored;
        } else if (auto stored_int = manager.Get<int>(key)) {
            // Integer sliders (distances, ticks) live in the manager as ints;
            // the runtime struct still wants the numeric value.
            value = static_cast<float>(*stored_int);
        }
    };
    auto get_string = [&](const char* key, std::string& value) {
        if (auto stored = manager.Get<std::string>(key)) value = *stored;
    };
    auto get_color = [&](const char* key, ImVec4& value) {
        if (auto stored = manager.Get<std::array<float, 4>>(key)) {
            value = ImVec4((*stored)[0], (*stored)[1], (*stored)[2], (*stored)[3]);
        }
    };

    auto& esp_config = esp::GetESPConfig();
    get_bool("esp_player_enable", esp_config.player_enable);
    get_bool("esp_player_teambased", esp_config.player_teambased);
    get_int("esp_box_style", esp_config.player_box_style);
    get_bool("esp_other_crosshair_outline", esp_config.other_crosshair_outline);
    get_bool("esp_player_dormant", esp_config.player_dormant);
    get_bool("esp_player_dormant_show_friends", esp_config.player_dormant_show_friends);
    get_bool("esp_player_dormant_show_priority", esp_config.player_dormant_show_priority);
    get_bool("esp_player_dormant_show_secret", esp_config.player_dormant_show_secret);
    get_float("esp_player_dormant_render_distance", esp_config.player_dormant_render_distance);
    get_bool("esp_player_box", esp_config.player_box);
    get_bool("esp_player_hardcoded_bbox", esp_config.player_hardcoded_bbox);
    get_bool("esp_player_name", esp_config.player_name);
    get_bool("esp_player_name_steam", esp_config.player_name_steam);
    get_bool("esp_player_name_secret", esp_config.player_name_secret);
    get_bool("esp_player_usergroup", esp_config.player_usergroup);
    get_bool("esp_player_hpbar", esp_config.player_hpbar);
    get_int("esp_player_hpbar_style", esp_config.player_hpbar_style);
    get_int("esp_player_hpbar_display_mode", esp_config.player_hpbar_display);
    get_color("esp_player_hpbar_gradient", esp_config.player_hpbar_gradient);
    get_bool("esp_player_arbar", esp_config.player_arbar);
    get_int("esp_player_arbar_style", esp_config.player_arbar_style);
    get_int("esp_player_arbar_display_mode", esp_config.player_arbar_display);
    get_color("esp_player_arbar_gradient", esp_config.player_arbar_gradient);
    get_bool("esp_player_weapon", esp_config.player_weapon);
    get_bool("esp_player_weapon_class_name", esp_config.player_weapon_class_name);
    get_bool("esp_player_skeleton", esp_config.player_skeleton);
    get_bool("esp_player_skeleton_visible", esp_config.player_skeleton_visible);
    get_bool("esp_player_skeleton_teambased", esp_config.player_skeleton_teambased);
    get_bool("esp_player_tung_sahur", esp_config.player_tung_sahur);
    get_bool("esp_target_line", esp_config.player_target_line);
    get_bool("esp_player_backtrack", esp_config.player_backtrack);
    get_bool("esp_player_backtrack_all", esp_config.player_backtrack_all);
    get_bool("esp_player_backtrack_teambased", esp_config.player_backtrack_teambased);
    get_float("esp_player_render_distance", esp_config.player_render_distance);
    get_bool("esp_player_hitsound", esp_config.player_hitsound);
    get_float("esp_player_hitsound_volume", esp_config.player_hitsound_volume);
    get_bool("esp_player_flag_noclip", esp_config.player_flag_noclip);
    get_bool("esp_player_flag_cloaked", esp_config.player_flag_cloaked);
    get_bool("esp_player_oof", esp_config.player_oof);
    get_int("esp_player_oof_distance", esp_config.player_oof_distance);
    get_int("esp_player_oof_size", esp_config.player_oof_size);
    get_bool("esp_player_hit_notify", esp_config.player_hit_notify);
    get_bool("esp_player_priority", esp_config.player_priority);
    get_bool("esp_player_distance", esp_config.player_distance);
    get_bool("esp_player_velocity", esp_config.player_velocity);
    get_bool("esp_player_simulation", esp_config.player_simulation);
    get_int("esp_font", esp_config.font);
    get_int("esp_font_size", esp_config.font_size);
    get_string("esp_font_path", esp_config.font_path);
    get_int("esp_player_ignore", esp_config.player_ignore);

    get_bool("esp_other_crosshair", esp_config.other_crosshair);
    get_int("esp_other_crosshair_style", esp_config.other_crosshair_style);
    get_int("esp_other_crosshair_thickness", esp_config.other_crosshair_thickness);
    get_int("esp_other_crosshair_size", esp_config.other_crosshair_size);
    get_int("esp_other_crosshair_rotation", esp_config.other_crosshair_rotation);
    get_int("esp_other_crosshair_thickness_s", esp_config.other_crosshair_thickness_s);
    get_int("esp_other_crosshair_size_s", esp_config.other_crosshair_size_s);
    get_float("esp_other_crosshair_speed", esp_config.other_crosshair_speed);
    get_int("esp_other_crosshair_size_i", esp_config.other_crosshair_size_i);
    get_float("esp_other_crosshair_speed_i", esp_config.other_crosshair_speed_i);
    get_bool("esp_other_crosshair_rainbow", esp_config.other_crosshair_rainbow);
    get_bool("esp_other_tracer", esp_config.other_tracer);
    get_int("esp_other_tracer_visualization", esp_config.other_tracer_visualization);
    get_int("esp_other_tracer_time", esp_config.other_tracer_time);
    get_bool("esp_show_health", esp_config.show_health);
    get_bool("esp_show_armor", esp_config.show_armor);
    get_bool("esp_override_health", esp_config.override_health);
    get_bool("esp_override_armor", esp_config.override_armor);
    get_bool("esp_override_team", esp_config.override_team);
    get_bool("esp_override_team_fallback", esp_config.override_team_fallback);
    get_bool("esp_player_team", esp_config.player_team);
    get_bool("esp_weapon", esp_config.esp_weapon);

    get_color("esp_box_color", esp_config.box_color);
    get_color("esp_name_color", esp_config.name_color);
    get_color("esp_skeleton_color", esp_config.skeleton_color);
    get_color("esp_player_skeleton_visible_color", esp_config.skeleton_visible_color);
    get_color("esp_usergroup_color", esp_config.usergroup_color);
    get_color("esp_health_color", esp_config.health_color);
    get_color("esp_armor_color", esp_config.armor_color);
    get_color("esp_weapon_color", esp_config.weapon_color);
    get_color("esp_team_color", esp_config.team_color);
    get_color("esp_target_color", esp_config.target_color);
    get_color("esp_player_friend_color", esp_config.friend_color);
    get_color("esp_player_backtrack_color", esp_config.backtrack_color);
    get_color("esp_player_tung_sahur_color", esp_config.tung_sahur_color);
    get_color("esp_player_oof_color", esp_config.oof_color);
    get_color("esp_player_oof_color_outline", esp_config.oof_outline_color);
    get_color("esp_player_distance_color", esp_config.distance_color);
    get_color("esp_player_velocity_color", esp_config.velocity_color);
    get_color("esp_player_simulation_color", esp_config.simulation_color);
    get_color("esp_player_flag_noclip_color", esp_config.flag_noclip_color);
    get_color("esp_player_flag_cloaked_color", esp_config.flag_cloaked_color);
    get_color("esp_player_priority_color", esp_config.priority_color);
    get_color("esp_other_crosshair_color", esp_config.crosshair_color);
    get_color("esp_other_crosshair_outline_color", esp_config.crosshair_outline_color);
    get_color("esp_other_tracer_line_color", esp_config.tracer_line_color);
    get_color("esp_other_tracer_box_color", esp_config.tracer_box_color);
    get_bool("legit_fov_circle", esp_config.fov_circle_legit_enable);
    get_bool("rage_fov_circle", esp_config.fov_circle_rage_enable);
    get_float("legit_fov", esp_config.legit_fov);
    get_float("rage_fov", esp_config.rage_fov);
    get_color("fov_circle_color_legit", esp_config.fov_circle_legit);
    get_color("fov_circle_color_legit_border", esp_config.fov_circle_legit_border);
    get_color("fov_circle_color_rage", esp_config.fov_circle_rage);
    get_color("fov_circle_color_rage_border", esp_config.fov_circle_rage_border);
    get_color("esp_show_health_color", esp_config.show_health_color);
    get_color("esp_show_armor_color", esp_config.show_armor_color);
    get_color("entities_box_color", esp_config.entities_box_color);
    get_color("entities_name_color", esp_config.entities_name_color);
    get_color("entities_distance_color", esp_config.entities_distance_color);
    get_color("entities_index_color", esp_config.entities_index_color);

    // Publish the snapshot's player rows for the playerlist and ESP surfaces.
    // Names come from IVEngineClient::GetPlayerInfo, refreshed once a second.
    {
        static char cached_names[menu::kPlayerFeedMax + 1][64]{};
        if (sdk::g_int.engine && sdk::PlayerInfoReady() &&
            debug::EveryMs("feed.names", 1000)) {
            for (int i = 1; i <= menu::kPlayerFeedMax; ++i) {
                sdk::EnginePlayerInfo info{};
                if (sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &info) && info.name[0]) {
                    std::strncpy(cached_names[i], info.name, sizeof(cached_names[i]) - 1);
                    cached_names[i][sizeof(cached_names[i]) - 1] = '\0';
                } else {
                    cached_names[i][0] = '\0';
                }
            }
        }

        auto& overlay = menu::GetOverlayTelemetry();
        overlay.spectator_count = 0;
        overlay.local_index = world_.local_index;
        // 0x29A230: one registered row per checked feature whose bind is engaged.
        // The gate is split the same way the original splits it: the checkbox owns
        // the entry, the key must be bound, and the style decides what "engaged"
        // means (hold = key down, toggle = toggled state, always = on). The menu
        // draws this list verbatim, so both surfaces can never disagree.
        {
            overlay.hotkey_count = 0;
            auto hotkey_int = [&](const char* key) -> int {
                if (auto v = manager.Get<int>(key)) return *v;
                if (auto f = manager.Get<float>(key)) return int(std::lround(*f));
                return 0;
            };
            auto hotkey_enabled = [&](const char* key) {
                if (auto v = manager.Get<bool>(key)) return *v;
                if (auto f = manager.Get<float>(key)) return *f != 0.0f;
                return false;
            };
            for (const auto& spec : menu::kHotkeySpecs) {
                if (overlay.hotkey_count >= int(overlay.hotkeys.size())) break;
                if (!hotkey_enabled(spec.feature)) continue;
                const int vk = hotkey_int(spec.key);
                if (vk <= 0) continue;
                const int mode = hotkey_int(spec.style);
                const std::string id = std::string("hotkey.") + spec.label;
                if (!keybinds_.Active(id.c_str(), vk, mode, false)) continue;
                auto& row = overlay.hotkeys[overlay.hotkey_count++];
                std::strncpy(row.label, spec.label, sizeof(row.label) - 1);
                std::strncpy(row.style, menu::HotkeyStyleName(mode), sizeof(row.style) - 1);
            }
        }

        auto& feed = menu::GetPlayerFeed();
        feed.count = 0;
        feed.local_team = world_.local_team;
        feed.local_index = world_.local_index;
        auto& privacy_manager = menu::GetConfigPersistence().Manager();
        const bool anonymous_mode =
            privacy_manager.Get<bool>("misc_anonymous_mode").value_or(false);
        logger::SetAnonymous(
            anonymous_mode,
            privacy_manager.Get<bool>("misc_anonymous_join_leave_notify")
                .value_or(true),
            world_.local_index);
        auto apply_privacy = [&](menu::PlayerFeedRow& row, int index) {
            if (!privacy::HideIdentity(anonymous_mode, index, world_.local_index)) {
                return;
            }
            std::snprintf(row.name, sizeof(row.name), "%s", privacy::kAnonymousName);
            row.steam_name[0] = '\0';
            row.steam_guid[0] = '\0';
            row.usergroup[0] = '\0';
            row.steamid64 = 0;
            row.have_usergroup = false;
        };
        const int limit = std::min(world_.count, menu::kPlayerFeedMax);
        for (int i = 0; i < limit; ++i) {
            const auto& player = world_.players[i];
            if (!player.entity) continue;
            menu::PlayerFeedRow& row = feed.rows[feed.count++];
            row.index = player.index;
            row.health = player.health;
            row.team = player.team;
            row.alive = player.alive;
            if (player.info.name[0]) {
                std::strncpy(row.name, player.info.name, sizeof(row.name) - 1);
                std::strncpy(row.steam_name, player.info.steam_name,
                             sizeof(row.steam_name) - 1);
                std::strncpy(row.steam_guid, player.info.steam_guid,
                             sizeof(row.steam_guid) - 1);
                std::strncpy(row.usergroup, player.info.usergroup,
                             sizeof(row.usergroup) - 1);
                row.steamid64 = player.info.steamid64;
                row.have_usergroup = player.info.have_usergroup;
                row.fakeplayer = player.info.fakeplayer;
            } else if (player.index >= 0 && player.index <= menu::kPlayerFeedMax) {
                std::strncpy(row.name, cached_names[player.index], sizeof(row.name) - 1);
            }
            apply_privacy(row, player.index);
            row.ping = player.ping;
            row.have_ping = player.have_resource_stats && player.ping >= 0;
            row.frags = player.frags;
            row.deaths = player.deaths;
            row.friend_of_local = player.friend_of_local;
            row.priority = player.priority;
            row.secret = player.secret;

            row.session_seconds = TrackPlayerSession(player.index);

            // Hit sound: watch the snapshot's health column for a drop on a
            // non-local player and play the configured cue. Gated by the event
            // listener switch, which is what the recovered help text promises.
            {
                static int prev_health[menu::kPlayerFeedMax + 1] = {};
                static bool prev_alive[menu::kPlayerFeedMax + 1] = {};
                auto& mgr = menu::GetConfigPersistence().Manager();
                const bool enabled = mgr.Get<bool>("esp_player_hitsound").value_or(false) &&
                                     mgr.Get<bool>("misc_event_listeners").value_or(true);
                if (player.index >= 1 && player.index <= menu::kPlayerFeedMax) {
                    int& prev = prev_health[player.index];
                    if (player.index != world_.local_index && prev > 0 &&
                        player.health >= 0 && player.health < prev) {
                        logger::NoteObservedDamage(
                            player.index, prev - player.health, logger::NowMs());
                    }
                    bool& was_alive = prev_alive[player.index];
                    const bool now_alive = player.alive && player.health > 0;
                    if (player.index != world_.local_index && was_alive && !now_alive) {
                        logger::NoteObservedDeath(player.index, logger::NowMs());
                    }
                    was_alive = now_alive;
                    if (enabled && player.index != world_.local_index && prev > 0 &&
                        player.health >= 0 && player.health < prev) {
                        const int type = mgr.Get<int>("esp_player_hitsound_type").value_or(0);
                        const float volume =
                            std::clamp(mgr.Get<float>("esp_player_hitsound_volume")
                                           .value_or(30.0f) / 100.0f, 0.01f, 1.0f);
                        // The name field carries the sound to play. The recovered
                        // default is the placeholder "full path", which means the
                        // type option picks the cue; a real path replaces it.
                        const std::string configured =
                            mgr.Get<std::string>("esp_player_hitsound_name").value_or("");
                        std::string sound = (type == 1) ? "buttons/blip1.wav"
                                                        : "buttons/button14.wav";
                        if (!configured.empty() && configured != "full path") {
                            // The path goes into a Lua string, so it is stripped
                            // to the characters a sound path can hold.
                            std::string cleaned;
                            for (const char ch : configured) {
                                const bool safe = (ch >= 'a' && ch <= 'z') ||
                                                  (ch >= 'A' && ch <= 'Z') ||
                                                  (ch >= '0' && ch <= '9') ||
                                                  ch == '/' || ch == '\\' || ch == '.' ||
                                                  ch == '_' || ch == '-';
                                if (!safe) break;
                                cleaned.push_back(ch);
                                if (cleaned.size() >= 96) break;
                            }
                            if (!cleaned.empty()) sound = cleaned;
                        }
                        char command[256];
                        std::snprintf(
                            command, sizeof(command),
                            "lua_run_cl local old=GetConVar(\"volume\"):GetFloat() "
                            "RunConsoleCommand(\"volume\",\"%.2f\") "
                            "surface.PlaySound(\"%s\") "
                            "timer.Simple(0.12,function() "
                            "RunConsoleCommand(\"volume\",tostring(old)) end)",
                            volume, sound.c_str());
                        sdk::EngineClientCmd(
                            static_cast<sdk::IVEngineClient*>(global_.interfaces.engine),
                            command);
                        KW_INFO(Entity, "hitsound p%d hp %d->%d type=%d vol=%.2f sound=%s",
                                player.index, prev, player.health, type, volume,
                                sound.c_str());
                    }
                    prev = (player.health > 0) ? player.health : 0;
                }
            }

            // Anyone whose observer target resolves to the local entity index is
            // watching us right now.
            if (player.observer_mode != 0 && player.observer_target == world_.local_index &&
                overlay.spectator_count < static_cast<int>(overlay.spectators.size())) {
                menu::SpectatorRow& spectator =
                    overlay.spectators[overlay.spectator_count++];
                spectator.index = player.index;
                spectator.mode = player.observer_mode;
                spectator.alive = player.alive;
                if (player.index >= 0 && player.index <= menu::kPlayerFeedMax) {
                    std::strncpy(spectator.name, cached_names[player.index],
                                 sizeof(spectator.name) - 1);
                }
            }
        }
        // The snapshot omits the local player from the aim target list, but the
        // playerlist must still show a local row (and anonymous mode must mask
        // it). Build that row from the engine player_info and the local entity.
        bool have_local_row = false;
        for (int i = 0; i < feed.count; ++i) {
            if (feed.rows[i].index == world_.local_index) {
                have_local_row = true;
                break;
            }
        }
        if (!have_local_row && world_.have_local && world_.local_index > 0 &&
            feed.count < menu::kPlayerFeedMax) {
            menu::PlayerFeedRow& row = feed.rows[feed.count++];
            row.index = world_.local_index;
            row.team = world_.local_team;
            row.alive = world_.local_alive;
            row.ping = world_.local_ping;
            row.have_ping = world_.have_local_ping;
            const auto& local_off = snapshot_reader_.Resolver().Get();
            row.health = (world_.local_entity && local_off.health >= 0)
                             ? gameplay::ReadField<int>(world_.local_entity,
                                                        local_off.health, 0)
                             : 0;
            if (world_.local_index <= menu::kPlayerFeedMax) {
                std::strncpy(row.name, cached_names[world_.local_index],
                             sizeof(row.name) - 1);
            }
            if (!row.name[0]) {
                std::snprintf(row.name, sizeof(row.name), "%s", "local");
            }
            sdk::EnginePlayerInfo pinfo{};
            if (sdk::g_int.engine && sdk::PlayerInfoReady() &&
                sdk::EngineGetPlayerInfo(sdk::g_int.engine, world_.local_index,
                                         &pinfo)) {
                if (pinfo.name[0]) {
                    std::strncpy(row.name, pinfo.name, sizeof(row.name) - 1);
                }
                std::strncpy(row.steam_name, pinfo.friendsname,
                             sizeof(row.steam_name) - 1);
                std::strncpy(row.steam_guid, pinfo.guid,
                             sizeof(row.steam_guid) - 1);
                row.steamid64 = gameplay::ParseSteamId64(pinfo.guid);
                row.fakeplayer = pinfo.fakeplayer != 0;
            }
            apply_privacy(row, world_.local_index);
            row.session_seconds = TrackPlayerSession(world_.local_index);
        }
        if (overlay.spectator_count > 0) {
            KW_EVERY_MS("feed.spectators", 5000, Entity, Debug,
                        "spectators watching local: %d", overlay.spectator_count);
        }
    }

    // Entity ESP (non-player entities).
    get_bool("entities_enable", esp_config.entities_enable);
    get_bool("entities_dormant", esp_config.entities_dormant);
    get_bool("entities_box", esp_config.entities_box);
    get_int("entities_box_style", esp_config.entities_box_style);
    get_bool("entities_name", esp_config.entities_name);
    get_bool("entities_index", esp_config.entities_index);
    get_bool("entities_distance", esp_config.entities_distance);
    get_bool("entities_filter_owner", esp_config.entities_filter_owner);
    get_bool("entities_hardcoded_bbox", esp_config.entities_hardcoded_bbox);
    get_int("entities_render_distance", esp_config.entities_render_distance);

    KW_EVERY_MS("core.visuals", 5000, Render, Debug,
                "esp_player=%d box=%d name=%d skel=%d weapon=%d tracer=%d chams=%d weapon_chams=%d hands=%d backtrack=%d",
                esp_config.player_enable ? 1 : 0, esp_config.player_box ? 1 : 0,
                esp_config.player_name ? 1 : 0, esp_config.player_skeleton ? 1 : 0,
                esp_config.player_weapon ? 1 : 0, esp_config.other_tracer ? 1 : 0,
                chams::GetChamsConfig().enable ? 1 : 0,
                chams::GetChamsConfig().weapon_enable ? 1 : 0,
                chams::GetChamsConfig().hands_enable ? 1 : 0,
                chams::GetChamsConfig().backtrack_enable ? 1 : 0);

    auto& chams_config = chams::GetChamsConfig();
    get_bool("chams_enable", chams_config.enable);
    get_bool("chams_backtrack_enable", chams_config.backtrack_enable);
    get_bool("chams_weapon_enable", chams_config.weapon_enable);
    get_bool("chams_hands_enable", chams_config.hands_enable);
    get_bool("misc_screengrab_notify", chams_config.screengrab_notify);
    get_bool("misc_screengrab_log", chams_config.screengrab_log);
    get_bool("misc_screengrab_preview", chams_config.screengrab_preview);
    {
        // chams_material / chams_overlay are multi-selects in the recovered
        // menu, so the value can be stored either as an int or as the selected
        // index vector. Read both; the first selection is the active layer.
        auto get_index = [&](const char* key, int& out) {
            if (auto single = menu::GetConfigPersistence().Manager().Get<int>(key)) {
                out = *single;
                return;
            }
            if (auto list = menu::GetConfigPersistence()
                                .Manager()
                                .Get<std::vector<int>>(key);
                list && !list->empty()) {
                out = (*list)[0];
            }
        };
        int material_index = 0;
        int overlay_index = 0;
        get_index("chams_material", material_index);
        get_index("chams_overlay", overlay_index);
        if (material_index < 0 || material_index > 4) material_index = 0;
        // OverlayType has five entries: none, wireframe, animated, glow,
        // stasis. Clamping at 3 silently turned StasisField into None.
        if (overlay_index < 0 || overlay_index > 4) overlay_index = 0;
        chams_config.material = static_cast<chams::MaterialType>(material_index);
        chams_config.overlay = static_cast<chams::OverlayType>(overlay_index);

        // The recovered chams tab exposes a layer combo (model / backtrack)
        // and a second material/overlay pair for the backtrack layer. None of
        // them were read, so the combo moved a config value nobody consumed
        // and the backtrack layer always rendered like the model layer.
        int selection_index = 0;
        get_index("chams_selection", selection_index);
        if (selection_index < 0 || selection_index > 1) selection_index = 0;
        chams_config.selection = selection_index;

        int backtrack_material_index = 0;
        int backtrack_overlay_index = 0;
        get_index("chams_backtrack_material", backtrack_material_index);
        get_index("chams_backtrack_overlay", backtrack_overlay_index);
        // The recovered backtrack combos hold {default, solid, shiny} and
        // {none, wireframe, animated, glow, stasisfield}.
        if (backtrack_material_index < 0 || backtrack_material_index > 2) {
            backtrack_material_index = 0;
        }
        if (backtrack_overlay_index < 0 || backtrack_overlay_index > 4) {
            backtrack_overlay_index = 0;
        }
        chams_config.backtrack_material =
            static_cast<chams::MaterialType>(backtrack_material_index);
        chams_config.backtrack_overlay =
            static_cast<chams::OverlayType>(backtrack_overlay_index);

        // The weapon/hands combos were dead keys: the recovered menu exposes
        // them, but nothing loaded them. They gate the first-person modulation
        // pass in the DrawModel hook (class 117 weapon, 138 arms).
        int hands_material_index = 0;
        int hands_overlay_index = 0;
        int weapon_material_index = 0;
        int weapon_overlay_index = 0;
        get_index("chams_hands_material", hands_material_index);
        get_index("chams_hands_overlay", hands_overlay_index);
        get_index("chams_weapon_material", weapon_material_index);
        get_index("chams_weapon_overlay", weapon_overlay_index);
        if (hands_material_index < 0 || hands_material_index > 2) hands_material_index = 0;
        if (weapon_material_index < 0 || weapon_material_index > 2) weapon_material_index = 0;
        if (hands_overlay_index < 0 || hands_overlay_index > 4) hands_overlay_index = 0;
        if (weapon_overlay_index < 0 || weapon_overlay_index > 4) weapon_overlay_index = 0;
        chams_config.hands_material = hands_material_index;
        chams_config.weapon_material = weapon_material_index;
        chams_config.hands_overlay = static_cast<chams::OverlayType>(hands_overlay_index);
        chams_config.weapon_overlay = static_cast<chams::OverlayType>(weapon_overlay_index);
    }
    get_color("chams_material_color", chams_config.material_color);
    get_color("chams_overlay_color", chams_config.overlay_color);
    get_color("chams_backtrack_material_color", chams_config.backtrack_material_color);
    get_color("chams_backtrack_overlay_color", chams_config.backtrack_overlay_color);
    get_color("chams_weapon_material_color", chams_config.weapon_material_color);
    get_color("chams_weapon_overlay_color", chams_config.weapon_overlay_color);
    get_color("chams_hands_material_color", chams_config.hands_material_color);
    get_color("chams_hands_overlay_color", chams_config.hands_overlay_color);
    // 0x19DE0 reads its two relation colours from the menu by name, so the
    // override arms carry the same palette the ESP rows use instead of a
    // canned green/red.
    get_color("esp_player_friend_color", chams_config.relation_colors.friend_color);
    get_color("esp_player_priority_color", chams_config.relation_colors.priority_color);
    get_int("chams_material_color_options", chams_config.material_color_options);
    get_int("chams_overlay_color_options", chams_config.overlay_color_options);
    get_int("chams_backtrack_material_color_options",
            chams_config.backtrack_material_color_options);
    get_int("chams_backtrack_overlay_color_options",
            chams_config.backtrack_overlay_color_options);
    get_bool("chams_material_color_override_friend", chams_config.material_override_friend);
    get_bool("chams_material_color_override_priority", chams_config.material_override_priority);
    get_bool("chams_overlay_color_override_friend", chams_config.overlay_override_friend);
    get_bool("chams_overlay_color_override_priority", chams_config.overlay_override_priority);
    get_bool("chams_backtrack_material_color_override_friend",
            chams_config.backtrack_material_override_friend);
    get_bool("chams_backtrack_material_color_override_priority",
            chams_config.backtrack_material_override_priority);
    get_bool("chams_backtrack_overlay_color_override_friend",
            chams_config.backtrack_overlay_override_friend);
    get_bool("chams_backtrack_overlay_color_override_priority",
            chams_config.backtrack_overlay_override_priority);
    if (chams_config.material_color_options < 0 || chams_config.material_color_options > 2) {
        chams_config.material_color_options = 0;
    }
    // Each override pair arms its own resolution: the master `enabled` byte is
    // the OR of the two relation toggles, exactly as the material pair already
    // worked, so a disabled pair passes the picker colour straight through.
    chams_config.material_color_override.enabled =
        chams_config.material_override_friend || chams_config.material_override_priority;
    chams_config.overlay_color_override.enabled =
        chams_config.overlay_override_friend || chams_config.overlay_override_priority;
    chams_config.backtrack_material_color_override.enabled =
        chams_config.backtrack_material_override_friend ||
        chams_config.backtrack_material_override_priority;
    chams_config.backtrack_overlay_color_override.enabled =
        chams_config.backtrack_overlay_override_friend ||
        chams_config.backtrack_overlay_override_priority;

    // The font atlas can only be touched between frames. OnFrame runs before
    // ImGui::NewFrame, so a live esp_font/esp_font_path change is applied here
    // and the renderer rebuilds its texture before the frame starts.
    esp::InitializeFonts();
#endif
}

} // namespace kirkware

