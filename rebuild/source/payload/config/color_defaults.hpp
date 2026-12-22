#pragma once
// Generated strict subset from RVA 0x340590; NOT all product colors.
#include "semantic_store.hpp"
#include <array>
#include <cstdint>
#include <cstring>
#include <string>
namespace kirkware::config_research {
struct ColorDefault { const char* key; std::array<std::uint32_t,4> bits; };
inline constexpr ColorDefault explicit_color_defaults[45] = {
    {"menu_scheme", {0x3f2d9168u, 0x3f1a9fbeu, 0x3f208312u, 0x3f800000u}},
    {"esp_box_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_name_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"entities_box_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_backtrack_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_skeleton_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_usergroup_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_weapon_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_team_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_health_color", {0x00000000u, 0x3f800000u, 0x00000000u, 0x3f800000u}},
    {"esp_armor_color", {0x00000000u, 0x3f000000u, 0x3f800000u, 0x3f800000u}},
    {"esp_target_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_friend_color", {0x00000000u, 0x3f800000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_tung_sahur_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"playerlist_highlight_staff_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_oof_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_oof_color_outline", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_other_crosshair_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_other_crosshair_outline_color", {0x00000000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"chams_material_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_overlay_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_backtrack_material_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_backtrack_overlay_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_other_tracer_line_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_other_tracer_box_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_show_health_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_show_armor_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"playerlist_secretservice_color", {0x00000000u, 0x3f000000u, 0x3f800000u, 0x3f800000u}},
    {"fov_circle_color_legit", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f147ae1u}},
    {"fov_circle_color_rage", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f147ae1u}},
    {"esp_player_distance_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_velocity_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_simulation_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_flag_noclip_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_flag_cloaked_color", {0x3f800000u, 0x3f000000u, 0x3f800000u, 0x3f800000u}},
    {"esp_player_skeleton_visible_color", {0x00000000u, 0x3f800000u, 0x00000000u, 0x3f800000u}},
    {"fov_circle_color_legit_border", {0x00000000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"fov_circle_color_rage_border", {0x00000000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_priority_color", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_hpbar_gradient", {0x3f800000u, 0x00000000u, 0x00000000u, 0x3f800000u}},
    {"esp_player_arbar_gradient", {0x00000000u, 0x00000000u, 0x3f800000u, 0x3f800000u}},
    {"chams_weapon_material_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_weapon_overlay_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_hands_material_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
    {"chams_hands_overlay_color", {0x3f800000u, 0x3f800000u, 0x3f800000u, 0x3f800000u}},
};
inline void apply_explicit_color_defaults(SemanticStore& store) {
    for (const ColorDefault& row : explicit_color_defaults) {
        std::string key = row.key;
        Color4* color = store.access_color(key);
        for (unsigned lane = 0; lane != 4; ++lane)
            std::memcpy(&color->rgba[lane], &row.bits[lane], sizeof(float));
    }
}
} // namespace kirkware::config_research
