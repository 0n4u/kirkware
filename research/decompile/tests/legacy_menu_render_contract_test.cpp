// Compile-only contract: real ImGui declarations, no context or game execution.
#include "../recovered-cpp/menu/menu_render.cpp"
#include <type_traits>

namespace {
using namespace kirkware::menu;

constexpr const RenderSettingDef* FindRenderDefinition(std::string_view key) {
    for (const auto& setting : kRenderSettings) {
        if (setting.config_key == key) return &setting;
    }
    return nullptr;
}

constexpr bool HasAllSettingTypes() {
    bool seen[7]{};
    for (const auto& setting : kRenderSettings)
        seen[static_cast<unsigned>(setting.type)] = true;
    for (bool present : seen)
        if (!present) return false;
    return true;
}

constexpr int TypedOptionSettingCount() {
    int count = 0;
    for (const auto& setting : kRenderSettings) {
        if (setting.options) {
            if (setting.items != nullptr || setting.item_count <= 0) return -1;
            ++count;
        }
    }
    return count;
}

static_assert(kSettingsCount == 299);
static_assert(HasAllSettingTypes());
static_assert(TypedOptionSettingCount() == 13);
static_assert(FindRenderDefinition("legit_fov")->float_max == 180.0f);
static_assert(FindRenderDefinition("legit_fov")->format == "%.1f");
static_assert(FindRenderDefinition("chams_material")->options == kChamsMaterialOptions);
static_assert(FindRenderDefinition("chams_material")->item_count == 5);
static_assert(FindRenderDefinition("chams_material")->options[4].name == "Custom");
static_assert(FindRenderDefinition("chams_material")->options[4].value == 4);
static_assert(FindRenderDefinition("esp_other_crosshair_style")->item_count == 5);
static_assert(FindRenderDefinition("esp_other_crosshair_style")->options[4].name == "Circle Cross");
static_assert(FindRenderDefinition("legit_triggerbot_ignore")->options == kLegitIgnoreOptions);
static_assert(FindRenderDefinition("legit_hitboxes")->options == nullptr);
static_assert(FindRenderDefinition("chams_material_color")->color_show_alpha);
static_assert(FindRenderDefinition("chams_material_color")->color_show_picker);
static_assert(!FindRenderDefinition("chams_material_color")->color_show_options);
static_assert(FindRenderDefinition("missing-key") == nullptr);

// Including the implementation must not replace or hide the header's API/table.
static_assert(std::is_same_v<decltype(&FindSetting),
    const SettingDef* (*)(std::string_view) noexcept>);
static_assert(std::is_same_v<decltype(&RenderSetting),
    void (*)(const SettingDef&, void*) noexcept>);
static_assert(std::is_same_v<decltype(&RenderCategory),
    void (*)(Category, void*) noexcept>);
static_assert([] {
    for (const auto& setting : kSettings)
        if (setting.config_key == "menu_key") return true;
    return false;
}());

// Type-check both public storage formats and the typed renderer's path.
[[maybe_unused]] void CheckRenderCalls() {
    int value = 0;
    const SettingDef text_items{"Text", "text", SettingType::MultiSelect,
        Category::General, 0, 100, 0.0f, 100.0f, "%.3f", "One\0Two\0", 2};
    RenderSetting(text_items, &value);
    RenderSetting(*FindSetting("menu_key"), &value);
    const auto* typed = FindRenderDefinition("chams_material");
    RenderSettingWithOptions(*typed, &value, typed->options);
}
} // namespace
