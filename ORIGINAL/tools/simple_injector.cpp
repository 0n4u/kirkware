// Step-by-step injector - OpenProcess test
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <tlhelp32.h>
#include <cstdio>

int main() {
    printf("Step 1: Find PID\n");
    fflush(stdout);
    
    const char* target_exe = "gmod.exe";
    DWORD pid = 0;
    
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32 pe = { sizeof(PROCESSENTRY32) };
        if (Process32First(snap, &pe)) {
            do {
                if (_stricmp(pe.szExeFile, "gmod.exe") == 0) {
                    pid = pe.th32ProcessID;
                    break;
                }
            } while (Process32Next(snap, &pe));
        }
        CloseHandle(snap);
    }
    
    if (!pid) {
        printf("gmod.exe not found\n");
        return 1;
    }
    printf("Found gmod.exe PID: %lu\n", pid);
    
    printf("Step 2: OpenProcess\n");
    fflush(stdout);
    HANDLE h_process = OpenProcess(
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
        PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE,
        FALSE, pid
    );
    if (!h_process) {
        printf("OpenProcess failed: %lu\n", GetLastError());
        return 1;
    }
    printf("OpenProcess OK: %p\n", h_process);
    
    printf("Step 3: VirtualAllocEx\n");
    fflush(stdout);
    const char* dll_path = "%USERPROFILE%\\Desktop\\new\\build\\kirkware_test.dll";
    size_t path_size = (strlen(dll_path) + 1) * sizeof(wchar_t);
    wchar_t dll_path_w[512];
    mbstowcs(dll_path_w, dll_path, 512);
    
    LPVOID remote_path = VirtualAllocEx(h_process, NULL, path_size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (!remote_path) {
        printf("VirtualAllocEx failed: %lu\n", GetLastError());
        return 1;
    }
    printf("VirtualAllocEx: %p\n", remote_path);
    
    printf("All steps passed\n");
    CloseHandle(h_process);
    return 0;
}