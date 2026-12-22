// DLL entry point and loader integration
// This is the main entry point for the Kirkware DLL

#include "core.hpp"
#include "hooks/hooks.hpp"
#include "debug/kw_log.hpp"
#include "logger/event_log.hpp"
#include "logger/event_bridge.hpp"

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
#include <cstdio>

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
// N4 remote unload: a named event (Local\kirkware_unload_<pid>) lets an
// external process ask for a clean unload without a keyboard key. The loader
// thread owns the shutdown+free sequence.
static HANDLE g_unload_event = nullptr;
static HMODULE g_self_module = nullptr;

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
    g_self_module = hModule;
    char unload_name[64]{};
    std::snprintf(unload_name, sizeof(unload_name), "Local\\kirkware_unload_%lu",
                  static_cast<unsigned long>(GetCurrentProcessId()));
    g_unload_event = CreateEventA(nullptr, FALSE, FALSE, unload_name);
    if (g_unload_event) {
        KW_INFO(Init, "unload event ready name=%s", unload_name);
    }
    
    // Wait for game to initialize
    while (!GetModuleHandleA("client.dll") || !GetModuleHandleA("engine.dll")) {
        Sleep(100);
    }
    
    // Additional delay for game to fully load
    Sleep(2000);
    
    InitializeKirkware();
    
    // Keep thread alive. The loop is also the unload watcher: the console
    // 'kw unload' flag or the named event wakes it, then hooks are removed
    // before the DLL is freed from this thread.
    bool unload_requested = kirkware::GetCore().UnloadRequested();
    while (g_dll_initialized && !unload_requested) {
        if (g_unload_event) {
            unload_requested =
                WaitForSingleObject(g_unload_event, 100) == WAIT_OBJECT_0;
        } else {
            Sleep(100);
        }
        if (!unload_requested) {
            unload_requested = kirkware::GetCore().UnloadRequested();
        }
    }
    if (unload_requested && g_dll_initialized) {
        // Let the hook that noticed the request return. Every hook entry now
        // early-returns while unload is pending, so no new payload work starts.
        Sleep(150);
        KW_INFO(Init, "remote unload: restoring hooks before free");
        ShutdownKirkware();
        // Drain any hook that was already inside the module when the hooks were
        // removed. Freeing before it returns is the use-after-free that killed
        // the first unload attempt.
        const unsigned long long deadline = GetTickCount64() + 5000;
        while (GetTickCount64() < deadline) {
            const unsigned long long last = kirkware::GetCore().LastActivityMs();
            if (last == 0 || GetTickCount64() - last >= 750) break;
            Sleep(50);
        }
        KW_INFO(Init, "remote unload: activity drained, freeing module");
    }
    if (unload_requested) {
        if (g_unload_event) {
            CloseHandle(g_unload_event);
            g_unload_event = nullptr;
        }
        // Diagnostic switch: prove the hook restoration alone is stable before
        // blaming the free. Not set in normal use. The game is Steam-launched,
        // so this reads a file rather than an environment variable.
        char keep[8]{};
        char keep_path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, keep_path)) {
            strncat_s(keep_path, "kw-unload-keep.txt", MAX_PATH - strlen(keep_path) - 1);
            FILE* kf = nullptr;
            if (fopen_s(&kf, keep_path, "r") == 0 && kf) {
                const size_t read = fread(keep, 1, sizeof(keep) - 1, kf);
                keep[read] = '\0';
                fclose(kf);
            }
        }
        if (keep[0] || GetEnvironmentVariableA("KW_UNLOAD_KEEP_MODULE", keep, sizeof(keep)) > 0) {
            KW_INFO(Init, "remote unload: keeping module loaded (diagnostic)");
            return 0;
        }
        FreeLibraryAndExitThread(g_self_module, 0);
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
        KW_INFO(Init, "%s", step);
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
    
    kirkware::debug::InitLogger("payload");
    KW_INFO(Init, "InitializeKirkware begin pid=%lu module=%p", GetCurrentProcessId(),
            static_cast<void*>(GetModuleHandleA("libkirkware_payload.dll")));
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

    // Logger sources that do not need a game hook: game events and the optional
    // console mirror. The sink is a plain ClientCmd call; the ClientCmd detour
    // ignores echo lines so this cannot feed back into the outgoing log.
    kirkware::logger::InstallGameEvents(kirkware::sdk::g_int.game_event_manager);
    kirkware::logger::SetConsoleSink([](const char* line) {
        if (!line || !line[0]) return;
        char command[640];
        std::snprintf(command, sizeof(command), "echo %s", line);
        kirkware::sdk::EngineClientCmd(kirkware::sdk::g_int.engine, command);
    });
    kirkware::logger::SetCommandSink([](const char* command) {
        if (!command || !command[0]) return;
        kirkware::sdk::EngineClientCmd(kirkware::sdk::g_int.engine, command);
    });
    // L7: mirror every KW_* line into the logger's verbose source.
    kirkware::debug::SetLogSink(
        [](kirkware::debug::Level level, kirkware::debug::Cat cat,
           const char* message) {
            kirkware::logger::Add(kirkware::logger::Source::Verbose,
                                  "[%s] [%s] %s",
                                  kirkware::debug::LevelName(level),
                                  kirkware::debug::CatName(cat), message);
        });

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
    // Optional capture; a failure only means the outgoing tab stays empty.
    if (!hooks.InstallClientCmdHook()) diag("hook_clientcmd_fail");
    if (!hooks.InstallAspectHook()) diag("hook_aspect_fail");
    if (hooks.InstallBlockingHooks()) diag("hook_blocking_ok");
    else diag("hook_blocking_fail");
    if (hooks.InstallGameEventHook()) diag("hook_gameevent_ok");
    // The logger's net/subsystem rows come from tailing garrysmod/console.log
    // (logger/console_tail.hpp). No engine hook is installed for it: the tier0
    // SpewOutputFunc route killed the client, so it is not used at all.
    else diag("hook_gameevent_fail");
    // IBaseClientDLL slot 22 is NOT installed. Only the IClientMode slot-21 CreateMove is
    // covered by trial-readiness/evidence/vtable-slot-proof-20261028.md; slot 22 was a second,
    // unqualified CreateMove that ran the orchestrator twice per tick and patched a function in
    // client.dll whose real signature was never proven. With a map loaded that corrupted the
    // client's own model/streaming path (0xC0000005 inside client.dll reached from datacache.dll).
    const bool clientmode_ok = true;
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
    // Chams material lookup is the one unverified sketch that reaches engine code at load time:
    // it calls IMaterialSystem slot 84 with a signature that is not recovered for this build. Only
    // run it when chams is actually switched on; otherwise the payload must not touch the material
    // system at all, because a bad slot there takes the whole process down once a map is loaded.
    diag("init_chams");
    if (kirkware::chams::IsAnyChamsEnabled()) {
        kirkware::chams::InitializeMaterials();
        diag("init_chams_materials");
    }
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
    KW_INFO(Init, "payload ready log=%s", kirkware::debug::LogPath().c_str());
}

