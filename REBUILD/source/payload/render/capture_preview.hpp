#pragma once
// M14 screengrab preview: renders the newest file written by the engine's
// screenshot path (which goes through render.Capture) in a small ImGui window.
//
// The menu owns the misc_screengrab_preview checkbox. chams::PollScreengrabFolder
// notices the new file and calls NoteScreenshot; the render hook calls Render
// from RenderFrame, so decode/upload never touch the command thread.

#if KIRKWARE_ENABLE_HOOKS && defined(KIRKWARE_REAL_IMGUI)
struct IDirect3DDevice9;

namespace kirkware::capture_preview {

// Queue a capture file for the next frame. Safe to call every poll; only the
// newest request is kept.
void NoteScreenshot(const wchar_t* path) noexcept;

// Decode the queued file (WIC), upload it once to a D3D9 texture and draw it
// while the preview window is live. No-op when the config flag is off.
void Render(IDirect3DDevice9* device) noexcept;

// Device objects are invalid across Reset; drop the texture.
void Invalidate() noexcept;

// DLL unload: release the texture and any COM initialization we own.
void Shutdown() noexcept;

} // namespace kirkware::capture_preview
#else
namespace kirkware::capture_preview {
inline void NoteScreenshot(const wchar_t*) noexcept {}
inline void Render(void*) noexcept {}
inline void Invalidate() noexcept {}
inline void Shutdown() noexcept {}
} // namespace kirkware::capture_preview
#endif
