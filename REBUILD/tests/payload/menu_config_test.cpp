// Menu schema: tab/category name coverage, recovered defaults, unique config
// keys and exact setting lookup. Catches blank category labels (the 18-vs-16
// name bug) and duplicate config keys.
#include "menu/menu_config.hpp"

#include <cstdio>
#include <map>
#include <string>

using namespace kirkware::menu;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    Check(kTabNames.size() == static_cast<std::size_t>(Tab::COUNT),
          "one tab name per tab");
    for (std::size_t i = 0; i < kTabNames.size(); ++i) {
        Check(!kTabNames[i].empty(), "tab name is not empty");
    }
    Check(kCategoryNames.size() == static_cast<std::size_t>(Category::COUNT),
          "one category name per category");
    for (std::size_t i = 0; i < kCategoryNames.size(); ++i) {
        Check(!kCategoryNames[i].empty(), "category name is not empty");
    }
    Check(kCategoryNames[static_cast<std::size_t>(Category::Entities)] == "Entities",
          "entities category is named");
    Check(kCategoryNames[static_cast<std::size_t>(Category::Lua)] == "Lua",
          "lua category is named");

    // The colour settings are intentionally mirrored next to their feature and
    // in the Colors tab, so a key may appear twice. Mirrors must agree on type.
    std::map<std::string, SettingType> keys;
    int mirrors = 0;
    bool conflict = false;
    for (const SettingDef& def : kSettings) {
        auto it = keys.find(std::string(def.config_key));
        if (it == keys.end()) {
            keys.emplace(std::string(def.config_key), def.type);
        } else {
            ++mirrors;
            if (it->second != def.type) conflict = true;
        }
    }
    Check(!conflict, "duplicate keys keep the same type");
    Check(mirrors == 8, "only the eight chams colour mirrors repeat");
    Check(sizeof(kSettings) / sizeof(kSettings[0]) > 100, "schema is populated");

    MenuState& state = GetMenuState();
    Check(state.x == 450.0f && state.y == 450.0f, "menu position defaults");
    Check(state.spectators_x == 500.0f, "spectator position default");
    Check(state.exploits_x == 600.0f, "exploits position default");
    Check(state.dpi_scaling == 5, "dpi default");
    Check(state.effects == 0, "effects default");
    Check(state.gameui && state.watermark, "gameui/watermark default on");
    Check(!state.hotkeys && !state.spectators, "hotkeys/spectators default off");
    Check(state.key == 0x2D && state.console_key == 0x24, "key defaults");
    Check(state.current_tab == Tab::Legit && state.current_category == Category::Aimbot,
          "initial tab/category");
    Check(&GetMenuState() == &state, "menu state is a single buffer");

    const SettingDef* enable = FindSetting("legit_enable");
    Check(enable && enable->type == SettingType::Bool &&
              enable->category == Category::Aimbot,
          "legit_enable lookup");
    const SettingDef* color = FindSetting("chams_hands_overlay_color");
    Check(color && color->type == SettingType::Color &&
              color->category == Category::Chams,
          "first schema entry wins for mirrored colour keys");
    Check(FindSetting("not_a_real_key") == nullptr, "unknown key returns null");

    if (failures) { std::printf("FAIL menu_config (%d)\n", failures); return 1; }
    std::printf("PASS menu_config: names, defaults and schema lookup\n");
    return 0;
}
