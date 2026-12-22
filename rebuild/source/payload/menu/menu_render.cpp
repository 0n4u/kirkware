#include "menu_config.hpp"
#include "config_persistence.hpp"
#include "menu_original_presentation.hpp"
#include "menu.hpp"
#include <imgui.h>
#include <array>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>

namespace kirkware::menu {

namespace {

// Helper to get config manager
inline config::ConfigManager& GetConfig() noexcept {
    return GetConfigPersistence().Manager();
}

// Helper to get/set config values by key
template<typename T>
T GetConfigValue(std::string_view key, T default_value) noexcept {
    auto opt = GetConfig().Get<T>(key);
    return opt ? *opt : default_value;
}

template<typename T>
void SetConfigValue(std::string_view key, T value) noexcept {
    GetConfig().Set(key, value);
}

// Style constants matching original
static constexpr ImVec4 kColorMauve = ImVec4(173.0f/255.0f, 154.0f/255.0f, 160.0f/255.0f, 1.0f);
static constexpr ImVec4 kColorDarkBg = ImVec4(0.12f, 0.11f, 0.12f, 1.0f);
static constexpr ImVec4 kColorChildBg = ImVec4(0.07f, 0.07f, 0.07f, 1.0f);
static constexpr ImVec4 kColorGroupBg = ImVec4(0.11f, 0.11f, 0.11f, 1.0f);
static constexpr ImVec4 kColorBorder = ImVec4(0.18f, 0.18f, 0.20f, 1.0f);
static constexpr ImVec4 kColorText = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
static constexpr ImVec4 kColorTextDisabled = ImVec4(0.50f, 0.50f, 0.50f, 1.0f);
static constexpr ImVec4 kColorTabActive = ImVec4(0.19f, 0.19f, 0.50f, 1.0f);
static constexpr ImVec4 kColorTabHover = ImVec4(0.16f, 0.16f, 0.38f, 1.0f);
static constexpr ImVec4 kColorScrollbar = ImVec4(173.0f/255.0f, 154.0f/255.0f, 160.0f/255.0f, 1.0f);
static constexpr ImVec4 kColorScrollbarHover = ImVec4(173.0f/255.0f, 154.0f/255.0f, 160.0f/255.0f, 0.8f);
static constexpr ImVec4 kColorCheckMark = ImVec4(173.0f/255.0f, 154.0f/255.0f, 160.0f/255.0f, 1.0f);
static constexpr ImVec4 kColorSliderGrab = ImVec4(173.0f/255.0f, 154.0f/255.0f, 160.0f/255.0f, 1.0f);
static constexpr ImVec4 kColorButton = ImVec4(0.15f, 0.15f, 0.16f, 1.0f);
static constexpr ImVec4 kColorButtonHover = ImVec4(0.19f, 0.19f, 0.20f, 1.0f);
static constexpr ImVec4 kColorButtonActive = ImVec4(0.22f, 0.22f, 0.24f, 1.0f);
static constexpr ImVec4 kColorFrameBg = ImVec4(0.10f, 0.10f, 0.11f, 1.0f);
static constexpr ImVec4 kColorFrameBgHover = ImVec4(0.14f, 0.14f, 0.15f, 1.0f);
static constexpr ImVec4 kColorFrameBgActive = ImVec4(0.18f, 0.18f, 0.20f, 1.0f);
static constexpr ImVec4 kColorComboBg = ImVec4(0.08f, 0.08f, 0.09f, 1.0f);
static constexpr ImVec4 kColorPopupBg = ImVec4(0.09f, 0.09f, 0.10f, 1.0f);
static constexpr ImVec4 kColorTabBarBg = ImVec4(0.12f, 0.12f, 0.13f, 1.0f);

// Apply the exact ImGui style matching the original
static void ApplyKirkwareStyle() noexcept {
    ImGuiStyle& style = ImGui::GetStyle();
    
    style.WindowPadding = ImVec2(8.0f, 8.0f);
    style.WindowRounding = 0.0f;
    style.WindowBorderSize = 1.0f;
    style.WindowMinSize = ImVec2(510.0f, 417.0f);
    style.WindowTitleAlign = ImVec2(0.0f, 0.5f);
    
    style.ChildRounding = 0.0f;
    style.ChildBorderSize = 1.0f;
    style.PopupRounding = 0.0f;
    style.PopupBorderSize = 1.0f;
    
    style.FramePadding = ImVec2(6.0f, 4.0f);
    style.FrameRounding = 0.0f;
    style.FrameBorderSize = 1.0f;
    
    style.ItemSpacing = ImVec2(8.0f, 6.0f);
    style.ItemInnerSpacing = ImVec2(6.0f, 4.0f);
    
    style.IndentSpacing = 16.0f;
    
    style.ScrollbarSize = 4.0f;
    style.ScrollbarRounding = 0.0f;
    
    style.GrabMinSize = 8.0f;
    style.GrabRounding = 0.0f;
    
    style.TabRounding = 0.0f;
    style.TabBorderSize = 0.0f;
    style.TabMinWidthForCloseButton = 0.0f;
    
    ImVec4* colors = style.Colors;
    
    colors[ImGuiCol_Text] = kColorText;
    colors[ImGuiCol_TextDisabled] = kColorTextDisabled;
    colors[ImGuiCol_TextSelectedBg] = kColorMauve;
    
    colors[ImGuiCol_WindowBg] = kColorDarkBg;
    colors[ImGuiCol_ChildBg] = kColorChildBg;
    colors[ImGuiCol_PopupBg] = kColorPopupBg;
    colors[ImGuiCol_Border] = kColorBorder;
    colors[ImGuiCol_BorderShadow] = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);
    
