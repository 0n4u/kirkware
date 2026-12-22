// Core integration - coordinates all gameplay systems
// This is the main entry point for the reconstructed Kirkware gameplay payload

#pragma once

#include "menu/menu_config.hpp"
#include "menu/config_persistence.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#include "hooks/hooks.hpp"

#include "gameplay-next/legit_smoothing.hpp"
#include "gameplay-next/anti_aim.hpp"
#include "gameplay-next/backtrack.hpp"
#include "gameplay-next/rage_spread.hpp"
#include "gameplay-next/no_recoil.hpp"
#include "gameplay-next/auto_pistol_cadence.hpp"
#include "gameplay-next/fake_duck.hpp"
#include "gameplay-next/player_snapshot.hpp"
#include "gameplay-next/combat_tick.hpp"
#include "gameplay-next/movement_tick_live.hpp"
#include "gameplay-next/net_heuristics.hpp"
#include "gameplay-next/keybind_poll.hpp"
#include "gameplay-next/script_dump.hpp"
#include "gameplay-next/engine_prediction_live.hpp"

#include "sdk/sdk_types.hpp"

#include <atomic>
#include <cstdint>
#include <memory>
#include <windows.h>

namespace kirkware {

using kirkware::sdk::IClientEntityList;
using kirkware::sdk::IVEngineClient;
using kirkware::sdk::IClientMode;
using kirkware::sdk::CUserCmd;
using kirkware::sdk::CBaseEntity;
using kirkware::sdk::Vector;
using kirkware::sdk::QAngle;

// Gameplay namespaces
using kirkware::gameplay::LegitSmoothingInput;
using kirkware::gameplay::LegitSmoothingOutput;
using kirkware::gameplay::SpreadCalcInput;
using kirkware::gameplay::SpreadCalcOutput;
using kirkware::gameplay::NoRecoilInput;
using kirkware::gameplay::NoRecoilOutput;
using kirkware::gameplay::BacktrackInput;
using kirkware::gameplay::BacktrackOutput;
using kirkware::gameplay::FakeDuckFullInput;
using kirkware::gameplay::FakeDuckFullOutput;
using kirkware::gameplay::AntiAimInput;
using kirkware::gameplay::AntiAimOutput;
using gameplay_next::CadenceState;
using gameplay_next::CadenceResult;
using kirkware::gameplay::ComputeLegitSmoothing;
using kirkware::gameplay::ComputeRageSpread;
using kirkware::gameplay::ComputeNoRecoil;
using kirkware::gameplay::ComputeBacktrack;
using kirkware::gameplay::RunFakeDuckFull;
using kirkware::gameplay::ComputeAntiAim;
using gameplay_next::auto_pistol_cadence;

// Global interfaces (set during initialization)
struct Interfaces {
    IClientEntityList* client_entity_list = nullptr;
    IVEngineClient* engine_client = nullptr;
    IVEngineClient* engine = nullptr;
    IClientMode* client_mode = nullptr;
};

// Global state
struct GlobalState {
    Interfaces interfaces;
    QAngle view_angles = {0, 0, 0};
    CUserCmd* current_cmd = nullptr;
    CBaseEntity* local_player = nullptr;
    int local_player_index = -1;
    bool in_game = false;
    float curtime = 0.0f;
    float frametime = 0.0f;
    int tick_count = 0;
};

// Menu and config
struct MenuSystem {
    menu::MenuState state;
    bool initialized = false;
};

// Gameplay systems
struct GameplaySystems {
    // Movement
    struct {
        bool bhop_active = false;
        int bhop_tick = 0;
        gameplay::MovementState state;
    } movement;
    
    // Combat
    struct {
        gameplay::LegitSmoothingInput legit_input;
        gameplay::LegitSmoothingOutput legit_output;
        
        gameplay::SpreadCalcInput rage_spread_input;
        gameplay::SpreadCalcOutput rage_spread_output;
        
        gameplay::NoRecoilInput norecoil_input;
        gameplay::NoRecoilOutput norecoil_output;
        
        gameplay::BacktrackInput backtrack_input;
        gameplay::BacktrackOutput backtrack_output;
        
        gameplay::FakeDuckFullInput fakeduck_input;
        gameplay::FakeDuckFullOutput fakeduck_output;
        
        gameplay::AntiAimInput antiaim_input;
        gameplay::AntiAimOutput antiaim_output;
        
        gameplay_next::CadenceState autopistol_input;
        gameplay_next::CadenceResult autopistol_output;
    } combat;
    
    // Visuals
    struct {
        esp::ESPConfig config;
        chams::ChamsConfig chams_config;
    } visuals;
};

// Core class - main entry point
class Core {
public:
    Core() = default;

