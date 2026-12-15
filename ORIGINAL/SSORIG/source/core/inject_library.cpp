#include "secretservice_native_chain.hpp"

#include <windows.h>
#include <tlhelp32.h>

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cwchar>
#include <iterator>
#include <string>

namespace {

constexpr std::uint64_t kBootstrapB1Base = 0x1E5DCC00000ull;
constexpr std::uint64_t kBootstrapB2Base = 0x1E5DF940000ull;
constexpr std::uint64_t kBootstrapImageSize = 0x1163000ull;
constexpr DWORD kRemoteLoadTimeout = 30000;
constexpr unsigned kRemoteLoadAttempts = 3;

struct RemoteLoadContext {
    std::uint64_t path;
    std::uint64_t load_library;
    std::uint64_t get_last_error;
    std::uint64_t module;
    std::uint32_t error;
    std::uint32_t reserved;
};

thread_local SecretServiceNativeFailureDetail g_bootstrap_failure{};

void ResetBootstrapFailure() {
    g_bootstrap_failure = {};
}

int BootstrapFailure(int code, const char* detail,
                     DWORD win32_error = ERROR_SUCCESS) {
    g_bootstrap_failure = {};
    g_bootstrap_failure.code = code;
    g_bootstrap_failure.win32_error = win32_error;
    std::snprintf(g_bootstrap_failure.detail.data(),
                  g_bootstrap_failure.detail.size(), "%s@%.16s",
                  detail ? detail : "unknown", kSecretServiceBuildId);
    return code;
}

bool ParseUnsigned(const wchar_t* text, std::uint64_t& value) {
    if (!text || !*text)
        return false;
    wchar_t* end = nullptr;
    value = std::wcstoull(text, &end, 0);
    return end && end != text && *end == L'\0';
}

bool ReadImageLayout(const wchar_t* path, std::uint64_t& image_base,
                     std::uint64_t& image_size) {
    HANDLE file = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr,
                              OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE)
        return false;
    LARGE_INTEGER length{};
    const bool length_valid =
        GetFileSizeEx(file, &length) &&
        length.QuadPart >= static_cast<LONGLONG>(sizeof(IMAGE_DOS_HEADER));
    HANDLE mapping = length_valid
                         ? CreateFileMappingW(file, nullptr, PAGE_READONLY,
                                              0, 0, nullptr)
                         : nullptr;
    const auto* view = mapping
                           ? static_cast<const std::uint8_t*>(
                                 MapViewOfFile(mapping, FILE_MAP_READ, 0, 0, 0))
                           : nullptr;
    bool valid = false;
    if (view) {
        IMAGE_DOS_HEADER dos{};
        std::memcpy(&dos, view, sizeof(dos));
        const std::uint64_t nt_offset =
            dos.e_lfanew > 0 ? static_cast<std::uint64_t>(dos.e_lfanew) : 0;
        if (dos.e_magic == IMAGE_DOS_SIGNATURE && nt_offset != 0 &&
            nt_offset <= static_cast<std::uint64_t>(length.QuadPart) -
                             sizeof(IMAGE_NT_HEADERS64)) {
            IMAGE_NT_HEADERS64 nt{};
            std::memcpy(&nt, view + nt_offset, sizeof(nt));
            if (nt.Signature == IMAGE_NT_SIGNATURE &&
                nt.FileHeader.Machine == IMAGE_FILE_MACHINE_AMD64 &&
                nt.OptionalHeader.Magic == IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
                image_base = nt.OptionalHeader.ImageBase;
                image_size = nt.OptionalHeader.SizeOfImage;
                valid = true;
            }
        }
    }
    if (view)
        UnmapViewOfFile(view);
    if (mapping)
        CloseHandle(mapping);
    CloseHandle(file);
    if (!valid)
        SetLastError(ERROR_BAD_EXE_FORMAT);
    return valid;
}

