// Native 64-bit injector for Kirkware test DLL - step by step test
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <tlhelp32.h>
#include <cstdio>

int main() {
    printf("Step 1: Find PID\n");
    fflush(stdout);
    
    const char* target_exe = "gmod.exe";
    const char* dll_path = "%USERPROFILE%\\Desktop\\new\\build\\kirkware_test.dll";
    DWORD pid = 0;
    
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32 pe = { sizeof(PROCESSENTRY32) };
        if (Process32First(snap, &pe)) {
            do {
                if (_stricmp(pe.szExeFile, target_exe) == 0) {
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
    size_t path_size = (strlen(dll_path) + 1) * sizeof(wchar_t);
    wchar_t* dll_path_w = new wchar_t[strlen(dll_path) + 1];
    mbstowcs(dll_path_w, dll_path, strlen(dll_path) + 1);
    
    LPVOID remote_path = VirtualAllocEx(h_process, NULL, path_size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (!remote_path) {
        printf("VirtualAllocEx failed: %lu\n", GetLastError());
        return 1;
    }
    printf("VirtualAllocEx: %p\n", remote_path);
    
    printf("Step 4: WriteProcessMemory\n");
    fflush(stdout);
    SIZE_T written = 0;
    BOOL ok = WriteProcessMemory(h_process, remote_path, dll_path_w, path_size, &written);
    if (!ok || written != path_size) {
        printf("WriteProcessMemory failed: %lu, written=%zu/%zu\n", GetLastError(), written, path_size);
        return 1;
    }
    printf("WriteProcessMemory: %zu bytes\n", written);
    
    printf("Step 5: Verify\n");
    fflush(stdout);
    char* verify_buf = new char[path_size];
    SIZE_T read = 0;
    ReadProcessMemory(h_process, remote_path, verify_buf, path_size, &read);
    printf("Verify read: %zu bytes, first chars: %c%c%c\n", read, verify_buf[0], verify_buf[1], verify_buf[2]);
    
    printf("Step 6: LoadLibraryW\n");
    fflush(stdout);
    LPVOID load_library_w = (LPVOID)GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "LoadLibraryW");
    if (!load_library_w) {
        printf("GetProcAddress LoadLibraryW failed: %lu\n", GetLastError());
        return 1;
    }
    printf("LoadLibraryW: %p\n", load_library_w);
    
    printf("Step 7: CreateRemoteThread\n");
    fflush(stdout);
    DWORD thread_id = 0;
    HANDLE h_thread = CreateRemoteThread(h_process, NULL, 0, (LPTHREAD_START_ROUTINE)load_library_w, remote_path, 0, &thread_id);
    if (!h_thread) {
        printf("CreateRemoteThread failed: %lu\n", GetLastError());
        return 1;
    }
    printf("Remote thread created, TID=%lu\n", thread_id);
    
    printf("Step 8: Wait\n");
    fflush(stdout);
    DWORD wait = WaitForSingleObject(h_thread, 10000);
    if (wait != WAIT_OBJECT_0) {
        printf("Wait failed: %lu\n", wait);
        return 1;
    }
    printf("Injection thread completed\n");
    
    CloseHandle(h_thread);
    CloseHandle(h_process);
    
    printf("Step 9: Check markers\n");
    fflush(stdout);
    Sleep(500);
    const char* files[] = {"dll_load_marker.txt", "dll_modules.txt", "dll_unload_marker.txt", "dll_export_test.txt"};
    for (int i = 0; i < 4; ++i) {
        char full_path[512];
        snprintf(full_path, sizeof(full_path), "%USERPROFILE%\\Desktop\\new\\logs\\%s", files[i]);
        FILE* fp = fopen(full_path, "r");
        if (fp) {
            char buf[1024];
            fgets(buf, sizeof(buf), fp);
            printf("%s: %s", files[i], buf);
            fclose(fp);
        } else {
            printf("%s: NOT FOUND\n", files[i]);
        }
    }
    
    printf("All done\n");
    return 0;
}