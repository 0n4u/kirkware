// D3D9 EndScene/Reset hook and ImGui frame driver for the recovered menu.
// The dummy device exists only to obtain the shared d3d9.dll vtable; MinHook
// patches the real function prologues, so the game's own device is covered.
#include "render/d3d9_hook.hpp"

#include "core.hpp"
#include "esp/esp.hpp"
#include "hooks/hooks.hpp"
#include "menu/menu.hpp"

#include <d3d9.h>
#include <imgui.h>
#include <imgui_impl_dx9.h>
#include <imgui_impl_win32.h>
#include <windows.h>

#include <atomic>
#include <mutex>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 0
#endif

namespace kirkware::render {
namespace {

constexpr UINT kEndSceneIndex = 42;
constexpr UINT kResetIndex = 16;

using EndSceneFn = HRESULT(STDMETHODCALLTYPE*)(IDirect3DDevice9* device);
using ResetFn = HRESULT(STDMETHODCALLTYPE*)(IDirect3DDevice9* device,
                                            D3DPRESENT_PARAMETERS* params);

IDirect3D9* g_d3d9 = nullptr;
IDirect3DDevice9* g_dummy_device = nullptr;
HWND g_dummy_window = nullptr;
HWND g_game_window = nullptr;
uintptr_t g_end_scene_target = 0;
uintptr_t g_reset_target = 0;
EndSceneFn g_original_end_scene = nullptr;
ResetFn g_original_reset = nullptr;
ImGuiContext* g_context = nullptr;
bool g_hooked = false;
bool g_imgui_ready = false;
bool g_cursor_shown = false;
bool g_debug_drawn = false;
DWORD g_debug_start = 0;
std::mutex g_render_mutex;
std::atomic<bool> g_shutting_down{false};

void ReleaseDummyDevice() noexcept {
    if (g_dummy_device) {
        g_dummy_device->Release();
        g_dummy_device = nullptr;
    }
    if (g_d3d9) {
        g_d3d9->Release();
        g_d3d9 = nullptr;
    }
    if (g_dummy_window) {
        DestroyWindow(g_dummy_window);
        g_dummy_window = nullptr;
    }
}

bool EnsureImGui(IDirect3DDevice9* device) noexcept {
    if (g_imgui_ready) return true;

    g_game_window = FindWindowW(L"Valve001", nullptr);
    if (!g_game_window) return false;

    g_context = ImGui::CreateContext();
    if (!g_context) return false;
    ImGui::SetCurrentContext(g_context);

    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.LogFilename = nullptr;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;

    if (!ImGui_ImplWin32_Init(g_game_window)) {
        ImGui::DestroyContext(g_context);
        g_context = nullptr;
        return false;
    }
    if (!ImGui_ImplDX9_Init(device)) {
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext(g_context);
        g_context = nullptr;
        return false;
    }

    menu::Menu::Instance().Initialize();
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    esp::InitializeFonts();
#endif
    g_imgui_ready = true;
    return true;
}

void RenderFrame() noexcept {
    ImGui::SetCurrentContext(g_context);

    kirkware::GetCore().OnFrame();

    ImGui_ImplDX9_NewFrame();
    ImGui_ImplWin32_NewFrame();
    ImGui::NewFrame();

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    try {
        esp::RenderESP();
    } catch (...) {
    }
#endif

    menu::Menu::Instance().Render();

    if (!g_debug_drawn) {
        if (g_debug_start == 0) g_debug_start = GetTickCount();
        if (GetTickCount() - g_debug_start > 5000) {
            g_debug_drawn = true;
        } else {
            ImGui::GetForegroundDrawList()->AddText(
                ImVec2(10.0f, 10.0f), IM_COL32(0, 255, 128, 255),
                "[KIRKWARE-RECOVERED] HOOKS OK - libkirkware_payload.dll");
        }
    }

    ImGui::Render();
    ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
}

HRESULT STDMETHODCALLTYPE HookedEndScene(IDirect3DDevice9* device) noexcept {
    std::lock_guard<std::mutex> lock(g_render_mutex);

    if (g_shutting_down) {
        return D3D_OK;
    }

    if (!g_imgui_ready && !EnsureImGui(device)) {
        return g_original_end_scene ? g_original_end_scene(device) : D3D_OK;
    }

    const bool menu_open = menu::Menu::Instance().IsOpen();
    if (menu_open != g_cursor_shown) {
        ShowCursor(menu_open ? TRUE : FALSE);
        g_cursor_shown = menu_open;
    }

    try {
        RenderFrame();
    } catch (...) {
    }

    return g_original_end_scene ? g_original_end_scene(device) : D3D_OK;
}

HRESULT STDMETHODCALLTYPE HookedReset(IDirect3DDevice9* device,
                                      D3DPRESENT_PARAMETERS* params) noexcept {
    std::lock_guard<std::mutex> lock(g_render_mutex);

    if (g_shutting_down) {
        return D3DERR_INVALIDCALL;
    }

    if (g_imgui_ready) {
        ImGui::SetCurrentContext(g_context);
        ImGui_ImplDX9_InvalidateDeviceObjects();
    }

    const HRESULT result = g_original_reset ? g_original_reset(device, params)
                                            : D3DERR_INVALIDCALL;

    if (SUCCEEDED(result) && g_imgui_ready) {
        ImGui::SetCurrentContext(g_context);
        ImGui_ImplDX9_CreateDeviceObjects();
    }
    return result;
}

} // namespace

bool InitializeD3D9Hook() noexcept {
    if (g_hooked) return true;

    g_shutting_down.store(false);
    g_game_window = FindWindowW(L"Valve001", nullptr);
    if (!g_game_window) return false;

    g_dummy_window = CreateWindowExW(0, L"STATIC", L"kirkware-d3d9", WS_POPUP,
                                     0, 0, 1, 1, nullptr, nullptr,
                                     GetModuleHandleW(nullptr), nullptr);
    if (!g_dummy_window) return false;

    g_d3d9 = Direct3DCreate9(D3D_SDK_VERSION);
    if (!g_d3d9) {
        ReleaseDummyDevice();
        return false;
    }

    D3DPRESENT_PARAMETERS params{};
    params.Windowed = TRUE;
    params.SwapEffect = D3DSWAPEFFECT_DISCARD;
    params.BackBufferFormat = D3DFMT_UNKNOWN;
    params.BackBufferWidth = 1;
    params.BackBufferHeight = 1;
    params.hDeviceWindow = g_dummy_window;
    params.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;

    if (FAILED(g_d3d9->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL,
                                    g_dummy_window,
                                    D3DCREATE_SOFTWARE_VERTEXPROCESSING,
                                    &params, &g_dummy_device))) {
        ReleaseDummyDevice();
        return false;
    }