HANDLE CreateModuleSnapshot(DWORD pid) {
    for (unsigned attempt = 0; attempt != 5; ++attempt) {
        HANDLE snapshot = CreateToolhelp32Snapshot(
            TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
        if (snapshot != INVALID_HANDLE_VALUE)
            return snapshot;
        if (GetLastError() != ERROR_BAD_LENGTH)
            break;
        Sleep(1);
    }
    return INVALID_HANDLE_VALUE;
}

std::uint64_t RemoteModuleBaseByName(DWORD pid, const wchar_t* name) {
    HANDLE snapshot = CreateModuleSnapshot(pid);
    if (snapshot == INVALID_HANDLE_VALUE)
        return 0;
    MODULEENTRY32W module{};
    module.dwSize = sizeof(module);
    std::uint64_t result = 0;
    if (Module32FirstW(snapshot, &module)) {
        do {
            if (_wcsicmp(module.szModule, name) == 0) {
                result = reinterpret_cast<std::uint64_t>(module.modBaseAddr);
                break;
            }
        } while (Module32NextW(snapshot, &module));
    }
    CloseHandle(snapshot);
    return result;
}

std::uint64_t RemoteModuleBaseByPath(DWORD pid, const wchar_t* path) {
    HANDLE snapshot = CreateModuleSnapshot(pid);
    if (snapshot == INVALID_HANDLE_VALUE)
        return 0;
    MODULEENTRY32W module{};
    module.dwSize = sizeof(module);
    std::uint64_t result = 0;
    if (Module32FirstW(snapshot, &module)) {
        do {
            if (_wcsicmp(module.szExePath, path) == 0) {
                result = reinterpret_cast<std::uint64_t>(module.modBaseAddr);
                break;
            }
        } while (Module32NextW(snapshot, &module));
    }
    CloseHandle(snapshot);
    return result;
}

bool ResolveRemoteProcedure(DWORD pid, const char* name,
                            std::uint64_t& address) {
    HMODULE kernel32 = GetModuleHandleW(L"kernel32.dll");
    FARPROC local = kernel32 ? GetProcAddress(kernel32, name) : nullptr;
    if (!local)
        return false;
    MEMORY_BASIC_INFORMATION memory{};
    if (VirtualQuery(
            reinterpret_cast<const void*>(
                reinterpret_cast<std::uintptr_t>(local)),
            &memory, sizeof(memory)) != sizeof(memory) ||
        !memory.AllocationBase)
        return false;
    const auto owner = static_cast<HMODULE>(memory.AllocationBase);
    wchar_t owner_path[MAX_PATH + 1]{};
    const DWORD owner_length =
        GetModuleFileNameW(owner, owner_path, MAX_PATH);
    if (owner_length == 0 || owner_length >= MAX_PATH)
        return false;
    const wchar_t* owner_name = std::wcsrchr(owner_path, L'\\');
    owner_name = owner_name ? owner_name + 1 : owner_path;
    const std::uint64_t remote_owner =
        RemoteModuleBaseByName(pid, owner_name);
    if (!remote_owner)
        return false;
    const std::uint64_t owner_base =
        reinterpret_cast<std::uint64_t>(owner);
    const std::uint64_t local_address =
        reinterpret_cast<std::uint64_t>(local);
    if (local_address < owner_base)
        return false;
    address = remote_owner + (local_address - owner_base);
    return address >= remote_owner;
}

bool RangesOverlap(std::uint64_t left_base, std::uint64_t left_size,
                   std::uint64_t right_base, std::uint64_t right_size) {
    if (!left_size || !right_size ||
        left_base > UINT64_MAX - left_size ||
        right_base > UINT64_MAX - right_size)
        return true;
    return left_base < right_base + right_size &&
           right_base < left_base + left_size;
}

void* AllocateSafeScratch(HANDLE process, SIZE_T size, DWORD& error) {
    std::array<void*, 16> held{};
    std::size_t held_count = 0;
    void* selected = nullptr;
    error = ERROR_NOT_ENOUGH_MEMORY;
    for (unsigned attempt = 0; attempt != held.size(); ++attempt) {
        void* allocation = VirtualAllocEx(
            process, nullptr, size, MEM_COMMIT | MEM_RESERVE,
            PAGE_EXECUTE_READWRITE);
        if (!allocation) {
            error = GetLastError();
            break;
        }
        MEMORY_BASIC_INFORMATION memory{};
        if (VirtualQueryEx(process, allocation, &memory, sizeof(memory)) !=
            sizeof(memory)) {
            error = GetLastError();
            VirtualFreeEx(process, allocation, 0, MEM_RELEASE);
            break;
        }
        const std::uint64_t allocation_base =
            reinterpret_cast<std::uint64_t>(memory.AllocationBase);
        const std::uint64_t allocation_size = memory.RegionSize;
        if (RangesOverlap(allocation_base, allocation_size,
                          kBootstrapB1Base, kBootstrapImageSize) ||
            RangesOverlap(allocation_base, allocation_size,
                          kBootstrapB2Base, kBootstrapImageSize)) {
            held[held_count++] = allocation;
            continue;
        }
        selected = allocation;
        break;
    }
    for (std::size_t index = 0; index != held_count; ++index)
        VirtualFreeEx(process, held[index], 0, MEM_RELEASE);
    return selected;
}

bool RemoteRangeFree(HANDLE process, std::uint64_t base,
                     std::uint64_t size,
                     MEMORY_BASIC_INFORMATION& conflict) {
    if (!size || base > UINT64_MAX - size)
        return false;
    const std::uint64_t end = base + size;
    std::uint64_t cursor = base;
    while (cursor < end) {
        MEMORY_BASIC_INFORMATION memory{};
        if (VirtualQueryEx(process, reinterpret_cast<const void*>(cursor),
                           &memory, sizeof(memory)) != sizeof(memory)) {
            conflict = memory;
            return false;
        }
        const std::uint64_t region_base =
            reinterpret_cast<std::uint64_t>(memory.BaseAddress);
        if (memory.RegionSize == 0 ||
            region_base > UINT64_MAX - memory.RegionSize) {
            conflict = memory;
            return false;
        }
        const std::uint64_t region_end = region_base + memory.RegionSize;
        if (memory.State != MEM_FREE || region_end <= cursor) {
            conflict = memory;
            return false;
        }
        cursor = region_end < end ? region_end : end;
    }
    return true;
}

bool RemoteImageMatches(HANDLE process, std::uint64_t base,
                        std::uint64_t expected_size) {
    IMAGE_DOS_HEADER dos{};
    SIZE_T read = 0;
    if (!ReadProcessMemory(process, reinterpret_cast<const void*>(base),
                           &dos, sizeof(dos), &read) ||
        read != sizeof(dos) || dos.e_magic != IMAGE_DOS_SIGNATURE ||
        dos.e_lfanew <= 0 || dos.e_lfanew > 0x100000)
        return false;
    IMAGE_NT_HEADERS64 nt{};
    if (!ReadProcessMemory(
            process,
            reinterpret_cast<const void*>(
                base + static_cast<std::uint64_t>(dos.e_lfanew)),
            &nt, sizeof(nt), &read) ||
        read != sizeof(nt))
        return false;
    return nt.Signature == IMAGE_NT_SIGNATURE &&
           nt.FileHeader.Machine == IMAGE_FILE_MACHINE_AMD64 &&
           nt.OptionalHeader.Magic == IMAGE_NT_OPTIONAL_HDR64_MAGIC &&
           nt.OptionalHeader.ImageBase == base &&
           nt.OptionalHeader.SizeOfImage == expected_size;
}

bool UnloadRemoteModule(HANDLE process, std::uint64_t free_library,
                        std::uint64_t module, DWORD& error) {
    HANDLE thread = CreateRemoteThread(
        process, nullptr, 0,
        reinterpret_cast<LPTHREAD_START_ROUTINE>(free_library),
        reinterpret_cast<void*>(module), 0, nullptr);
    if (!thread) {
        error = GetLastError();
        return false;
    }
    const DWORD wait = WaitForSingleObject(thread, 10000);
    DWORD result = 0;
    const bool completed =
        wait == WAIT_OBJECT_0 && GetExitCodeThread(thread, &result);
    if (!completed)
        error = wait == WAIT_TIMEOUT ? ERROR_TIMEOUT : GetLastError();
    else if (result == 0)
        error = ERROR_BUSY;
    CloseHandle(thread);
    return completed && result != 0;
}

}

