#pragma once
// Menu controls for the features the recovered contract has no widget for.
//
// The recovered widget set (parity/contract.json -> recovered_menu_data.h) is
// the original's own menu and stays exactly as recovered. Every feature the
// payload implements beyond that set gets a control here, bound to the same
// config key the gameplay code reads, so no implemented feature is unreachable
// from the UI.
//
// Extension groups are appended to the column that already owns the feature,
// so the recovered groups keep their index (and therefore their ImGui id and
// local state key) and their position inside the column.
#include "recovered_menu_data.h"

#include <utility>
#include <vector>

namespace kirkware::menu::extensions {

inline WidgetSpec MakeWidget(const char* id, const char* label, const char* kind,
                             const char* callsite, const char* config_key) {
    WidgetSpec w{};
    w.id = id;
    w.label = label;
    w.kind = kind;
    w.callsite = callsite;
    w.lo = 0.0f;
    w.hi = 1.0f;
    w.qualified = false;
    w.metadata_status = "extension";
    w.same_line = false;
    w.preview_visible = true;
    w.help = "";
    w.gear_popup = "";
    w.keybind_spacing = false;
    w.integer = false;
    w.suffix = "";
    w.config_key = config_key;
    w.storage_type = '\0';
    w.mode_key = "";
    w.mode_storage_type = '\0';
    w.default_known = true;
    w.default_bool = false;
    w.default_int = 0;
    w.default_float = 0.0f;
    w.default_r = 1.0f;
    w.default_g = 1.0f;
    w.default_b = 1.0f;
    w.default_a = 1.0f;
    w.precision = 2;
    return w;
}

inline WidgetSpec Checkbox(const char* id, const char* label, const char* callsite,
                           const char* key, bool default_value = false) {
    WidgetSpec w = MakeWidget(id, label, "checkbox", callsite, key);
    w.storage_type = 'b';
    w.default_bool = default_value;
    return w;
}

inline WidgetSpec FloatSlider(const char* id, const char* label, const char* callsite,
                              const char* key, float lo, float hi, float default_value,
                              int precision = 3) {
    WidgetSpec w = MakeWidget(id, label, "slider", callsite, key);
    w.storage_type = 'f';
    w.lo = lo;
    w.hi = hi;
    w.default_float = default_value;
    w.precision = precision;
    return w;
}

inline WidgetSpec IntSlider(const char* id, const char* label, const char* callsite,
                            const char* key, int lo, int hi, int default_value) {
    WidgetSpec w = MakeWidget(id, label, "slider", callsite, key);
    w.storage_type = 'i';
    w.integer = true;
    w.lo = static_cast<float>(lo);
    w.hi = static_cast<float>(hi);
    w.default_int = default_value;
    return w;
}

inline WidgetSpec TextField(const char* id, const char* label, const char* callsite,
                            const char* key) {
    WidgetSpec w = MakeWidget(id, label, "text", callsite, key);
    w.storage_type = 's';
    return w;
}

inline WidgetSpec Button(const char* id, const char* label, const char* callsite) {
    WidgetSpec w = MakeWidget(id, label, "button", callsite, "");
    w.storage_type = '\0';
    return w;
}

inline WidgetSpec Combo(const char* id, const char* label, const char* callsite,
                        const char* key, std::vector<const char*> options) {
    WidgetSpec w = MakeWidget(id, label, "combo", callsite, key);
    w.options = std::move(options);
    w.storage_type = 'i';
    return w;
}

// Tab indices follow kTabs in recovered_menu_data.h:
// 0 legit, 1 rage, 2 players, 3 entities, 4 exploits, 5 misc, 6 lua,
// 7 logger, 8 playerlist, 9 theme.
inline const std::vector<GroupSpec>& Groups() {
    static const std::vector<GroupSpec> groups = {
        // legit: the recovered smoothing group carries delta/range/multiply/
        // overshoot/normalization/randomization but not the speed multiplier.
        {0, 0, 1, "smoothing (extended) ##legit", "ext_legit_smoothing", 110.0f, {
            FloatSlider("ext_legit_smoothing_speed", "speed", "ext_legit_smoothing_speed",
                        "legit_smoothing_speed", 0.05f, 5.00f, 1.0f, 3),
        }},
        // players: the text overlays that the recovered esp group only colors.
        {2, 0, 0, "esp text ##players", "ext_players_esp_text", 90.0f, {
            Checkbox("ext_esp_show_health", "show health", "ext_esp_show_health",
                     "esp_show_health", true),
            Checkbox("ext_esp_show_armor", "show armor", "ext_esp_show_armor",
                     "esp_show_armor", true),
        }},
        // players: the file-backed settings (font face, hitsound).
        {2, 0, 1, "files ##players", "ext_players_files", 120.0f, {
            TextField("ext_esp_font_path", "font file", "ext_esp_font_path",
                      "esp_font_path"),
            TextField("ext_esp_hitsound", "hitsound file", "ext_esp_hitsound",
                      "esp_player_hitsound_name"),
        }},
        // exploits: the switches the recovered groups leave out.
        {4, 0, 1, "exploits (extended) ##exploits", "ext_exploits", 190.0f, {
            Checkbox("ext_exploits_airstuck", "air stuck", "ext_exploits_airstuck",
                     "exploits_airstuck"),
            Checkbox("ext_exploits_desync_state", "desync state", "ext_exploits_desync_state",
                     "exploits_desynculator_state", true),
            Checkbox("ext_exploits_set_uncharge", "set uncharge rate",
                     "ext_exploits_set_uncharge", "exploits_tickbase_set_uncharge_rate"),
            IntSlider("ext_exploits_uncharge_rate", "uncharge rate", "ext_exploits_uncharge_rate",
                      "exploits_tickbase_uncharge_rate", 1, 45, 0),
            Combo("ext_exploits_shift_mode", "shift key mode", "ext_exploits_shift_mode",
                  "exploits_tickbase_shift_key_style", {"hold", "toggle", "always"}),
            Combo("ext_exploits_shift_mode2", "shift key 2 mode", "ext_exploits_shift_mode2",
                  "exploits_tickbase_shift_key2_style", {"hold", "toggle", "always"}),
            Combo("ext_exploits_freeze_mode", "netfreeze key mode", "ext_exploits_freeze_mode",
                  "exploits_freeze_players_key_style", {"hold", "toggle", "always"}),
        }},
        // legit: the recovered bezier control points were config-only.
        {0, 0, 1, "bezier (extended) ##legit", "ext_legit_bezier", 150.0f, {
            FloatSlider("ext_legit_bezier_0", "p1 x", "ext_legit_bezier_0", "legit_bezier_0", -1.0f, 1.0f, 0.0f, 3),
            FloatSlider("ext_legit_bezier_1", "p1 y", "ext_legit_bezier_1", "legit_bezier_1", -1.0f, 1.0f, 0.0f, 3),
            FloatSlider("ext_legit_bezier_2", "p2 x", "ext_legit_bezier_2", "legit_bezier_2", -1.0f, 1.0f, 0.0f, 3),
            FloatSlider("ext_legit_bezier_3", "p2 y", "ext_legit_bezier_3", "legit_bezier_3", -1.0f, 1.0f, 0.0f, 3),
        }},
        // entities: the click manager's key mode was config-only.
        {3, 0, 1, "entities (extended) ##entities", "ext_entities", 60.0f, {
            Combo("ext_entities_click_mode", "click manager mode", "ext_entities_click_mode",
                  "entities_click_manager_key_style", {"hold", "toggle", "always"}),
        }},
        // lua: the executor switches and the source name the executor uses.
        {6, 0, 1, "executor options ##lua", "ext_lua_executor", 140.0f, {
            Checkbox("ext_executor_api", "executor api", "ext_executor_api", "executor_api", true),
            Checkbox("ext_executor_isolate", "executor isolate", "ext_executor_isolate",
                     "executor_isolate"),
            TextField("ext_executor_source_name", "source name", "ext_executor_source_name",
                      "executor_source_name"),
        }},
        // misc: the pathfinder controls the recovered automation group does not
        // cover (it only has enable/visualize/traces/quantize/optimization).
        {5, 0, 1, "pathfinder (extended) ##misc", "ext_pathfinder", 280.0f, {
            Checkbox("ext_pathfinder_aim", "aim at path", "ext_pathfinder_aim",
                     "misc_pathfinder_aim"),
            Checkbox("ext_pathfinder_crouch", "crouch", "ext_pathfinder_crouch",
                     "misc_pathfinder_crouch"),
            Checkbox("ext_pathfinder_jump", "jump", "ext_pathfinder_jump",
                     "misc_pathfinder_jump"),
            Checkbox("ext_pathfinder_run", "run", "ext_pathfinder_run", "misc_pathfinder_run"),
            Checkbox("ext_pathfinder_routine", "routine", "ext_pathfinder_routine",
                     "misc_pathfinder_routine_enable"),
            Checkbox("ext_pathfinder_walk_path", "walk path", "ext_pathfinder_walk_path",
                     "misc_pathfinder_walk_path"),
            Checkbox("ext_pathfinder_walk_to_start", "walk to start",
                     "ext_pathfinder_walk_to_start", "misc_pathfinder_walk_to_start"),
            IntSlider("ext_pathfinder_node_radius", "node radius", "ext_pathfinder_node_radius",
                      "misc_pathfinder_node_radius", 4, 256, 20),
            IntSlider("ext_pathfinder_point_size", "point size", "ext_pathfinder_point_size",
                      "misc_pathfinder_point_size", 1, 16, 5),
        }},
        // misc: the diagnostic surface (live counters, timings, self test).
        {5, 0, 0, "diagnostics ##misc", "ext_diagnostics", 210.0f, {
            Button("ext_diag_overlay", "toggle overlay (F8)", "ext_diag_overlay"),
            Button("ext_diag_selftest", "run self test", "ext_diag_selftest"),
            Button("ext_diag_config", "dump config", "ext_diag_config"),
            Button("ext_diag_clear", "clear counters", "ext_diag_clear"),
            Button("ext_diag_reset_overlays", "reset overlay positions", "ext_diag_reset_overlays"),
        }},
    };
    return groups;
}

} // namespace kirkware::menu::extensions