static bool SkipUnloadStage(const char* name) {
    // Diagnostic switch read from %TEMP%\kw-unload-skip.txt. The game is
    // launched by the Steam client, so shell environment variables never reach
    // this process; a file does.
    char value[256]{};
    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path)) {
        strncat_s(path, "kw-unload-skip.txt", MAX_PATH - strlen(path) - 1);
        FILE* f = nullptr;
        if (fopen_s(&f, path, "r") == 0 && f) {
            const size_t read = fread(value, 1, sizeof(value) - 1, f);
            value[read] = '\0';
            fclose(f);
        }
    }
    if (!value[0] &&
        GetEnvironmentVariableA("KW_UNLOAD_SKIP", value, sizeof(value)) == 0) {
        return false;
    }
    return std::strstr(value, name) != nullptr;
}

static void TraceUnload(const char* step) {
    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path) == 0) return;
    strncat_s(path, "kw-unload-trace.log", MAX_PATH - strlen(path) - 1);
    FILE* f = nullptr;
    if (fopen_s(&f, path, "a") == 0 && f) {
        SYSTEMTIME st{};
        GetLocalTime(&st);
        fprintf(f, "[%02d:%02d:%02d.%03d] %s\n", st.wHour, st.wMinute,
                st.wSecond, st.wMilliseconds, step);
        fclose(f);
    }
}

void ShutdownKirkware() {
    if (!g_dll_initialized) return;
    TraceUnload("begin");
    KW_INFO(Init, "ShutdownKirkware begin");
    SetKirkwareState(KW_STATE_SHUTTING_DOWN, "shutting_down");
    
    // Remove EndScene/Reset and drain any in-flight frame before destroying
    // ImGui; then remove the remaining VMT hooks.
#if KIRKWARE_ENABLE_HOOKS && defined(KIRKWARE_REAL_IMGUI)
    if (!SkipUnloadStage("d3d")) {
        kirkware::render::ShutdownD3D9Hook();
        TraceUnload("d3d9 shut down");
    } else {
        TraceUnload("d3d9 skipped");
    }
#endif
    if (!SkipUnloadStage("hooks")) {
        kirkware::hooks::HookManager::Instance().Shutdown();
        TraceUnload("hooks shut down");
    } else {
        TraceUnload("hooks skipped");
    }
    
    // Shutdown core
    kirkware::GetCore().Shutdown();
    TraceUnload("core shut down");
    
    // Shutdown SDK interfaces
    if (!SkipUnloadStage("ifaces")) {
        kirkware::sdk::ShutdownInterfaces();
        TraceUnload("interfaces shut down");
    } else {
        TraceUnload("interfaces skipped");
    }
    
    // Shutdown visual systems
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    if (!SkipUnloadStage("chams")) {
        kirkware::chams::ShutdownMaterials();
        TraceUnload("chams shut down");
    } else {
        TraceUnload("chams skipped");
    }
#endif
    
    g_dll_initialized = false;
    SetKirkwareState(KW_STATE_IDLE, "idle");
    // Clean-shutdown proof for the remote unload gate: written only after the
    // render hook, VMT hooks, VEH and WndProc are restored.
    {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-recovered-unloaded.marker", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "w") == 0 && f) {
                SYSTEMTIME st{};
                GetLocalTime(&st);
                fprintf(f, "libkirkware_payload.dll unloaded %04d-%02d-%02d %02d:%02d:%02d\n",
                        st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
                fclose(f);
            }
        }
    }
    TraceUnload("complete");
    KW_INFO(Init, "ShutdownKirkware complete");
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

extern "C" __declspec(dllexport) void Kirkware_RequestUnload() {
    // Safe from any thread: the loader thread performs the hook removal and
    // FreeLibraryAndExitThread.
    if (g_unload_event) SetEvent(g_unload_event);
    kirkware::GetCore().RequestUnload();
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

extern "C" __declspec(dllexport) void Kirkware_ExecCommand(const char* command) {
    if (!command) return;
    KW_INFO(Console, "external exec: %s", command);
    kirkware::sdk::EngineClientCmd(kirkware::sdk::g_int.engine, command);
}

extern "C" __declspec(dllexport) void Kirkware_LoadConfig(const char* name) {
    kirkware::GetCore().LoadConfig(name);
}

extern "C" __declspec(dllexport) void Kirkware_SaveConfig(const char* name) {
    kirkware::GetCore().SaveConfig(name);
}