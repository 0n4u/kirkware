#include "menu.hpp"
#include <imgui.h>

#ifndef IMGUI_VERSION_NUM
#error "Menu::Render requires real ImGui headers; the offline mock is not a renderer"
#endif

namespace kirkware::menu {
namespace {

// Real API forwarding only. Compile compatibility with launcher headers is not
// payload-fork equivalence; see menu_original_evidence.md for missing slots.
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
    // Context/backend/font ownership remains with the caller. No fabricated
    // color palette, rounding, fonts, or guessed menu_scheme slot assignments.
}

void Menu::Render() noexcept {
    const ImGuiIO& io = ImGui::GetIO();
    ImGuiPresentationSink sink;
    RenderPresentation(sink, {io.DisplaySize.x, io.DisplaySize.y}, io.DeltaTime);
}

} // namespace kirkware::menu
