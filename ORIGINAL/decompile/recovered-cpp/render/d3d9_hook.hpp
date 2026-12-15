#pragma once

namespace kirkware::render {

// Creates a hidden D3D9 device, hooks the shared IDirect3DDevice9 vtable, and
// creates the ImGui context on the first EndScene call. Requires
// HookManager::Initialize() to have succeeded (MinHook must be initialized).
bool InitializeD3D9Hook() noexcept;

// Destroys ImGui and releases the dummy device. Call only after
// HookManager::Shutdown() has removed the EndScene/Reset hooks.
void ShutdownD3D9Hook() noexcept;

// True only after ImGui context plus Win32/DX9 backends are initialized.
bool IsImGuiReady() noexcept;

} // namespace kirkware::render