    colors[ImGuiCol_FrameBg] = kColorFrameBg;
    colors[ImGuiCol_FrameBgHovered] = kColorFrameBgHover;
    colors[ImGuiCol_FrameBgActive] = kColorFrameBgActive;
    
    colors[ImGuiCol_TitleBg] = kColorTabBarBg;
    colors[ImGuiCol_TitleBgActive] = kColorTabBarBg;
    colors[ImGuiCol_TitleBgCollapsed] = kColorTabBarBg;
    
    colors[ImGuiCol_MenuBarBg] = kColorTabBarBg;
    
    colors[ImGuiCol_ScrollbarBg] = kColorChildBg;
    colors[ImGuiCol_ScrollbarGrab] = kColorScrollbar;
    colors[ImGuiCol_ScrollbarGrabHovered] = kColorScrollbarHover;
    colors[ImGuiCol_ScrollbarGrabActive] = kColorMauve;
    
    colors[ImGuiCol_CheckMark] = kColorCheckMark;
    
    colors[ImGuiCol_SliderGrab] = kColorSliderGrab;
    colors[ImGuiCol_SliderGrabActive] = kColorMauve;
    
    colors[ImGuiCol_Button] = kColorButton;
    colors[ImGuiCol_ButtonHovered] = kColorButtonHover;
    colors[ImGuiCol_ButtonActive] = kColorButtonActive;
    
    colors[ImGuiCol_Header] = kColorGroupBg;
    colors[ImGuiCol_HeaderHovered] = ImVec4(0.14f, 0.14f, 0.15f, 1.0f);
    colors[ImGuiCol_HeaderActive] = ImVec4(0.18f, 0.18f, 0.20f, 1.0f);
    
    colors[ImGuiCol_Separator] = kColorBorder;
    colors[ImGuiCol_SeparatorHovered] = kColorMauve;
    colors[ImGuiCol_SeparatorActive] = kColorMauve;
    
    colors[ImGuiCol_ResizeGrip] = kColorBorder;
    colors[ImGuiCol_ResizeGripHovered] = kColorMauve;
    colors[ImGuiCol_ResizeGripActive] = kColorMauve;
    
    colors[ImGuiCol_Tab] = kColorTabBarBg;
    colors[ImGuiCol_TabHovered] = kColorTabHover;
    colors[ImGuiCol_TabActive] = kColorTabActive;
    colors[ImGuiCol_TabUnfocused] = kColorTabBarBg;
    colors[ImGuiCol_TabUnfocusedActive] = kColorTabBarBg;
    
    colors[ImGuiCol_PlotLines] = kColorMauve;
    colors[ImGuiCol_PlotLinesHovered] = kColorMauve;
    colors[ImGuiCol_PlotHistogram] = kColorMauve;
    colors[ImGuiCol_PlotHistogramHovered] = kColorMauve;
    
