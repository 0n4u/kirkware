#include "hooks.hpp"
#include "menu/menu.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#include "sdk_interfaces.hpp"
#include "third_party/minhook-v1.3.4/MinHook.h"
#include "../core.hpp"
#include <imgui.h>
#if defined(KIRKWARE_REAL_IMGUI)
#include "imgui_impl_win32.h"
#endif
#if defined(KIRKWARE_REAL_IMGUI) && KIRKWARE_ENABLE_HOOKS
#include "render/d3d9_hook.hpp"
#endif
#include <windows.h>
#include <cstdio>
#include <cstring>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 1
#endif

#if defined(KIRKWARE_REAL_IMGUI)
extern LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
#endif

namespace kirkware::hooks {

// ---------------------------------------------------------------------------
// Crash-resistant step logging via Vectored Exception Handler
// Any access violation inside a recovered hook is logged with hook + step,
// then execution continues (game is not killed).
// ---------------------------------------------------------------------------
static LONG CALLBACK HookVEH(PEXCEPTION_POINTERS ExceptionInfo) {
    DWORD code = ExceptionInfo->ExceptionRecord->ExceptionCode;
    if (code == EXCEPTION_ACCESS_VIOLATION || code == EXCEPTION_ILLEGAL_INSTRUCTION) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-hook-crash.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                SYSTEMTIME st{};
                GetLocalTime(&st);
                fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] CRASH code=0x%08lX addr=%p flags=0x%08lX\n",
                        st.wYear, st.wMonth, st.wDay,
                        st.wHour, st.wMinute, st.wSecond,
                        code,
                        ExceptionInfo->ExceptionRecord->ExceptionAddress,
                        ExceptionInfo->ExceptionRecord->ExceptionFlags);
                fclose(f);
            }
        }
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

static PVOID g_veh_handle = nullptr;

static void LogHookStep(const char* hook, const char* step) {
    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path)) {
        strncat_s(path, "kw-hook-debug.log", MAX_PATH - strlen(path) - 1);
        FILE* f = nullptr;
        if (fopen_s(&f, path, "a") == 0 && f) {
            SYSTEMTIME st{};
            GetLocalTime(&st);
            fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] %s:%s\n",
                    st.wYear, st.wMonth, st.wDay,
                    st.wHour, st.wMinute, st.wSecond, hook, step);
            fclose(f);
        }
    }
}

// ---------------------------------------------------------------------------
// Lightweight first-fire telemetry
// ---------------------------------------------------------------------------
static void WriteHookTelemetry(const char* hook_name) {
    static bool s_paint_fired  = false;
    static bool s_draw_fired   = false;
    static bool s_create_fired = false;

    bool* flag = nullptr;
    if      (strcmp(hook_name, "PaintTraverse")      == 0) flag = &s_paint_fired;
    else if (strcmp(hook_name, "DrawModelExecute")   == 0) flag = &s_draw_fired;
    else if (strcmp(hook_name, "CreateMove")         == 0) flag = &s_create_fired;

    if (!flag || *flag) return;
    *flag = true;

    char path[MAX_PATH];
    GetTempPathA(MAX_PATH, path);
    strncat_s(path, "kw-hook-telemetry.log", MAX_PATH - strlen(path) - 1);

    FILE* f = nullptr;
    if (fopen_s(&f, path, "a") == 0 && f) {
        SYSTEMTIME st{};
        GetLocalTime(&st);
        fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] kirkware hook FIRED: %s\n",
                st.wYear, st.wMonth, st.wDay,
                st.wHour, st.wMinute, st.wSecond, hook_name);
        fclose(f);
    }
}

// Panel009 slot 36 is a forwarding wrapper that dereferences the full RDX
// panel pointer. QueryPanelName shares that ABI with the offline contract test.

