#pragma once

#include "menu_config.hpp"
#include "menu_original_presentation.hpp"
#include <functional>
#include <utility>
#include <windows.h>

namespace kirkware::menu {

class Menu {
public:
    Menu() = default;
    ~Menu() = default;

    static Menu& Instance() noexcept {
        static Menu instance;
        return instance;
    }
    
    void Initialize() noexcept;
    void Shutdown() noexcept {
        state_.open = false;
        presentation_ = original::MainPresentation{};
    }
    void Render() noexcept;
    void Toggle() noexcept { state_.open = !state_.open; }
    bool IsOpen() const noexcept { return state_.open; }
    void HandleKeyPress(int key) noexcept {
        if (key == state_.key) Toggle();
        // Console/keybind editing is outside the recovered presentation subset.
    }
    void OnWndProc(UINT msg, WPARAM wParam, LPARAM /*lParam*/) noexcept {
        if (msg == WM_KEYDOWN && static_cast<int>(wParam) == state_.key) {
            Toggle();
        }
    }

    // Config callbacks
    using ConfigGetter = std::function<void*(std::string_view)>;
    void SetConfigGetter(ConfigGetter getter) noexcept { config_getter_ = std::move(getter); }

    // Production frame entry point also exercised without an ImGui context.
    // Render() supplies real IO and an ImGui forwarding sink. The sink is a
    // command boundary, not a replacement payload ImGui implementation.
    void RenderPresentation(original::DrawSink& sink, original::Vector2 display,
                            float dt) noexcept {
        int dpi = state_.dpi_scaling;
        if (config_getter_) {
            if (const auto* value = static_cast<const int*>(config_getter_("menu_dpi_scaling"))) {
                dpi = *value;
            }
        }
        original::DrawMainFrame(presentation_.Advance(state_.open, dpi, dt), display, sink);
    }

private:
    MenuState state_;
    ConfigGetter config_getter_;
    original::MainPresentation presentation_;
};

} // namespace kirkware::menu