    colors[ImGuiCol_TableHeaderBg] = kColorGroupBg;
    colors[ImGuiCol_TableBorderStrong] = kColorBorder;
    colors[ImGuiCol_TableBorderLight] = kColorBorder;
    colors[ImGuiCol_TableRowBg] = kColorChildBg;
    colors[ImGuiCol_TableRowBgAlt] = kColorGroupBg;
}

// Render a group header (collapsing header style)
static void RenderGroupHeader(const char* label) noexcept {
    ImGui::PushStyleColor(ImGuiCol_Border, kColorBorder);
    ImGui::PushStyleColor(ImGuiCol_Header, kColorGroupBg);
    ImGui::PushStyleColor(ImGuiCol_HeaderHovered, ImVec4(0.14f, 0.14f, 0.15f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_HeaderActive, ImVec4(0.18f, 0.18f, 0.20f, 1.0f));
    
    ImGui::CollapsingHeader(label, ImGuiTreeNodeFlags_DefaultOpen | ImGuiTreeNodeFlags_AllowItemOverlap);
    
    ImGui::PopStyleColor(4);
}

// Render checkbox with custom styling
static void RenderCheckbox(const char* label, std::string_view config_key, bool unsafe = false) noexcept {
    bool value = GetConfigValue(config_key, false);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorFrameBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleColor(ImGuiCol_CheckMark, unsafe ? ImVec4(0.60f, 0.55f, 0.20f, 1.0f) : kColorCheckMark);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 2.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
    
    if (ImGui::Checkbox(label, &value)) {
        SetConfigValue(config_key, value);
    }
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(4);
}

// Render slider float with custom styling
static void RenderSliderFloat(const char* label, std::string_view config_key, float min, float max, const char* format = "%.3f") noexcept {
    float value = GetConfigValue(config_key, min);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorFrameBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleColor(ImGuiCol_SliderGrab, kColorSliderGrab);
    ImGui::PushStyleColor(ImGuiCol_SliderGrabActive, kColorMauve);
    ImGui::PushStyleVar(ImGuiStyleVar_GrabMinSize, 8.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_GrabRounding, 0.0f);
    
    ImGui::SetNextItemWidth(180.0f);
    if (ImGui::SliderFloat(label, &value, min, max, format)) {
        SetConfigValue(config_key, value);
    }
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(5);
}

// Render slider int with custom styling
static void RenderSliderInt(const char* label, std::string_view config_key, int min, int max) noexcept {
    int value = GetConfigValue(config_key, min);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorFrameBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleColor(ImGuiCol_SliderGrab, kColorSliderGrab);
    ImGui::PushStyleColor(ImGuiCol_SliderGrabActive, kColorMauve);
    ImGui::PushStyleVar(ImGuiStyleVar_GrabMinSize, 8.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_GrabRounding, 0.0f);
    
    ImGui::SetNextItemWidth(180.0f);
    if (ImGui::SliderInt(label, &value, min, max)) {
        SetConfigValue(config_key, value);
    }
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(5);
}

// Render combo with custom styling
static void RenderCombo(const char* label, std::string_view config_key, const char* const items[], int count) noexcept {
    int value = GetConfigValue(config_key, 0);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorComboBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleColor(ImGuiCol_PopupBg, kColorComboBg);
    ImGui::PushStyleColor(ImGuiCol_Header, kColorMauve);
    ImGui::PushStyleColor(ImGuiCol_HeaderHovered, kColorMauve);
    ImGui::PushStyleColor(ImGuiCol_HeaderActive, kColorMauve);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 0.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
    
    ImGui::SetNextItemWidth(180.0f);
    if (ImGui::Combo(label, &value, items, count)) {
        SetConfigValue(config_key, value);
    }
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(7);
}

// Render color edit with custom styling
static void RenderColorEdit(const char* label, std::string_view config_key, bool show_alpha = true) noexcept {
    std::array<float, 4> value = GetConfigValue(config_key, std::array<float, 4>{1.0f, 1.0f, 1.0f, 1.0f});
    
    ImGuiColorEditFlags flags = ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_PickerHueWheel;
    if (show_alpha) {
        flags |= ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_AlphaPreviewHalf;
    }
    
    ImGui::PushStyleColor(ImGuiCol_PopupBg, kColorPopupBg);
    ImGui::PushStyleColor(ImGuiCol_Button, kColorButton);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, kColorButtonHover);
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, kColorButtonActive);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorFrameBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleColor(ImGuiCol_CheckMark, kColorMauve);
    ImGui::PushStyleColor(ImGuiCol_SliderGrab, kColorSliderGrab);
    ImGui::PushStyleColor(ImGuiCol_SliderGrabActive, kColorMauve);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
    
    ImGui::SetNextItemWidth(120.0f);
    if (ImGui::ColorEdit4(label, value.data(), flags)) {
        SetConfigValue(config_key, value);
    }
    
    ImGui::PopStyleVar(1);
    ImGui::PopStyleColor(9);
}

