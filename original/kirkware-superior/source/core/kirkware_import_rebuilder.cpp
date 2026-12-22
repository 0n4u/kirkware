#include "kirkware_import_rebuilder.hpp"
#include "kirkware_network_guard.hpp"

#include <windows.h>
#include <tlhelp32.h>
#include <cstring>
#include <string>

namespace kirkware {

std::string Lower(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return value;
}

std::string BaseName(const std::string& path) {
    const auto slash = path.find_last_of("\\/");
    return slash == std::string::npos ? path : path.substr(slash + 1);
}

std::uint64_t RemoteModuleBase(DWORD pid, const std::string& requested) {
    const auto wanted = Lower(requested);
    for (unsigned attempt = 0; attempt != 16; ++attempt) {
        HANDLE snapshot = CreateToolhelp32Snapshot(
            TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
        if (snapshot == INVALID_HANDLE_VALUE) {
            if (GetLastError() == ERROR_BAD_LENGTH) {
                Sleep(2);
                continue;
            }
            return 0;
        }
        MODULEENTRY32 entry{};
        entry.dwSize = sizeof(entry);
        std::uint64_t result = 0;
        BOOL next = Module32First(snapshot, &entry);
        while (next) {
            if (Lower(entry.szModule) == wanted ||
                Lower(BaseName(entry.szExePath)) == wanted) {
                result = reinterpret_cast<std::uint64_t>(entry.modBaseAddr);
                break;
            }
            next = Module32Next(snapshot, &entry);
        }
        const DWORD enumeration_error = GetLastError();
        CloseHandle(snapshot);
        if (result)
            return result;
        if (!next && enumeration_error == ERROR_BAD_LENGTH) {
            Sleep(2);
            continue;
        }
        return 0;
    }
    return 0;
}

std::string RemoteModulePath(DWORD pid, const std::string& requested) {
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32,
                                               pid);
    if (snapshot == INVALID_HANDLE_VALUE)
        return {};
    MODULEENTRY32 entry{};
    entry.dwSize = sizeof(entry);
    const auto wanted = Lower(requested);
    std::string result;
    if (Module32First(snapshot, &entry)) {
        do {
            if (Lower(entry.szModule) == wanted ||
                Lower(BaseName(entry.szExePath)) == wanted) {
                result = entry.szExePath;
                break;
            }
        } while (Module32Next(snapshot, &entry));
    }
    CloseHandle(snapshot);
    return result;
}

bool IsGameModule(const std::string& module) {
    const auto name = Lower(BaseName(module));
    return name == "client.dll" || name == "engine.dll" ||
           name == "inputsystem.dll" || name == "lua_shared.dll" ||
           name == "materialsystem.dll" || name == "studiorender.dll" ||
           name == "vgui2.dll" || name == "vguimatsurface.dll" ||
           name == "vstdlib.dll";
}

std::uint64_t ResolveRemoteExport(DWORD pid, const char* requested_module,
                                  const char* symbol) {
    const auto remote_requested = RemoteModuleBase(pid, requested_module);
    if (!remote_requested)
        return 0;
    bool exact_remote_image = false;
    HMODULE requested = nullptr;
    if (IsGameModule(requested_module)) {
        const auto remote_path = RemoteModulePath(pid, requested_module);
        if (!remote_path.empty()) {
            requested = LoadLibraryExA(remote_path.c_str(), nullptr,
                                       DONT_RESOLVE_DLL_REFERENCES);
            exact_remote_image = requested != nullptr;
        }
    } else {
        requested = GetModuleHandleA(requested_module);
        if (!requested)
            requested = LoadLibraryExA(requested_module, nullptr,
                                       LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    if (!requested)
        return 0;
    FARPROC address = GetProcAddress(requested, symbol);
    if (!address)
        return 0;
    if (exact_remote_image) {
        return remote_requested +
               (reinterpret_cast<std::uint64_t>(address) -
                reinterpret_cast<std::uint64_t>(requested));
    }
    HMODULE owner = nullptr;
    if (!GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            reinterpret_cast<const char*>(address), &owner))
        return 0;
    char owner_path[MAX_PATH]{};
    if (!GetModuleFileNameA(owner, owner_path, MAX_PATH))
        return 0;
    const auto remote_owner = RemoteModuleBase(pid, BaseName(owner_path));
    if (!remote_owner)
        return 0;
    return remote_owner +
           (reinterpret_cast<std::uint64_t>(address) -
            reinterpret_cast<std::uint64_t>(owner));
}

bool in_image(std::size_t image_size, std::uint64_t offset, std::size_t size) {
    return offset + size <= image_size && offset <= image_size - size;
}

bool ReadExact(HANDLE process, std::uint64_t address, void* output,
               std::size_t size) {
    SIZE_T read = 0;
    return process && address && output && size &&
           ReadProcessMemory(process, reinterpret_cast<const void*>(address),
                             output, size, &read) != FALSE &&
           read == size;
}

bool WriteExact(HANDLE process, std::uint64_t address, const void* input,
                std::size_t size) {
    SIZE_T written = 0;
    return process && address && input && size &&
           WriteProcessMemory(process, reinterpret_cast<void*>(address), input,
                              size, &written) != FALSE &&
           written == size;
}

bool RebuildImports(
    std::vector<std::uint8_t>& image,
    HANDLE process,
    DWORD pid,
    bool preserve_snapshot_iat,
    const NetworkGuard& network_guard,
    std::vector<GuardedImportSlot>& guarded_slots,
    std::size_t& patched_count) {

    constexpr std::uint64_t descriptor_rva = 0x6F3114;
    patched_count = 0;

    for (std::size_t descriptor_index = 0; descriptor_index < 64;
         ++descriptor_index) {
        const auto descriptor_offset =
            descriptor_rva +
            descriptor_index * sizeof(ImportDescriptor);
        if (!in_image(image.size(), descriptor_offset, sizeof(ImportDescriptor)))
            return false;
        ImportDescriptor descriptor{};
        std::memcpy(&descriptor, image.data() + descriptor_offset,
                    sizeof(descriptor));
        if (!(descriptor.original_first_thunk | descriptor.timestamp |
              descriptor.forwarder_chain | descriptor.name |
              descriptor.first_thunk))
            return descriptor_index == 11 && patched_count == 324 &&
                   guarded_slots.size() == kExpectedGuardedImportCount;
        if (!descriptor.original_first_thunk || !descriptor.name ||
            !descriptor.first_thunk ||
            !in_image(image.size(), descriptor.name, 1))
            return false;
        const auto* module = reinterpret_cast<const char*>(
            image.data() + descriptor.name);
        for (std::size_t thunk_index = 0; thunk_index < 4096;
             ++thunk_index) {
            const auto lookup_offset =
                static_cast<std::uint64_t>(descriptor.original_first_thunk) +
                thunk_index * 8;
            const auto target_offset =
                static_cast<std::uint64_t>(descriptor.first_thunk) +
                thunk_index * 8;
            if (!in_image(image.size(), lookup_offset, 8) ||
                !in_image(image.size(), target_offset, 8))
                return false;
            std::uint64_t lookup = 0;
            std::memcpy(&lookup, image.data() + lookup_offset,
                        sizeof(lookup));
            if (!lookup) {
                const std::uint64_t terminator = 0;
                std::memcpy(image.data() + target_offset, &terminator,
                            sizeof(terminator));
                break;
            }
            const bool by_ordinal = (lookup & IMAGE_ORDINAL_FLAG64) != 0;
            const std::uint16_t ordinal =
                by_ordinal
                    ? static_cast<std::uint16_t>(IMAGE_ORDINAL64(lookup))
                    : 0;
            const char* symbol = nullptr;
            if (by_ordinal) {
                symbol = MAKEINTRESOURCEA(
                    static_cast<WORD>(ordinal));
            } else {
                if (!in_image(image.size(), lookup + 2, 1))
                    return false;
                symbol = reinterpret_cast<const char*>(image.data() +
                                                        lookup + 2);
            }
            auto target = guarded_import_target(
                network_guard, module, by_ordinal ? nullptr : symbol,
                by_ordinal, ordinal);
            if (target) {
                guarded_slots.push_back({target_offset, target});
            } else if (preserve_snapshot_iat) {
                std::memcpy(&target, image.data() + target_offset,
                            sizeof(target));
            } else {
                target = ResolveRemoteExport(pid, module, symbol);
            }
            if (!target)
                return false;
            std::memcpy(image.data() + target_offset, &target,
                        sizeof(target));
            ++patched_count;
        }
    }
    return true;
}

}