    // Read-only access to the last captured world snapshot for render-thread
    // consumers (ESP boxes). The snapshot is rebuilt every tick; a torn float
    // can cost one frame of visual noise but never corrupts gameplay state.
    const gameplay::WorldSnapshot& WorldState() const noexcept { return world_; }
    // Read-only combat state for Lua bridges (misc.current_charge, desync
    // time, aimbot target). Reflects the last CreateMove tick.
    const gameplay::CombatState& CombatStateRef() const noexcept {
        return combat_state_;
    }
    // Backtrack ghosts read the same per-tick ring the aim pipeline fills.
    const gameplay::HistoryBuffer& History() const noexcept { return combat_state_.history; }
    // Receive-table offsets, for render-thread consumers that need to read a
    // netvar straight off a live entity (the ESP box origin). Resolved once at
    // init; an unresolved resolver reports IsResolved()==false.
    const gameplay::NetvarResolver& Netvars() const noexcept {
        return snapshot_reader_.Resolver();
    }
    ~Core() = default;
    
    // Initialize all systems
    bool Initialize(Interfaces ifaces);
    
    // Shutdown all systems
    void Shutdown();

    // N4 remote unload: the console and the named unload event set this flag;
    // the loader's main thread removes hooks and frees the DLL.
    void RequestUnload() noexcept { unload_requested_.store(true); }
    bool UnloadRequested() const noexcept { return unload_requested_.load(); }
    // Last time a payload hook was allowed to run. The loader waits for this
    // to go quiet before freeing the DLL, so no thread is inside module code.
    void NoteActivity() noexcept { last_activity_ms_.store(GetTickCount64()); }
    unsigned long long LastActivityMs() const noexcept {
        return last_activity_ms_.load();
    }
    
    // Main CreateMove hook
    void OnCreateMove(CUserCmd* cmd);

    // Live engine-prediction binding (see core.cpp). Begin runs the fix helper
    // and the one-tick prediction behind misc_engine_pred; End restores state.
    void RunLivePredictionBegin(CUserCmd* cmd);
    void RunLivePredictionEnd();

    // Called by the ClientMode CreateMove hook after the engine's own CreateMove
    // has run. Re-asserts the orchestrator's command values for the recovered
    // cusercmd override/restoration exploits.
    void PostCreateMove(CUserCmd* cmd) noexcept;
    
    // Main PaintTraverse hook
    void OnPaintTraverse(void* panel_iface, hooks::PanelHandle panel,
                         bool force_repaint, bool allow_force);
    
    // Main DrawModelExecute hook
    void OnDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world);
    
    // Menu input handling
    void OnWndProc(UINT msg, WPARAM wParam, LPARAM lParam);
    
    // Frame update
    void OnFrame();
    
    // Config management
    bool LoadConfig(const char* name);
    bool SaveConfig(const char* name);
    void ResetConfig();

    // Diagnostics surface: the same text the `kw diag` console bridge prints,
    // reachable from the menu's diagnostics group and the on-screen overlay.
    std::string SelfTestReportText();
    std::string ConfigSnapshotText(bool enabled_only = false);
    void ClearTelemetry() noexcept;
    
    // Source's IClientMode::CreateMove returns bSendPacket, so the hook asks the
    // core what this tick decided. False = choke the command.
    bool ShouldSendPacket() const noexcept { return send_packet_flag_; }

    // Optional override for a hook whose signature carries bSendPacket explicitly
    // (CInput::CreateMove). Null keeps the return-value channel authoritative.
    void SetSendPacketPointer(bool* send_packet) { send_packet_ptr_ = send_packet; }

    // Accessors
    GlobalState& State() { return global_; }
    const gameplay::TickResult& LastTick() const noexcept { return last_tick_; }
    MenuSystem& Menu() { return menu_; }
    GameplaySystems& Gameplay() { return gameplay_; }
    hooks::HookManager& Hooks() { return hooks_; }
    
