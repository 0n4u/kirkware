#pragma once
// secret.ui — ported from the measured builder 0xB5750 and its 70 closure
// bodies (bootstrap-b1.dll sha256 0c24f933...b6d1e). Handler RVAs live in
// research/reconstruction/evidence/ui_port.md.
//
// Contract: research/reconstruction/contracts/ui.md (argument order, defaults,
// tab/subtab names, return counts). Measured bodies win where they disagree:
// create_groupbox clamps height to 20..2000 and returns no values; every other
// create member returns the new element handle.
//
// The registry is process-global and mutex-guarded (script writes are visible
// to the menu renderer immediately). Render entry points are called from the
// menu frame with the ImGui frame already open.
#include <string_view>

namespace kirkware::lua {

using UiLuaState = void;

// Covers "ui/*". Returns -1 for every path it does not own.
int UiDispatch(UiLuaState* L, std::string_view path);

// Draws the dynamic groupboxes anchored to `tab_index` (menu::kTabNames order).
// Called by the recovered menu after its fixed groups for that tab.
void UiRenderDynamicGroups(int tab_index) noexcept;

// Draws every registered custom window while its open flag is set. Call once
// per frame after the menu, inside the same ImGui frame.
void UiRenderWindows() noexcept;

// Releases per-state Lua refs and clears the registry. Idempotent; safe to
// call when no ui state exists.
void UiShutdownState() noexcept;

// Drops elements/windows owned by one closing Lua state (isolated exec).
// The registry itself is process-global; only that state's entries go.
void UiReleaseState(void* state) noexcept;

} // namespace kirkware::lua
