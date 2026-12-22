// Host-only LoadLibrary smoke test for the independent marker DLL.
// Never targets GMod or another process.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <cstdio>

int wmain(int argc, wchar_t** argv) {
    if (argc != 2) {
        std::fprintf(stderr, "usage: local_dll_host_smoke <absolute test DLL path>\n");
        return 2;
    }
    const DWORD pid = GetCurrentProcessId();
    HMODULE dll = LoadLibraryW(argv[1]);
    if (!dll) {
        std::fprintf(stderr, "LoadLibraryW failed pid=%lu error=%lu\n", pid, GetLastError());
        return 3;
    }
    if (GetModuleHandleW(argv[1]) != dll) {
        std::fprintf(stderr, "Loaded module not independently found pid=%lu\n", pid);
        FreeLibrary(dll);
        return 4;
    }
    using TestExport = bool (*)();
    auto entry = reinterpret_cast<TestExport>(GetProcAddress(dll, "TestExport"));
    if (!entry || !entry()) {
        std::fprintf(stderr, "TestExport missing or failed pid=%lu error=%lu\n", pid, GetLastError());
        FreeLibrary(dll);
        return 5;
    }
    if (!FreeLibrary(dll)) {
        std::fprintf(stderr, "FreeLibrary failed pid=%lu error=%lu\n", pid, GetLastError());
        return 6;
    }
    std::printf("local DLL host passed pid=%lu: load, module lookup, export, unload\n", pid);
    return 0;
}
