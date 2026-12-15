#include <secretservice/recovered/ui/MenuModel.hpp>
#include <secretservice/recovered/render/DrawList.hpp>

namespace secretservice::recovered::render {

MenuItem& MenuModel::addCategory(std::string_view name) noexcept {
    MenuItem item;
    item.type = MenuItemType::Category;
    item.name = name;
    item.id = std::string(name);
    item.category = std::string(name);
    categories_.push_back(item.name);
    if (currentTab_.empty()) currentTab_ = item.name;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addCheckbox(std::string_view category, std::string_view name, std::string_view id, bool* ptr, bool defaultVal) noexcept {
    MenuItem item;
    item.type = MenuItemType::Checkbox;
    item.name = name;
    item.id = id;
    item.category = category;
    item.boolPtr = ptr;
    item.boolValue = defaultVal;
    if (ptr) *ptr = defaultVal;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addSliderInt(std::string_view category, std::string_view name, std::string_view id, int* ptr, int min, int max, int defaultVal) noexcept {
    MenuItem item;
    item.type = MenuItemType::SliderInt;
    item.name = name;
    item.id = id;
    item.category = category;
    item.intPtr = ptr;
    item.intValue = defaultVal;
    item.intMin = min;
    item.intMax = max;
    if (ptr) *ptr = defaultVal;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addSliderFloat(std::string_view category, std::string_view name, std::string_view id, float* ptr, float min, float max, float step, std::string_view fmt, float defaultVal) noexcept {
    MenuItem item;
    item.type = MenuItemType::SliderFloat;
    item.name = name;
    item.id = id;
    item.category = category;
    item.floatPtr = ptr;
    item.floatValue = defaultVal;
    item.floatMin = min;
    item.floatMax = max;
    item.floatStep = step;
    item.floatFormat = fmt;
    if (ptr) *ptr = defaultVal;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addCombo(std::string_view category, std::string_view name, std::string_view id, int* ptr, const std::vector<std::string>& items, int defaultVal) noexcept {
    MenuItem item;
    item.type = MenuItemType::Combo;
    item.name = name;
    item.id = id;
    item.category = category;
    item.comboPtr = ptr;
    item.comboValue = defaultVal;
    item.comboItems = items;
    if (ptr) *ptr = defaultVal;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addColorPicker(std::string_view category, std::string_view name, std::string_view id, Color* ptr, bool alpha, Color defaultVal) noexcept {
    MenuItem item;
    item.type = MenuItemType::ColorPicker;
    item.name = name;
    item.id = id;
    item.category = category;
    item.colorPtr = ptr;
    item.colorValue = defaultVal;
    item.colorAlpha = alpha;
    if (ptr) *ptr = defaultVal;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addKeybind(std::string_view category, std::string_view name, std::string_view id, int* ptr, int defaultKey, int defaultMode) noexcept {
    MenuItem item;
    item.type = MenuItemType::Keybind;
    item.name = name;
    item.id = id;
    item.category = category;
    item.keyPtr = ptr;
    item.keyValue = defaultKey;
    item.keyMode = defaultMode;
    if (ptr) *ptr = defaultKey;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addButton(std::string_view category, std::string_view name, std::string_view id, void (*callback)()) noexcept {
    MenuItem item;
    item.type = MenuItemType::Button;
    item.name = name;
    item.id = id;
    item.category = category;
    item.callback = callback;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addLabel(std::string_view category, std::string_view text) noexcept {
    MenuItem item;
    item.type = MenuItemType::Label;
    item.name = text;
    item.id = std::string(text) + "_label_" + std::to_string(items_.size());
    item.category = category;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addSeparator(std::string_view category) noexcept {
    MenuItem item;
    item.type = MenuItemType::Separator;
    item.name = "---";
    item.id = "sep_" + std::to_string(items_.size());
    item.category = category;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addTab(std::string_view name) noexcept {
    MenuItem item;
    item.type = MenuItemType::Tab;
    item.name = name;
    item.id = std::string(name);
    tabs_.push_back(item.name);
    if (currentTab_.empty()) currentTab_ = item.name;
    items_.push_back(std::move(item));
    return items_.back();
}

MenuItem& MenuModel::addGroup(std::string_view category, std::string_view name) noexcept {
    MenuItem item;
    item.type = MenuItemType::Group;
    item.name = name;
    item.id = std::string(category) + "_" + std::string(name);
    item.category = category;
    item.group = name;
    items_.push_back(std::move(item));
    return items_.back();
}

std::vector<MenuItem> MenuModel::byCategory(std::string_view category) const noexcept {
    std::vector<MenuItem> result;
    for (const auto& item : items_) {
        if (item.category == category) {
            result.push_back(item);
        }
    }
    return result;
}

std::vector<MenuItem> MenuModel::byGroup(std::string_view category, std::string_view group) const noexcept {
    std::vector<MenuItem> result;
    for (const auto& item : items_) {
        if (item.category == category && item.group == group) {
            result.push_back(item);
        }
    }
    return result;
}

MenuItem* MenuModel::findById(std::string_view id) noexcept {
    for (auto& item : items_) {
        if (item.id == id) {
            return &item;
        }
    }
    return nullptr;
}

const MenuItem* MenuModel::findById(std::string_view id) const noexcept {
    for (const auto& item : items_) {
        if (item.id == id) {
            return &item;
        }
    }
    return nullptr;
}

}  // namespace secretservice::recovered::render

namespace secretservice::recovered::ui {

std::vector<MenuItem> buildDefaultMenu() noexcept {
    MenuModel menu;
    
    // Rage tab
    menu.addTab("Rage");
    menu.addCategory("Rage");
    menu.addCheckbox("Rage", "Enable", "rage_enable", nullptr, true);
    menu.addCheckbox("Rage", "Auto Fire", "rage_autofire", nullptr, true);
    menu.addCheckbox("Rage", "Auto Scope", "rage_autoscope", nullptr, false);
    menu.addSliderInt("Rage", "Hitchance", "rage_hitchance", nullptr, 0, 100, 80);
    menu.addSliderInt("Rage", "Min Damage", "rage_mindamage", nullptr, 1, 100, 20);
    menu.addCombo("Rage", "Target Selection", "rage_target", nullptr, 
                  {"Cycle", "Distance", "FOV", "Damage"}, 0);
    
    // Anti-Aim tab
    menu.addTab("Anti-Aim");
    menu.addCategory("Anti-Aim");
    menu.addCheckbox("Anti-Aim", "Enable", "aa_enable", nullptr, true);
    menu.addCombo("Anti-Aim", "Pitch", "aa_pitch", nullptr,
                  {"Off", "Down", "Up", "Zero", "Random"}, 1);
    menu.addCombo("Anti-Aim", "Yaw", "aa_yaw", nullptr,
                  {"Off", "Backward", "Spin", "Jitter", "Sideways"}, 2);
    menu.addSliderInt("Anti-Aim", "Yaw Offset", "aa_yaw_offset", nullptr, -180, 180, 0);
    menu.addCombo("Anti-Aim", "Base Yaw", "aa_base", nullptr,
                  {"Local View", "At Targets", "Freestanding"}, 0);
    menu.addCheckbox("Anti-Aim", "Freestanding", "aa_freestanding", nullptr, false);
    menu.addCheckbox("Anti-Aim", "Edge Yaw", "aa_edge", nullptr, false);
    
    // Legit tab
    menu.addTab("Legit");
    menu.addCategory("Legit");
    menu.addCheckbox("Legit", "Enable", "legit_enable", nullptr, false);
    menu.addSliderFloat("Legit", "FOV", "legit_fov", nullptr, 0.0f, 180.0f, 1.0f, "%.1f", 5.0f);
    menu.addSliderFloat("Legit", "Smooth", "legit_smooth", nullptr, 1.0f, 20.0f, 0.1f, "%.1f", 5.0f);
    menu.addSliderInt("Legit", "RCS X", "legit_rcs_x", nullptr, 0, 100, 0);
    menu.addSliderInt("Legit", "RCS Y", "legit_rcs_y", nullptr, 0, 100, 0);
    menu.addCheckbox("Legit", "Autopistol", "legit_autopistol", nullptr, true);
    
    // Visuals tab
    menu.addTab("Visuals");
    menu.addCategory("Visuals");
    menu.addGroup("Visuals", "ESP");
    menu.addCheckbox("Visuals", "Box", "esp_box", nullptr, true);
    menu.addCheckbox("Visuals", "3D Box", "esp_box3d", nullptr, false);
    menu.addCheckbox("Visuals", "Name", "esp_name", nullptr, true);
    menu.addCheckbox("Visuals", "Health", "esp_health", nullptr, true);
    menu.addCheckbox("Visuals", "Armor", "esp_armor", nullptr, false);
    menu.addCheckbox("Visuals", "Weapon", "esp_weapon", nullptr, true);
    menu.addCheckbox("Visuals", "Skeleton", "esp_skeleton", nullptr, false);
    menu.addCheckbox("Visuals", "Tracers", "esp_tracers", nullptr, false);
    menu.addCheckbox("Visuals", "Offscreen", "esp_offscreen", nullptr, true);
    menu.addSliderFloat("Visuals", "Max Distance", "esp_maxdist", nullptr, 0.0f, 5000.0f, 100.0f, "%.0f", 0.0f);
    
    menu.addGroup("Visuals", "Chams");
    menu.addCheckbox("Visuals", "Enable Chams", "chams_enable", nullptr, true);
    menu.addCheckbox("Visuals", "Enemies", "chams_enemies", nullptr, true);
    menu.addCheckbox("Visuals", "Teammates", "chams_teammates", nullptr, false);
    menu.addCheckbox("Visuals", "Local", "chams_local", nullptr, false);
    menu.addCombo("Visuals", "Enemy Visible", "chams_enemy_vis", nullptr,
                  {"Normal", "Flat", "Wireframe", "Glass", "Metallic", "Glow"}, 0);
    menu.addCombo("Visuals", "Enemy Hidden", "chams_enemy_hid", nullptr,
                  {"Normal", "Flat", "Wireframe", "Glass", "Metallic", "Glow"}, 1);
    menu.addCheckbox("Visuals", "Wireframe", "chams_wireframe", nullptr, false);
    menu.addCheckbox("Visuals", "Ignore Z", "chams_ignorez", nullptr, false);
    
    // Misc tab
    menu.addTab("Misc");
    menu.addCategory("Misc");
    menu.addCheckbox("Misc", "Bunny Hop", "misc_bhop", nullptr, true);
    menu.addCheckbox("Misc", "Auto Strafe", "misc_autostrafe", nullptr, true);
    menu.addCheckbox("Misc", "Fast Duck", "misc_fastduck", nullptr, false);
    menu.addCheckbox("Misc", "Thirdperson", "misc_thirdperson", nullptr, false);
    menu.addSliderInt("Misc", "Thirdperson Dist", "misc_tpdist", nullptr, 50, 300, 150);
    menu.addKeybind("Misc", "Thirdperson Key", "misc_tpkey", nullptr, 0x56, 0);  // V key
    menu.addCheckbox("Misc", "Watermark", "misc_watermark", nullptr, true);
    menu.addCheckbox("Misc", "Spectator List", "misc_speclist", nullptr, true);
    menu.addCheckbox("Misc", "Hitmarker", "misc_hitmarker", nullptr, true);
    menu.addCheckbox("Misc", "Hit Sound", "misc_hitsound", nullptr, false);
    
    // Config tab
    menu.addTab("Config");
    menu.addCategory("Config");
    menu.addButton("Config", "Save Config", "config_save", nullptr);
    menu.addButton("Config", "Load Config", "config_load", nullptr);
    menu.addButton("Config", "Reset Config", "config_reset", nullptr);
    menu.addCombo("Config", "Config Slot", "config_slot", nullptr,
                  {"Slot 1", "Slot 2", "Slot 3", "Slot 4", "Slot 5"}, 0);
    
    // Colors tab
    menu.addTab("Colors");
    menu.addCategory("Colors");
    menu.addColorPicker("Colors", "Menu Accent", "color_accent", nullptr, true, Color(0, 150, 255, 255));
    menu.addColorPicker("Colors", "ESP Box", "color_esp_box", nullptr, true, Color::White());
    menu.addColorPicker("Colors", "ESP Name", "color_esp_name", nullptr, true, Color::White());
    menu.addColorPicker("Colors", "Health High", "color_health_high", nullptr, true, Color::Green());
    menu.addColorPicker("Colors", "Health Low", "color_health_low", nullptr, true, Color::Red());
    menu.addColorPicker("Colors", "Chams Enemy Vis", "color_chams_enemy_vis", nullptr, true, Color::Red());
    menu.addColorPicker("Colors", "Chams Enemy Hid", "color_chams_enemy_hid", nullptr, true, Color(255, 0, 0, 128));
    menu.addColorPicker("Colors", "Chams Team Vis", "color_chams_team_vis", nullptr, true, Color::Blue());
    menu.addColorPicker("Colors", "Chams Team Hid", "color_chams_team_hid", nullptr, true, Color(0, 0, 255, 128));
    
    return menu.items();
}

}  // namespace secretservice::recovered::ui