// DLL entry point and loader integration
// This is the main entry point for the Kirkware DLL

#include "core.hpp"
#include "hooks/hooks.hpp"
#include "sdk_interfaces.hpp"
#include "menu/menu.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#if defined(KIRKWARE_REAL_IMGUI)
#include "render/d3d9_hook.hpp"
#endif
#include <windows.h>
#include <thread>
#include <atomic>

#ifndef KIRKWARE_ENABLE_HOOKS
#define KIRKWARE_ENABLE_HOOKS 1
#endif

enum KirkwareState : int {
    KW_STATE_IDLE = 0,
    KW_STATE_INITIALIZING = 1,
    KW_STATE_READY = 2,
    KW_STATE_FAILED = 3,
    KW_STATE_SHUTTING_DOWN = 4,
};

// Global state
static bool g_dll_initialized = false;
static std::atomic<int> g_state{KW_STATE_IDLE};
static std::atomic<int> g_last_error{0};
static char g_status_text[160] = "idle";
static HANDLE g_main_thread = nullptr;
static DWORD g_main_thread_id = 0;

static void SetKirkwareState(int state, const char* text, int error = 0) {
    g_last_error.store(error);
    if (text) {
        strncpy_s(g_status_text, text, _TRUNCATE);
    }
    g_state.store(state);
}

// Forward declarations
void InitializeKirkware();
void ShutdownKirkware();
DWORD WINAPI MainThread(LPVOID lpParameter);

// DLL entry point
BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    (void)hModule;
    (void)lpReserved;
    switch (ul_reason_for_call) {
        case DLL_PROCESS_ATTACH: {
            DisableThreadLibraryCalls(hModule);
            // Create main thread for initialization
            g_main_thread = CreateThread(nullptr, 0, MainThread, hModule, 0, &g_main_thread_id);
            if (!g_main_thread) {
                return FALSE;
            }
            CloseHandle(g_main_thread);
            break;
        }
        case DLL_PROCESS_DETACH: {
            // Do NOT run shutdown logic here — DllMain detaches under loader
            // lock; calling VirtualProtect/VMT unhook can deadlock or crash.
            // Explicit Kirkware_Shutdown() is provided for clean unload.
            break;
        }
    }
    return TRUE;
}

DWORD WINAPI MainThread(LPVOID lpParameter) {
    HMODULE hModule = static_cast<HMODULE>(lpParameter);
    (void)hModule;
    
    // Wait for game to initialize
    while (!GetModuleHandleA("client.dll") || !GetModuleHandleA("engine.dll")) {
        Sleep(100);
    }
    
    // Additional delay for game to fully load
    Sleep(2000);
    
    InitializeKirkware();
    
    // Keep thread alive
    while (g_dll_initialized) {
        Sleep(100);
    }
    
    return 0;
}

void InitializeKirkware() {
    const int current = g_state.load();
    if (current == KW_STATE_READY || current == KW_STATE_INITIALIZING ||
        current == KW_STATE_SHUTTING_DOWN) {
        return;
    }
    SetKirkwareState(KW_STATE_INITIALIZING, "initializing");

    auto diag = [](const char* step) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-diag.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                SYSTEMTIME st{};
                GetLocalTime(&st);
                fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] %s\n",
                        st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond, step);
                fclose(f);
            }
        }
    };
    
    diag("init_start");
    
    // Initialize SDK interfaces
    diag("init_interfaces");
    if (!kirkware::sdk::InitializeInterfaces()) {
        diag("init_interfaces_fail");
        SetKirkwareState(KW_STATE_FAILED, "init_interfaces_fail", 1);
        return;
    }
    diag("init_interfaces_ok");
    
    // Initialize core systems
    diag("init_core");
    kirkware::Interfaces ifaces;
    ifaces.client_entity_list = kirkware::sdk::g_int.entity_list;
    ifaces.engine_client = kirkware::sdk::g_int.engine;
    ifaces.engine = kirkware::sdk::g_int.engine;
    ifaces.client_mode = kirkware::sdk::g_int.client_mode;
    
    if (!kirkware::GetCore().Initialize(ifaces)) {
        diag("init_core_fail");
        SetKirkwareState(KW_STATE_FAILED, "init_core_fail", 2);
        return;
    }
    diag("init_core_ok");
    
    // Install hooks transactionally. A hook failure leaves the process with
    // partially patched vtables, so roll every installed hook back before
    // returning; never write the success marker after a failure.
#if KIRKWARE_ENABLE_HOOKS
    diag("install_hooks");
    kirkware::hooks::HookManager& hooks = kirkware::hooks::HookManager::Instance();

    if (!hooks.Initialize()) {
        diag("init_hooks_manager_fail");
        kirkware::GetCore().Shutdown();
        kirkware::sdk::ShutdownInterfaces();
        SetKirkwareState(KW_STATE_FAILED, "init_hooks_manager_fail", 4);
        return;
    }
    diag("init_hooks_manager_ok");

