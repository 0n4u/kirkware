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

#include "sdk/sdk_types.hpp"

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
    ~Core() = default;
    
    // Initialize all systems
    bool Initialize(Interfaces ifaces);
    
    // Shutdown all systems
    void Shutdown();
    
    // Main CreateMove hook
    void OnCreateMove(CUserCmd* cmd);
    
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
    
    // Accessors
    GlobalState& State() { return global_; }
    MenuSystem& Menu() { return menu_; }
    GameplaySystems& Gameplay() { return gameplay_; }
    hooks::HookManager& Hooks() { return hooks_; }
    
private:
    GlobalState global_;
    MenuSystem menu_;
    GameplaySystems gameplay_;
    hooks::HookManager hooks_;
    bool initialized_ = false;
    
    // Internal helpers
    void UpdateLocalPlayer();
    void UpdateViewAngles(CUserCmd* cmd);
    void RunMovementSystems(CUserCmd* cmd);
    void RunCombatSystems(CUserCmd* cmd);
    void RunVisualSystems();
    void ApplyViewAngles(CUserCmd* cmd);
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
