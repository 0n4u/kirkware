// Minimal test DLL for injection verification - no external deps
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <cstdio>

static bool g_initialized = false;

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    switch (ul_reason_for_call) {
        case DLL_PROCESS_ATTACH: {
            DisableThreadLibraryCalls(hModule);
            
            // Create a visible marker file to confirm DLL loaded
            FILE* f = fopen("%USERPROFILE%\\Desktop\\new\\logs\\dll_load_marker.txt", "w");
            if (f) {
                fprintf(f, "DLL_PROCESS_ATTACH: hModule=0x%p, PID=%lu, TID=%lu\n", 
                        hModule, GetCurrentProcessId(), GetCurrentThreadId());
                fclose(f);
            }
            
            // Test basic SDK/module access
            HMODULE client = GetModuleHandleA("client.dll");
            HMODULE engine = GetModuleHandleA("engine.dll");
            f = fopen("%USERPROFILE%\\Desktop\\new\\logs\\dll_modules.txt", "w");
            if (f) {
                fprintf(f, "client.dll=0x%p, engine.dll=0x%p\n", client, engine);
                fclose(f);
            }
            
            g_initialized = true;
            break;
        }
        case DLL_PROCESS_DETACH: {
            if (lpReserved == nullptr) {
                FILE* f = fopen("%USERPROFILE%\\Desktop\\new\\logs\\dll_unload_marker.txt", "w");
                if (f) {
                    fprintf(f, "DLL_PROCESS_DETACH\n");
                    fclose(f);
                }
            }
            break;
        }
    }
    return TRUE;
}

extern "C" __declspec(dllexport) bool TestExport() {
    FILE* f = fopen("%USERPROFILE%\\Desktop\\new\\logs\\dll_export_test.txt", "w");
    if (f) {
        fprintf(f, "TestExport called successfully\n");
        fclose(f);
    }
    return true;
}