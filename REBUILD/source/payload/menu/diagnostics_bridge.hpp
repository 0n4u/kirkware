#pragma once
// Diagnostics bridge between the menu layer and the payload core.
//
// The menu must stay linkable without the gameplay core (the parity preview
// host compiles recovered_menu.cpp on its own), so the core installs function
// pointers here and the menu only calls them. When no handler is installed the
// call is a no-op that says so in the log.
#include <string>

namespace kirkware::menu::diagnostics {

using SelfTestFn = std::string (*)();
using ConfigSnapshotFn = std::string (*)(bool);
using ClearTelemetryFn = void (*)();
using OverlayToggleFn = void (*)();

inline SelfTestFn g_self_test = nullptr;
inline ConfigSnapshotFn g_config_snapshot = nullptr;
inline ClearTelemetryFn g_clear_telemetry = nullptr;
inline OverlayToggleFn g_overlay_toggle = nullptr;

inline void Install(SelfTestFn self_test, ConfigSnapshotFn config_snapshot,
                    ClearTelemetryFn clear_telemetry, OverlayToggleFn overlay_toggle) noexcept {
    g_self_test = self_test;
    g_config_snapshot = config_snapshot;
    g_clear_telemetry = clear_telemetry;
    g_overlay_toggle = overlay_toggle;
}

inline std::string RunSelfTest() {
    return g_self_test ? g_self_test() : std::string("self test unavailable in this host");
}

inline std::string RunConfigSnapshot(bool enabled_only) {
    return g_config_snapshot ? g_config_snapshot(enabled_only)
                             : std::string("config dump unavailable in this host");
}

inline void ClearTelemetry() {
    if (g_clear_telemetry) g_clear_telemetry();
}

inline void ToggleOverlay() {
    if (g_overlay_toggle) g_overlay_toggle();
}

} // namespace kirkware::menu::diagnostics
