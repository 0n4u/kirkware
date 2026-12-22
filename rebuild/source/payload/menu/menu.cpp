#include "menu.hpp"
#include "recovered_menu.hpp"
#include "debug/kw_log.hpp"
#include <imgui.h>

#ifndef IMGUI_VERSION_NUM
#error "Menu::Render requires real ImGui headers; the offline mock is not a renderer"
#endif

namespace kirkware::menu {
namespace {

void (*g_ui_windows_hook)() = nullptr;

} // namespace

void SetUiWindowsHook(void (*hook)()) noexcept { g_ui_windows_hook = hook; }

namespace {

// Real API forwarding only. Compile compatibility with launcher headers is not
// payload-fork equivalence; see research/decompile/recovered-cpp/menu/menu_original_evidence.md
// for missing slots.
class ImGuiPresentationSink final : public original::DrawSink {
public:
    void PushAlpha(float alpha) noexcept override {
        ImGui::PushStyleVar(ImGuiStyleVar_Alpha, alpha);
    }
    void PushVectorStyle(int ordinal, original::Vector2 value) noexcept override {
        ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(ordinal), ImVec2(value.x, value.y));
    }
    void SetNextPosition(original::Vector2 value, int condition,
                         original::Vector2 pivot) noexcept override {
        ImGui::SetNextWindowPos(ImVec2(value.x, value.y), static_cast<ImGuiCond>(condition),
                                ImVec2(pivot.x, pivot.y));
    }
    bool Begin(const char* title, bool* open, uint32_t flags) noexcept override {
        return ImGui::Begin(title, open, static_cast<ImGuiWindowFlags>(flags));
    }
    void End() noexcept override { ImGui::End(); }
    void PopStyle(int count) noexcept override { ImGui::PopStyleVar(count); }
};

} // namespace

void Menu::Initialize() noexcept {
    IMGUI_CHECKVERSION();
    recovered::InitializeRecoveredFonts();
    // Context and backend ownership remain with the caller. The recovered
    // renderer applies its evidence-backed palette/style only for its draw.
}

void Menu::Render() noexcept {
    static bool announced = false;
    if (!announced) {
        announced = true;
        KW_INFO(Menu, "first menu frame open=%d", state_.open ? 1 : 0);
    }
    static int last_tab = -1, last_subtab = -1;
    if (recovered::telemetry.tab != last_tab || recovered::telemetry.subtab != last_subtab) {
        last_tab = recovered::telemetry.tab;
        last_subtab = recovered::telemetry.subtab;
        KW_INFO(Menu, "tab=%d subtab=%d", last_tab, last_subtab);
    }
    recovered::SetConfigPublishing(true);
    recovered::DrawRecoveredMenu(state_.open);
    if (g_ui_windows_hook) g_ui_windows_hook();
}

} // namespace kirkware::menu

namespace kirkware::menu {
void ToggleConsole() noexcept { recovered::ToggleConsole(); }
bool ConsoleOpen() noexcept { return recovered::ConsoleOpen(); }
void Notify(const char* text, int level) noexcept { recovered::Notify(text, level); }
} // namespace kirkware::menu
