// Dedicated read-only marker preflight. No remote-write/thread/load capability.
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#define _WIN32_WINNT 0x0A00
#include <windows.h>
#include <tlhelp32.h>
#include <shellapi.h>
#include <bcrypt.h>
#include <winternl.h>
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

namespace {
constexpr wchar_t kDll[] = L"%USERPROFILE%\\Desktop\\new\\build\\kirkware_test.dll";
constexpr wchar_t kGame[] = L"C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\bin\\win64\\gmod.exe";
constexpr wchar_t kClient[] = L"C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\bin\\win64\\client.dll";
constexpr wchar_t kEngine[] = L"C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\bin\\win64\\engine.dll";
constexpr char kSha256[] = "34c523ab3e72c04c628f7a4c2627e75202ed7dd56822f2ab5d0fc9f4c1513cdb";

[[noreturn]] void reject(const char* reason) {
    std::fprintf(stderr, "VALIDATION_FAILED %s\n", reason);
    throw std::runtime_error(reason);
}
[[noreturn]] void winerr(const char* api, DWORD error) {
    wchar_t message[1024]{};
    FormatMessageW(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
                   nullptr, error, 0, message, 1024, nullptr);
    std::fprintf(stderr, "WIN32_FAILED api=%s error=%lu hex=0x%08lX\n", api, error, error);
    std::fwprintf(stderr, L"message=%ls\n", message);
    throw std::runtime_error(api);
}
void ntcheck(const char* api, NTSTATUS status) {
    if (status < 0) {
        std::fprintf(stderr, "NTSTATUS_FAILED api=%s status=0x%08lX\n", api,
                     static_cast<unsigned long>(status));
        throw std::runtime_error(api);
    }
}
struct Handle {
    HANDLE h = INVALID_HANDLE_VALUE;
    explicit Handle(HANDLE value) : h(value) {}
    ~Handle() { if (h && h != INVALID_HANDLE_VALUE) CloseHandle(h); }
    Handle(const Handle&) = delete;
    Handle& operator=(const Handle&) = delete;
};
bool same(const std::wstring& a, const wchar_t* b) { return _wcsicmp(a.c_str(), b) == 0; }
unsigned long long number(const wchar_t* text) {
    if (!text || !*text) reject("empty numeric argument");
    unsigned long long out = 0;
    for (; *text; ++text) {
        if (*text < L'0' || *text > L'9') reject("numeric arguments must be unsigned decimal");
        auto digit = static_cast<unsigned>(*text - L'0');
        if (out > (std::numeric_limits<unsigned long long>::max() - digit) / 10)
            reject("numeric argument overflow");
        out = out * 10 + digit;
    }
    return out;
}
std::wstring canonical_file(HANDLE file) {
    wchar_t buffer[32768]{};
    DWORD n = GetFinalPathNameByHandleW(file, buffer, 32768, FILE_NAME_NORMALIZED | VOLUME_NAME_DOS);
    if (!n) winerr("GetFinalPathNameByHandleW", GetLastError());
    if (n >= 32768) reject("canonical path too long");
    std::wstring result(buffer, n);
    if (result.rfind(L"\\\\?\\", 0) == 0) result.erase(0, 4);
    return result;
}
void verify_dll(const std::wstring& path) {
    if (!same(path, kDll)) reject("DLL argument must equal the dedicated absolute marker path");
    Handle file(CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                            OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr));
    if (file.h == INVALID_HANDLE_VALUE) winerr("CreateFileW(marker)", GetLastError());
    if (!same(canonical_file(file.h), kDll)) reject("marker resolves outside the pinned canonical path");
    BY_HANDLE_FILE_INFORMATION info{};
    if (!GetFileInformationByHandle(file.h, &info)) winerr("GetFileInformationByHandle", GetLastError());
    if (info.dwFileAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT))
        reject("marker must be a regular non-reparse file");
    LARGE_INTEGER size{};
    if (!GetFileSizeEx(file.h, &size)) winerr("GetFileSizeEx", GetLastError());
    if (size.QuadPart < static_cast<LONGLONG>(sizeof(IMAGE_NT_HEADERS64)) || size.QuadPart > 16 * 1024 * 1024)
        reject("marker size outside allowed range");
    std::vector<unsigned char> data(static_cast<size_t>(size.QuadPart));
    DWORD read = 0;
    if (!ReadFile(file.h, data.data(), static_cast<DWORD>(data.size()), &read, nullptr))
        winerr("ReadFile(marker)", GetLastError());
    if (read != data.size()) reject("short marker read");
    IMAGE_DOS_HEADER dos{};
    std::memcpy(&dos, data.data(), sizeof(dos));
    if (dos.e_magic != IMAGE_DOS_SIGNATURE || dos.e_lfanew < 0 ||
        static_cast<size_t>(dos.e_lfanew) > data.size() - sizeof(IMAGE_NT_HEADERS64))
        reject("marker lacks valid bounded DOS/PE headers");
    IMAGE_NT_HEADERS64 pe{};
    std::memcpy(&pe, data.data() + dos.e_lfanew, sizeof(pe));
    if (pe.Signature != IMAGE_NT_SIGNATURE || pe.FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64 ||
        pe.OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC ||
        pe.FileHeader.SizeOfOptionalHeader < sizeof(IMAGE_OPTIONAL_HEADER64) ||
        !(pe.FileHeader.Characteristics & IMAGE_FILE_DLL) ||
        !(pe.FileHeader.Characteristics & IMAGE_FILE_EXECUTABLE_IMAGE))
        reject("marker must be an x64 PE32+ DLL with IMAGE_FILE_DLL; EXE images are forbidden");
    BCRYPT_ALG_HANDLE algorithm = nullptr;
    ntcheck("BCryptOpenAlgorithmProvider", BCryptOpenAlgorithmProvider(&algorithm, BCRYPT_SHA256_ALGORITHM, nullptr, 0));
    unsigned char digest[32]{};
    NTSTATUS status = BCryptHash(algorithm, nullptr, 0, data.data(), static_cast<ULONG>(data.size()), digest, sizeof(digest));
    NTSTATUS closed = BCryptCloseAlgorithmProvider(algorithm, 0);
    ntcheck("BCryptHash", status);
    ntcheck("BCryptCloseAlgorithmProvider", closed);
    char hex[65]{};
    for (size_t i = 0; i < 32; ++i) std::snprintf(hex + 2 * i, 3, "%02x", digest[i]);
    if (std::strcmp(hex, kSha256)) reject("marker SHA-256 differs from the reviewed independent marker DLL");
    std::printf("marker_pe=x64_PE32+_DLL characteristics=0x%04X sha256=%s\n", pe.FileHeader.Characteristics, hex);
    std::wprintf(L"marker_path=%ls\n", path.c_str());
}
unsigned long long created(HANDLE process) {
    FILETIME creation{}, exit{}, kernel{}, user{};
    if (!GetProcessTimes(process, &creation, &exit, &kernel, &user)) winerr("GetProcessTimes", GetLastError());
    return (static_cast<unsigned long long>(creation.dwHighDateTime) << 32) | creation.dwLowDateTime;
}
void check_command_line(HANDLE process) {
    HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
    if (!ntdll) winerr("GetModuleHandleW(ntdll)", GetLastError());
    using Query = NTSTATUS (NTAPI*)(HANDLE, ULONG, PVOID, ULONG, PULONG);
    auto query = reinterpret_cast<Query>(GetProcAddress(ntdll, "NtQueryInformationProcess"));
    if (!query) winerr("GetProcAddress(NtQueryInformationProcess)", GetLastError());
    // Single bounded query, no retries and no PEB/remote-memory access.
    std::vector<unsigned char> buffer(131072);
    ULONG returned = 0;
    ntcheck("NtQueryInformationProcess(ProcessCommandLineInformation=60)",
            query(process, 60, buffer.data(), static_cast<ULONG>(buffer.size()), &returned));
    if (returned < sizeof(UNICODE_STRING) || returned > buffer.size()) reject("invalid command-line result length");
    UNICODE_STRING text{};
    std::memcpy(&text, buffer.data(), sizeof(text));
    auto begin = reinterpret_cast<uintptr_t>(buffer.data());
    auto pointer = reinterpret_cast<uintptr_t>(text.Buffer);
    if (!text.Buffer || text.Length % sizeof(wchar_t) || pointer < begin ||
        pointer > begin + returned || text.Length > begin + returned - pointer)
        reject("invalid command-line string bounds");
    std::wstring command(text.Buffer, text.Length / sizeof(wchar_t));
    if (command.find(L'\0') != std::wstring::npos) reject("embedded NUL in command line");
    int argc = 0;
    auto argv = CommandLineToArgvW(command.c_str(), &argc);
    if (!argv) winerr("CommandLineToArgvW", GetLastError());
    bool exact = argc == 4 && same(argv[0], kGame) && std::wcscmp(argv[1], L"-steam") == 0 &&
                 std::wcscmp(argv[2], L"-game") == 0 && std::wcscmp(argv[3], L"garrysmod") == 0;
    LocalFree(argv);
    if (!exact) reject("not the exact main-game command line; CEF children/extra arguments refused");
    std::wprintf(L"command_line=%ls\n", command.c_str());
}
void check_modules(DWORD pid) {
    Handle snapshot(CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid));
    if (snapshot.h == INVALID_HANDLE_VALUE) winerr("CreateToolhelp32Snapshot(modules)", GetLastError());
    MODULEENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    if (!Module32FirstW(snapshot.h, &entry)) winerr("Module32FirstW", GetLastError());
    unsigned clients = 0, engines = 0, images = 0;
    for (;;) {
        if (same(entry.szModule, L"client.dll")) {
            if (!same(entry.szExePath, kClient)) reject("client.dll loaded from unexpected path");
            ++clients;
            std::wprintf(L"client_module=%ls base=%p\n", entry.szExePath, entry.modBaseAddr);
        }
        if (same(entry.szModule, L"engine.dll")) {
            if (!same(entry.szExePath, kEngine)) reject("engine.dll loaded from unexpected path");
            ++engines;
            std::wprintf(L"engine_module=%ls base=%p\n", entry.szExePath, entry.modBaseAddr);
        }
        if (same(entry.szExePath, kGame)) ++images;
        if (same(entry.szModule, L"kirkware_test.dll") || same(entry.szExePath, kDll))
            reject("marker DLL already loaded in selected PID; no fresh probe can be assumed");
        if (!Module32NextW(snapshot.h, &entry)) {
            DWORD error = GetLastError();
            if (error != ERROR_NO_MORE_FILES) winerr("Module32NextW", error);
            break;
        }
    }
    if (clients != 1 || engines != 1 || images != 1)
        reject("selected PID must have exactly one expected game image, client.dll, and engine.dll");
    std::printf("client_count=%u engine_count=%u marker_loaded=false\n", clients, engines);
}
} // namespace