#if defined(KIRKWARE_REAL_IMGUI)
    diag("init_d3d9");
    if (!kirkware::render::InitializeD3D9Hook()) {
        diag("init_d3d9_fail");
        hooks.Shutdown();
        kirkware::GetCore().Shutdown();
        kirkware::sdk::ShutdownInterfaces();
        SetKirkwareState(KW_STATE_FAILED, "init_d3d9_fail", 5);
        return;
    }
    diag("init_d3d9_ok");
#endif

    const bool paint_ok = hooks.InstallPaintTraverseHook();
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    const bool draw_ok = hooks.InstallDrawModelExecuteHook();
    const bool create_ok = hooks.InstallCreateMoveHook();
    const bool clientmode_ok = hooks.InstallClientModeHook();
    if (!paint_ok) diag("hook_paint_fail");
    if (!draw_ok) diag("hook_draw_fail");
    if (!create_ok) diag("hook_create_fail");
    if (!clientmode_ok) diag("hook_clientmode_fail");

    if (!paint_ok || !draw_ok || !create_ok || !clientmode_ok) {
        diag("install_hooks_fail_rollback");
#if defined(KIRKWARE_REAL_IMGUI)
        kirkware::render::ShutdownD3D9Hook();
#endif
        hooks.Shutdown();
        kirkware::GetCore().Shutdown();
        kirkware::sdk::ShutdownInterfaces();
        kirkware::chams::ShutdownMaterials();
        SetKirkwareState(KW_STATE_FAILED, "install_hooks_fail_rollback", 3);
        return;
    }
#else
    if (!paint_ok) {
        diag("hook_paint_fail");
        diag("install_hooks_fail_rollback");
#if defined(KIRKWARE_REAL_IMGUI)
        kirkware::render::ShutdownD3D9Hook();
#endif
        hooks.Shutdown();
        kirkware::GetCore().Shutdown();
        kirkware::sdk::ShutdownInterfaces();
        SetKirkwareState(KW_STATE_FAILED, "install_hooks_fail_rollback", 3);
        return;
    }
#endif
    diag("install_hooks_done");

    // Initialize ImGui (will be done in PaintTraverse hook)
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    // Initialize Chams materials
    diag("init_chams");
    kirkware::chams::InitializeMaterials();
#endif
#else
    diag("no_hooks_profile");
#endif

    // Write install marker
    diag("write_marker");
    {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-installed.marker", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "w") == 0 && f) {
                SYSTEMTIME st{};
                GetLocalTime(&st);
                fprintf(f, "libkirkware_payload.dll initialized %04d-%02d-%02d %02d:%02d:%02d\n",
                        st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
                fclose(f);
            }
        }
    }
    
    g_dll_initialized = true;
    SetKirkwareState(KW_STATE_READY, "ready");
    diag("init_complete");
}

void ShutdownKirkware() {
    if (!g_dll_initialized) return;
    SetKirkwareState(KW_STATE_SHUTTING_DOWN, "shutting_down");
    
    // Remove EndScene/Reset and drain any in-flight frame before destroying
    // ImGui; then remove the remaining VMT hooks.
#if KIRKWARE_ENABLE_HOOKS && defined(KIRKWARE_REAL_IMGUI)
    kirkware::render::ShutdownD3D9Hook();
#endif
    kirkware::hooks::HookManager::Instance().Shutdown();
    
    // Shutdown core
    kirkware::GetCore().Shutdown();
    
    // Shutdown SDK interfaces
    kirkware::sdk::ShutdownInterfaces();
    
    // Shutdown visual systems
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    kirkware::chams::ShutdownMaterials();
#endif
    
    g_dll_initialized = false;
    SetKirkwareState(KW_STATE_IDLE, "idle");
}

// Exported functions for external loader
extern "C" __declspec(dllexport) int Kirkware_GetState() {
    return g_state.load();
}

extern "C" __declspec(dllexport) int Kirkware_GetLastError() {
    return g_last_error.load();
}

extern "C" __declspec(dllexport) const char* Kirkware_GetStatusText() {
    return g_status_text;
}
extern "C" __declspec(dllexport) bool Kirkware_Initialize() {
    InitializeKirkware();
    return g_dll_initialized;
}

extern "C" __declspec(dllexport) void Kirkware_Shutdown() {
    ShutdownKirkware();
}

extern "C" __declspec(dllexport) bool Kirkware_IsInitialized() {
    return g_dll_initialized;
}

extern "C" __declspec(dllexport) void Kirkware_SetConfig(const char* key, const char* value) {
    // Set config value by key
    // Implementation would parse key and set appropriate config value
}

extern "C" __declspec(dllexport) const char* Kirkware_GetConfig(const char* key) {
    // Get config value by key
    // Return nullptr if not found
    return nullptr;
}

extern "C" __declspec(dllexport) void Kirkware_LoadConfig(const char* name) {
    kirkware::GetCore().LoadConfig(name);
}

extern "C" __declspec(dllexport) void Kirkware_SaveConfig(const char* name) {
    kirkware::GetCore().SaveConfig(name);
}