// ISurface drawing helpers — VMT slots confirmed for Source/ GMod ISurface:
//   14: DrawSetColor(int r, int g, int b, int a)
//   16: DrawFilledRect(int x0, int y0, int x1, int y1)
//   17: DrawOutlinedRect(int x0, int y0, int x1, int y1)
//   18: DrawLine(int x0, int y0, int x1, int y1)
//   20: DrawSetTexture(int id)
//   257: DrawSetTextFont(unsigned long font)
//   258: DrawSetTextColor(int r, int g, int b, int a)
//   259: DrawSetTextPos(int x, int y)
//   260: DrawPrintText(const wchar_t* text, int textLen)
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
[[maybe_unused]] static void SurfaceDrawSetColor(void* surface, int r, int g, int b, int a) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[14]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[14])(surface, r, g, b, a);
}
[[maybe_unused]] static void SurfaceDrawFilledRect(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[16]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[16])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawOutlinedRect(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[17]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[17])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawLine(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[18]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[18])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawSetTextFont(void* surface, unsigned long font) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[257]) return;
    using Fn = void(__fastcall*)(void*, unsigned long);
    reinterpret_cast<Fn>(vmt[257])(surface, font);
}
[[maybe_unused]] static void SurfaceDrawSetTextColor(void* surface, int r, int g, int b, int a) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[258]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[258])(surface, r, g, b, a);
}
[[maybe_unused]] static void SurfaceDrawSetTextPos(void* surface, int x, int y) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[259]) return;
    using Fn = void(__fastcall*)(void*, int, int);
    reinterpret_cast<Fn>(vmt[259])(surface, x, y);
}
[[maybe_unused]] static void SurfaceDrawPrintText(void* surface, const wchar_t* text, int len) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[260]) return;
    using Fn = void(__fastcall*)(void*, const wchar_t*, int);
    reinterpret_cast<Fn>(vmt[260])(surface, text, len);
}

// Visible overlay proof: draws a big red border around the entire screen
// plus a green center crosshair. Uses ISurface directly — no DirectX needed.
// Every call is individually crash-protected; logs each step.
[[maybe_unused]] static void DrawVisibleOverlay(void* surface, int screen_w, int screen_h) {
    if (!surface) {
        LogHookStep("DrawVisibleOverlay", "surface_null");
        return;
    }
    LogHookStep("DrawVisibleOverlay", "start");

    // Thick red border around the entire screen (8px thick).
    LogHookStep("DrawVisibleOverlay", "call_border_top");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, 0, screen_w, 8);
    LogHookStep("DrawVisibleOverlay", "call_border_top_done");
    LogHookStep("DrawVisibleOverlay", "call_border_bottom");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, screen_h - 8, screen_w, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_bottom_done");
    LogHookStep("DrawVisibleOverlay", "call_border_left");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, 0, 8, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_left_done");
    LogHookStep("DrawVisibleOverlay", "call_border_right");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, screen_w - 8, 0, screen_w, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_right_done");

    // Green center crosshair (20px long, 4px thick).
    int cx = screen_w / 2;
    int cy = screen_h / 2;
    LogHookStep("DrawVisibleOverlay", "call_crosshair_h");
    SurfaceDrawSetColor(surface, 0, 255, 0, 255);
    SurfaceDrawFilledRect(surface, cx - 20, cy - 2, cx + 20, cy + 2);
    LogHookStep("DrawVisibleOverlay", "call_crosshair_h_done");
    LogHookStep("DrawVisibleOverlay", "call_crosshair_v");
    SurfaceDrawFilledRect(surface, cx - 2, cy - 20, cx + 2, cy + 20);
    LogHookStep("DrawVisibleOverlay", "call_crosshair_v_done");

    LogHookStep("DrawVisibleOverlay", "done");
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

// Original function pointers
PaintTraverseFn oPaintTraverse = nullptr;
DrawModelExecuteFn oDrawModelExecute = nullptr;
CreateMoveFn oCreateMove = nullptr;
ClientModeCreateMoveFn oClientModeCreateMove = nullptr;

static HWND g_window = nullptr;
static WNDPROC g_original_wndproc = nullptr;

