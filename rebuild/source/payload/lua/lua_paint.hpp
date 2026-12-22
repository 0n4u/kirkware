#pragma once
// secret.paint - ported from the pinned measurement
// (bootstrap-b1.dll sha256 0c24f933...b6d1e, module builder 0x148350).
// Contract: research/reconstruction/contracts/paint.md
//
// The module owns a per-frame command queue. Script callbacks registered with
// paint.add run once per frame with (w, h) and push paint commands; the queue
// is drained at the top of the frame, exactly like the measured frame hook
// (0x13F9B0 clears qword_1E5DD769870+80 before dispatching). Rendering happens
// through ImGui's background draw list (the reference's external overlay).
#include <string_view>

namespace kirkware::lua {

// LuaState is an opaque handle here; lua_runtime.cpp passes the real state.
using PaintLuaState = void;

// Returns -1 when `path` is not under "paint/" so the runtime falls through
// to the next module dispatcher.
int PaintDispatch(PaintLuaState* L, std::string_view path);

// Runs every paint callback registered in `L`, then draws the command queue
// into ImGui's background draw list. `d3d_device` is the live IDirect3DDevice9
// used for lazy image texture uploads (may be null in compile-only builds).
void PaintRunFrame(PaintLuaState* L, float width, float height, void* d3d_device);

// Adds fonts queued by paint.text.bake to the ImGui atlas and returns true
// when the atlas changed (the caller must recreate the backend font texture).
bool PaintPrepareFrame();

// D3D9 Reset: all default-pool textures die with the device.
void PaintInvalidateDevice();

// Build/state flags the renderer reads.
bool PaintHasCallbacks();
bool PaintHasTextureUploads();

} // namespace kirkware::lua
