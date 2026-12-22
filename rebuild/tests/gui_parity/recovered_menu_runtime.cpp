#include "menu/recovered_menu.hpp"
#include "menu/config_persistence.hpp"
#include "lua/lua_runtime.hpp"
#include "debug/kw_log.hpp"
#include "sdk_interfaces.hpp"
#include <imgui.h>
#include <cstdlib>
#include <iostream>

// The menu's slider format cond 'l' reads cl_cmdrate through the SDK ConVar
// helpers (sdk/convars.hpp). The parity harness links no engine, so the
// interface table is defined here empty; the widget falls back to 66 exactly
// like the original does when the cvar is unreadable.
namespace kirkware::sdk {
SourceInterfaces g_int{};
} // namespace kirkware::sdk

// The parity harness does not load lua_shared.dll. The executor's runtime is
// stubbed; the menu only references it, and this harness never presses run.
namespace kirkware::lua {
LuaRuntime& Runtime() {
    static LuaRuntime runtime;
    return runtime;
}
bool LuaRuntime::Execute(const std::string&, std::string* error) {
    if (error) *error = "lua runtime unavailable in parity harness";
    return false;
}
bool LuaRuntime::ExecuteWithOptions(const std::string&,
                                    const ExecuteOptions&, std::string* error) {
    if (error) *error = "lua runtime unavailable in parity harness";
    return false;
}
bool LuaRuntime::ExecuteClient(const std::string&, std::string* error) {
    if (error) *error = "lua runtime unavailable in parity harness";
    return false;
}
bool LuaRuntime::RequestSignals(std::string* error) {
    if (error) *error = "lua runtime unavailable in parity harness";
    return false;
}
bool LuaRuntime::RunConsoleCommand(const std::string&, const std::string&,
                                   std::string* error) {
    if (error) *error = "unknown command";
    return false;
}
std::vector<std::string> LuaRuntime::ConsoleCommandNames() const { return {}; }
} // namespace kirkware::lua

// The log sink writes to %TEMP%; the parity harness only needs the call to
// resolve, so the bridge wrappers' INFO lines are dropped.
namespace kirkware::debug {
void Logf(Level, Cat, const char*, ...) noexcept {}
bool EveryMs(const char*, unsigned) noexcept { return true; }
} // namespace kirkware::debug

namespace {
void Frame() {
    ImGui::NewFrame();
    kirkware::menu::recovered::DrawRecoveredMenu(true);
    ImGui::Render();
    if (!ImGui::GetDrawData() || ImGui::GetDrawData()->TotalVtxCount <= 0) {
        std::cerr << "menu produced no draw vertices\n";
        std::exit(2);
    }
}
void Click(const PreviewRect& r) {
    ImGuiIO& io = ImGui::GetIO();
    const ImVec2 p(r.x + r.w * 0.5f, r.y + r.h * 0.5f);
    io.AddMousePosEvent(p.x, p.y);
    io.AddMouseButtonEvent(0, true);
    Frame();
    io.AddMouseButtonEvent(0, false);
    Frame();
}
}

