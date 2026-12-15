#pragma once
#include "imgui.h"
#include <array>
#include <string>
#include <vector>
#include <map>
struct PreviewRect {float x=0,y=0,w=0,h=0;};
struct PreviewTelemetry {
 unsigned frames=0,vertices=0,indices=0,checkbox_changes=0,first_checkbox_state=0,slider_milli=0,combo_selection=0;
 int captured_key=-1;
 int tab=0,subtab=0;
 PreviewRect first[5],tabs[10];
 // Read-only render observations; never a second input/dispatch path.
 std::string preview_text;
 std::vector<PreviewRect> option_rects;
 std::map<std::string,PreviewRect> controls;
 PreviewRect gear_rect,help_rect;
 PreviewRect window_rect;
 bool gear_open=false;
 float gear_alpha=0,tooltip_alpha=0;
 std::string tooltip_text;
};
namespace kirkware::menu::recovered {
extern PreviewTelemetry telemetry;

// 0x27F740 / 0x302540: in-menu console window state. The console key toggles
// it; DrawRecoveredMenu draws it even while the menu itself is closed.
void ToggleConsole();
bool ConsoleOpen();
// 0x2826E0: 3 s toast at the top of the viewport (0 = message, 1 = warning).
void Notify(const char* text, int level = 0);

// secret.ui seam: the recovered renderer does not link the Lua module. The
// runtime installs the hook; without it (parity harness, early frame) dynamic
// groupboxes simply do not draw.
using DynamicGroupsHook = void (*)(int tab_index);
void SetDynamicGroupsHook(DynamicGroupsHook hook) noexcept;

// Applies a typed config edit exactly as a widget edit would (manager + flat
// renderer cache + widget re-init). Console bridge debug surface.
bool DebugSetConfig(const char* key, float value) noexcept;
// Colour keys carry four byte-valued components ("r,g,b,a"). The float debug
// path cannot express them and used to overwrite the stored colour with a
// float, so colours get their own entry point.
bool DebugSetConfigColor(const char* key, const std::array<float, 4>& rgba) noexcept;
bool IsKeyCaptureActive() noexcept;
void InitializeRecoveredFonts() noexcept;
void DrawRecoveredMenu(bool open);

// Records one joined server in the persisted history shown by the logger tab's
// server-history table. Deduplicates and saves under %APPDATA%\kirkware.
void AddServerHistory(const char* name, const char* address) noexcept;

// Reads menu_dpi_scaling (0.75x..1.25x) and rebuilds the font set when it changes. Call before
// ImGui::NewFrame; a true return means the backend font texture must be recreated.
bool UpdateDpiScale() noexcept;

// Theme editor persistence, shared with the console bridge so a reload/save can
// be verified without clicking the editor.
void ReloadTheme() noexcept;
void SaveThemeNow() noexcept;
int ThemeSlotCount() noexcept;
bool ThemeSlotColor(int index, float out[4]) noexcept;

// The injection intro and the standalone ##watermark window are presentation surfaces, not
// menu windows. Offline render harnesses switch them off so a pixel capture contains exactly
// the menu the reference was taken from and nothing else.
void SetIntroPlayback(bool enabled) noexcept;
void SetStandaloneOverlays(bool enabled) noexcept;
// The live payload enables config publishing; parity hosts leave it off so a
// preview interaction never leaks into gameplay configuration.
void SetConfigPublishing(bool enabled) noexcept;

// The reference splash sits on a blurred frame of the game, so the renderer captures and blurs
// the backbuffer and hands the texture over each splash frame. Hosts that never call this (the
// offline pixel harness, the unit tests) get the black wash only, which is why the parity output
// is unchanged by the seam existing.
void SetIntroBackdrop(ImTextureID texture) noexcept;
bool IsIntroActive() noexcept;

// Host-supplied tick length for the ##watermark "tps" readout. The renderer does not reach
// into the SDK itself: the payload pushes the value each frame and the overlay prints what it
// was given. A non-positive value means the engine globals were not resolved, and the readout is
// skipped rather than guessed.
void SetWatermarkTickInterval(float seconds) noexcept;
}