    void** vtable = *reinterpret_cast<void***>(g_dummy_device);
    if (!vtable || !vtable[kEndSceneIndex] || !vtable[kResetIndex]) {
        ReleaseDummyDevice();
        return false;
    }

    if (!hooks::HookManager::Instance().HookFunction(
            reinterpret_cast<uintptr_t>(vtable[kEndSceneIndex]),
            reinterpret_cast<uintptr_t>(&HookedEndScene),
            reinterpret_cast<uintptr_t*>(&g_original_end_scene))) {
        ReleaseDummyDevice();
        return false;
    }
    g_end_scene_target = reinterpret_cast<uintptr_t>(vtable[kEndSceneIndex]);

    if (!hooks::HookManager::Instance().HookFunction(
            reinterpret_cast<uintptr_t>(vtable[kResetIndex]),
            reinterpret_cast<uintptr_t>(&HookedReset),
            reinterpret_cast<uintptr_t*>(&g_original_reset))) {
        hooks::HookManager::Instance().UnhookFunction(g_end_scene_target);
        g_end_scene_target = 0;
        ReleaseDummyDevice();
        return false;
    }
    g_reset_target = reinterpret_cast<uintptr_t>(vtable[kResetIndex]);

    g_hooked = true;
    return true;
}

void ShutdownD3D9Hook() noexcept {
    g_shutting_down.store(true);

    if (g_hooked) {
        if (g_end_scene_target) {
            hooks::HookManager::Instance().UnhookFunction(g_end_scene_target);
        }
        if (g_reset_target) {
            hooks::HookManager::Instance().UnhookFunction(g_reset_target);
        }
    }
    g_end_scene_target = 0;
    g_reset_target = 0;

    {
        std::lock_guard<std::mutex> lock(g_render_mutex);
        if (g_imgui_ready && g_context) {
            ImGui::SetCurrentContext(g_context);
            ImGui_ImplDX9_Shutdown();
            ImGui_ImplWin32_Shutdown();
            ImGui::DestroyContext(g_context);
        }
        g_context = nullptr;
        g_imgui_ready = false;
    }

    if (g_cursor_shown) {
        ShowCursor(FALSE);
        g_cursor_shown = false;
    }

    g_original_end_scene = nullptr;
    g_original_reset = nullptr;
    g_hooked = false;
    g_game_window = nullptr;
    g_debug_drawn = false;
    g_debug_start = 0;
    ReleaseDummyDevice();
}

bool IsImGuiReady() noexcept {
    return g_imgui_ready;
}

} // namespace kirkware::render