    // Thread-safe path for Lua (or any in-process caller) to drive the same
    // "kw ..." bridge the file harness uses. Drained by PollConsoleBridge.
    void QueueConsoleCommand(const std::string& command);

private:
    GlobalState global_;
    MenuSystem menu_;
    GameplaySystems gameplay_;
    hooks::HookManager hooks_;
    gameplay::SnapshotReader snapshot_reader_;
    gameplay::WorldSnapshot world_{};
    gameplay::CombatState combat_state_{};
    // Live bridge for the measured create-move movement body (0x2F8F20) and
    // its triggerbot tail (0x2F81B0). Rebuilt every tick in RunCombatSystems.
    gameplay::MovementTickLive movement_live_{};
    gameplay::MovementTickLiveWorld movement_live_world_{};
    gameplay::MovementTickLiveConfig movement_live_config_{};
    gameplay::NetHeuristics net_heuristics_{};
    gameplay::ScriptDumper script_dumper_{};
    bool script_dump_done_ = false;
    int last_history_tick_ = 0;
    gameplay::TickResult last_tick_{};
    gameplay::KeybindPoller keybinds_{};
    bool* send_packet_ptr_ = nullptr;
    bool send_packet_flag_ = true;
    bool post_override_enabled_ = false;
    bool post_aa_applied_ = false;
    bool post_restore_enabled_ = false;
    QAngle post_angles_{};
    Vector post_move_{};
    int post_buttons_ = 0;
    bool airstuck_post_hold_ = false;
    bool airstuck_holding_ = false;
    float airstuck_hold_x_ = 0.0f;
    float airstuck_hold_y_ = 0.0f;
    float airstuck_hold_z_ = 0.0f;
    bool post_seq_freeze_enabled_ = false;
    int post_seq_freeze_ticks_ = 30;
    bool post_freeze_players_enabled_ = false;
    int post_freeze_players_amount_ = 36;
    bool post_freeze_players_small_ = false;
    bool post_crasher_enabled_ = false;
    int post_crasher_method_ = 0;
    int post_crasher_ticks_ = 45;
    int post_seq_remaining_ = 0;
    int post_seq_number_ = 0;
    int post_seq_tick_ = 0;
    int post_net_remaining_ = 0;
    int post_net_number_ = 0;
    bool post_net_release_ = false;
    unsigned long long post_net_next_ms_ = 0;
    int post_freeze_players_delay_ = 50;
    int post_crasher_phase_ = 0;
    bool post_norecoil_ = false;
    bool post_desync_enabled_ = false;
    bool post_desync_state_ = true;
    bool post_nospread_enabled_ = false;
    int post_nospread_type_ = 0;
    float post_nospread_strength_ = 1.0f;
    bool world_valid_ = false;
    bool snapshot_resolve_failed_ = false;
    // Live engine-prediction binding (phase 2g). The session is armed by
    // `kw pred live on` until the live differential is measured; the pair then
    // also needs misc_engine_pred, exactly like the original scheduler.
    bool prediction_live_armed_ = false;
    gameplay_next::LivePredictionSession live_prediction_session_{};
    alignas(16) std::uint8_t live_prediction_move_data_[0xA4]{};
    // One Lua query per map join feeds the server-history table.
    bool server_history_reported_ = false;
    unsigned long long server_history_query_at_ = 0;
    // FOV the utility layer applied this tick; 0 means "use the netvar value".
    int active_fov_ = 0;
    // Reduce-latency applier state (0x2F9D60): the value last written to
    // cl_cmdrate (-1 = none/level-init reset) and the original's applied
    // marker byte_1E5DD76C854. The marker resets on leaving the map.
    int latency_last_ = -1;
    bool latency_applied_ = false;
    // Debug override for fixed-offset gate bytes: `kw movetype <v|off>` writes
    // this value into the local client entity's m_MoveType immediately before
    // the world capture, because the engine re-replicates the field from the
    // server between frames and a one-shot write never survives to the read.
    int debug_move_type_override_ = -1;
    std::mutex console_queue_mutex_;
    std::vector<std::string> console_queue_;

    bool initialized_ = false;
    
    // Internal helpers
    void UpdateLocalPlayer();
    void UpdateViewAngles(CUserCmd* cmd);
    void RefreshWorld();
    void WatchServerHistory();
    void LogResolvedOffsets();
    void DumpDiagnostics(const std::string& sub);
    void RunCombatSystems(CUserCmd* cmd);
    // M13 sink: console log and event-feed notify for detected net anomalies.
    // Shared by the live tick path and \`kw diag netcheat\` so the diagnostic
    // exercises the exact production branch.
    void ReportNetAnomalies(const gameplay::NetAnomaly* anomalies, int count,
                            bool log, bool notify);
    void RunVisualSystems();
    void SyncTelemetryFeatures();
    void UpdateProjectionFrame();
    void RunScriptDumpNow(const char* trigger);
    void RunUtilitySystems(CUserCmd* cmd);
    // Playerlist actions queued by the menu: steal name, open profile,
    // spectate, MZ. Drained before the menu-open early return so the actions
    // work while the menu is up.
    void DrainPlayerActions(CUserCmd* cmd);
    void PollConsoleBridge();
    std::atomic<bool> unload_requested_{false};
    std::atomic<unsigned long long> last_activity_ms_{0};
};

// Global core instance
inline Core& GetCore() {
    static Core instance;
    return instance;
}

// Initialization helper
inline bool InitializeCore(Interfaces ifaces) {
    return GetCore().Initialize(ifaces);
}

} // namespace kirkware