SecretServiceNativeFailureDetail
GetSecretServiceBootstrapFailure() noexcept {
    return g_bootstrap_failure;
}

int wmain(int argc, wchar_t** argv) {
    ResetBootstrapFailure();
    if (argc != 5)
        return BootstrapFailure(2, "bootstrap_arguments",
                                ERROR_INVALID_PARAMETER);

    std::uint64_t expected_base = 0;
    std::uint64_t expected_size = 0;
    if (!ParseUnsigned(argv[3], expected_base) ||
        !ParseUnsigned(argv[4], expected_size) || !expected_base ||
        !expected_size || expected_base > UINT64_MAX - expected_size)
        return BootstrapFailure(3, "bootstrap_expected_span",
                                ERROR_INVALID_PARAMETER);

    const DWORD pid = static_cast<DWORD>(std::wcstoul(argv[1], nullptr, 10));
    if (!pid)
        return BootstrapFailure(4, "bootstrap_pid",
                                ERROR_INVALID_PARAMETER);

    const DWORD path_capacity = GetFullPathNameW(argv[2], 0, nullptr, nullptr);
    if (!path_capacity)
        return BootstrapFailure(5, "bootstrap_full_path", GetLastError());
    std::wstring path(path_capacity, L'\0');
    const DWORD path_length = GetFullPathNameW(
        argv[2], path_capacity, path.data(), nullptr);
    if (!path_length || path_length >= path_capacity)
        return BootstrapFailure(5, "bootstrap_full_path", GetLastError());
    path.resize(path_length);

    const DWORD attributes = GetFileAttributesW(path.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES ||
        (attributes & FILE_ATTRIBUTE_DIRECTORY) != 0)
        return BootstrapFailure(6, "bootstrap_file", GetLastError());

    std::uint64_t file_base = 0;
    std::uint64_t file_size = 0;
    if (!ReadImageLayout(path.c_str(), file_base, file_size) ||
        file_base != expected_base || file_size != expected_size)
        return BootstrapFailure(7, "bootstrap_image_layout",
                                ERROR_BAD_EXE_FORMAT);

    HANDLE process = OpenProcess(
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
            PROCESS_VM_OPERATION | PROCESS_VM_WRITE | PROCESS_VM_READ |
            SYNCHRONIZE,
        FALSE, pid);
    if (!process)
        return BootstrapFailure(8, "bootstrap_open_process",
                                GetLastError());

    std::uint64_t load_library = 0;
    std::uint64_t get_last_error = 0;
    std::uint64_t free_library = 0;
    if (!ResolveRemoteProcedure(pid, "LoadLibraryW", load_library) ||
        !ResolveRemoteProcedure(pid, "GetLastError", get_last_error) ||
        !ResolveRemoteProcedure(pid, "FreeLibrary", free_library)) {
        const DWORD error = GetLastError();
        CloseHandle(process);
        return BootstrapFailure(9, "bootstrap_remote_exports", error);
    }

    const std::uint64_t existing =
        RemoteModuleBaseByPath(pid, path.c_str());
    if (existing == expected_base &&
        RemoteImageMatches(process, existing, expected_size)) {
        CloseHandle(process);
        return 0;
    }
    if (existing && existing != expected_base) {
        DWORD unload_error = ERROR_SUCCESS;
        if (!UnloadRemoteModule(process, free_library, existing,
                                unload_error) ||
            RemoteModuleBaseByPath(pid, path.c_str()) != 0) {
            CloseHandle(process);
            return BootstrapFailure(10, "bootstrap_stale_module",
                                    unload_error);
        }
    }

    const SIZE_T path_bytes = (path.size() + 1) * sizeof(wchar_t);
    static const std::uint8_t stub[] = {
        0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x8B, 0xD9, 0x48, 0x8B,
        0x0B, 0xFF, 0x53, 0x08, 0x48, 0x89, 0x43, 0x18, 0xFF, 0x53,
        0x10, 0x89, 0x43, 0x20, 0x48, 0x8B, 0x43, 0x18, 0x48, 0x83,
        0xC4, 0x20, 0x5B, 0xC3};
    const SIZE_T context_offset = (path_bytes + 15) & ~SIZE_T(15);
    const SIZE_T stub_offset = context_offset + sizeof(RemoteLoadContext);
    const SIZE_T allocation_size = stub_offset + sizeof(stub);
    DWORD scratch_error = ERROR_SUCCESS;
    auto* remote = static_cast<std::uint8_t*>(
        AllocateSafeScratch(process, allocation_size, scratch_error));
    if (!remote) {
        CloseHandle(process);
        return BootstrapFailure(11, "bootstrap_scratch", scratch_error);
    }

    auto* remote_path = remote;
    auto* remote_context = remote + context_offset;
    auto* remote_stub = remote + stub_offset;
    SIZE_T written = 0;
    if (!WriteProcessMemory(process, remote_path, path.c_str(), path_bytes,
                            &written) ||
        written != path_bytes ||
        !WriteProcessMemory(process, remote_stub, stub, sizeof(stub),
                            &written) ||
        written != sizeof(stub)) {
        const DWORD error = GetLastError();
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        CloseHandle(process);
        return BootstrapFailure(12, "bootstrap_scratch_write", error);
    }

    bool saw_conflict = false;
    bool saw_relocation = false;
    std::uint64_t relocated_base = 0;
    MEMORY_BASIC_INFORMATION conflict{};
    for (unsigned attempt = 0; attempt != kRemoteLoadAttempts; ++attempt) {
        MEMORY_BASIC_INFORMATION current_conflict{};
        if (!RemoteRangeFree(process, expected_base, expected_size,
                             current_conflict)) {
            conflict = current_conflict;
            saw_conflict = true;
            if (attempt + 1 != kRemoteLoadAttempts)
                Sleep(40);
            continue;
        }

        RemoteLoadContext context{};
        context.path = reinterpret_cast<std::uint64_t>(remote_path);
        context.load_library = load_library;
        context.get_last_error = get_last_error;
        if (!WriteProcessMemory(process, remote_context, &context,
                                sizeof(context), &written) ||
            written != sizeof(context)) {
            const DWORD error = GetLastError();
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return BootstrapFailure(12, "bootstrap_context_write", error);
        }

        HANDLE thread = CreateRemoteThread(
            process, nullptr, 0,
            reinterpret_cast<LPTHREAD_START_ROUTINE>(remote_stub),
            remote_context, 0, nullptr);
        if (!thread) {
            const DWORD error = GetLastError();
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return BootstrapFailure(13, "bootstrap_remote_thread", error);
        }

        HANDLE waits[]{thread, process};
        const DWORD wait = WaitForMultipleObjects(
            static_cast<DWORD>(std::size(waits)), waits, FALSE,
            kRemoteLoadTimeout);
        if (wait == WAIT_TIMEOUT || wait == WAIT_FAILED) {
            const DWORD error =
                wait == WAIT_TIMEOUT ? ERROR_TIMEOUT : GetLastError();
            CloseHandle(thread);
            CloseHandle(process);
            return BootstrapFailure(14, "bootstrap_timeout_inflight",
                                    error);
        }
        if (wait == WAIT_OBJECT_0 + 1) {
            CloseHandle(thread);
            CloseHandle(process);
            return BootstrapFailure(15, "bootstrap_target_exited",
                                    ERROR_PROCESS_ABORTED);
        }
        if (wait != WAIT_OBJECT_0) {
            CloseHandle(thread);
            CloseHandle(process);
            return BootstrapFailure(14, "bootstrap_wait_state",
                                    ERROR_INVALID_STATE);
        }

        SIZE_T read = 0;
        const bool context_read = ReadProcessMemory(
                                      process, remote_context, &context,
                                      sizeof(context), &read) &&
                                  read == sizeof(context);
        CloseHandle(thread);
        if (!context_read) {
            const DWORD error = GetLastError();
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return BootstrapFailure(16, "bootstrap_context_read", error);
        }
        if (!context.module) {
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return BootstrapFailure(17, "bootstrap_load_library",
                                    context.error);
        }
        if (context.module == expected_base &&
            RemoteImageMatches(process, context.module, expected_size)) {
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return 0;
        }

        relocated_base = context.module;
        DWORD unload_error = ERROR_SUCCESS;
        if (!UnloadRemoteModule(process, free_library, context.module,
                                unload_error)) {
            VirtualFreeEx(process, remote, 0, MEM_RELEASE);
            CloseHandle(process);
            return BootstrapFailure(18, "bootstrap_relocated_unload",
                                    unload_error);
        }
        saw_relocation = true;
        if (attempt + 1 != kRemoteLoadAttempts)
            Sleep(40);
    }

    VirtualFreeEx(process, remote, 0, MEM_RELEASE);
    CloseHandle(process);
    char detail[64]{};
    if (saw_conflict) {
        std::snprintf(
            detail, sizeof(detail), "bootstrap_base_conflict_%llX_%lX_%lX",
            static_cast<unsigned long long>(
                reinterpret_cast<std::uint64_t>(conflict.AllocationBase)),
            static_cast<unsigned long>(conflict.State),
            static_cast<unsigned long>(conflict.Type));
        return BootstrapFailure(19, detail, ERROR_INVALID_ADDRESS);
    }
    if (saw_relocation) {
        std::snprintf(detail, sizeof(detail),
                      "bootstrap_relocated_%llX",
                      static_cast<unsigned long long>(relocated_base));
        return BootstrapFailure(20, detail, ERROR_INVALID_ADDRESS);
    }
    return BootstrapFailure(21, "bootstrap_attempts",
                            ERROR_RETRY);
}
