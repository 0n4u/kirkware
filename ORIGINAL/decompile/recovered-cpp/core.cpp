// Core implementation - coordinates all gameplay systems
#include "core.hpp"
#include "menu/menu.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#include "hooks/hooks.hpp"
#include "gameplay-next/fake_duck.hpp"
#include "gameplay-next/legit_smoothing.hpp"
#include "gameplay-next/anti_aim.hpp"
#include "gameplay-next/backtrack.hpp"
#include "gameplay-next/rage_spread.hpp"
#include "gameplay-next/no_recoil.hpp"
#include "gameplay-next/auto_pistol_cadence.hpp"

#include <algorithm>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 1
#endif

namespace kirkware {

// Core implementation
bool Core::Initialize(Interfaces ifaces) {
    if (initialized_) return true;
    
    global_.interfaces = ifaces;
    
    // Initialize config persistence
    menu::GetConfigPersistence().InitializeDefaults();

    // Initialize menu
    menu_.initialized = true;
    
    // Initialize visual systems
    gameplay_.visuals.config = {};
    gameplay_.visuals.chams_config = {};
    
    initialized_ = true;
    return true;
}

void Core::Shutdown() {
    if (!initialized_) return;

    initialized_ = false;
}

void Core::OnCreateMove(CUserCmd* cmd) {
    if (!initialized_ || !cmd) return;
    
    global_.current_cmd = cmd;
    global_.tick_count = cmd->tick_count;
    
    // Update local player
    UpdateLocalPlayer();
    
    // Backup original view angles
    QAngle original_angles = cmd->viewangles;
    
    // Update view angles from menu/config
    UpdateViewAngles(cmd);
    
    // Run movement systems (bhop, auto-strafe, etc.)
    RunMovementSystems(cmd);
    
    // Run combat systems (legit, rage, anti-aim, etc.)
    RunCombatSystems(cmd);
    
    // Apply final view angles
    ApplyViewAngles(cmd);
    
    // Restore for visual-only features if needed
    cmd->viewangles = original_angles;
}

void Core::OnPaintTraverse(void* panel_iface, hooks::PanelHandle panel,
                           bool force_repaint, bool allow_force) {
    if (!initialized_) return;

    // The original Panel009 call requires both this and its full-width panel.
    kirkware::hooks::ForwardPaintTraverse(
        kirkware::hooks::GetOriginalPaintTraverse(), panel_iface,
        panel, force_repaint, allow_force);
    
    // Render menu
    if (menu_.initialized) {
        menu::Menu::Instance().Render();
    }
    
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    // Render ESP
    if (global_.in_game && global_.local_player) {
        esp::RenderESP();
    }
#endif
}

void Core::OnDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world) {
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
        return;
    }
    
    global_.local_player_index = sdk::EngineGetLocalPlayer(global_.interfaces.engine_client);
    if (global_.local_player_index <= 0) {
        global_.in_game = false;
        global_.local_player = nullptr;
        return;
    }
    
    global_.local_player = sdk::EntityListGetClientEntity(
        global_.interfaces.client_entity_list, global_.local_player_index);
    
    global_.in_game = (global_.local_player != nullptr);
}

void Core::UpdateViewAngles(CUserCmd* cmd) {
    if (!cmd) return;
    
    // CreateMove already carries the engine-provided angles. Do not call the
    // unverified VEngineClient::GetViewAngles slot.
    global_.view_angles = cmd->viewangles;
}

void Core::RunMovementSystems(CUserCmd* cmd) {
    if (!cmd || !global_.local_player) return;
    
    // Bunnyhop
    if (gameplay_.movement.bhop_active) {
        // Bhop logic would go here
    }
    
    // Auto-strafe, fakelag, etc.
}

void Core::RunCombatSystems(CUserCmd* cmd) {
    if (!cmd || !global_.local_player || !global_.in_game) return;
    
    // Update global state for gameplay systems
    gameplay_.combat.legit_input = {};
    gameplay_.combat.rage_spread_input = {};
    gameplay_.combat.norecoil_input = {};
    gameplay_.combat.backtrack_input = {};
    gameplay_.combat.fakeduck_input = {};
    gameplay_.combat.antiaim_input = {};
    gameplay_.combat.autopistol_input = {};
    
    // Legitbot
    if (menu::GetConfigPersistence().Manager().Get<bool>("legit_enable").value_or(false)) {
        // Fill legit input from cmd and config
        ComputeLegitSmoothing(gameplay_.combat.legit_input, gameplay_.combat.legit_output);
    }
    
    // Ragebot spread
    if (menu::GetConfigPersistence().Manager().Get<bool>("rage_nospread").value_or(false)) {
        ComputeRageSpread(gameplay_.combat.rage_spread_input, gameplay_.combat.rage_spread_output);
    }
    
    // No recoil
    if (menu::GetConfigPersistence().Manager().Get<bool>("rage_norecoil").value_or(false)) {
        ComputeNoRecoil(gameplay_.combat.norecoil_input, gameplay_.combat.norecoil_output);
    }
    
    // Backtrack
    if (menu::GetConfigPersistence().Manager().Get<bool>("esp_player_backtrack").value_or(false)) {
        ComputeBacktrack(gameplay_.combat.backtrack_input, gameplay_.combat.backtrack_output);
    }
    
    // Fake duck
    if (menu::GetConfigPersistence().Manager().Get<bool>("exploits_fakeduck").value_or(false)) {
        RunFakeDuckFull(gameplay_.combat.fakeduck_input, gameplay_.combat.fakeduck_output);
    }
    
    // Anti-aim
    if (menu::GetConfigPersistence().Manager().Get<bool>("rage_antiaim_enable").value_or(false)) {
        ComputeAntiAim(gameplay_.combat.antiaim_input, gameplay_.combat.antiaim_output);
    }
    
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    // Auto-pistol
    if (menu::GetConfigPersistence().Manager().Get<bool>("misc_auto_pistol").value_or(false)) {
        gameplay_.combat.autopistol_output = auto_pistol_cadence(
            cmd->buttons, true, gameplay_.combat.autopistol_input,
            static_cast<uint32_t>(cmd->tick_count), 0
        );
    }
#endif
}