int main() {
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.DisplaySize = ImVec2(1000, 800);
    io.DeltaTime = 1.0f / 60.0f;
    io.IniFilename = nullptr;
    io.Fonts->AddFontDefault();
    kirkware::menu::recovered::InitializeRecoveredFonts();
    // The runtime harness drives menu widgets; the intro and watermark overlay would draw over
    // them without taking part in any assertion.
    kirkware::menu::recovered::SetIntroPlayback(false);
    kirkware::menu::recovered::SetStandaloneOverlays(false);
    io.Fonts->Build();
    if (!io.FontDefault->FindGlyphNoFallback(0xf013) ||
        !io.FontDefault->FindGlyphNoFallback(0xf55d)) {
        std::cerr << "original gear/paintbrush glyphs are absent from the body font\n";
        return 20;
    }
    auto& config = kirkware::menu::GetConfigPersistence().Manager();
    config.Set<bool>("legit_enable", false);
    config.Set<float>("legit_fov", 1.0f);
    config.Set<int>("legit_enable_key", 0);
    // The original menu fades in (alpha += dt*10) and its window auto-fits over the first frames
    // (min-size style var, no explicit size), so settle before measuring or clicking.
    for (int i = 0; i < 10; ++i) Frame();
    auto& telemetry = kirkware::menu::recovered::telemetry;
    if (telemetry.tabs[9].y < telemetry.window_rect.y + telemetry.window_rect.h - 32) {
        std::cerr << "theme button must be in the footer shown by original captures\n";
        return 21;
    }
    if (std::abs(telemetry.window_rect.w - 509.6f) > 1.0f ||
        std::abs(telemetry.window_rect.h - 416.0f) > 1.0f) {
        std::cerr << "menu host geometry differs from recovered reference size\n";
        return 14;
    }
    const auto first = telemetry.first[0];
    if (std::abs(first.x - telemetry.window_rect.x - 38) > 3 ||
        std::abs(first.y - telemetry.window_rect.y - 83) > 3) {
        std::cerr << "global controls differ from measured original content inset\n";
        return 22;
    }
    if (!(first.w > 0 && first.h > 0)) {
        std::cerr << "first real checkbox was not rendered\n";
        return 3;
    }
    const bool before = telemetry.first_checkbox_state != 0;
    Click(first);
    const bool after = telemetry.first_checkbox_state != 0;
    if (before == after || config.Get<bool>("legit_enable").value_or(true)) {
        std::cerr << "checkbox did not toggle locally or leaked into gameplay configuration\n";
        return 4;
    }
    const auto slider = telemetry.controls["0x2a9248"];
    if (!(slider.w > 0)) { std::cerr << "recovered FOV slider missing\n"; return 7; }
    if (std::abs(slider.w - 143) > 3) {
        std::cerr << "slider is not the original narrow item width\n"; return 23;
    }
    const auto initial_slider = telemetry.slider_milli;
    Click({slider.x + slider.w * 0.9f, slider.y, 1.0f, 1.0f});
    if (telemetry.slider_milli != initial_slider) {
        std::cerr << "slider label incorrectly changes the value\n"; return 24;
    }
    Click({slider.x + slider.w * 0.9f, slider.y + slider.h - 4, 1.0f, 1.0f});
    if (telemetry.slider_milli < 800 || config.Get<float>("legit_fov").value_or(0.0f) != 1.0f) { std::cerr << "slider did not update locally or leaked into gameplay configuration\n"; return 8; }
    const auto keybind = telemetry.controls["0x2a85cd"];
    if (!(keybind.w > 0)) { std::cerr << "recovered keybind control missing\n"; return 12; }
    Click(keybind);
    io.AddKeyEvent(ImGuiKey_A, true); Frame();
    io.AddKeyEvent(ImGuiKey_A, false); Frame();
    if (telemetry.captured_key != 65 || config.Get<int>("legit_enable_key").value_or(-1) != 0) { std::cerr << "key capture failed locally or leaked into gameplay configuration\n"; return 13; }
    // I9: Esc cancels, modifiers and mouse buttons are capturable, and the
    // style companion is left alone.
    Click(keybind);
    io.AddKeyEvent(ImGuiKey_Escape, true); Frame();
    io.AddKeyEvent(ImGuiKey_Escape, false); Frame();
    if (telemetry.captured_key != 65) { std::cerr << "Esc did not cancel key capture\n"; return 29; }
    Click(keybind);
    io.AddKeyEvent(ImGuiKey_RightCtrl, true); Frame();
    io.AddKeyEvent(ImGuiKey_RightCtrl, false); Frame();
    if (telemetry.captured_key != 0xA3) { std::cerr << "modifier key capture failed\n"; return 30; }
    Click(keybind);
    io.AddMousePosEvent(0.0f, 0.0f); Frame();
    io.AddMouseButtonEvent(1, true); Frame();
    io.AddMouseButtonEvent(1, false); Frame();
    if (telemetry.captured_key != 0x02) { std::cerr << "mouse button capture failed\n"; return 31; }
    for (int i = 0; i < 10; ++i) {
        const PreviewRect tab = telemetry.tabs[i];
        if (!(tab.w > 0 && tab.h > 0)) {
            std::cerr << "tab " << i << " is missing\n";
            return 5;
        }
        Click(tab);
        Frame(); // Footer navigation selects the content rendered on the next frame.
        if (telemetry.tab != i) {
            std::cerr << "tab " << i << " did not activate\n";
            return 6;
        }
        if(i==9) {
            const auto scheme_row=telemetry.controls.find("theme/Scheme");
            if(scheme_row==telemetry.controls.end() ||
               scheme_row->second.x < telemetry.window_rect.x+440) {
                std::cerr << "theme palette is missing its full-width named color rows\n";
                return 25;
            }
            int count=0;for(const auto& item:telemetry.controls)if(item.first.rfind("theme/",0)==0)++count;
            if(count!=17){std::cerr << "theme requires all 17 observed palette rows\n";return 26;}
        }
        if(i==7 && !telemetry.controls.count("server-history/ID")){
            std::cerr << "server-history table headings are absent\n";return 27;
        }
        if(i==8 && !telemetry.controls.count("playerlist/search")){
            std::cerr << "empty playerlist search state is absent\n";return 28;
        }
    }
    std::cout << "integrated menu: 10 tabs rendered and activated; checkbox, slider and keybind updates verified through ImGuiIO plus recovered config writes\n";
    ImGui::DestroyContext();
    return 0;
}