int wmain(int argc, wchar_t** argv) {
    try {
        DWORD pid = 0;
        unsigned long long expected = 0;
        bool mode_seen = false, dll_seen = false;
        std::wstring dll = kDll;
        for (int i = 1; i < argc; ++i) {
            std::wstring option = argv[i];
            if (option == L"--dry-run" && !mode_seen) { mode_seen = true; continue; }
            if (option == L"--help" && argc == 2) {
                std::puts("marker_live_probe [--dry-run] --pid DECIMAL --expect-created FILETIME [--dll PINNED_ABSOLUTE_MARKER_PATH]\n"
                          "Default: query-only. Exact command line, paths, creation time, x64 modules and marker hash required.\n"
                          "Optional --inject is NOT IMPLEMENTED; all unsupported arguments fail before process access.");
                return 0;
            }
            if (i + 1 >= argc) reject("unknown/duplicate argument or missing value; only --dry-run is supported");
            if (option == L"--pid" && !pid) {
                auto value = number(argv[++i]);
                if (!value || value > MAXDWORD) reject("PID outside DWORD range");
                pid = static_cast<DWORD>(value);
            } else if (option == L"--expect-created" && !expected) {
                expected = number(argv[++i]);
                if (!expected) reject("creation FILETIME must be nonzero");
            } else if (option == L"--dll" && !dll_seen) {
                dll_seen = true; dll = argv[++i];
            } else reject("unknown/duplicate argument; --inject is not implemented");
        }
        if (!pid || !expected) reject("explicit --pid and --expect-created are required; no automatic process selection");
        std::printf("mode=dry-run live_injection=not_implemented process_access=PROCESS_QUERY_LIMITED_INFORMATION\n");
        verify_dll(dll);
        Handle process(OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid));
        if (!process.h) winerr("OpenProcess(query-only)", GetLastError());
        if (GetProcessId(process.h) != pid) reject("process handle PID mismatch");
        if (created(process.h) != expected) reject("process creation FILETIME mismatch; stale/reused PID refused");
        wchar_t image[32768]{};
        DWORD count = 32768;
        if (!QueryFullProcessImageNameW(process.h, 0, image, &count)) winerr("QueryFullProcessImageNameW", GetLastError());
        if (!same(std::wstring(image, count), kGame)) reject("selected PID executable path is not the pinned x64 GMod image");
        USHORT machine = 0, native = 0;
        if (!IsWow64Process2(process.h, &machine, &native)) winerr("IsWow64Process2", GetLastError());
        if (machine != IMAGE_FILE_MACHINE_UNKNOWN || native != IMAGE_FILE_MACHINE_AMD64)
            reject("selected PID must be native x64");
        std::printf("pid=%lu created_filetime=%llu architecture=native_x64\n", pid, expected);
        std::wprintf(L"process_image=%ls\n", image);
        check_command_line(process.h);
        check_modules(pid);
        DWORD exit_code = 0;
        if (!GetExitCodeProcess(process.h, &exit_code)) winerr("GetExitCodeProcess", GetLastError());
        if (exit_code != STILL_ACTIVE || created(process.h) != expected)
            reject("selected process exited or identity changed during preflight");
        std::printf("DRY_RUN_OK pid=%lu created_filetime=%llu remote_writes=0 remote_threads=0 dll_loads=0 marker_writes=0\n", pid, expected);
        return 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "STOP no retry; %s\n", error.what());
        return 2;
    }
}