void Core::RunVisualSystems() {
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    auto& manager = menu::GetConfigPersistence().Manager();

    auto get_bool = [&](const char* key, bool& value) {
        if (auto stored = manager.Get<bool>(key)) value = *stored;
    };
    auto get_int = [&](const char* key, int& value) {
        if (auto stored = manager.Get<int>(key)) value = *stored;
    };
    auto get_float = [&](const char* key, float& value) {
        if (auto stored = manager.Get<float>(key)) value = *stored;
    };
    auto get_color = [&](const char* key, ImVec4& value) {
        if (auto stored = manager.Get<std::array<float, 4>>(key)) {
            value = ImVec4((*stored)[0], (*stored)[1], (*stored)[2], (*stored)[3]);
        }
    };

    auto& esp_config = esp::GetESPConfig();
    get_bool("esp_player_enable", esp_config.player_enable);
    get_bool("esp_player_dormant", esp_config.player_dormant);
    get_bool("esp_player_dormant_show_friends", esp_config.player_dormant_show_friends);
    get_bool("esp_player_dormant_show_priority", esp_config.player_dormant_show_priority);
    get_bool("esp_player_dormant_show_secret", esp_config.player_dormant_show_secret);
    get_float("esp_player_dormant_render_distance", esp_config.player_dormant_render_distance);
    get_bool("esp_player_box", esp_config.player_box);
    get_bool("esp_player_name", esp_config.player_name);
    get_bool("esp_player_name_steam", esp_config.player_name_steam);
    get_bool("esp_player_name_secret", esp_config.player_name_secret);
    get_bool("esp_player_usergroup", esp_config.player_usergroup);
    get_bool("esp_player_hpbar", esp_config.player_hpbar);
    get_int("esp_player_hpbar_style", esp_config.player_hpbar_style);
    get_int("esp_player_hpbar_gradient", esp_config.player_hpbar_gradient);
    get_bool("esp_player_arbar", esp_config.player_arbar);
    get_int("esp_player_arbar_style", esp_config.player_arbar_style);
    get_int("esp_player_arbar_gradient", esp_config.player_arbar_gradient);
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

    auto& chams_config = chams::GetChamsConfig();
    get_bool("chams_enable", chams_config.enable);
    get_bool("chams_backtrack_enable", chams_config.backtrack_enable);
    get_bool("chams_weapon_enable", chams_config.weapon_enable);
    get_bool("chams_hands_enable", chams_config.hands_enable);
    get_color("chams_material_color", chams_config.material_color);
    get_color("chams_overlay_color", chams_config.overlay_color);
    get_color("chams_backtrack_material_color", chams_config.backtrack_material_color);
    get_color("chams_backtrack_overlay_color", chams_config.backtrack_overlay_color);
    get_color("chams_weapon_material_color", chams_config.weapon_material_color);
    get_color("chams_weapon_overlay_color", chams_config.weapon_overlay_color);
    get_color("chams_hands_material_color", chams_config.hands_material_color);
    get_color("chams_hands_overlay_color", chams_config.hands_overlay_color);
#endif
}

void Core::ApplyViewAngles(CUserCmd* cmd) {
    if (!cmd) return;
    
    // Apply anti-aim if active
    if (gameplay_.combat.antiaim_output.fake_active) {
        // Apply fake yaw
    }
    
    // Apply spread compensation
    if (gameplay_.combat.rage_spread_output.spread_applied) {
        cmd->viewangles.x = gameplay_.combat.rage_spread_output.final_pitch;
        cmd->viewangles.y = gameplay_.combat.rage_spread_output.final_yaw;
        cmd->viewangles.z = gameplay_.combat.rage_spread_output.final_roll;
    }
    
    // Apply no recoil
    if (gameplay_.combat.norecoil_output.recoil_compensated) {
        cmd->viewangles.x = gameplay_.combat.norecoil_output.final_pitch;
        cmd->viewangles.y = gameplay_.combat.norecoil_output.final_yaw;
        cmd->viewangles.z = gameplay_.combat.norecoil_output.final_roll;
    }
    
    // Apply anti-aim
    if (gameplay_.combat.antiaim_output.fake_active) {
        cmd->viewangles.y = gameplay_.combat.antiaim_output.final_yaw;
    }
    
    // Apply fake duck
    if (gameplay_.combat.fakeduck_output.fakeduck_active) {
        cmd->buttons = gameplay_.combat.fakeduck_output.buttons;
    }
    
    // Apply auto-pistol
    if (gameplay_.combat.autopistol_output.buttons & (1u << 0)) {
        cmd->buttons |= (1u << 0);
    }
    
    // Apply backtrack
    if (gameplay_.combat.backtrack_output.should_backtrack) {
        // Set tickbase for backtrack
    }
    
    // Normalize final angles
    cmd->viewangles.x = std::clamp(cmd->viewangles.x, -89.0f, 89.0f);
    while (cmd->viewangles.y > 180.0f) cmd->viewangles.y -= 360.0f;
    while (cmd->viewangles.y < -180.0f) cmd->viewangles.y += 360.0f;
}

} // namespace kirkware