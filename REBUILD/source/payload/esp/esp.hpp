#pragma once

#include <cstdint>
#include <array>
#include <string>
#include <string_view>
#include <imgui.h>

namespace kirkware::esp {

// ESP feature flags matching original
struct ESPConfig {
    // Player ESP
    bool player_enable = false;
    bool player_dormant = false;
    bool player_dormant_show_friends = true;
    bool player_dormant_show_priority = true;
    bool player_dormant_show_secret = true;
    float player_dormant_render_distance = 0.0f;
    bool player_box = false;
    int player_box_style = 0;  // menu combo: 0 = 2D, 1 = 3D
    // Recovered workaround for servers with unusual entity bounds: draw the
    // standard Source player hull instead of the collideable's reported size.
    bool player_hardcoded_bbox = false;
    bool player_teambased = false;
    bool player_name = false;
    bool player_name_steam = false;
    bool player_name_secret = true;
    bool player_usergroup = false;
    bool player_hpbar = false;
    int player_hpbar_style = 0;      // 0 normal, 1 gradient
    int player_hpbar_display = 0;    // 0 bar+number, 1 bar, 2 number
    ImVec4 player_hpbar_gradient = ImVec4(0.0f, 0.0f, 0.0f, 1.0f); // secondary
    bool player_arbar = false;
    int player_arbar_style = 0;
    int player_arbar_display = 0;
    ImVec4 player_arbar_gradient = ImVec4(0.0f, 0.0f, 0.0f, 1.0f);
    bool player_weapon = false;
    bool player_weapon_class_name = false;
    bool player_skeleton = false;
    bool player_skeleton_visible = false;
    bool player_skeleton_teambased = false;
    bool player_tung_sahur = false;
    bool player_target_line = false;
    bool player_backtrack = false;
    bool player_backtrack_all = false;
    bool player_backtrack_teambased = false;
    float player_render_distance = 0.0f;
    bool player_hitsound = false;
    float player_hitsound_volume = 1.0f;
    std::string player_hitsound_name = "full path";
    bool player_flag_noclip = false;
    bool player_flag_cloaked = false;
    bool player_oof = false;
    int player_oof_distance = 250;
    int player_oof_size = 5;
    bool player_hit_notify = false;
    bool player_priority = false;
    bool player_distance = false;
    bool player_velocity = false;
    bool player_simulation = false;
    
    // Other ESP
    bool other_crosshair = false;
    bool other_crosshair_outline = false;
    int other_crosshair_style = 0;
    int other_crosshair_thickness = 2;
    int other_crosshair_size = 20;
    int other_crosshair_rotation = 0;
    int other_crosshair_thickness_s = 2;
    int other_crosshair_size_s = 10;
    float other_crosshair_speed = 0.3f;
    int other_crosshair_size_i = 3;
    float other_crosshair_speed_i = 0.1f;
    bool other_crosshair_rainbow = false;
    bool other_tracer = false;
    int other_tracer_visualization = 0;
    int other_tracer_time = 3;
    bool show_health = true;
    bool show_armor = true;
    bool override_health = false;
    bool override_armor = false;
    bool override_team = false;
    bool override_team_fallback = false;
    bool player_team = false;
    bool esp_player_box = false;  // duplicate
    bool esp_weapon = false;
    
    // Colors
    ImVec4 box_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 name_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 skeleton_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 skeleton_visible_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
    ImVec4 usergroup_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 health_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
    ImVec4 armor_color = ImVec4(0.0f, 0.5f, 1.0f, 1.0f);
    ImVec4 weapon_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 team_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 target_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 friend_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
    ImVec4 backtrack_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 tung_sahur_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 oof_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 oof_outline_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 distance_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 velocity_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 simulation_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 flag_noclip_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 flag_cloaked_color = ImVec4(1.0f, 0.5f, 1.0f, 1.0f);
    ImVec4 priority_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 staff_highlight_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 secretservice_color = ImVec4(0.0f, 0.5f, 1.0f, 1.0f);
    
    // Other colors
    ImVec4 entities_box_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 entities_name_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 entities_distance_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 entities_index_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 crosshair_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 crosshair_outline_color = ImVec4(0.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 tracer_line_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 tracer_box_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    bool fov_circle_legit_enable = false;
    bool fov_circle_rage_enable = false;
    float legit_fov = 1.0f;
    float rage_fov = 1.0f;
    ImVec4 fov_circle_legit = ImVec4(1.0f, 1.0f, 1.0f, 0.95f);
    ImVec4 fov_circle_legit_border = ImVec4(0.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 fov_circle_rage = ImVec4(1.0f, 1.0f, 1.0f, 0.95f);
    ImVec4 fov_circle_rage_border = ImVec4(0.0f, 0.0f, 0.0f, 1.0f);
    ImVec4 show_health_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 show_armor_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Font
    int font_size = 2;
    int font = 0;
    std::string font_path = "C:\\Windows\\Fonts\\verdana.ttf";
    
    // Entity ESP
    bool entities_enable = false;
    bool entities_hardcoded_bbox = false;
    bool entities_dormant = false;
    bool entities_box = false;
    int entities_box_style = 0;  // 0 = 2D, 1 = 3D
    bool entities_name = false;
    bool entities_index = false;
    bool entities_distance = false;
    bool entities_filter_owner = true;
    int entities_render_distance = 0;
    
    // Player ignore multi-select
    int player_ignore = 0;  // bitfield for priority/godded/noclipped/admin/cloaked
    
    // ESP ignore helpers
    struct IgnoreList {
        bool teammates = true;
        bool friends = true;
        bool priority = true;
    } legit_ignore, rage_ignore, trigger_ignore;
};

// Global ESP config
inline ESPConfig& GetESPConfig() noexcept {
    static ESPConfig config;
    return config;
}

// Rendering scaffolding: original 0x31CD70 is Lua directory traversal, not ESP.
// The independently verified projection leaf is exposed in projection_7930.hpp.
// These renderer declarations do not imply original drawing-path parity.
void RenderESP() noexcept;
void RenderPlayerESP(void* entity) noexcept;
void RenderEntityESP(void* entity, int index = 0) noexcept;
void RenderCrosshair() noexcept;
void RenderTracers() noexcept;
void RenderFOVCircles() noexcept;
// View FOV of the current frame, published by Core::UpdateProjectionFrame so the
// aimbot FOV circles can convert degrees to pixels with the real projection.
void SetViewFOV(int fov) noexcept;
// Same values for the tick-time bound-optimization gate (0x8C90/0x1B2A60).
int ViewFOV() noexcept;
bool ScreenSize(int& width, int& height) noexcept;
void RenderHealthArmorBars() noexcept;
void RenderSkeleton(void* entity) noexcept;
void RenderBacktrack() noexcept;
void RenderOffscreenArrows() noexcept;
void RenderHitNotify() noexcept;
void RenderEventListeners() noexcept;
void InitializeFonts() noexcept;
// True once after a live font selection change; the renderer must recreate its
// font texture before the next frame.
bool ConsumeFontRebuildRequest() noexcept;

} // namespace kirkware::esp