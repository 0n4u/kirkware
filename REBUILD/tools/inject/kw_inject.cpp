// Minimal injector for the reconstructed payload.
//
// The payload resolves its own interfaces and installs its own VMT hooks during
// DllMain's worker thread, so a plain LoadLibraryW in the target process is
// sufficient for a live test. No manual mapping, no game-hook patches, nothing
// that depends on a signature pinned to one client build.
//
// Remote unload exists and is safe now: the loader creates the named event
// Local\kirkware_unload_<pid>, the console command 'kw unload' sets it, and the
// exported Kirkware_RequestUnload does the same. The payload's own loader thread
// runs the shutdown sequence (D3D9 drain, hook restore/removal, interface
// teardown) and then calls FreeLibraryAndExitThread, so the caller never invokes
// Kirkware_Shutdown on a foreign thread. tools/unload_kirkware.py drives the
// event by window-owner pid. The in-game panic key (VK_DELETE) uses the same
// sequence.
//
//   kw_inject --dll build/payload-menu/libkirkware_payload.dll [--process gmod.exe]
//             [--pid 1234] [--wait 60] [--no-wait]
//
// GMod x64 runs three processes with the same image name (the renderer plus two
// helper processes), and the process snapshot order is not stable, so --pid names
// the renderer explicitly. It is also the only safe way to re-inject into a target
// picked by the caller rather than by name.
//
// Exit codes: 0 injected and the worker reported a module handle, 1 usage,
// 2 process not found, 3 injection failed, 4 the load returned no module.
#include <windows.h>
#include <tlhelp32.h>

#include <cstdio>
#include <cstring>
#include <string>

namespace {

bool EnableDebugPrivilege() {
    HANDLE token = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_ADJUST_PRIVILEGES | TOKEN_QUERY, &token)) {
        return false;
    }
    TOKEN_PRIVILEGES privileges{};
    privileges.PrivilegeCount = 1;
    privileges.Privileges[0].Attributes = SE_PRIVILEGE_ENABLED;
    // SE_DEBUG_NAME is the narrow "SeDebugPrivilege" literal; the wide lookup needs
    // the wide name.
    if (!LookupPrivilegeValueW(nullptr, L"SeDebugPrivilege", &privileges.Privileges[0].Luid)) {
        CloseHandle(token);
        return false;
    }
    const BOOL ok = AdjustTokenPrivileges(token, FALSE, &privileges, sizeof(privileges), nullptr,
                                          nullptr);
    const DWORD error = GetLastError();
    CloseHandle(token);
    return ok && error == ERROR_SUCCESS;
}

DWORD FindProcessId(const wchar_t* exe_name) {
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snapshot == INVALID_HANDLE_VALUE) return 0;

    PROCESSENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    DWORD found = 0;
    if (Process32FirstW(snapshot, &entry)) {
        do {
            if (_wcsicmp(entry.szExeFile, exe_name) == 0) {
                found = entry.th32ProcessID;
                break;
            }
        } while (Process32NextW(snapshot, &entry));
    }
    CloseHandle(snapshot);
    return found;
}

std::wstring AbsolutePath(const std::wstring& path) {
    wchar_t buffer[MAX_PATH * 2];
    const DWORD length = GetFullPathNameW(path.c_str(), MAX_PATH * 2, buffer, nullptr);
    if (length == 0 || length >= MAX_PATH * 2) return path;
    return std::wstring(buffer, length);
}

void PrintUsage() {
    std::printf(
        "usage: kw_inject --dll <payload.dll> [--process gmod.exe] [--pid N] [--wait 60] [--no-wait]\n"
        "  --pid N      inject into this process id instead of resolving --process by name\n"
        "  --wait N     seconds to wait for the process to appear (0 = fail immediately)\n"
        "  --no-wait    do not wait for the remote load to finish\n");
}

}  // namespace