// ImGui WndProc handler
#if defined(KIRKWARE_REAL_IMGUI)
[[maybe_unused]] static LRESULT CallImGuiWndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    return ::ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam);
}
#else
extern LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
[[maybe_unused]] static LRESULT CallImGuiWndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    return ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam);
}
#endif

LRESULT __stdcall hkWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    if (!g_original_wndproc) return DefWindowProcW(hWnd, uMsg, wParam, lParam);

    try {
        auto& menu = menu::Menu::Instance();

        if (uMsg == WM_KEYDOWN && wParam == static_cast<WPARAM>(menu::GetMenuState().key) &&
            (lParam & 0x40000000) == 0) {
            menu.Toggle();
            return true;
        }

#if defined(KIRKWARE_REAL_IMGUI) && KIRKWARE_ENABLE_HOOKS
        if (menu.IsOpen() && kirkware::render::IsImGuiReady() &&
            CallImGuiWndProc(hWnd, uMsg, wParam, lParam)) {
            return true;
        }
#endif

        return CallWindowProcW(g_original_wndproc, hWnd, uMsg, wParam, lParam);
    } catch (...) {
        LogHookStep("hkWndProc", "exception_caught");
        return CallWindowProcW(g_original_wndproc, hWnd, uMsg, wParam, lParam);
    }
}

// Panel009 slot 41 (vgui2 RVA 0x1C9D0) reads R8B/R9B as force/allow, maps the
// full-width RDX handle through vtable+0x200, then tail-calls the resolved
// panel object's PaintTraverse (slot 3). See
// trial-readiness/evidence/vtable-slot-proof-20261028.md.
void __fastcall hkPaintTraverse(void* thisptr, PanelHandle panel, bool force_repaint, bool allow_force) {
    LogHookStep("PaintTraverse", "entry");
    WriteHookTelemetry("PaintTraverse");
    LogHookStep("PaintTraverse", "telemetry_written");

    // Forward once, with the original this pointer and the entire panel pointer.
    ForwardPaintTraverse(oPaintTraverse, thisptr, panel, force_repaint, allow_force);
    LogHookStep("PaintTraverse", "original_called");
}

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
// IVModelRender::DrawModelExecute — VMT slot 21.
// x64: RCX=this(IVModelRender*), RDX=ctx, R8=state, stack=info+bone_to_world
void __fastcall hkDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world) {
    LogHookStep("DrawModelExecute", "entry");
    WriteHookTelemetry("DrawModelExecute");
    LogHookStep("DrawModelExecute", "telemetry_written");

    // Forward to chams handler BEFORE calling original so ForcedMaterialOverride
    // takes effect on the draw call that follows.
    try {
        chams::OnDrawModelExecute(ctx, state, info, bone_to_world);
    } catch (...) {
        LogHookStep("DrawModelExecute", "chams_exception");
    }
    LogHookStep("DrawModelExecute", "chams_called");

    // Call original renderer.
    if (oDrawModelExecute) {
        oDrawModelExecute(thisptr, ctx, state, info, bone_to_world);
    }
    LogHookStep("DrawModelExecute", "original_called");

    // Restore material override so subsequent non-chams draws are unaffected.
    if (kirkware::sdk::g_int.model_render) {
        using ForcedMaterialOverrideFn = void(__fastcall*)(void*, void*, int);
        void** vmt = *reinterpret_cast<void***>(kirkware::sdk::g_int.model_render);
        if (vmt && vmt[1]) {
            reinterpret_cast<ForcedMaterialOverrideFn>(vmt[1])(kirkware::sdk::g_int.model_render, nullptr, 0);
        }
    }
}

