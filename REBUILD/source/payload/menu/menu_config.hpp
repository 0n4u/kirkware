#pragma once

#include <cstdint>
#include <string_view>
#include <array>
#include <limits>

namespace kirkware::menu {

// Menu tab identifiers matching original
enum class Tab : uint32_t {
    Legit = 0,
    Rage,
    Players,
    Entities,
    Exploits,
    Misc,
    Lua,
    Logger,
    Playerlist,
    COUNT
};

// Menu category identifiers
enum class Category : uint32_t {
    // Legit
    Aimbot,
    Triggerbot,
    Smoothing,
    // Rage
    General,
    Antiaim,
    Hitscan,
    // Visuals
    ESP_Player,
    ESP_Other,
    Chams,
    // Entities
    Entities,
    // Misc
    Movement,
    Exploits_Misc,
    Misc_Other,
    // Config
    Config_Management,
    // Colors
    Colors_Player,
    Colors_Other,
    Colors_Chams,
    // Lua (placeholder for future)
    Lua,
    COUNT
};

// Setting types matching original config system
enum class SettingType : uint8_t {
    Bool = 0,
    Int,
    Float,
    Color,
    String,
    MultiSelect,
    KeyBind
};

// Menu position/size (from original defaults)
struct MenuState {
    float x = 450.0f;           // menu_hotkeys_x default
    float y = 450.0f;           // menu_hotkeys_y default
    float spectators_x = 500.0f; // menu_spectators_x default
    float spectators_y = 450.0f; // menu_spectators_y default
    float exploits_x = 600.0f;   // menu_exploits_x default
    float exploits_y = 450.0f;   // menu_exploits_y default
    int dpi_scaling = 5;         // menu_dpi_scaling default
    int effects = 0;             // menu_effects default
    bool gameui = true;          // menu_gameui default
    bool watermark = true;       // menu_watermark default
    bool hotkeys = false;        // menu_hotkeys default
    bool spectators = false;     // menu_spectators default
    bool open = false;
    int key = 0x2D;              // menu_key default (VK_INSERT)
    int console_key = 0x24;      // console_key default (VK_HOME)
    Tab current_tab = Tab::Legit;
    Category current_category = Category::Aimbot;
};

// Original menu_scheme immediate stores: 0x3405CB/0x3405F7/0x340624/0x340651.
// Hexadecimal float literals preserve the exact binary32 values in C++17.
struct ColorScheme {
    float r = 0x1.5b22d0p-1f; // 0x3f2d9168
    float g = 0x1.353f7cp-1f; // 0x3f1a9fbe
    float b = 0x1.410624p-1f; // 0x3f208312
    float a = 0x1p+0f;       // 0x3f800000
};
static_assert(sizeof(float) == 4 && std::numeric_limits<float>::is_iec559 &&
              std::numeric_limits<float>::digits == 24, "Oracle requires binary32");
static_assert(ColorScheme{}.r == 0x1.5b22d0p-1f, "menu_scheme.r oracle bits 0x3f2d9168");
static_assert(ColorScheme{}.g == 0x1.353f7cp-1f, "menu_scheme.g oracle bits 0x3f1a9fbe");
static_assert(ColorScheme{}.b == 0x1.410624p-1f, "menu_scheme.b oracle bits 0x3f208312");
static_assert(ColorScheme{}.a == 0x1p+0f, "menu_scheme.a oracle bits 0x3f800000");

// Setting definition for menu rendering
struct SettingDef {
    std::string_view name;
    std::string_view config_key;
    SettingType type;
    Category category;
    int int_min = 0;
    int int_max = 100;
    float float_min = 0.0f;
    float float_max = 100.0f;
    std::string_view format = "%.3f";
    const char* items = nullptr;  // For multi-select
    int item_count = 0;
    bool color_show_alpha = true;
    bool color_show_picker = true;
    bool color_show_options = false;
};

// Multi-select option definition
struct MultiSelectOption {
    std::string_view name;
    int value;
};

// Global accessors
inline MenuState& GetMenuState() noexcept {
    static MenuState state;
    return state;
}

inline const ColorScheme& GetColorScheme() noexcept {
    static ColorScheme scheme;
    return scheme;
}

// Tab names for UI
inline constexpr std::array<std::string_view, 9> kTabNames = {
    "legit", "rage", "players", "entities", "exploits", "misc", "lua", "logger", "playerlist"
};

// Category names for UI
inline constexpr std::array<std::string_view, 18> kCategoryNames = {
    "Aimbot", "Triggerbot", "Smoothing",
    "General", "Anti-Aim", "Hitscan",
    "ESP Player", "ESP Other", "Chams",
    "Entities",
    "Movement", "Exploits", "Misc",
    "Config",
    "Colors Player", "Colors Other", "Colors Chams",
    "Lua"
};

// Setting definitions array
inline constexpr SettingDef kSettings[] = {
    // Legit -> Aimbot
    {"Enable", "legit_enable", SettingType::Bool, Category::Aimbot},
    {"FOV", "legit_fov", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 180.0f, "%.1f"},
    {"FOV Circle", "legit_fov_circle", SettingType::Bool, Category::Aimbot},
    {"Recoil Control", "legit_recoil", SettingType::Bool, Category::Aimbot},
    {"Hitscan", "legit_hitscan", SettingType::Bool, Category::Aimbot},
    {"Hitboxes", "legit_hitboxes", SettingType::MultiSelect, Category::Aimbot, 0, 0, 0, 0, "", nullptr, 0},
    {"Sort Method", "legit_sort", SettingType::MultiSelect, Category::Aimbot, 0, 0, 0, 0, "", nullptr, 0},
    {"Visible Check", "legit_visible_check", SettingType::Bool, Category::Aimbot},
    {"Aiming At Check", "legit_aimingat_check", SettingType::Bool, Category::Aimbot},
    {"Smoothing Speed", "legit_smoothing_speed", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 100.0f, "%.2f"},
    {"Smoothing Delta", "legit_smoothing_delta", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1.0f, "%.3f"},
    {"Smoothing Multiply", "legit_smoothing_multiply", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 10.0f, "%.2f"},
    {"Smoothing Distance", "legit_smoothing_distance", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Smoothing Overshoot", "legit_smoothing_overshoot", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 10.0f, "%.2f"},
    {"Smoothing Normalization", "legit_smoothing_normalization", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Smoothing Randomization", "legit_smoothing_randomization", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1.0f, "%.3f"},
    {"Reaction Delay Min", "legit_reaction_delay_min", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Reaction Delay Max", "legit_reaction_delay_max", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Aim Noise", "legit_aim_noise", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 10.0f, "%.3f"},
    {"Max Angle Step", "legit_max_angle_step", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 180.0f, "%.1f"},
    {"Aim Skip Chance", "legit_aim_skip_chance", SettingType::Float, Category::Aimbot, 0, 0, 0.0f, 100.0f, "%.1f"},
    {"Round Values", "legit_round_values", SettingType::Bool, Category::Aimbot},
    {"TPT", "legit_tpt", SettingType::Int, Category::Aimbot, 0, 255},
    {"Bound Optimization", "legit_bound_optimization", SettingType::Bool, Category::Aimbot},

    // Legit -> Triggerbot
    {"Enable", "legit_triggerbot", SettingType::Bool, Category::Triggerbot},
    {"Delay", "legit_triggerbot_delay", SettingType::Float, Category::Triggerbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Delay Max", "legit_triggerbot_delay_max", SettingType::Float, Category::Triggerbot, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"Hitchance", "legit_triggerbot_hitchance", SettingType::Float, Category::Triggerbot, 0, 0, 0.0f, 100.0f, "%.1f"},
    {"Ammo Check", "legit_triggerbot_ammo", SettingType::Bool, Category::Triggerbot},
    {"Can Shoot Check", "legit_triggerbot_canshoot", SettingType::Bool, Category::Triggerbot},
    {"Ignore", "legit_triggerbot_ignore", SettingType::MultiSelect, Category::Triggerbot, 0, 0, 0, 0, "", nullptr, 0},

    // Rage -> General
    {"Enable", "rage_enable", SettingType::Bool, Category::General},
    {"Autofire", "rage_autofire", SettingType::Bool, Category::General},
    {"Autofire Rapid", "rage_autofire_rapid", SettingType::Bool, Category::General},
    {"Autofire Rapid Delay", "rage_autofire_rapid_delay", SettingType::Float, Category::General, 0, 0, 0.0f, 1.0f, "%.3f"},
    {"Ammo Check", "rage_autofire_ammo", SettingType::Bool, Category::General},
    {"NoSpread", "rage_nospread", SettingType::Bool, Category::General},
    {"NoSpread Type", "rage_nospread_type", SettingType::MultiSelect, Category::General, 0, 0, 0, 0, "", nullptr, 0},
    {"NoSpread Strength", "rage_nospread_strength", SettingType::Float, Category::General, 0, 0, 0.0f, 1.0f, "%.2f"},
    {"NoRecoil", "rage_norecoil", SettingType::Bool, Category::General},
    {"NoRecoil Strength", "rage_norecoil_strength", SettingType::Float, Category::General, 0, 0, 0.0f, 1.0f, "%.2f"},
    {"NoRecoil Absolute", "rage_norecoil_absolute", SettingType::Bool, Category::General},
    {"NoRecoil Visual", "rage_norecoil_visual", SettingType::Bool, Category::General},
    {"FOV", "rage_fov", SettingType::Float, Category::General, 0, 0, 0.0f, 180.0f, "%.1f"},
    {"FOV Circle", "rage_fov_circle", SettingType::Bool, Category::General},
    {"Target Lock", "rage_target_lock", SettingType::Bool, Category::General},
    {"Hitscan", "rage_hitscan", SettingType::Bool, Category::General},
    {"Visible Check", "rage_visible_check", SettingType::Bool, Category::General},
    {"Visualization", "rage_visualization", SettingType::MultiSelect, Category::General, 0, 0, 0, 0, "", nullptr, 0},
    {"Hitboxes", "rage_hitboxes", SettingType::MultiSelect, Category::General, 0, 0, 0, 0, "", nullptr, 0},
    {"Sort Method", "rage_sort", SettingType::MultiSelect, Category::General, 0, 0, 0, 0, "", nullptr, 0},
    {"Fix Movement", "rage_fix_movement", SettingType::Bool, Category::General},
    {"quantize movement ##rage", "rage_quantize_movement", SettingType::Bool, Category::General},
    {"Max Distance", "rage_max_distance", SettingType::Float, Category::General, 0, 0, 0.0f, 10000.0f, "%.1f"},
    {"Seed Manipulation", "rage_seed_manipulation", SettingType::Bool, Category::General},
    {"seed", "rage_custom_seed", SettingType::Int, Category::General, 1, 255},
    {"Bound Optimization", "rage_bound_optimization", SettingType::Bool, Category::General},

    // Rage -> Antiaim
    {"Enable", "rage_antiaim_enable", SettingType::Bool, Category::Antiaim},
    {"Pitch", "rage_antiaim_pitch", SettingType::MultiSelect, Category::Antiaim, 0, 0, 0, 0, "", nullptr, 0},
    {"Yaw Base", "rage_antiaim_yaw_base", SettingType::MultiSelect, Category::Antiaim, 0, 0, 0, 0, "", nullptr, 0},
    {"Yaw", "rage_antiaim_yaw", SettingType::MultiSelect, Category::Antiaim, 0, 0, 0, 0, "", nullptr, 0},
    {"Jitter Range", "rage_antiaim_jitter_range", SettingType::Int, Category::Antiaim, 0, 180},
    {"Spin Speed", "rage_antiaim_spin_speed", SettingType::Int, Category::Antiaim, 0, 1000},
    {"Random Speed", "rage_antiaim_random_speed", SettingType::Int, Category::Antiaim, 0, 1000},
    {"Direction Custom", "rage_antiaim_direction_custom", SettingType::Float, Category::Antiaim, 0, 0, -180.0f, 180.0f, "%.1f"},
    {"micromove", "rage_antiaim_micromove", SettingType::Bool, Category::Antiaim},
    {"Enable Key", "rage_antiaim_enable_key", SettingType::KeyBind, Category::Antiaim},

    // Rage -> Hitscan
    {"Nospread Standalone", "rage_nospread_standalone", SettingType::Bool, Category::Hitscan},
    {"Norecoil Standalone", "rage_norecoil_standalone", SettingType::Bool, Category::Hitscan},
    {"Can Fire", "rage_can_fire", SettingType::Bool, Category::Hitscan},
    {"Aim Backtrack", "rage_aim_backtrack", SettingType::Bool, Category::Hitscan},

    // Visuals -> ESP Player
    {"Enable", "esp_player_enable", SettingType::Bool, Category::ESP_Player},
    {"Dormant", "esp_player_dormant", SettingType::Bool, Category::ESP_Player},
    {"Dormant Show Friends", "esp_player_dormant_show_friends", SettingType::Bool, Category::ESP_Player},
    {"Dormant Show Priority", "esp_player_dormant_show_priority", SettingType::Bool, Category::ESP_Player},
    {"Dormant Show Secret", "esp_player_dormant_show_secret", SettingType::Bool, Category::ESP_Player},
    {"Dormant Render Distance", "esp_player_dormant_render_distance", SettingType::Float, Category::ESP_Player, 0, 0, 0.0f, 10000.0f, "%.1f"},
    {"Box", "esp_player_box", SettingType::Bool, Category::ESP_Player},
    {"Name", "esp_player_name", SettingType::Bool, Category::ESP_Player},
    {"Name Steam", "esp_player_name_steam", SettingType::Bool, Category::ESP_Player},
    {"Name Secret", "esp_player_name_secret", SettingType::Bool, Category::ESP_Player},
    {"Usergroup", "esp_player_usergroup", SettingType::Bool, Category::ESP_Player},
    {"HP Bar", "esp_player_hpbar", SettingType::Bool, Category::ESP_Player},
    {"HP Bar Style", "esp_player_hpbar_style", SettingType::MultiSelect, Category::ESP_Player, 0, 0, 0, 0, "", nullptr, 0},
    {"HP Bar Gradient", "esp_player_hpbar_gradient", SettingType::MultiSelect, Category::ESP_Player, 0, 0, 0, 0, "", nullptr, 0},
    {"Armor Bar", "esp_player_arbar", SettingType::Bool, Category::ESP_Player},
    {"Armor Bar Style", "esp_player_arbar_style", SettingType::MultiSelect, Category::ESP_Player, 0, 0, 0, 0, "", nullptr, 0},
    {"Armor Bar Gradient", "esp_player_arbar_gradient", SettingType::MultiSelect, Category::ESP_Player, 0, 0, 0, 0, "", nullptr, 0},
    {"Weapon", "esp_player_weapon", SettingType::Bool, Category::ESP_Player},
    {"display class name", "esp_player_weapon_class_name", SettingType::Bool, Category::ESP_Player},
    {"Skeleton", "esp_player_skeleton", SettingType::Bool, Category::ESP_Player},
    {"Skeleton Visible", "esp_player_skeleton_visible", SettingType::Bool, Category::ESP_Player},
    {"Skeleton Teambased", "esp_player_skeleton_teambased", SettingType::Bool, Category::ESP_Player},
    {"Tung Sahur", "esp_player_tung_sahur", SettingType::Bool, Category::ESP_Player},
    {"Target Line", "esp_target_line", SettingType::Bool, Category::ESP_Player},
    {"Backtrack", "esp_player_backtrack", SettingType::Bool, Category::ESP_Player},
    {"Backtrack All", "esp_player_backtrack_all", SettingType::Bool, Category::ESP_Player},
    {"Backtrack Teambased", "esp_player_backtrack_teambased", SettingType::Bool, Category::ESP_Player},
    {"Render Distance", "esp_player_render_distance", SettingType::Float, Category::ESP_Player, 0, 0, 0.0f, 10000.0f, "%.1f"},
    {"Hitsound", "esp_player_hitsound", SettingType::Bool, Category::ESP_Player},
    {"Hitsound Name", "esp_player_hitsound_name", SettingType::String, Category::ESP_Player},
    {"Hitsound Volume", "esp_player_hitsound_volume", SettingType::Float, Category::ESP_Player, 0, 0, 0.0f, 10.0f, "%.1f"},
    {"Flag Noclip", "esp_player_flag_noclip", SettingType::Bool, Category::ESP_Player},
    {"Flag Cloaked", "esp_player_flag_cloaked", SettingType::Bool, Category::ESP_Player},
    {"OOF", "esp_player_oof", SettingType::Bool, Category::ESP_Player},
    {"OOF Distance", "esp_player_oof_distance", SettingType::Int, Category::ESP_Player, 0, 5000},
    {"OOF Size", "esp_player_oof_size", SettingType::Int, Category::ESP_Player, 1, 50},
    {"Hit Notify", "esp_player_hit_notify", SettingType::Bool, Category::ESP_Player},
    {"Priority", "esp_player_priority", SettingType::Bool, Category::ESP_Player},
    {"Distance", "esp_player_distance", SettingType::Bool, Category::ESP_Player},
    {"Velocity", "esp_player_velocity", SettingType::Bool, Category::ESP_Player},
    {"Simulation", "esp_player_simulation", SettingType::Bool, Category::ESP_Player},

    // Visuals -> ESP Other
    {"Crosshair", "esp_other_crosshair", SettingType::Bool, Category::ESP_Other},
    {"Crosshair Style", "esp_other_crosshair_style", SettingType::MultiSelect, Category::ESP_Other, 0, 0, 0, 0, "", nullptr, 0},
    {"Crosshair Thickness", "esp_other_crosshair_thickness", SettingType::Int, Category::ESP_Other, 1, 10},
    {"Crosshair Size", "esp_other_crosshair_size", SettingType::Int, Category::ESP_Other, 1, 100},
    {"Crosshair Rotation", "esp_other_crosshair_rotation", SettingType::Int, Category::ESP_Other, 0, 360},
    {"Crosshair Thickness S", "esp_other_crosshair_thickness_s", SettingType::Int, Category::ESP_Other, 1, 10},
    {"Crosshair Size S", "esp_other_crosshair_size_s", SettingType::Int, Category::ESP_Other, 1, 100},
    {"Crosshair Speed", "esp_other_crosshair_speed", SettingType::Float, Category::ESP_Other, 0, 0, 0.0f, 10.0f, "%.2f"},
    {"Crosshair Size I", "esp_other_crosshair_size_i", SettingType::Int, Category::ESP_Other, 1, 100},
    {"Crosshair Speed I", "esp_other_crosshair_speed_i", SettingType::Float, Category::ESP_Other, 0, 0, 0.0f, 10.0f, "%.3f"},
    {"Crosshair Rainbow", "esp_other_crosshair_rainbow", SettingType::Bool, Category::ESP_Other},
    {"Tracer", "esp_other_tracer", SettingType::Bool, Category::ESP_Other},
    {"Tracer Visualization", "esp_other_tracer_visualization", SettingType::MultiSelect, Category::ESP_Other, 0, 0, 0, 0, "", nullptr, 0},
    {"Tracer Time", "esp_other_tracer_time", SettingType::Int, Category::ESP_Other, 1, 10},
    {"Show Health", "esp_show_health", SettingType::Bool, Category::ESP_Other},
    {"Show Armor", "esp_show_armor", SettingType::Bool, Category::ESP_Other},
    {"Override Health", "esp_override_health", SettingType::Bool, Category::ESP_Other},
    {"Override Armor", "esp_override_armor", SettingType::Bool, Category::ESP_Other},
    {"Override Team", "esp_override_team", SettingType::Bool, Category::ESP_Other},
    {"Override Team Fallback", "esp_override_team_fallback", SettingType::Bool, Category::ESP_Other},
    {"Team", "esp_player_team", SettingType::Bool, Category::ESP_Other},
    {"Weapon", "esp_weapon", SettingType::Bool, Category::ESP_Other},

    // Visuals -> Chams
    {"Enable", "chams_enable", SettingType::Bool, Category::Chams},
    {"Material", "chams_material", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},
    {"Overlay", "chams_overlay", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},
    {"Material Color", "chams_material_color", SettingType::Color, Category::Chams},
    {"Overlay Color", "chams_overlay_color", SettingType::Color, Category::Chams},
    {"Backtrack Enable", "chams_backtrack_enable", SettingType::Bool, Category::Chams},
    {"Backtrack Material", "chams_backtrack_material", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},
    {"Backtrack Overlay", "chams_backtrack_overlay", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},
    {"Backtrack Material Color", "chams_backtrack_material_color", SettingType::Color, Category::Chams},
    {"Backtrack Overlay Color", "chams_backtrack_overlay_color", SettingType::Color, Category::Chams},
    {"Weapon Enable", "chams_weapon_enable", SettingType::Bool, Category::Chams},
    {"Weapon Material Color", "chams_weapon_material_color", SettingType::Color, Category::Chams},
    {"Weapon Overlay Color", "chams_weapon_overlay_color", SettingType::Color, Category::Chams},
    {"Hands Enable", "chams_hands_enable", SettingType::Bool, Category::Chams},
    {"Hands Material Color", "chams_hands_material_color", SettingType::Color, Category::Chams},
    {"Hands Overlay Color", "chams_hands_overlay_color", SettingType::Color, Category::Chams},
    {"Material Color Options", "chams_material_color_options", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},
    {"Overlay Color Options", "chams_overlay_color_options", SettingType::MultiSelect, Category::Chams, 0, 0, 0, 0, "", nullptr, 0},

    // Misc -> Movement
    {"Bunnyhop", "misc_bunnyhop", SettingType::Bool, Category::Movement},
    {"Bunnyhop Mode", "misc_bunnyhop_mode", SettingType::Int, Category::Movement, 0, 3},
    {"Bunnyhop Chance", "misc_bunnyhop_chance", SettingType::Int, Category::Movement, 0, 100},
    {"Bunnyhop Skip", "misc_bunnyhop_skip", SettingType::Bool, Category::Movement},
    {"Bunnyhop Skip Ticks", "misc_bunnyhop_skip_ticks", SettingType::Int, Category::Movement, 0, 50},
    {"Bunnyhop Airheld", "misc_bunnyhop_airheld", SettingType::Bool, Category::Movement},
    {"Bunnyhop Airheld Ticks", "misc_bunnyhop_airheld_ticks", SettingType::Int, Category::Movement, 0, 50},
    {"Auto Strafe", "misc_auto_strafe", SettingType::Bool, Category::Movement},
    {"Auto Strafe Smooth", "misc_auto_strafe_smooth", SettingType::Int, Category::Movement, 0, 100},
    {"Air Strafe Style", "misc_air_strafe_style", SettingType::Int, Category::Movement, 0, 5},
    {"Auto Strafe Avoid Collision", "misc_auto_strafe_avoid_collision", SettingType::Bool, Category::Movement},
    {"Engine Prediction", "misc_engine_pred", SettingType::Bool, Category::Movement},
    {"fix low fps", "misc_engine_pred_fix", SettingType::Bool, Category::Movement},
    {"Use Spam", "misc_use_spam", SettingType::Bool, Category::Movement},
    {"Auto Pistol", "misc_auto_pistol", SettingType::Bool, Category::Movement},
    {"auto pistol delay", "misc_auto_pistol_delay", SettingType::Float, Category::Movement, 0, 0, 0.0f, 0.9f, "%.1f ms"},
    {"Fake Duck", "exploits_fakeduck", SettingType::Bool, Category::Movement},
    {"Fake Duck Ticks", "exploits_fakeduck_ticks", SettingType::Int, Category::Movement, 0, 16},
    {"Fakelag", "misc_fakelag", SettingType::Bool, Category::Movement},
    {"Fakelag Ticks", "misc_fakelag_ticks", SettingType::Int, Category::Movement, 0, 16},
    {"Fakelag Onshot", "misc_fakelag_onshot", SettingType::Bool, Category::Movement},
    {"Fakelag Variance", "misc_fakelag_variance", SettingType::Int, Category::Movement, 0, 16},
    {"Freecam", "misc_freecam", SettingType::Bool, Category::Movement},
    {"Freecam Speed", "misc_freecam_speed", SettingType::Float, Category::Movement, 0, 0, 0.0f, 100.0f, "%.1f"},
    {"Freecam Forward Key", "misc_freecam_forward_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Back Key", "misc_freecam_back_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Left Key", "misc_freecam_left_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Right Key", "misc_freecam_right_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Up Key", "misc_freecam_up_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Down Key", "misc_freecam_down_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Speed Key", "misc_freecam_speed_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Spectate Key", "misc_freecam_spectate_key", SettingType::KeyBind, Category::Movement},
    {"Freecam Stop Spectate Key", "misc_freecam_stop_spectate_key", SettingType::KeyBind, Category::Movement},
    {"Thirdperson", "misc_thirdperson", SettingType::Bool, Category::Movement},
    {"Thirdperson Distance", "misc_thirdperson_dis", SettingType::Float, Category::Movement, 0, 0, 0.0f, 1000.0f, "%.1f"},
    {"FOV Changer", "misc_fov_changer", SettingType::Bool, Category::Movement},
    {"FOV Changer Deg", "misc_fov_changer_deg", SettingType::Float, Category::Movement, 0, 0, 0.0f, 180.0f, "%.1f"},
    {"FOV Viewmodel Deg", "misc_fov_viewmodel_deg", SettingType::Float, Category::Movement, 0, 0, 0.0f, 180.0f, "%.1f"},
    {"Zoom", "misc_zoom", SettingType::Bool, Category::Movement},
    {"zoom amount", "misc_zoom_amount", SettingType::Float, Category::Movement, 0, 0, 1.0f, 40.0f, "%.f%"},
    {"Aspect Ratio", "misc_aspect_ratio_enable", SettingType::Bool, Category::Movement},
    {"aspect ratio", "misc_aspect_ratio", SettingType::Float, Category::Movement, 0, 0, 0.5f, 2.0f, "%.2f%"},
    {"reduce latency", "misc_reduce_latency", SettingType::Bool, Category::Movement},
    {"desired latency", "misc_reduce_latency_amt", SettingType::Int, Category::Movement, 1, 128, 0.0f, 0.0f, "%d"},
    {"Mouse Spoofing", "misc_mouse_spoofing", SettingType::Bool, Category::Movement},
    {"Mouse Spoofing Server", "misc_mouse_spoofing_server", SettingType::Bool, Category::Movement},
    {"Safe Mode", "misc_safe_mode", SettingType::Bool, Category::Movement},
    {"safe mode alert", "misc_safe_mode_alert", SettingType::Bool, Category::Movement},
    {"Anonymous Mode", "misc_anonymous_mode", SettingType::Bool, Category::Movement},
    {"join / leave notifications", "misc_anonymous_join_leave_notify", SettingType::Bool, Category::Movement},
    {"Block Lua Errors", "misc_block_lua_errors", SettingType::Bool, Category::Movement},
    {"Block Steamworks UGC", "misc_block_steamworks_ugc", SettingType::Bool, Category::Movement},
    {"log to console ##luacmd", "misc_block_luacmd_log", SettingType::Bool, Category::Movement},
    {"Screengrab Notify", "misc_screengrab_notify", SettingType::Bool, Category::Movement},
    {"Screengrab Preview", "misc_screengrab_preview", SettingType::Bool, Category::Movement},
    {"Screengrab Log", "misc_screengrab_log", SettingType::Bool, Category::Movement},
    {"Event Listeners", "misc_event_listeners", SettingType::Bool, Category::Movement},
    {"Pathfinder Enable", "misc_pathfinder_enable", SettingType::Bool, Category::Movement},
    {"Pathfinder Jump", "misc_pathfinder_jump", SettingType::Bool, Category::Movement},
    {"Pathfinder Crouch", "misc_pathfinder_crouch", SettingType::Bool, Category::Movement},
    {"Pathfinder Run", "misc_pathfinder_run", SettingType::Bool, Category::Movement},
    {"Pathfinder Walk Path", "misc_pathfinder_walk_path", SettingType::Bool, Category::Movement},
    {"Pathfinder Walk To Start", "misc_pathfinder_walk_to_start", SettingType::Bool, Category::Movement},
    {"Pathfinder Node Radius", "misc_pathfinder_node_radius", SettingType::Int, Category::Movement, 1, 100},
    {"Pathfinder Point Size", "misc_pathfinder_point_size", SettingType::Int, Category::Movement, 1, 50},
    {"Pathfinder Aim", "misc_pathfinder_aim", SettingType::Bool, Category::Movement},
    {"Pathfinder Routine Enable", "misc_pathfinder_routine_enable", SettingType::Bool, Category::Movement},
    {"Pathfinder Visualize", "misc_pathfinder_visualize", SettingType::Bool, Category::Movement},
    {"Pathfinder Traces", "misc_pathfinder_traces", SettingType::Bool, Category::Movement},
    {"Pathfinder Quantize Movement", "misc_pathfinder_quantize_movement", SettingType::Bool, Category::Movement},
    {"Pathfinder Optimization", "misc_pathfinder_optimization", SettingType::Int, Category::Movement, 0, 10},

    // Misc -> Exploits
    {"Slowmotion", "exploits_slowmotion", SettingType::Bool, Category::Exploits_Misc},
    {"Slowmotion Amt", "exploits_slowmotion_amt", SettingType::Int, Category::Exploits_Misc, 1, 100},
    {"Airstuck", "exploits_airstuck", SettingType::Bool, Category::Exploits_Misc},
    {"Seq Freeze", "exploits_seq_freeze", SettingType::Bool, Category::Exploits_Misc},
    {"Seq Freeze Amt", "exploits_seq_freeze_amt", SettingType::Int, Category::Exploits_Misc, 0, 100},
    {"Seq Freeze Key", "exploits_seq_freeze_key", SettingType::KeyBind, Category::Exploits_Misc},
    {"Break LC", "exploit_break_lc", SettingType::Bool, Category::Exploits_Misc},
    {"Break LC Ticks", "exploit_break_lc_ticks", SettingType::Int, Category::Exploits_Misc, 0, 100},
    {"Freeze Players", "exploits_freeze_players", SettingType::Bool, Category::Exploits_Misc},
    {"Server Crasher", "exploits_server_crasher", SettingType::Bool, Category::Exploits_Misc},
    {"Server Crasher Method", "exploits_server_crasher_method", SettingType::Int, Category::Exploits_Misc, 0, 10},
    {"Tickbase Shift", "exploits_tickbase_shift", SettingType::Bool, Category::Exploits_Misc},
    {"Tickbase Shift Ticks", "exploits_tickbase_shift_ticks", SettingType::Int, Category::Exploits_Misc, 0, 16},
    {"Tickbase Uncharge Attack", "exploits_tickbase_uncharge_attack", SettingType::Bool, Category::Exploits_Misc},
    {"Fake Latency Amt", "exploits_fake_latency_amount", SettingType::Int, Category::Exploits_Misc, 0, 200},
    {"Rapidfire Speed", "exploits_rapidfire_speed", SettingType::Int, Category::Exploits_Misc, 1, 100},
    {"Script Dump", "exploits_script_dump", SettingType::Bool, Category::Exploits_Misc},
    {"Script Dump Immediate", "exploits_script_dump_immediate", SettingType::Bool, Category::Exploits_Misc},
    {"Script Dump Protection", "exploits_script_dump_protection", SettingType::Bool, Category::Exploits_Misc},
    {"Script Dump Duplicates", "exploits_script_dump_duplicates", SettingType::Int, Category::Exploits_Misc, 1, 100},
    {"Desynculator", "exploits_desynculator", SettingType::Bool, Category::Exploits_Misc},
    {"Desynculator State", "exploits_desynculator_state", SettingType::Bool, Category::Exploits_Misc},
    {"CUserCmd Override", "exploits_cusercmd_override", SettingType::Bool, Category::Exploits_Misc},
    {"CUserCmd Restoration", "exploits_cusercmd_restoration", SettingType::Bool, Category::Exploits_Misc},

    // Misc -> Other
    {"Net Cheat Heuristics", "misc_net_cheat_heuristics", SettingType::Bool, Category::Misc_Other},
    {"Net Cheat Log", "misc_net_cheat_log", SettingType::Bool, Category::Misc_Other},
    {"Net Cheat Notify", "misc_net_cheat_notify", SettingType::Bool, Category::Misc_Other},

    // Config -> Config Management
    {"Config Name", "executor_source_name", SettingType::String, Category::Config_Management},
    {"Static Source", "executor_static_source", SettingType::Bool, Category::Config_Management},
    {"API", "executor_api", SettingType::Bool, Category::Config_Management},
    {"Isolate", "executor_isolate", SettingType::Bool, Category::Config_Management},
    {"Menu Key", "menu_key", SettingType::KeyBind, Category::Config_Management, 0x2D, 0xFF},
    {"Console Key", "console_key", SettingType::KeyBind, Category::Config_Management, 0x24, 0xFF},
    {"Menu Open", "menu_open", SettingType::Bool, Category::Config_Management},
    {"DPI Scaling", "menu_dpi_scaling", SettingType::Int, Category::Config_Management, 5, 10},
    {"Effects", "menu_effects", SettingType::Int, Category::Config_Management, 0, 5},
    {"Game UI", "menu_gameui", SettingType::Bool, Category::Config_Management},
    {"Watermark", "menu_watermark", SettingType::Bool, Category::Config_Management},
    {"Hotkeys", "menu_hotkeys", SettingType::Bool, Category::Config_Management},
    {"Spectators", "menu_spectators", SettingType::Bool, Category::Config_Management},
    {"Current Tab", "menu_tab", SettingType::Int, Category::Config_Management, 0, 7},
    {"Current Category", "menu_category", SettingType::Int, Category::Config_Management, 0, 17},

    // Colors -> Colors Player
    {"Box", "esp_box_color", SettingType::Color, Category::Colors_Player},
    {"Name", "esp_name_color", SettingType::Color, Category::Colors_Player},
    {"Skeleton", "esp_skeleton_color", SettingType::Color, Category::Colors_Player},
    {"Skeleton Visible", "esp_player_skeleton_visible_color", SettingType::Color, Category::Colors_Player},
    {"Usergroup", "esp_usergroup_color", SettingType::Color, Category::Colors_Player},
    {"Health", "esp_health_color", SettingType::Color, Category::Colors_Player},
    {"Armor", "esp_armor_color", SettingType::Color, Category::Colors_Player},
    {"Weapon", "esp_weapon_color", SettingType::Color, Category::Colors_Player},
    {"Team", "esp_team_color", SettingType::Color, Category::Colors_Player},
    {"Target", "esp_target_color", SettingType::Color, Category::Colors_Player},
    {"Friend", "esp_player_friend_color", SettingType::Color, Category::Colors_Player},
    {"Backtrack", "esp_player_backtrack_color", SettingType::Color, Category::Colors_Player},
    {"Tung Sahur", "esp_player_tung_sahur_color", SettingType::Color, Category::Colors_Player},
    {"OOF", "esp_player_oof_color", SettingType::Color, Category::Colors_Player},
    {"OOF Outline", "esp_player_oof_color_outline", SettingType::Color, Category::Colors_Player},
    {"Distance", "esp_player_distance_color", SettingType::Color, Category::Colors_Player},
    {"Velocity", "esp_player_velocity_color", SettingType::Color, Category::Colors_Player},
    {"Simulation", "esp_player_simulation_color", SettingType::Color, Category::Colors_Player},
    {"Flag Noclip", "esp_player_flag_noclip_color", SettingType::Color, Category::Colors_Player},
    {"Flag Cloaked", "esp_player_flag_cloaked_color", SettingType::Color, Category::Colors_Player},
    {"Priority", "esp_player_priority_color", SettingType::Color, Category::Colors_Player},
    {"Staff Highlight", "playerlist_highlight_staff_color", SettingType::Color, Category::Colors_Player},
    {"Secretservice", "playerlist_secretservice_color", SettingType::Color, Category::Colors_Player},

    // Colors -> Colors Other
    {"Entities Box", "entities_box_color", SettingType::Color, Category::Colors_Other},
    {"Entities Name", "entities_name_color", SettingType::Color, Category::Colors_Other},
    {"Entities Distance", "entities_distance_color", SettingType::Color, Category::Colors_Other},
    {"Entities Index", "entities_index_color", SettingType::Color, Category::Colors_Other},
    {"Crosshair", "esp_other_crosshair_color", SettingType::Color, Category::Colors_Other},
    {"Crosshair Outline", "esp_other_crosshair_outline_color", SettingType::Color, Category::Colors_Other},
    {"Tracer Line", "esp_other_tracer_line_color", SettingType::Color, Category::Colors_Other},
    {"Tracer Box", "esp_other_tracer_box_color", SettingType::Color, Category::Colors_Other},
    // Original page body sub_1E5DCEAD2C0 (RVA 0xEAD2C0) registers the rage
    // pair ("inner color" / "border color" labels on its own page); the four
    // colours are re-homed here under Colors_Other with explicit labels.
    {"FOV Circle Legit", "fov_circle_color_legit", SettingType::Color, Category::Colors_Other},
    {"FOV Circle Legit Border", "fov_circle_color_legit_border", SettingType::Color, Category::Colors_Other},
    {"FOV Circle Rage", "fov_circle_color_rage", SettingType::Color, Category::Colors_Other},
    {"FOV Circle Rage Border", "fov_circle_color_rage_border", SettingType::Color, Category::Colors_Other},
    {"Health", "esp_show_health_color", SettingType::Color, Category::Colors_Other},
    {"Armor", "esp_show_armor_color", SettingType::Color, Category::Colors_Other},

    // Colors -> Colors Chams
    {"Chams Material", "chams_material_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Overlay", "chams_overlay_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Backtrack Material", "chams_backtrack_material_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Backtrack Overlay", "chams_backtrack_overlay_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Weapon Material", "chams_weapon_material_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Weapon Overlay", "chams_weapon_overlay_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Hands Material", "chams_hands_material_color", SettingType::Color, Category::Colors_Chams},
    {"Chams Hands Overlay", "chams_hands_overlay_color", SettingType::Color, Category::Colors_Chams},
};

// Find setting by config key
inline const SettingDef* FindSetting(std::string_view config_key) noexcept {
    for (const auto& setting : kSettings) {
        if (setting.config_key == config_key) {
            return &setting;
        }
    }
    return nullptr;
}

} // namespace kirkware::menu