int wmain(int argc, wchar_t** argv) {
    std::wstring dll;
    std::wstring process_name = L"gmod.exe";
    DWORD requested_pid = 0;
    int wait_seconds = 60;
    bool wait_for_load = true;

    for (int i = 1; i < argc; ++i) {
        const std::wstring argument = argv[i];
        const bool has_value = i + 1 < argc;
        if (argument == L"--dll" && has_value) {
            dll = argv[++i];
        } else if (argument == L"--process" && has_value) {
            process_name = argv[++i];
        } else if (argument == L"--pid" && has_value) {
            requested_pid = static_cast<DWORD>(_wtoi(argv[++i]));
        } else if (argument == L"--wait" && has_value) {
            wait_seconds = _wtoi(argv[++i]);
        } else if (argument == L"--no-wait") {
            wait_for_load = false;
        } else if (argument == L"--help" || argument == L"-h") {
            PrintUsage();
            return 0;
        } else {
            PrintUsage();
            return 1;
        }
    }

    if (dll.empty()) {
        PrintUsage();
        return 1;
    }

    dll = AbsolutePath(dll);
    if (GetFileAttributesW(dll.c_str()) == INVALID_FILE_ATTRIBUTES) {
        std::printf("error: payload not found: %ls\n", dll.c_str());
        return 1;
    }

    EnableDebugPrivilege();

    DWORD pid = requested_pid != 0 ? requested_pid : FindProcessId(process_name.c_str());
    for (int elapsed = 0; pid == 0 && elapsed < wait_seconds; ++elapsed) {
        Sleep(1000);
        pid = FindProcessId(process_name.c_str());
    }
    if (pid == 0) {
        std::printf("error: %ls is not running (waited %d s)\n", process_name.c_str(),
                    wait_seconds);
        return 2;
    }
    std::printf("target %ls pid %lu\n", process_name.c_str(), pid);

    HANDLE process = OpenProcess(
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION | PROCESS_VM_OPERATION |
            PROCESS_VM_READ | PROCESS_VM_WRITE,
        FALSE, pid);
    if (!process) {
        std::printf("error: OpenProcess failed (%lu); run elevated\n", GetLastError());
        return 3;
    }

    const SIZE_T bytes = (dll.size() + 1) * sizeof(wchar_t);
    void* remote = VirtualAllocEx(process, nullptr, bytes, MEM_COMMIT | MEM_RESERVE,
                                  PAGE_READWRITE);
    if (!remote) {
        std::printf("error: VirtualAllocEx failed (%lu)\n", GetLastError());
        CloseHandle(process);
        return 3;
    }

    if (!WriteProcessMemory(process, remote, dll.c_str(), bytes, nullptr)) {
        std::printf("error: WriteProcessMemory failed (%lu)\n", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        CloseHandle(process);
        return 3;
    }

    // kernel32 is mapped at the same address in every process of the same arch,
    // so the local LoadLibraryW address is valid in the target.
    HMODULE kernel32 = GetModuleHandleW(L"kernel32.dll");
    const auto load_library = reinterpret_cast<LPTHREAD_START_ROUTINE>(
        GetProcAddress(kernel32, "LoadLibraryW"));
    if (!load_library) {
        std::printf("error: LoadLibraryW not found\n");
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        CloseHandle(process);
        return 3;
    }

    HANDLE thread = CreateRemoteThread(process, nullptr, 0, load_library, remote, 0, nullptr);
    if (!thread) {
        std::printf("error: CreateRemoteThread failed (%lu)\n", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        CloseHandle(process);
        return 3;
    }

    DWORD module_base = 0;
    if (wait_for_load) {
        WaitForSingleObject(thread, 30000);
        GetExitCodeThread(thread, &module_base);
    }

    CloseHandle(thread);
    // The remote buffer must outlive the load; freeing it after the thread has
    // returned is safe because LoadLibraryW has already copied the string.
    VirtualFreeEx(process, remote, 0, MEM_RELEASE);
    CloseHandle(process);

    if (wait_for_load && module_base == 0) {
        std::printf("error: the load returned no module handle; check the payload's own log in "
                    "%%TEMP%%\\kw-recovered-diag.log\n");
        return 4;
    }

    if (wait_for_load) {
        std::printf("injected: module handle 0x%lX\n", module_base);
    } else {
        std::printf("injected (remote load not awaited)\n");
    }
    std::printf("payload state is logged to %%TEMP%%\\kw-recovered-diag.log\n");
    return 0;
}