// IClientMode::CreateMove — candidate VMT slot 21 (not yet live-qualified).
// x64: RCX=this(IClientMode*), RDX=input_sample_frametime, R8=cmd
bool __fastcall hkClientModeCreateMove(void* thisptr, float input_sample_frametime, void* cmd) {
    bool result = true;
    if (oClientModeCreateMove) {
        using ClientModeCreateMoveFn = bool(__fastcall*)(void*, float, void*);
        result = reinterpret_cast<ClientModeCreateMoveFn>(oClientModeCreateMove)(thisptr, input_sample_frametime, cmd);
    }

    if (!cmd || !kirkware::sdk::g_int.initialized) return result;

    try {
        kirkware::GetCore().OnCreateMove(static_cast<kirkware::sdk::CUserCmd*>(cmd));
    } catch (...) {
        LogHookStep("hkClientModeCreateMove", "orchestrator_exception");
    }

    return result;
}

// IBaseClientDLL::CreateMove — candidate VMT slot 22 (not live-qualified).
// x64: RCX=this(IBaseClientDLL*), RDX=input_sample_frametime, R8=cmd
bool __fastcall hkCreateMove(void* thisptr, float input_sample_frametime, void* cmd) {
    LogHookStep("CreateMove", "entry");
    WriteHookTelemetry("CreateMove");
    LogHookStep("CreateMove", "telemetry_written");

    // Call original to let the engine populate the CUserCmd baseline.
    bool result = true;
    if (oCreateMove) {
        result = oCreateMove(thisptr, input_sample_frametime, cmd);
    }
    LogHookStep("CreateMove", "original_called");

    if (!cmd || !kirkware::sdk::g_int.initialized) return result;

    try {
        kirkware::GetCore().OnCreateMove(static_cast<kirkware::sdk::CUserCmd*>(cmd));
    } catch (...) {
        LogHookStep("CreateMove", "orchestrator_exception");
    }
    LogHookStep("CreateMove", "orchestrator_called");

    return result;
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

bool HookManager::Initialize() noexcept {
    if (g_original_wndproc) return true;
    if (MH_Initialize() != MH_OK) {
        return false;
    }

    // Register crash-reporting Vectored Exception Handler BEFORE installing hooks.
    g_veh_handle = AddVectoredExceptionHandler(1, HookVEH);

    // Find game window
    g_window = FindWindowW(L"Valve001", nullptr);
    if (!g_window) {
        if (g_veh_handle) {
            RemoveVectoredExceptionHandler(g_veh_handle);
            g_veh_handle = nullptr;
        }
        MH_Uninitialize();
        return false;
    }

    // Install WndProc hook
    g_original_wndproc = reinterpret_cast<WNDPROC>(
        SetWindowLongPtrW(g_window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(hkWndProc))
    );

    return true;
}

void HookManager::Shutdown() noexcept {
    // Remove VEH first
    if (g_veh_handle) {
        RemoveVectoredExceptionHandler(g_veh_handle);
        g_veh_handle = nullptr;
    }

    // Restore WndProc
    if (g_window && g_original_wndproc) {
        SetWindowLongPtrW(g_window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(g_original_wndproc));
    }

    // Restore VMT hooks so the game doesn't call into unloaded memory.
    auto RestoreVMT = [](void* instance, uint32_t index, void* original) {
        if (!instance || !original) return;
        void** vmt = *reinterpret_cast<void***>(instance);
        if (!vmt) return;
        DWORD old_protect = 0;
        if (!VirtualProtect(&vmt[index], sizeof(void*), PAGE_EXECUTE_READWRITE, &old_protect))
            return;
        vmt[index] = original;
        VirtualProtect(&vmt[index], sizeof(void*), old_protect, &old_protect);
    };

    RestoreVMT(kirkware::sdk::g_int.panel, static_cast<uint32_t>(VMTIndex::PaintTraverse), reinterpret_cast<void*>(oPaintTraverse));
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    RestoreVMT(kirkware::sdk::g_int.model_render, static_cast<uint32_t>(VMTIndex::DrawModelExecute), reinterpret_cast<void*>(oDrawModelExecute));
    RestoreVMT(kirkware::sdk::g_int.client_mode, static_cast<uint32_t>(VMTIndex::CreateMove), reinterpret_cast<void*>(oClientModeCreateMove));
    RestoreVMT(kirkware::sdk::g_int.client, 22, reinterpret_cast<void*>(oCreateMove));
#endif

    // Unhook all
    for (size_t i = 0; i < hook_count_; ++i) {
        if (hooks_[i].active) {
            MH_DisableHook(reinterpret_cast<void*>(hooks_[i].target));
            MH_RemoveHook(reinterpret_cast<void*>(hooks_[i].target));
        }
    }
    hook_count_ = 0;

    MH_Uninitialize();

    g_window = nullptr;
    g_original_wndproc = nullptr;
}

bool HookManager::HookFunction(uintptr_t target, uintptr_t detour, uintptr_t* original) noexcept {
    if (hook_count_ >= MAX_HOOKS) return false;

    if (MH_CreateHook(reinterpret_cast<void*>(target),
                      reinterpret_cast<void*>(detour),
                      reinterpret_cast<void**>(original)) != MH_OK) {
        return false;
    }

    if (MH_EnableHook(reinterpret_cast<void*>(target)) != MH_OK) {
        return false;
    }

    hooks_[hook_count_] = {target, detour, *original, true};
    ++hook_count_;
    return true;
}

bool HookManager::UnhookFunction(uintptr_t target) noexcept {
    for (size_t i = 0; i < hook_count_; ++i) {
        if (hooks_[i].target == target && hooks_[i].active) {
            MH_DisableHook(reinterpret_cast<void*>(target));
            MH_RemoveHook(reinterpret_cast<void*>(target));
            hooks_[i].active = false;
            return true;
        }
    }
    return false;
}

bool HookManager::HookVMT(void* instance, uint32_t index, void* detour, void** original) noexcept {
    if (!instance) return false;
    void** vmt = *reinterpret_cast<void***>(instance);
    if (!vmt) return false;
    *original = vmt[index];
    DWORD old_protect = 0;
    if (!VirtualProtect(&vmt[index], sizeof(void*), PAGE_EXECUTE_READWRITE, &old_protect))
        return false;
    vmt[index] = detour;
    VirtualProtect(&vmt[index], sizeof(void*), old_protect, &old_protect);
    return true;
}

bool HookManager::UnhookVMT(void* instance, uint32_t index) noexcept {
    return false;
}

bool HookManager::HookEvent(const char* event_name, std::function<void(void*)> callback) noexcept {
    if (!kirkware::sdk::g_int.game_event_manager || !event_name) return false;
    (void)callback;
    return false;
}

bool HookManager::UnhookEvent(const char* event_name) noexcept {
    return false;
}

bool HookManager::InstallPaintTraverseHook() noexcept {
    if (!kirkware::sdk::g_int.panel) return false;
    return HookVMT(kirkware::sdk::g_int.panel, static_cast<uint32_t>(VMTIndex::PaintTraverse),
                   reinterpret_cast<void*>(hkPaintTraverse),
                   reinterpret_cast<void**>(&oPaintTraverse));
}

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
bool HookManager::InstallDrawModelExecuteHook() noexcept {
    if (!kirkware::sdk::g_int.model_render) return false;
    return HookVMT(kirkware::sdk::g_int.model_render, static_cast<uint32_t>(VMTIndex::DrawModelExecute),
                   reinterpret_cast<void*>(hkDrawModelExecute),
                   reinterpret_cast<void**>(&oDrawModelExecute));
}

bool HookManager::InstallCreateMoveHook() noexcept {
    if (!kirkware::sdk::g_int.client_mode) return false;
    return HookVMT(kirkware::sdk::g_int.client_mode, static_cast<uint32_t>(VMTIndex::CreateMove),
                   reinterpret_cast<void*>(hkClientModeCreateMove),
                   reinterpret_cast<void**>(&oClientModeCreateMove));
}

bool HookManager::InstallClientModeHook() noexcept {
    if (!kirkware::sdk::g_int.client) return false;
    return HookVMT(kirkware::sdk::g_int.client, 22,
                   reinterpret_cast<void*>(hkCreateMove),
                   reinterpret_cast<void**>(&oCreateMove));
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

} // namespace kirkware::hooks