// Render keybind widget
static void RenderKeybind(const char* label, std::string_view config_key) noexcept {
    int value = GetConfigValue(config_key, 0);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, kColorFrameBg);
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, kColorFrameBgHover);
    ImGui::PushStyleColor(ImGuiCol_FrameBgActive, kColorFrameBgActive);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 0.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
    
    ImGui::SetNextItemWidth(100.0f);
    char buf[32];
    if (value == 0) {
        strcpy_s(buf, "key: NONE");
    } else {
        sprintf_s(buf, "key: %d", value);
    }
    ImGui::InputText(label, buf, IM_ARRAYSIZE(buf), ImGuiInputTextFlags_ReadOnly);
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(3);
}

// Render a single setting based on its type
static void RenderSetting(const SettingDef& setting) noexcept {
    switch (setting.type) {
        case SettingType::Bool: {
            bool unsafe = strstr(setting.name.data(), "unsafe") != nullptr || 
                          strstr(setting.config_key.data(), "unsafe") != nullptr;
            RenderCheckbox(setting.name.data(), setting.config_key, unsafe);
            break;
        }
        case SettingType::Int: {
            if (setting.type == SettingType::KeyBind) {
                RenderKeybind(setting.name.data(), setting.config_key);
            } else {
                RenderSliderInt(setting.name.data(), setting.config_key, setting.int_min, setting.int_max);
            }
            break;
        }
        case SettingType::Float: {
            RenderSliderFloat(setting.name.data(), setting.config_key, setting.float_min, setting.float_max, setting.format.data());
            break;
        }
        case SettingType::Color: {
            ImGui::Text("%s", setting.name.data());
            ImGui::SameLine();
            RenderColorEdit("##color", setting.config_key, setting.color_show_alpha);
            break;
        }
        case SettingType::String: {
            std::string value = GetConfigValue(setting.config_key, std::string{});
            char buf[256];
            strncpy_s(buf, value.c_str(), _TRUNCATE);
            ImGui::Text("%s", setting.name.data());
            ImGui::SameLine();
            ImGui::SetNextItemWidth(180.0f);
            if (ImGui::InputText("##str", buf, IM_ARRAYSIZE(buf))) {
                SetConfigValue(setting.config_key, std::string(buf));
            }
            break;
        }
        case SettingType::MultiSelect: {
            // setting.items is a NUL-separated string, parse it
            if (setting.items && setting.item_count > 0) {
                const char** items = new const char*[setting.item_count];
                const char* ptr = setting.items;
                for (int i = 0; i < setting.item_count; ++i) {
                    items[i] = ptr;
                    ptr += strlen(ptr) + 1;
                }
                RenderCombo("##combo", setting.config_key, items, setting.item_count);
                delete[] items;
            }
            break;
        }
        case SettingType::KeyBind: {
            RenderKeybind(setting.name.data(), setting.config_key);
            break;
        }
    }
}

// Render all settings for a category
static void RenderCategory(Category category) noexcept {
    for (const auto& setting : kSettings) {
        if (setting.category != category) continue;
        if (setting.type == SettingType::MultiSelect) continue; // Handled separately if needed
        RenderSetting(setting);
    }
}

// Tab categories mapping
struct TabCategories {
    Tab tab;
    Category categories[3];
    int count;
};

constexpr TabCategories kTabCategories[] = {
    {Tab::Legit, {Category::Aimbot, Category::Triggerbot, Category::Smoothing}, 3},
    {Tab::Rage, {Category::General, Category::Antiaim, Category::Hitscan}, 3},
    {Tab::Players, {Category::ESP_Player, Category::ESP_Other, Category::Chams}, 3},
    {Tab::Entities, {Category::Entities, Category::ESP_Other, Category::Chams}, 3},
    {Tab::Exploits, {}, 0},
    {Tab::Misc, {Category::Movement, Category::Exploits_Misc, Category::Misc_Other}, 3},
    {Tab::Lua, {Category::Lua}, 1},
    {Tab::Logger, {}, 0},
    {Tab::Playerlist, {}, 0},
};

const TabCategories& CategoriesForTab(Tab tab) noexcept {
    for (const auto& entry : kTabCategories) {
        if (entry.tab == tab) return entry;
    }
    return kTabCategories[0];
}

