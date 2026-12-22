#pragma once
// On-screen diagnostics window.
//
// The overlay is the "see everything" surface: live hook counters, per-subsystem
// timings, the enabled-feature table, the recent error log and the live tick
// state, all read from the telemetry store while the game runs. It is drawn on
// the render thread next to the menu and toggled with F8.
//
// The visibility flag itself lives in the debug log module (kirkware::debug:
// ToggleOverlay / OverlayVisible), so every host that can reach the log can
// reach the overlay.
#include "kw_log.hpp"

namespace kirkware::debug {

// Draw the overlay when it is visible. Safe to call every frame.
void DrawOverlay();

} // namespace kirkware::debug