const char* CategoryLabel(Category category) noexcept {
    switch (category) {
        case Category::Aimbot: return "Aimbot";
        case Category::Triggerbot: return "Triggerbot";
        case Category::Smoothing: return "Smoothing";
        case Category::General: return "General";
        case Category::Antiaim: return "Anti-Aim";
        case Category::Hitscan: return "Hitscan";
        case Category::ESP_Player: return "Player";
        case Category::ESP_Other: return "Other";
        case Category::Chams: return "Chams";
        case Category::Movement: return "Movement";
        case Category::Exploits_Misc: return "Exploits";
        case Category::Misc_Other: return "Other";
        case Category::Config_Management: return "Config";
        case Category::Colors_Player: return "Player";
        case Category::Colors_Other: return "Other";
        case Category::Colors_Chams: return "Chams";
        case Category::Lua: return "Lua";
        default: return "Unknown";
    }
}

} // namespace

void Menu::Initialize() noexcept {
    state_.open = false;
    // Ensure config is initialized
    GetConfigPersistence().InitializeDefaults();
}

void Menu::Render() noexcept {
    if (!state_.open) return;

    ApplyKirkwareStyle();

    ImGui::SetNextWindowSize(ImVec2(510.0f, 417.0f), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowPos(ImVec2(384.0f, 152.0f), ImGuiCond_FirstUseEver);
    
    if (!ImGui::Begin("kirkware", &state_.open,
            ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoScrollbar |
            ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoTitleBar)) {
        ImGui::End();
        return;
    }

    // Tab bar
    static const char* kTabNames[] = {
        "legit", "rage", "players", "entities", "exploits", "misc", "lua", "logger", "playerlist"
    };
    static const Tab kTabs[] = {
        Tab::Legit, Tab::Rage, Tab::Players, Tab::Entities,
        Tab::Exploits, Tab::Misc, Tab::Lua, Tab::Logger, Tab::Playerlist
    };
    constexpr int kTabCount = 9;

    ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(0.0f, 0.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(12.0f, 8.0f));
    ImGui::PushStyleColor(ImGuiCol_Button, kColorTabBarBg);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, kColorTabHover);
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, kColorTabActive);
    ImGui::PushStyleColor(ImGuiCol_Text, kColorText);

    for (int i = 0; i < kTabCount; ++i) {
        bool selected = (state_.current_tab == kTabs[i]);
        if (selected) {
            ImGui::PushStyleColor(ImGuiCol_Button, kColorTabActive);
        }
        if (ImGui::Button(kTabNames[i])) {
            state_.current_tab = kTabs[i];
            const TabCategories& categories = CategoriesForTab(kTabs[i]);
            if (categories.count > 0) {
                state_.current_category = categories.categories[0];
            }
        }
        if (selected) {
            ImGui::PopStyleColor();
        }
        if (i < kTabCount - 1) ImGui::SameLine(0.0f, 0.0f);
    }

    ImGui::PopStyleColor(4);
    ImGui::PopStyleVar(2);

    ImGui::Separator();

    // Render tab content
    if (state_.current_tab == Tab::Legit) {
        ImGui::Columns(2, nullptr, true);
        ImGui::SetColumnWidth(0, 250.0f);
        ImGui::Text("global");
        ImGui::Separator();
        RenderCategory(Category::Aimbot);
        ImGui::NextColumn();
        RenderCategory(Category::Smoothing);
        RenderCategory(Category::Triggerbot);
        ImGui::Columns(1);
    } else if (state_.current_tab == Tab::Rage) {
        ImGui::Columns(2, nullptr, true);
        ImGui::SetColumnWidth(0, 250.0f);
        RenderCategory(Category::General);
        RenderCategory(Category::Antiaim);
        ImGui::NextColumn();
        RenderCategory(Category::Hitscan);
        ImGui::Columns(1);
    } else {
        const TabCategories& categories = CategoriesForTab(state_.current_tab);
        if (categories.count == 0) {
            ImGui::TextDisabled("No settings in this tab yet.");
        } else {
            bool valid = false;
            for (int i = 0; i < categories.count; ++i) {
                if (state_.current_category == categories.categories[i]) valid = true;
            }
            if (!valid) state_.current_category = categories.categories[0];

            for (int i = 0; i < categories.count; ++i) {
                const bool selected = (state_.current_category == categories.categories[i]);
                if (selected) ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.25f, 0.25f, 0.6f, 1.0f));
                if (ImGui::Button(CategoryLabel(categories.categories[i]))) {
                    state_.current_category = categories.categories[i];
                }
                if (selected) ImGui::PopStyleColor();
                if (i < categories.count - 1) ImGui::SameLine();
            }

            ImGui::Separator();
            RenderCategory(state_.current_category);
        }
    }

    ImGui::End();
}

} // namespace kirkware::menu
