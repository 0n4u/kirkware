#include "secretservice_native_chain.hpp"

#include <windows.h>
#include <tlhelp32.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <utility>
#include <vector>

namespace {

constexpr std::uint64_t kMaterialSlot = 0x1E5DCC00000ull + 0x7EA818ull;
constexpr std::uint64_t kInputSlot = 0x1E5DCC00000ull + 0x7EA850ull;
constexpr std::uint64_t kClientSlot = 0x1E5DCC00000ull + 0x7EA810ull;
constexpr std::uint64_t kModelSlot = 0x1E5DCC00000ull + 0x7EA830ull;
constexpr std::uint64_t kVguiPanelSlot = 0x1E5DCC00000ull + 0x7EA858ull;
constexpr std::uint64_t kLuaSharedSlot = 0x1E5DCC00000ull + 0x7EA8C0ull;
constexpr std::uint64_t kClientStateSlot =
    0x1E5DCC00000ull + 0x7EA7E0ull;
constexpr std::uint64_t kPredictionEarlySlot =
    0x1E5DCC00000ull + 0x7EA7D8ull;
constexpr std::uint64_t kRenderViewSlot =
    0x1E5DCC00000ull + 0x7EA7F0ull;
constexpr std::uint64_t kStudioRenderSlot =
    0x1E5DCC00000ull + 0x7EA7F8ull;
constexpr std::uint64_t kViewRenderSlot =
    0x1E5DCC00000ull + 0x7EA800ull;
constexpr std::uint64_t kModelDuplicateSlot =
    0x1E5DCC00000ull + 0x7EA808ull;
constexpr std::uint64_t kNativeInputSlot =
    0x1E5DCC00000ull + 0x7EA820ull;
constexpr std::uint64_t kPredictionSeedSlot =
    0x1E5DCC00000ull + 0x7EA828ull;
constexpr std::uint64_t kEngineVguiSlot =
    0x1E5DCC00000ull + 0x7EA838ull;
constexpr std::uint64_t kGameEventSlot =
    0x1E5DCC00000ull + 0x7EA840ull;
constexpr std::uint64_t kServerHostnameSlot =
    0x1E5DCC00000ull + 0x7EA848ull;
constexpr std::uint64_t kMoveHelperSlot =
    0x1E5DCC00000ull + 0x7EA860ull;
constexpr std::uint64_t kGameMovementSlot =
    0x1E5DCC00000ull + 0x7EA868ull;
constexpr std::uint64_t kClientModeSlot =
    0x1E5DCC00000ull + 0x7EA878ull;
constexpr std::uint64_t kModelInfoSlot =
    0x1E5DCC00000ull + 0x7EA880ull;
constexpr std::uint64_t kVguiSurfaceSlot =
    0x1E5DCC00000ull + 0x7EA890ull;
constexpr std::uint64_t kEngineTraceSlot =
    0x1E5DCC00000ull + 0x7EA898ull;
constexpr std::uint64_t kClientEntityListSlot =
    0x1E5DCC00000ull + 0x7EA8A0ull;
constexpr std::uint64_t kCvarSlot = 0x1E5DCC00000ull + 0x7EA888ull;
constexpr std::uint64_t kEngineSlot = 0x1E5DCC00000ull + 0x7EA8A8ull;
constexpr std::uint64_t kGlobalsSlot = 0x1E5DCC00000ull + 0x7EA8B8ull;
constexpr std::uint64_t kEngineCodeSlot = 0x1E5DCC00000ull + 0x7EA7E8ull;
constexpr std::size_t kSendPacketCaveSize = 15;
constexpr std::uint64_t kSendPacketCaveDistance = 0x6F;
constexpr std::array<std::uint8_t, 3> kSendPacketInitializer{
    0x40, 0xB7, 0x01};
constexpr std::array<std::uint8_t, 3> kSendPacketRedirect{
    0xEB, 0x8F, 0x90};
constexpr std::array<std::uint8_t, 16> kSendPacketFunctionPrefix{
    0x40, 0x55, 0x53, 0x48, 0x8D, 0xAC, 0x24, 0x38,
    0xF0, 0xFF, 0xFF, 0xB8, 0xC8, 0x10, 0x00, 0x00};
constexpr DWORD kProcessSuspendResume = 0x0800;

struct ModuleInfo {
    std::uint64_t base = 0;
    std::uint64_t size = 0;
    std::wstring path;
};

struct RequiredModules {
    ModuleInfo material;
    ModuleInfo input;
    ModuleInfo engine;
    ModuleInfo client;
    ModuleInfo vstdlib;
    ModuleInfo lua_shared;
    ModuleInfo vgui2;
    ModuleInfo vgui_surface;
    ModuleInfo studio_render;
};

thread_local SecretServiceNativeFailureDetail g_interface_failure{};

void ResetInterfaceFailure() {
    g_interface_failure = {};
}

void SetInterfaceFailure(int code, const char* detail,
                         DWORD win32_error = ERROR_SUCCESS) {
    g_interface_failure = {};
    g_interface_failure.code = code;
    g_interface_failure.win32_error = win32_error;
    std::snprintf(g_interface_failure.detail.data(),
                  g_interface_failure.detail.size(), "%s@%s",
                  detail ? detail : "unknown", kSecretServiceBuildId);
}

int InterfaceFailure(int code, const char* detail,
                     DWORD win32_error = ERROR_SUCCESS) {
    SetInterfaceFailure(code, detail, win32_error);
    return 1;
}

const char* SendPacketFailureDetail(int stage) {
    switch (stage) {
    case 1:
        return "send_packet_arguments";
    case 2:
        return "send_packet_pristine";
    case 3:
        return "send_packet_page_size";
    case 4:
        return "send_packet_page_geometry";
    case 5:
        return "send_packet_allocate";
    case 6:
        return "send_packet_slot_read";
    case 7:
        return "send_packet_suspend";
    case 8:
        return "send_packet_suspended_recheck";
    case 9:
        return "send_packet_shadow_write";
    case 10:
        return "send_packet_shadow_protection";
    case 11:
        return "send_packet_page_protect";
    case 12:
        return "send_packet_cave_write";
    case 13:
        return "send_packet_cave_flush";
    case 14:
        return "send_packet_redirect_write";
    case 15:
        return "send_packet_redirect_flush";
    case 16:
        return "send_packet_protection_restore";
    case 17:
        return "send_packet_readback";
    case 18:
        return "send_packet_slot_write";
    case 19:
        return "send_packet_slot_readback";
    case 20:
        return "send_packet_resume";
    case 21:
        return "send_packet_rollback";
    case 22:
        return "send_packet_shadow_alias";
    case 23:
        return "send_packet_unpublished_cleanup";
    default:
        return "send_packet_unknown";
    }
}

struct CallContext {
    std::uint64_t material_factory;
    std::uint64_t input_factory;
    std::uint64_t engine_factory;
    std::uint64_t client_factory;
    std::uint64_t material_name;
    std::uint64_t input_name;
    std::uint64_t engine_name;
    std::uint64_t client_name;
    std::uint64_t material_result;
    std::uint64_t input_result;
    std::uint64_t engine_result;
    std::uint64_t client_result;
    char names[96];
};

class RemoteProcessSuspension {
  public:
    explicit RemoteProcessSuspension(HANDLE process) : process_(process) {}

    RemoteProcessSuspension(const RemoteProcessSuspension&) = delete;
    RemoteProcessSuspension& operator=(const RemoteProcessSuspension&) = delete;

    ~RemoteProcessSuspension() {
        if (suspended_)
            ResumeWithRetry(20, 25);
    }

    bool Suspend() {
        const HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
        if (!ntdll)
            return false;
        suspend_ = reinterpret_cast<NtProcessRoutine>(
            GetProcAddress(ntdll, "NtSuspendProcess"));
        resume_ = reinterpret_cast<NtProcessRoutine>(
            GetProcAddress(ntdll, "NtResumeProcess"));
        if (suspend_ && resume_) {
            SetLastError(ERROR_SUCCESS);
            const LONG status = suspend_(process_);
            if (status >= 0) {
                suspended_ = true;
                native_ = true;
                return true;
            }
        }
        return SuspendThreads();
    }

    bool Resume() {
        if (!suspended_)
            return true;
        if (native_) {
            if (!resume_)
                return false;
            SetLastError(ERROR_SUCCESS);
            const LONG status = resume_(process_);
            if (status < 0) {
                SetLastError(static_cast<DWORD>(status));
                return false;
            }
        } else {
            if (!ResumeThreadHandles())
                return false;
        }
        suspended_ = false;
        native_ = false;
        return true;
    }

    bool ResumeWithRetry(unsigned attempts, DWORD delay_ms) {
        if (!attempts) {
            SetLastError(ERROR_INVALID_PARAMETER);
            return false;
        }
        DWORD resume_error = ERROR_SUCCESS;
        for (unsigned attempt = 0; attempt != attempts; ++attempt) {
            if (Resume())
                return true;
            resume_error = GetLastError();
            if (attempt + 1 != attempts && delay_ms)
                Sleep(delay_ms);
        }
        SetLastError(resume_error == ERROR_SUCCESS ? ERROR_GEN_FAILURE
                                                   : resume_error);
        return false;
    }

    void AbandonSuspension() {
        for (HANDLE thread : thread_handles_)
            CloseHandle(thread);
        thread_handles_.clear();
        suspended_ = false;
        native_ = false;
    }

  private:
    using NtProcessRoutine = LONG(NTAPI*)(HANDLE);

    bool ResumeThreadHandles() {
        std::vector<HANDLE> pending;
        DWORD resume_error = ERROR_SUCCESS;
        for (auto iterator = thread_handles_.rbegin();
             iterator != thread_handles_.rend(); ++iterator) {
            HANDLE thread = *iterator;
            if (ResumeThread(thread) != static_cast<DWORD>(-1)) {
                CloseHandle(thread);
                continue;
            }
            const DWORD error = GetLastError();
            DWORD exit_code = STILL_ACTIVE;
            if (GetExitCodeThread(thread, &exit_code) &&
                exit_code != STILL_ACTIVE) {
                CloseHandle(thread);
                continue;
            }
            if (resume_error == ERROR_SUCCESS)
                resume_error = error == ERROR_SUCCESS ? ERROR_GEN_FAILURE
                                                      : error;
            pending.push_back(thread);
        }
        thread_handles_ = std::move(pending);
        if (thread_handles_.empty()) {
            suspended_ = false;
            native_ = false;
            return true;
        }
        suspended_ = true;
        native_ = false;
        SetLastError(resume_error);
        return false;
    }

    bool SuspendThreads() {
        const DWORD pid = GetProcessId(process_);
        if (!pid)
            return false;
        HANDLE snapshot =
            CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
        if (snapshot == INVALID_HANDLE_VALUE)
            return false;
        THREADENTRY32 entry{};
        entry.dwSize = sizeof(entry);
        bool ok = Thread32First(snapshot, &entry) != FALSE;
        while (ok) {
            if (entry.th32OwnerProcessID == pid) {
                HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME |
                                               THREAD_QUERY_LIMITED_INFORMATION,
                                           FALSE, entry.th32ThreadID);
                if (!thread ||
                    SuspendThread(thread) == static_cast<DWORD>(-1)) {
                    const DWORD suspend_error = GetLastError();
                    if (thread)
                        CloseHandle(thread);
                    CloseHandle(snapshot);
                    suspended_ = !thread_handles_.empty();
                    native_ = false;
                    if (ResumeThreadHandles())
                        SetLastError(suspend_error);
                    return false;
                }
                thread_handles_.push_back(thread);
            }
            ok = Thread32Next(snapshot, &entry) != FALSE;
        }
        const DWORD enumeration_error = GetLastError();
        CloseHandle(snapshot);
        if (enumeration_error != ERROR_NO_MORE_FILES) {
            suspended_ = !thread_handles_.empty();
            native_ = false;
            if (ResumeThreadHandles())
                SetLastError(enumeration_error);
            return false;
        }
        if (thread_handles_.empty()) {
            SetLastError(ERROR_NOT_FOUND);
            return false;
        }
        suspended_ = true;
        native_ = false;
        return true;
    }

    HANDLE process_ = nullptr;
    NtProcessRoutine suspend_ = nullptr;
    NtProcessRoutine resume_ = nullptr;
    std::vector<HANDLE> thread_handles_;
    bool suspended_ = false;
    bool native_ = false;
};

ModuleInfo ModuleFromEntry(const MODULEENTRY32W& entry) {
    ModuleInfo result;
    result.base = reinterpret_cast<std::uint64_t>(entry.modBaseAddr);
    result.size = entry.modBaseSize;
    result.path = entry.szExePath;
    return result;
}

ModuleInfo FindModule(DWORD pid, const wchar_t* name) {
    ModuleInfo result;
    HANDLE snapshot = CreateToolhelp32Snapshot(
        TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    if (snapshot == INVALID_HANDLE_VALUE)
        return result;
    MODULEENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    if (Module32FirstW(snapshot, &entry)) {
        do {
            if (_wcsicmp(entry.szModule, name) == 0) {
                result = ModuleFromEntry(entry);
                break;
            }
        } while (Module32NextW(snapshot, &entry));
    }
    CloseHandle(snapshot);
    return result;
}

bool FindRequiredModules(DWORD pid, RequiredModules& modules,
                         DWORD& error) {
    modules = {};
    error = ERROR_SUCCESS;
    HANDLE snapshot = CreateToolhelp32Snapshot(
        TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    if (snapshot == INVALID_HANDLE_VALUE) {
        error = GetLastError();
        return false;
    }
    std::array<unsigned, 9> counts{};
    MODULEENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    if (!Module32FirstW(snapshot, &entry)) {
        error = GetLastError();
        CloseHandle(snapshot);
        return false;
    }
    do {
        ModuleInfo* destination = nullptr;
        std::size_t index = 0;
        if (_wcsicmp(entry.szModule, L"materialsystem.dll") == 0) {
            destination = &modules.material;
            index = 0;
        } else if (_wcsicmp(entry.szModule, L"inputsystem.dll") == 0) {
            destination = &modules.input;
            index = 1;
        } else if (_wcsicmp(entry.szModule, L"engine.dll") == 0) {
            destination = &modules.engine;
            index = 2;
        } else if (_wcsicmp(entry.szModule, L"client.dll") == 0) {
            destination = &modules.client;
            index = 3;
        } else if (_wcsicmp(entry.szModule, L"vstdlib.dll") == 0) {
            destination = &modules.vstdlib;
            index = 4;
        } else if (_wcsicmp(entry.szModule, L"lua_shared.dll") == 0) {
            destination = &modules.lua_shared;
            index = 5;
        } else if (_wcsicmp(entry.szModule, L"vgui2.dll") == 0) {
            destination = &modules.vgui2;
            index = 6;
        } else if (_wcsicmp(entry.szModule, L"vguimatsurface.dll") == 0) {
            destination = &modules.vgui_surface;
            index = 7;
        } else if (_wcsicmp(entry.szModule, L"studiorender.dll") == 0) {
            destination = &modules.studio_render;
            index = 8;
        }
        if (destination) {
            ++counts[index];
            *destination = ModuleFromEntry(entry);
        }
    } while (Module32NextW(snapshot, &entry));
    const DWORD enumeration_error = GetLastError();
    CloseHandle(snapshot);
    if (enumeration_error != ERROR_NO_MORE_FILES) {
        error = enumeration_error;
        return false;
    }
    if (!std::all_of(counts.begin(), counts.end(),
                     [](unsigned count) { return count == 1; })) {
        error = std::any_of(counts.begin(), counts.end(),
                            [](unsigned count) { return count > 1; })
                    ? ERROR_DUP_NAME
                    : ERROR_MOD_NOT_FOUND;
        return false;
    }
    return true;
}

bool SameModule(const ModuleInfo& left, const ModuleInfo& right) {
    return left.base == right.base && left.size == right.size &&
           _wcsicmp(left.path.c_str(), right.path.c_str()) == 0;
}

bool SameRequiredModules(const RequiredModules& left,
                         const RequiredModules& right) {
    return SameModule(left.material, right.material) &&
           SameModule(left.input, right.input) &&
           SameModule(left.engine, right.engine) &&
           SameModule(left.client, right.client) &&
           SameModule(left.vstdlib, right.vstdlib) &&
           SameModule(left.lua_shared, right.lua_shared) &&
           SameModule(left.vgui2, right.vgui2) &&
           SameModule(left.vgui_surface, right.vgui_surface) &&
           SameModule(left.studio_render, right.studio_render);
}

std::wstring WideArgument(const char* value) {
    if (!value || !*value)
        return {};
    UINT code_page = CP_UTF8;
    DWORD flags = MB_ERR_INVALID_CHARS;
    int length = MultiByteToWideChar(code_page, flags, value, -1, nullptr, 0);
    if (!length) {
        code_page = CP_ACP;
        flags = 0;
        length = MultiByteToWideChar(code_page, flags, value, -1, nullptr, 0);
    }
    if (length <= 1)
        return {};
    std::wstring result(static_cast<std::size_t>(length), L'\0');
    if (MultiByteToWideChar(code_page, flags, value, -1, result.data(),
                            length) != length)
        return {};
    result.pop_back();
    return result;
}

std::uint64_t ExportRva(const ModuleInfo& module, const char* name,
                        DWORD* error = nullptr) {
    if (error)
        *error = ERROR_SUCCESS;
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local) {
        if (error)
            *error = GetLastError();
        return 0;
    }
    const auto symbol = GetProcAddress(local, name);
    const DWORD symbol_error = symbol ? ERROR_SUCCESS : GetLastError();
    const auto rva = symbol
                         ? reinterpret_cast<std::uint64_t>(symbol) -
                               reinterpret_cast<std::uint64_t>(local)
                         : 0;
    FreeLibrary(local);
    if (error)
        *error = symbol_error;
    return rva;
}

std::uint64_t ResolveEngineGlobalsRva(const ModuleInfo& module) {
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local)
        return 0;
    const auto* base = reinterpret_cast<const std::uint8_t*>(local);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) {
        FreeLibrary(local);
        return 0;
    }
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(
        base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        FreeLibrary(local);
        return 0;
    }
    static constexpr std::array<int, 42> pattern{
        0x48, 0x8B, 0x0D, -1, -1, -1, -1,
        0x4C, 0x8D, 0x0D, -1, -1, -1, -1,
        0x48, 0x8B, 0x15, -1, -1, -1, -1,
        0x48, 0x8B, 0x05, -1, -1, -1, -1,
        0x4C, 0x8B, 0xC2, 0x48, 0x89, 0x44, 0x24, 0x20,
        0x4C, 0x8B, 0x11, 0x41, 0xFF, 0x12};
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    const std::uint8_t* match = nullptr;
    std::size_t matches = 0;
    for (WORD section_index = 0;
         section_index < nt->FileHeader.NumberOfSections;
         ++section_index) {
        const auto& section = sections[section_index];
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0)
            continue;
        const std::size_t size = section.Misc.VirtualSize;
        if (size < pattern.size())
            continue;
        const auto* bytes = base + section.VirtualAddress;
        for (std::size_t offset = 0; offset + pattern.size() <= size;
             ++offset) {
            bool equal = true;
            for (std::size_t index = 0; index < pattern.size(); ++index) {
                if (pattern[index] >= 0 &&
                    bytes[offset + index] !=
                        static_cast<std::uint8_t>(pattern[index])) {
                    equal = false;
                    break;
                }
            }
            if (!equal)
                continue;
            match = bytes + offset;
            ++matches;
        }
    }
    std::uint64_t rva = 0;
    if (matches == 1 && match) {
        std::int32_t displacement = 0;
        std::memcpy(&displacement, match + 10, sizeof(displacement));
        const auto instruction_rva =
            static_cast<std::uint64_t>(match - base);
        const auto target = static_cast<std::int64_t>(instruction_rva + 14) +
                            static_cast<std::int64_t>(displacement);
        if (target > 0 &&
            static_cast<std::uint64_t>(target) + 0x3C <=
                nt->OptionalHeader.SizeOfImage)
            rva = static_cast<std::uint64_t>(target);
    }
    FreeLibrary(local);
    return rva;
}

struct QwordWriteResult {
    bool success = false;
    bool value_written = false;
    bool restore_required = false;
    DWORD original_protection = 0;
    DWORD error = ERROR_SUCCESS;
};

QwordWriteResult WriteQwordTracked(HANDLE process, std::uint64_t address,
                                   std::uint64_t value) {
    QwordWriteResult result;
    DWORD prior = 0;
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(address),
                          sizeof(value), PAGE_READWRITE, &prior)) {
        result.error = GetLastError();
        return result;
    }
    result.original_protection = prior;
    result.restore_required = true;
    SIZE_T done = 0;
    const BOOL wrote = WriteProcessMemory(
        process, reinterpret_cast<void*>(address), &value,
        sizeof(value), &done);
    result.value_written = wrote != FALSE && done == sizeof(value);
    const DWORD write_error = result.value_written
                                  ? ERROR_SUCCESS
                                  : wrote ? ERROR_PARTIAL_COPY
                                          : GetLastError();
    DWORD ignored = 0;
    const BOOL restored = VirtualProtectEx(
        process, reinterpret_cast<void*>(address), sizeof(value), prior,
        &ignored);
    const DWORD restore_error = restored ? ERROR_SUCCESS : GetLastError();
    result.success = result.value_written && restored != FALSE;
    result.error = result.value_written ? restore_error : write_error;
    if (!result.success)
        SetLastError(result.error);
    return result;
}

bool WriteQword(HANDLE process, std::uint64_t address,
                std::uint64_t value) {
    return WriteQwordTracked(process, address, value).success;
}

bool ReadQword(HANDLE process, std::uint64_t address, std::uint64_t& value) {
    SIZE_T done = 0;
    const BOOL read = ReadProcessMemory(
        process, reinterpret_cast<const void*>(address), &value,
        sizeof(value), &done);
    if (!read)
        return false;
    if (done != sizeof(value)) {
        SetLastError(ERROR_PARTIAL_COPY);
        return false;
    }
    return true;
}

bool RestoreQwordExact(HANDLE process, std::uint64_t address,
                       std::uint64_t value, DWORD protection) {
    if (!process || !address || !protection) {
        SetLastError(ERROR_INVALID_PARAMETER);
        return false;
    }
    DWORD current = 0;
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(address),
                          sizeof(value), PAGE_READWRITE, &current))
        return false;
    SIZE_T done = 0;
    const BOOL wrote = WriteProcessMemory(
        process, reinterpret_cast<void*>(address), &value,
        sizeof(value), &done);
    const DWORD write_error = wrote && done == sizeof(value)
                                  ? ERROR_SUCCESS
                                  : wrote ? ERROR_PARTIAL_COPY
                                          : GetLastError();
    DWORD ignored = 0;
    const BOOL protected_exactly = VirtualProtectEx(
        process, reinterpret_cast<void*>(address), sizeof(value), protection,
        &ignored);
    const DWORD protection_error =
        protected_exactly ? ERROR_SUCCESS : GetLastError();
    std::uint64_t verified = 0;
    MEMORY_BASIC_INFORMATION memory{};
    const bool exact = wrote && done == sizeof(value) && protected_exactly &&
                       ReadQword(process, address, verified) &&
                       verified == value &&
                       VirtualQueryEx(process,
                                      reinterpret_cast<const void*>(address),
                                      &memory, sizeof(memory)) ==
                           sizeof(memory) &&
                       memory.Protect == protection;
    if (!exact)
        SetLastError(write_error != ERROR_SUCCESS
                         ? write_error
                         : protection_error != ERROR_SUCCESS
                               ? protection_error
                               : ERROR_INVALID_DATA);
    return exact;
}

bool ReadByte(HANDLE process, std::uint64_t address, std::uint8_t& value) {
    SIZE_T done = 0;
    const BOOL read = ReadProcessMemory(
        process, reinterpret_cast<const void*>(address), &value,
        sizeof(value), &done);
    if (!read)
        return false;
    if (done != sizeof(value)) {
        SetLastError(ERROR_PARTIAL_COPY);
        return false;
    }
    return true;
}

bool ReadBytes(HANDLE process, std::uint64_t address, void* bytes,
               SIZE_T size) {
    if (!size) {
        SetLastError(ERROR_INVALID_PARAMETER);
        return false;
    }
    SIZE_T done = 0;
    const BOOL read = ReadProcessMemory(
        process, reinterpret_cast<const void*>(address), bytes, size, &done);
    if (!read)
        return false;
    if (done != size) {
        SetLastError(ERROR_PARTIAL_COPY);
        return false;
    }
    return true;
}

bool WriteBytes(HANDLE process, std::uint64_t address, const void* bytes,
                SIZE_T size) {
    if (!size) {
        SetLastError(ERROR_INVALID_PARAMETER);
        return false;
    }
    SIZE_T done = 0;
    const BOOL wrote = WriteProcessMemory(process,
                                          reinterpret_cast<void*>(address),
                                          bytes, size, &done);
    if (!wrote)
        return false;
    if (done != size) {
        SetLastError(ERROR_PARTIAL_COPY);
        return false;
    }
    return true;
}

bool IsCommittedWritableNonExecutable(HANDLE process, std::uint64_t address,
                                      SIZE_T size) {
    MEMORY_BASIC_INFORMATION memory{};
    if (!size || VirtualQueryEx(process,
                                reinterpret_cast<const void*>(address),
                                &memory, sizeof(memory)) != sizeof(memory) ||
        memory.State != MEM_COMMIT ||
        (memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        return false;
    const DWORD access = memory.Protect & 0xFFu;
    if (access != PAGE_READWRITE && access != PAGE_WRITECOPY)
        return false;
    const auto region = reinterpret_cast<std::uint64_t>(memory.BaseAddress);
    return address >= region && address - region <= memory.RegionSize &&
           size <= memory.RegionSize - static_cast<SIZE_T>(address - region);
}

bool InstallSendPacketBridge(HANDLE process, const ModuleInfo& engine,
                             std::uint64_t initializer_rva,
                             std::uint64_t storage_slot,
                             std::uint64_t& shadow_address,
                             std::uint64_t& cave_address,
                             DWORD& restored_protection,
                             std::uint64_t& original_slot_value,
                             DWORD& original_slot_protection,
                             int& failure_stage) {
    shadow_address = 0;
    cave_address = 0;
    restored_protection = 0;
    original_slot_value = 0;
    original_slot_protection = 0;
    failure_stage = 0;
    if (!process || !engine.base || !storage_slot ||
        initializer_rva < kSendPacketCaveDistance ||
        initializer_rva + kSendPacketInitializer.size() > engine.size)
        return failure_stage = 1, false;
    const std::uint64_t initializer = engine.base + initializer_rva;
    const std::uint64_t cave = initializer - kSendPacketCaveDistance;
    const std::uint64_t function = initializer - 0x60;
    std::array<std::uint8_t, kSendPacketCaveSize> cave_original{};
    std::array<std::uint8_t, 3> initializer_original{};
    std::array<std::uint8_t, kSendPacketFunctionPrefix.size()>
        function_prefix{};
    if (!ReadBytes(process, cave, cave_original.data(),
                   cave_original.size()) ||
        !ReadBytes(process, initializer, initializer_original.data(),
                   initializer_original.size()) ||
        !ReadBytes(process, function, function_prefix.data(),
                   function_prefix.size()) ||
        !std::all_of(cave_original.begin(), cave_original.end(),
                     [](std::uint8_t value) { return value == 0xCC; }) ||
        initializer_original != kSendPacketInitializer ||
        function_prefix != kSendPacketFunctionPrefix)
        return failure_stage = 2, false;
    SYSTEM_INFO system_info{};
    GetSystemInfo(&system_info);
    const SIZE_T page_size = static_cast<SIZE_T>(system_info.dwPageSize);
    if (!page_size)
        return failure_stage = 3, false;
    const std::uint64_t page =
        cave - cave % static_cast<std::uint64_t>(page_size);
    if (initializer + kSendPacketInitializer.size() >
        page + page_size)
        return failure_stage = 4, false;
    void* shadow = VirtualAllocEx(process, nullptr, page_size,
                                  MEM_COMMIT | MEM_RESERVE,
                                  PAGE_READWRITE);
    if (!shadow)
        return failure_stage = 5, false;
    auto fail_unpublished = [&](int stage, DWORD error) {
        bool freed = false;
        for (unsigned attempt = 0; attempt != 3 && !freed; ++attempt) {
            freed = VirtualFreeEx(process, shadow, 0, MEM_RELEASE) != FALSE;
            if (!freed && attempt != 2)
                Sleep(25);
        }
        if (!freed) {
            failure_stage = 23;
            return false;
        }
        SetLastError(error == ERROR_SUCCESS ? ERROR_INVALID_DATA : error);
        failure_stage = stage;
        return false;
    };
    const std::uint64_t shadow_value =
        reinterpret_cast<std::uint64_t>(shadow);
    const std::uint8_t initial_value = 1;
    std::array<std::uint8_t, kSendPacketCaveSize> bridge{
        0x48, 0xB8, 0, 0, 0, 0, 0, 0, 0, 0,
        0x40, 0x8A, 0x38, 0xEB, 0x63};
    std::memcpy(bridge.data() + 2, &shadow_value, sizeof(shadow_value));
    std::uint64_t slot_original = 0;
    MEMORY_BASIC_INFORMATION slot_initial_memory{};
    if (!ReadBytes(process, storage_slot, &slot_original,
                   sizeof(slot_original)) ||
        VirtualQueryEx(process, reinterpret_cast<const void*>(storage_slot),
                       &slot_initial_memory,
                       sizeof(slot_initial_memory)) !=
            sizeof(slot_initial_memory) ||
        slot_initial_memory.State != MEM_COMMIT ||
        (slot_initial_memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0) {
        const DWORD error = GetLastError();
        return fail_unpublished(6, error);
    }
    const auto slot_region =
        reinterpret_cast<std::uint64_t>(slot_initial_memory.BaseAddress);
    if (storage_slot < slot_region ||
        storage_slot - slot_region > slot_initial_memory.RegionSize ||
        sizeof(slot_original) >
            slot_initial_memory.RegionSize -
                static_cast<SIZE_T>(storage_slot - slot_region)) {
        return fail_unpublished(6, ERROR_INVALID_DATA);
    }
    const DWORD slot_original_page_protection =
        slot_initial_memory.Protect;
    if (slot_original == shadow_value)
        return fail_unpublished(22, ERROR_ALREADY_EXISTS);
    std::uint64_t suspended_slot = 0;
    MEMORY_BASIC_INFORMATION suspended_slot_memory{};
    if (!ReadBytes(process, cave, cave_original.data(),
                   cave_original.size()) ||
        !ReadBytes(process, initializer, initializer_original.data(),
                   initializer_original.size()) ||
        !ReadBytes(process, function, function_prefix.data(),
                   function_prefix.size()) ||
        !std::all_of(cave_original.begin(), cave_original.end(),
                     [](std::uint8_t value) { return value == 0xCC; }) ||
        initializer_original != kSendPacketInitializer ||
        function_prefix != kSendPacketFunctionPrefix ||
        !ReadQword(process, storage_slot, suspended_slot) ||
        suspended_slot != slot_original ||
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(storage_slot),
                       &suspended_slot_memory,
                       sizeof(suspended_slot_memory)) !=
            sizeof(suspended_slot_memory) ||
        suspended_slot_memory.State != MEM_COMMIT ||
        suspended_slot_memory.Protect != slot_original_page_protection) {
        const DWORD error = GetLastError();
        return fail_unpublished(8, error);
    }
    bool initializer_changed = false;
    bool cave_changed = false;
    bool slot_changed = false;
    DWORD previous = 0;
    bool protected_for_write = false;
    auto rollback = [&]() {
        DWORD rollback_error = ERROR_SUCCESS;
        bool cache_flushed = !initializer_changed && !cave_changed;
        auto retain_error = [&](DWORD error) {
            if (rollback_error == ERROR_SUCCESS)
                rollback_error = error == ERROR_SUCCESS ? ERROR_INVALID_DATA
                                                        : error;
        };
        if (slot_changed &&
            !RestoreQwordExact(process, storage_slot, slot_original,
                               slot_original_page_protection))
            retain_error(GetLastError());
        if (!protected_for_write &&
            (initializer_changed || cave_changed)) {
            DWORD rollback_previous = 0;
            if (VirtualProtectEx(process, reinterpret_cast<void*>(page),
                                 page_size, PAGE_EXECUTE_READWRITE,
                                 &rollback_previous)) {
                protected_for_write = true;
            } else
                retain_error(GetLastError());
        }
        if (protected_for_write) {
            if (initializer_changed &&
                !WriteBytes(process, initializer,
                            kSendPacketInitializer.data(),
                            kSendPacketInitializer.size()))
                retain_error(GetLastError());
            if (cave_changed &&
                !WriteBytes(process, cave, cave_original.data(),
                            cave_original.size()))
                retain_error(GetLastError());
            cache_flushed =
                FlushInstructionCache(
                    process, reinterpret_cast<const void*>(cave),
                    initializer + kSendPacketInitializer.size() - cave) !=
                FALSE;
            if (!cache_flushed)
                retain_error(GetLastError());
            DWORD ignored = 0;
            if (VirtualProtectEx(process, reinterpret_cast<void*>(page),
                                 page_size, previous, &ignored))
                protected_for_write = false;
            else
                retain_error(GetLastError());
        }
        bool slot_exact = !slot_changed;
        if (slot_changed) {
            std::uint64_t slot_verified = 0;
            MEMORY_BASIC_INFORMATION slot_memory{};
            slot_exact =
                ReadQword(process, storage_slot, slot_verified) &&
                slot_verified == slot_original &&
                VirtualQueryEx(process,
                               reinterpret_cast<const void*>(storage_slot),
                               &slot_memory, sizeof(slot_memory)) ==
                    sizeof(slot_memory) &&
                slot_memory.State == MEM_COMMIT &&
                slot_memory.Protect == slot_original_page_protection;
            if (!slot_exact)
                retain_error(GetLastError());
        }
        bool engine_exact =
            !initializer_changed && !cave_changed;
        if (initializer_changed || cave_changed) {
            std::array<std::uint8_t, kSendPacketCaveSize> cave_verified{};
            std::array<std::uint8_t, 3> initializer_verified{};
            MEMORY_BASIC_INFORMATION engine_memory{};
            engine_exact =
                ReadBytes(process, cave, cave_verified.data(),
                          cave_verified.size()) &&
                cave_verified == cave_original &&
                ReadBytes(process, initializer, initializer_verified.data(),
                          initializer_verified.size()) &&
                initializer_verified == kSendPacketInitializer &&
                VirtualQueryEx(process,
                               reinterpret_cast<const void*>(initializer),
                               &engine_memory, sizeof(engine_memory)) ==
                    sizeof(engine_memory) &&
                engine_memory.State == MEM_COMMIT &&
                engine_memory.Type == MEM_IMAGE &&
                reinterpret_cast<std::uint64_t>(
                    engine_memory.AllocationBase) == engine.base &&
                cache_flushed &&
                engine_memory.Protect == previous;
            if (!engine_exact)
                retain_error(GetLastError());
        }
        const bool exact = slot_exact && engine_exact;
        const bool freed =
            exact && VirtualFreeEx(process, shadow, 0, MEM_RELEASE) != FALSE;
        if (!freed)
            retain_error(GetLastError());
        if (!freed)
            SetLastError(rollback_error);
        return freed;
    };
    auto rollback_failure = [&](int stage, DWORD error) {
        bool restored = false;
        for (unsigned attempt = 0; attempt != 3 && !restored; ++attempt) {
            restored = rollback();
            if (!restored && attempt != 2)
                Sleep(25);
        }
        if (!restored) {
            failure_stage = 21;
            return false;
        }
        SetLastError(error == ERROR_SUCCESS ? ERROR_INVALID_DATA : error);
        failure_stage = stage;
        return false;
    };
    if (!WriteBytes(process, shadow_value, &initial_value,
                    sizeof(initial_value)))
        return rollback_failure(9, GetLastError());
    if (!IsCommittedWritableNonExecutable(process, shadow_value, 1))
        return rollback_failure(10, ERROR_INVALID_DATA);
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(page), page_size,
                          PAGE_EXECUTE_READWRITE, &previous))
        return rollback_failure(11, GetLastError());
    protected_for_write = true;
    cave_changed = true;
    if (!WriteBytes(process, cave, bridge.data(), bridge.size()))
        return rollback_failure(12, GetLastError());
    if (!FlushInstructionCache(process, reinterpret_cast<const void*>(cave),
                               bridge.size()))
        return rollback_failure(13, GetLastError());
    initializer_changed = true;
    if (!WriteBytes(process, initializer, kSendPacketRedirect.data(),
                    kSendPacketRedirect.size()))
        return rollback_failure(14, GetLastError());
    if (!FlushInstructionCache(
            process, reinterpret_cast<const void*>(initializer),
            kSendPacketRedirect.size()))
        return rollback_failure(15, GetLastError());
    DWORD ignored = 0;
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(page), page_size,
                          previous, &ignored))
        return rollback_failure(16, GetLastError());
    protected_for_write = false;
    std::array<std::uint8_t, kSendPacketCaveSize> bridge_verified{};
    std::array<std::uint8_t, 3> redirect_verified{};
    std::uint8_t shadow_verified = 0;
    MEMORY_BASIC_INFORMATION engine_memory{};
    SetLastError(ERROR_SUCCESS);
    const bool exact =
        ReadBytes(process, cave, bridge_verified.data(),
                  bridge_verified.size()) &&
        bridge_verified == bridge &&
        ReadBytes(process, initializer, redirect_verified.data(),
                  redirect_verified.size()) &&
        redirect_verified == kSendPacketRedirect &&
        ReadByte(process, shadow_value, shadow_verified) &&
        shadow_verified == initial_value &&
        IsCommittedWritableNonExecutable(process, shadow_value, 1) &&
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(initializer),
                       &engine_memory,
                       sizeof(engine_memory)) == sizeof(engine_memory) &&
        engine_memory.State == MEM_COMMIT &&
        engine_memory.Type == MEM_IMAGE &&
        reinterpret_cast<std::uint64_t>(engine_memory.AllocationBase) ==
            engine.base &&
        engine_memory.Protect == previous;
    if (!exact) {
        const DWORD exact_error = GetLastError();
        return rollback_failure(17, exact_error);
    }
    const QwordWriteResult slot_write =
        WriteQwordTracked(process, storage_slot, shadow_value);
    if (slot_write.restore_required) {
        slot_changed = true;
    }
    if (!slot_write.success ||
        (slot_write.restore_required &&
         slot_write.original_protection != slot_original_page_protection))
        return rollback_failure(18, slot_write.error);
    std::uint64_t slot_verified = 0;
    MEMORY_BASIC_INFORMATION slot_written_memory{};
    SetLastError(ERROR_SUCCESS);
    if (!ReadBytes(process, storage_slot, &slot_verified,
                    sizeof(slot_verified)) ||
        slot_verified != shadow_value ||
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(storage_slot),
                       &slot_written_memory,
                       sizeof(slot_written_memory)) !=
            sizeof(slot_written_memory) ||
        slot_written_memory.State != MEM_COMMIT ||
        slot_written_memory.Protect != slot_original_page_protection) {
        const DWORD slot_error = GetLastError();
        return rollback_failure(19, slot_error);
    }
    shadow_address = shadow_value;
    cave_address = cave;
    restored_protection = previous;
    original_slot_value = slot_original;
    original_slot_protection = slot_original_page_protection;
    failure_stage = 100;
    return true;
}

bool RemoveSendPacketBridge(HANDLE process, const ModuleInfo& engine,
                            std::uint64_t initializer_rva,
                            std::uint64_t storage_slot,
                            std::uint64_t shadow_address,
                            DWORD original_engine_protection,
                            std::uint64_t original_slot_value,
                            DWORD original_slot_protection) {
    if (!process || !engine.base || !shadow_address || !storage_slot ||
        !original_engine_protection || !original_slot_protection ||
        initializer_rva < kSendPacketCaveDistance ||
        initializer_rva + kSendPacketInitializer.size() > engine.size)
        return false;
    SYSTEM_INFO system_info{};
    GetSystemInfo(&system_info);
    const SIZE_T page_size = static_cast<SIZE_T>(system_info.dwPageSize);
    if (!page_size)
        return false;
    const std::uint64_t initializer = engine.base + initializer_rva;
    const std::uint64_t cave = initializer - kSendPacketCaveDistance;
    const std::uint64_t page =
        cave - cave % static_cast<std::uint64_t>(page_size);
    DWORD current = 0;
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(page), page_size,
                          PAGE_EXECUTE_READWRITE, &current))
        return false;
    std::array<std::uint8_t, kSendPacketCaveSize> cave_original{};
    cave_original.fill(0xCC);
    const bool initializer_restored =
        WriteBytes(process, initializer, kSendPacketInitializer.data(),
                   kSendPacketInitializer.size());
    const bool cave_restored =
        initializer_restored &&
        WriteBytes(process, cave, cave_original.data(), cave_original.size());
    const bool cache_flushed =
        cave_restored &&
        FlushInstructionCache(process, reinterpret_cast<const void*>(cave),
                              initializer + kSendPacketInitializer.size() -
                                  cave) != FALSE;
    DWORD ignored = 0;
    const bool protection_restored =
        VirtualProtectEx(process, reinterpret_cast<void*>(page), page_size,
                          original_engine_protection, &ignored) != FALSE;
    const bool slot_restored =
        cache_flushed && protection_restored &&
        RestoreQwordExact(process, storage_slot, original_slot_value,
                          original_slot_protection);
    std::array<std::uint8_t, 3> initializer_verified{};
    std::array<std::uint8_t, kSendPacketCaveSize> cave_verified{};
    std::uint64_t slot_verified = 0;
    MEMORY_BASIC_INFORMATION engine_memory{};
    MEMORY_BASIC_INFORMATION slot_memory{};
    const bool exact =
        slot_restored &&
        ReadBytes(process, initializer, initializer_verified.data(),
                  initializer_verified.size()) &&
        initializer_verified == kSendPacketInitializer &&
        ReadBytes(process, cave, cave_verified.data(),
                   cave_verified.size()) &&
        cave_verified == cave_original &&
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(initializer),
                       &engine_memory, sizeof(engine_memory)) ==
            sizeof(engine_memory) &&
        engine_memory.State == MEM_COMMIT &&
        engine_memory.Type == MEM_IMAGE &&
        reinterpret_cast<std::uint64_t>(engine_memory.AllocationBase) ==
            engine.base &&
        engine_memory.Protect == original_engine_protection &&
        ReadQword(process, storage_slot, slot_verified) &&
        slot_verified == original_slot_value &&
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(storage_slot),
                       &slot_memory, sizeof(slot_memory)) ==
            sizeof(slot_memory) &&
        slot_memory.State == MEM_COMMIT &&
        slot_memory.Protect == original_slot_protection;
    const bool freed =
        exact && VirtualFreeEx(process,
                               reinterpret_cast<void*>(shadow_address), 0,
                               MEM_RELEASE) != FALSE;
    return freed;
}

bool VerifySendPacketBridge(HANDLE process, const ModuleInfo& engine,
                            std::uint64_t initializer_rva,
                            std::uint64_t storage_slot,
                            std::uint64_t shadow_address,
                            DWORD engine_protection,
                            DWORD slot_protection) {
    if (!process || !engine.base || !storage_slot || !shadow_address ||
        !engine_protection || !slot_protection ||
        initializer_rva < kSendPacketCaveDistance ||
        initializer_rva + kSendPacketRedirect.size() > engine.size)
        return false;
    const std::uint64_t initializer = engine.base + initializer_rva;
    const std::uint64_t cave = initializer - kSendPacketCaveDistance;
    std::array<std::uint8_t, kSendPacketCaveSize> expected_bridge{
        0x48, 0xB8, 0, 0, 0, 0, 0, 0, 0, 0,
        0x40, 0x8A, 0x38, 0xEB, 0x63};
    std::memcpy(expected_bridge.data() + 2, &shadow_address,
                sizeof(shadow_address));
    std::array<std::uint8_t, kSendPacketCaveSize> actual_bridge{};
    std::array<std::uint8_t, kSendPacketRedirect.size()> actual_redirect{};
    std::uint64_t actual_slot = 0;
    MEMORY_BASIC_INFORMATION engine_memory{};
    MEMORY_BASIC_INFORMATION slot_memory{};
    return ReadBytes(process, cave, actual_bridge.data(),
                     actual_bridge.size()) &&
           actual_bridge == expected_bridge &&
           ReadBytes(process, initializer, actual_redirect.data(),
                     actual_redirect.size()) &&
           actual_redirect == kSendPacketRedirect &&
           ReadQword(process, storage_slot, actual_slot) &&
           actual_slot == shadow_address &&
           IsCommittedWritableNonExecutable(process, shadow_address, 1) &&
           VirtualQueryEx(process,
                          reinterpret_cast<const void*>(initializer),
                          &engine_memory,
                          sizeof(engine_memory)) == sizeof(engine_memory) &&
           engine_memory.State == MEM_COMMIT &&
           engine_memory.Type == MEM_IMAGE &&
           reinterpret_cast<std::uint64_t>(engine_memory.AllocationBase) ==
               engine.base &&
           engine_memory.Protect == engine_protection &&
           VirtualQueryEx(process,
                          reinterpret_cast<const void*>(storage_slot),
                          &slot_memory,
                          sizeof(slot_memory)) == sizeof(slot_memory) &&
           slot_memory.State == MEM_COMMIT &&
           slot_memory.Protect == slot_protection;
}

template <typename T>
bool ReadValue(HANDLE process, std::uint64_t address, T& value) {
    SIZE_T done = 0;
    return ReadProcessMemory(process, reinterpret_cast<const void*>(address),
                             &value, sizeof(value), &done) != FALSE &&
           done == sizeof(value);
}

bool IsCommittedReadable(HANDLE process, std::uint64_t address,
                         SIZE_T size) {
    MEMORY_BASIC_INFORMATION memory{};
    if (!size || VirtualQueryEx(process, reinterpret_cast<const void*>(address),
                                &memory, sizeof(memory)) != sizeof(memory) ||
        memory.State != MEM_COMMIT ||
        (memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        return false;
    const DWORD access = memory.Protect & 0xFFu;
    if (access != PAGE_READONLY && access != PAGE_READWRITE &&
        access != PAGE_WRITECOPY && access != PAGE_EXECUTE_READ &&
        access != PAGE_EXECUTE_READWRITE &&
        access != PAGE_EXECUTE_WRITECOPY)
        return false;
    const auto region = reinterpret_cast<std::uint64_t>(memory.BaseAddress);
    return address >= region && address - region <= memory.RegionSize &&
           size <= memory.RegionSize - static_cast<SIZE_T>(address - region);
}

bool IsCommittedExecutable(HANDLE process, std::uint64_t address) {
    MEMORY_BASIC_INFORMATION memory{};
    if (VirtualQueryEx(process, reinterpret_cast<const void*>(address),
                       &memory, sizeof(memory)) != sizeof(memory) ||
        memory.State != MEM_COMMIT ||
        (memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        return false;
    const DWORD access = memory.Protect & 0xFFu;
    return access == PAGE_EXECUTE || access == PAGE_EXECUTE_READ ||
           access == PAGE_EXECUTE_READWRITE ||
           access == PAGE_EXECUTE_WRITECOPY;
}

struct RemoteCallResult {
    bool completed = false;
    bool safe_to_free = true;
    int operation = 0;
    DWORD error = ERROR_SUCCESS;
    DWORD wait = WAIT_FAILED;
};

RemoteCallResult ExecuteRemoteCall(HANDLE process, std::uint8_t* remote,
                                   SIZE_T context_size,
                                   CallContext& context) {
    RemoteCallResult result;
    SIZE_T done = 0;
    const BOOL wrote = WriteProcessMemory(
        process, remote, &context, sizeof(context), &done);
    if (!wrote || done != sizeof(context)) {
        result.operation = 1;
        result.error = wrote ? ERROR_PARTIAL_COPY : GetLastError();
        return result;
    }
    HANDLE thread = CreateRemoteThread(
        process, nullptr, 0,
        reinterpret_cast<LPTHREAD_START_ROUTINE>(remote + context_size),
        remote, 0, nullptr);
    if (!thread) {
        result.operation = 2;
        result.error = GetLastError();
        return result;
    }
    result.wait = WaitForSingleObject(thread, 30000);
    if (result.wait != WAIT_OBJECT_0) {
        result.operation = 3;
        result.error = result.wait == WAIT_FAILED ? GetLastError()
                                                  : result.wait;
        result.safe_to_free = false;
        CloseHandle(thread);
        return result;
    }
    done = 0;
    const BOOL read = ReadProcessMemory(
        process, remote, &context, sizeof(context), &done);
    const DWORD read_error =
        read && done == sizeof(context)
            ? ERROR_SUCCESS
            : read ? ERROR_PARTIAL_COPY : GetLastError();
    CloseHandle(thread);
    if (!read || done != sizeof(context)) {
        result.operation = 4;
        result.error = read_error;
        return result;
    }
    result.completed = true;
    return result;
}

struct InterfaceObjectResult {
    bool success = false;
    bool safe_to_continue = true;
    bool cleanup_failed = false;
    DWORD error = ERROR_SUCCESS;
};

InterfaceObjectResult ResolveInterfaceObject(HANDLE process,
                                             const ModuleInfo& module,
                                             const char* name,
                                             std::uint64_t& result) {
    InterfaceObjectResult status;
    result = 0;
    auto fail = [&](DWORD error) {
        status.error = error == ERROR_SUCCESS ? ERROR_GEN_FAILURE : error;
        SetLastError(status.error);
        return status;
    };
    if (!process || !module.base || !name ||
        std::strlen(name) >= sizeof(CallContext::names))
        return fail(ERROR_INVALID_PARAMETER);
    DWORD factory_error = ERROR_SUCCESS;
    const auto factory_rva =
        ExportRva(module, "CreateInterface", &factory_error);
    if (!factory_rva)
        return fail(factory_error);
    static constexpr std::array<std::uint8_t, 29> stub{
        0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x89, 0xCB,
        0x48, 0x8B, 0x03, 0x48, 0x8B, 0x4B, 0x20, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x40, 0x48,
        0x83, 0xC4, 0x20, 0x5B, 0xC3};
    const SIZE_T context_size =
        (sizeof(CallContext) + 15u) & ~SIZE_T(15u);
    auto* remote = static_cast<std::uint8_t*>(VirtualAllocEx(
        process, nullptr, context_size + stub.size(),
        MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE));
    if (!remote)
        return fail(GetLastError());
    auto free_and_fail = [&](DWORD error) {
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            status.safe_to_continue = false;
            status.cleanup_failed = true;
            return fail(GetLastError());
        }
        return fail(error);
    };
    CallContext context{};
    context.material_factory = module.base + factory_rva;
    context.material_name = reinterpret_cast<std::uint64_t>(remote) +
                            offsetof(CallContext, names);
    std::strcpy(context.names, name);
    SIZE_T done = 0;
    const BOOL wrote_stub = WriteProcessMemory(
        process, remote + context_size, stub.data(), stub.size(), &done);
    if (!wrote_stub || done != stub.size()) {
        const DWORD error =
            wrote_stub ? ERROR_PARTIAL_COPY : GetLastError();
        return free_and_fail(error);
    }
    if (!FlushInstructionCache(process, remote + context_size, stub.size())) {
        const DWORD error = GetLastError();
        return free_and_fail(error);
    }
    DWORD call_error = ERROR_NOT_READY;
    for (unsigned attempt = 0; attempt != 3; ++attempt) {
        context.material_result = 0;
        const RemoteCallResult call =
            ExecuteRemoteCall(process, remote, context_size, context);
        if (!call.completed) {
            if (call.safe_to_free)
                return free_and_fail(call.error);
            status.safe_to_continue = false;
            return fail(call.error);
        }
        if (context.material_result) {
            result = context.material_result;
            call_error = ERROR_SUCCESS;
            break;
        }
        if (attempt != 2)
            Sleep(250);
    }
    if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
        status.safe_to_continue = false;
        status.cleanup_failed = true;
        return fail(GetLastError());
    }
    if (!result)
        return fail(call_error);
    std::uint64_t table = 0;
    if (!ReadQword(process, result, table) ||
        table < module.base || table >= module.base + module.size ||
        !IsCommittedReadable(process, table, sizeof(std::uint64_t))) {
        return fail(ERROR_INVALID_DATA);
    }
    status.success = true;
    return status;
}

template <std::size_t Size>
std::uint64_t ResolveUniqueRipRva(
    const ModuleInfo& module, const std::array<int, Size>& pattern,
    std::size_t displacement_offset, std::size_t instruction_end_offset) {
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local || displacement_offset + sizeof(std::int32_t) > Size ||
        instruction_end_offset > Size) {
        if (local)
            FreeLibrary(local);
        return 0;
    }
    const auto* base = reinterpret_cast<const std::uint8_t*>(local);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    const auto* nt = dos->e_magic == IMAGE_DOS_SIGNATURE
                         ? reinterpret_cast<const IMAGE_NT_HEADERS64*>(
                               base + dos->e_lfanew)
                         : nullptr;
    if (!nt || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        FreeLibrary(local);
        return 0;
    }
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    const std::uint8_t* match = nullptr;
    std::size_t matches = 0;
    for (WORD section_index = 0;
         section_index < nt->FileHeader.NumberOfSections;
         ++section_index) {
        const auto& section = sections[section_index];
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0 ||
            section.Misc.VirtualSize < Size)
            continue;
        const auto* bytes = base + section.VirtualAddress;
        for (std::size_t offset = 0;
             offset + Size <= section.Misc.VirtualSize; ++offset) {
            bool equal = true;
            for (std::size_t index = 0; index != Size; ++index) {
                if (pattern[index] >= 0 &&
                    bytes[offset + index] !=
                        static_cast<std::uint8_t>(pattern[index])) {
                    equal = false;
                    break;
                }
            }
            if (equal) {
                match = bytes + offset;
                ++matches;
            }
        }
    }
    std::uint64_t target_rva = 0;
    if (matches == 1 && match) {
        std::int32_t displacement = 0;
        std::memcpy(&displacement, match + displacement_offset,
                    sizeof(displacement));
        const auto match_rva = static_cast<std::uint64_t>(match - base);
        const auto target =
            static_cast<std::int64_t>(match_rva + instruction_end_offset) +
            static_cast<std::int64_t>(displacement);
        if (target > 0 &&
            static_cast<std::uint64_t>(target) <
                nt->OptionalHeader.SizeOfImage)
            target_rva = static_cast<std::uint64_t>(target);
    }
    FreeLibrary(local);
    return target_rva;
}

template <std::size_t Size>
std::uint64_t ResolveUniquePatternRva(
    const ModuleInfo& module, const std::array<int, Size>& pattern,
    std::size_t result_offset) {
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local || result_offset >= Size) {
        if (local)
            FreeLibrary(local);
        return 0;
    }
    const auto* base = reinterpret_cast<const std::uint8_t*>(local);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    const auto* nt = dos->e_magic == IMAGE_DOS_SIGNATURE
                         ? reinterpret_cast<const IMAGE_NT_HEADERS64*>(
                               base + dos->e_lfanew)
                         : nullptr;
    if (!nt || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        FreeLibrary(local);
        return 0;
    }
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    const std::uint8_t* match = nullptr;
    std::size_t matches = 0;
    for (WORD section_index = 0;
         section_index < nt->FileHeader.NumberOfSections; ++section_index) {
        const auto& section = sections[section_index];
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0 ||
            section.Misc.VirtualSize < Size)
            continue;
        const auto* bytes = base + section.VirtualAddress;
        for (std::size_t offset = 0;
             offset + Size <= section.Misc.VirtualSize; ++offset) {
            bool equal = true;
            for (std::size_t index = 0; index != Size; ++index) {
                if (pattern[index] >= 0 &&
                    bytes[offset + index] !=
                        static_cast<std::uint8_t>(pattern[index])) {
                    equal = false;
                    break;
                }
            }
            if (!equal)
                continue;
            match = bytes + offset;
            ++matches;
        }
    }
    std::uint64_t rva = 0;
    if (matches == 1 && match) {
        const auto candidate =
            static_cast<std::uint64_t>(match - base) + result_offset;
        if (candidate < nt->OptionalHeader.SizeOfImage)
            rva = candidate;
    }
    FreeLibrary(local);
    return rva;
}

bool ResolveMoveHelperRvas(const ModuleInfo& module,
                           std::uint64_t& object_rva,
                           std::uint64_t& pointer_cell_rva) {
    object_rva = 0;
    pointer_cell_rva = 0;
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local)
        return false;
    const auto* base = reinterpret_cast<const std::uint8_t*>(local);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    const auto* nt = dos->e_magic == IMAGE_DOS_SIGNATURE
                         ? reinterpret_cast<const IMAGE_NT_HEADERS64*>(
                               base + dos->e_lfanew)
                         : nullptr;
    if (!nt || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        FreeLibrary(local);
        return false;
    }

    static constexpr auto pattern = std::to_array<int>({
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0x48, 0x89, 0x05, -1, -1, -1, -1,
        0xE9, -1, -1, -1, -1});
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    const auto section_contains =
        [&](std::uint64_t rva, std::size_t range_size, DWORD required,
            DWORD forbidden) {
            for (WORD index = 0; index != nt->FileHeader.NumberOfSections;
                 ++index) {
                const auto& section = sections[index];
                const std::uint64_t begin = section.VirtualAddress;
                const std::uint64_t extent = section.Misc.VirtualSize;
                if ((section.Characteristics & required) != required ||
                    (section.Characteristics & forbidden) != 0 ||
                    rva < begin || rva - begin > extent ||
                    range_size > extent - (rva - begin))
                    continue;
                return true;
            }
            return false;
        };
    std::size_t matches = 0;
    for (WORD section_index = 0;
         section_index != nt->FileHeader.NumberOfSections; ++section_index) {
        const auto& section = sections[section_index];
        const std::size_t size = section.Misc.VirtualSize;
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0 ||
            size < pattern.size())
            continue;
        const auto* bytes = base + section.VirtualAddress;
        for (std::size_t offset = 0; offset + pattern.size() <= size;
             ++offset) {
            bool equal = true;
            for (std::size_t index = 0; index != pattern.size(); ++index) {
                if (pattern[index] >= 0 &&
                    bytes[offset + index] !=
                        static_cast<std::uint8_t>(pattern[index])) {
                    equal = false;
                    break;
                }
            }
            if (!equal)
                continue;
            const std::uint64_t match_rva =
                section.VirtualAddress + offset;
            std::int32_t object_displacement = 0;
            std::int32_t destructor_displacement = 0;
            std::int32_t cell_displacement = 0;
            std::memcpy(&object_displacement, bytes + offset + 3,
                        sizeof(object_displacement));
            std::memcpy(&destructor_displacement, bytes + offset + 10,
                        sizeof(destructor_displacement));
            std::memcpy(&cell_displacement, bytes + offset + 17,
                        sizeof(cell_displacement));
            const std::int64_t object =
                static_cast<std::int64_t>(match_rva + 7) +
                object_displacement;
            const std::int64_t destructor =
                static_cast<std::int64_t>(match_rva + 14) +
                destructor_displacement;
            const std::int64_t cell =
                static_cast<std::int64_t>(match_rva + 21) +
                cell_displacement;
            if (object <= 0 || destructor <= 0 || cell <= 0)
                continue;
            const auto candidate_object =
                static_cast<std::uint64_t>(object);
            const auto candidate_destructor =
                static_cast<std::uint64_t>(destructor);
            const auto candidate_cell = static_cast<std::uint64_t>(cell);
            if (!section_contains(candidate_object, sizeof(std::uint64_t),
                                  IMAGE_SCN_MEM_WRITE,
                                  IMAGE_SCN_MEM_EXECUTE) ||
                !section_contains(candidate_destructor, 1,
                                  IMAGE_SCN_MEM_EXECUTE, 0) ||
                !section_contains(candidate_cell, sizeof(std::uint64_t),
                                  IMAGE_SCN_MEM_WRITE,
                                  IMAGE_SCN_MEM_EXECUTE))
                continue;
            object_rva = candidate_object;
            pointer_cell_rva = candidate_cell;
            ++matches;
        }
    }
    FreeLibrary(local);
    if (matches != 1) {
        object_rva = 0;
        pointer_cell_rva = 0;
        return false;
    }
    return true;
}

bool ResolveMoveHelper(HANDLE process, const ModuleInfo& client,
                       std::uint64_t object_rva,
                       std::uint64_t pointer_cell_rva,
                       std::uint64_t& move_helper) {
    move_helper = 0;
    if (!process || !client.base || object_rva > client.size ||
        sizeof(std::uint64_t) > client.size - object_rva ||
        pointer_cell_rva > client.size ||
        sizeof(std::uint64_t) > client.size - pointer_cell_rva)
        return false;
    const std::uint64_t expected = client.base + object_rva;
    const std::uint64_t pointer_cell = client.base + pointer_cell_rva;
    std::uint64_t vtable = 0;
    std::uint64_t set_host = 0;
    if (!IsCommittedWritableNonExecutable(
            process, pointer_cell, sizeof(std::uint64_t)) ||
        !IsCommittedWritableNonExecutable(
            process, expected, sizeof(std::uint64_t)) ||
        !ReadQword(process, pointer_cell, move_helper) ||
        move_helper != expected ||
        !ReadQword(process, move_helper, vtable) ||
        vtable < client.base || vtable >= client.base + client.size ||
        !IsCommittedReadable(process, vtable, 2 * sizeof(std::uint64_t)) ||
        !ReadQword(process, vtable + sizeof(std::uint64_t), set_host) ||
        set_host < client.base || set_host >= client.base + client.size ||
        !IsCommittedExecutable(process, set_host)) {
        move_helper = 0;
        return false;
    }
    return true;
}

bool ResolveNativeInput(HANDLE process, const ModuleInfo& client,
                        std::uint64_t client_object,
                        std::uint64_t& native_input) {
    native_input = 0;
    std::uint64_t table = 0;
    std::uint64_t function = 0;
    std::array<std::uint8_t, 14> bytes{};
    SIZE_T done = 0;
    if (!ReadQword(process, client_object, table) ||
        !ReadQword(process, table + 20 * sizeof(std::uint64_t), function) ||
        function < client.base || function >= client.base + client.size ||
        !ReadProcessMemory(process, reinterpret_cast<const void*>(function),
                           bytes.data(), bytes.size(), &done) ||
        done != bytes.size())
        return false;
    static constexpr std::array<std::uint8_t, 10> fixed{
        0x48, 0x8B, 0x0D, 0x48, 0x8B,
        0x01, 0x48, 0xFF, 0x60, 0x58};
    if (bytes[0] != fixed[0] || bytes[1] != fixed[1] ||
        bytes[2] != fixed[2] || bytes[7] != fixed[3] ||
        bytes[8] != fixed[4] || bytes[9] != fixed[5] ||
        bytes[10] != fixed[6] || bytes[11] != fixed[7] ||
        bytes[12] != fixed[8] || bytes[13] != fixed[9])
        return false;
    std::int32_t displacement = 0;
    std::memcpy(&displacement, bytes.data() + 3, sizeof(displacement));
    const auto cell_signed = static_cast<std::int64_t>(function + 7) +
                             static_cast<std::int64_t>(displacement);
    if (cell_signed <= 0)
        return false;
    const auto cell = static_cast<std::uint64_t>(cell_signed);
    if (cell < client.base || cell + sizeof(std::uint64_t) >
                                  client.base + client.size ||
        !ReadQword(process, cell, native_input) ||
        native_input < client.base ||
        native_input >= client.base + client.size ||
        !IsCommittedReadable(process, native_input, 0xE0))
        return false;
    return true;
}

std::uint64_t ResolvePredictionSeedRva(const ModuleInfo& module) {
    HMODULE local = LoadLibraryExW(module.path.c_str(), nullptr,
                                   DONT_RESOLVE_DLL_REFERENCES);
    if (!local)
        return 0;
    const auto* base = reinterpret_cast<const std::uint8_t*>(local);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    const auto* nt = dos->e_magic == IMAGE_DOS_SIGNATURE
                         ? reinterpret_cast<const IMAGE_NT_HEADERS64*>(
                               base + dos->e_lfanew)
                         : nullptr;
    if (!nt || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) {
        FreeLibrary(local);
        return 0;
    }
    static constexpr auto setter_pattern = std::to_array<int>({
        0x48, 0x85, 0xC9, 0x75, 0x0B,
        0xC7, 0x05, -1, -1, -1, -1,
        0xFF, 0xFF, 0xFF, 0xFF, 0xC3,
        0x8B, 0x41, 0x2C,
        0x89, 0x05, -1, -1, -1, -1, 0xC3,
    });
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    const std::uint8_t* match = nullptr;
    std::size_t matches = 0;
    for (WORD section_index = 0;
         section_index < nt->FileHeader.NumberOfSections; ++section_index) {
        const auto& section = sections[section_index];
        if ((section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0 ||
            section.Misc.VirtualSize < setter_pattern.size())
            continue;
        const auto* bytes = base + section.VirtualAddress;
        for (std::size_t offset = 0;
             offset + setter_pattern.size() <= section.Misc.VirtualSize;
             ++offset) {
            bool equal = true;
            for (std::size_t index = 0; index != setter_pattern.size();
                 ++index) {
                if (setter_pattern[index] >= 0 &&
                    bytes[offset + index] != static_cast<std::uint8_t>(
                                                   setter_pattern[index])) {
                    equal = false;
                    break;
                }
            }
            if (!equal)
                continue;
            match = bytes + offset;
            ++matches;
        }
    }
    std::uint64_t rva = 0;
    if (matches == 1 && match) {
        std::int32_t null_displacement = 0;
        std::int32_t live_displacement = 0;
        std::memcpy(&null_displacement, match + 7,
                    sizeof(null_displacement));
        std::memcpy(&live_displacement, match + 21,
                    sizeof(live_displacement));
        const auto match_rva = static_cast<std::uint64_t>(match - base);
        const auto null_target = static_cast<std::int64_t>(match_rva + 15) +
                                 static_cast<std::int64_t>(null_displacement);
        const auto live_target = static_cast<std::int64_t>(match_rva + 25) +
                                 static_cast<std::int64_t>(live_displacement);
        if (null_target > 0 && null_target == live_target &&
            static_cast<std::uint64_t>(null_target) +
                    sizeof(std::int32_t) <=
                nt->OptionalHeader.SizeOfImage) {
            const auto candidate = static_cast<std::uint64_t>(null_target);
            bool writable_non_executable = false;
            for (WORD section_index = 0;
                 section_index < nt->FileHeader.NumberOfSections;
                 ++section_index) {
                const auto& section = sections[section_index];
                const auto section_begin =
                    static_cast<std::uint64_t>(section.VirtualAddress);
                const auto section_end = section_begin +
                    static_cast<std::uint64_t>(section.Misc.VirtualSize);
                if (candidate < section_begin ||
                    candidate + sizeof(std::int32_t) > section_end)
                    continue;
                writable_non_executable =
                    (section.Characteristics & IMAGE_SCN_MEM_WRITE) != 0 &&
                    (section.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0;
                break;
            }
            std::int32_t initial_seed = 0;
            std::memcpy(&initial_seed, base + candidate,
                        sizeof(initial_seed));
            if (writable_non_executable && initial_seed == -1)
                rva = candidate;
        }
    }
    FreeLibrary(local);
    return rva;
}

}

SecretServiceNativeFailureDetail
GetSecretServiceInterfacesFailure() noexcept {
    return g_interface_failure;
}

int ResolveSingleInterface(int argc, char** argv) {
    if (argc != 4)
        return 2;
    const DWORD pid = std::strtoul(argv[1], nullptr, 0);
    const auto module_name = WideArgument(argv[2]);
    const auto module = FindModule(pid, module_name.c_str());
    const auto factory_rva = ExportRva(module, "CreateInterface");
    if (!module.base || !factory_rva)
        return 1;
    constexpr DWORD process_access =
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
        PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE;
    HANDLE process = OpenProcess(process_access | kProcessSuspendResume,
                                 FALSE, pid);
    const DWORD full_access_error =
        process ? ERROR_SUCCESS : GetLastError();
    if (!process && full_access_error == ERROR_ACCESS_DENIED)
        process = OpenProcess(process_access, FALSE, pid);
    if (!process)
        return 1;
    static constexpr std::array<std::uint8_t, 29> stub{
        0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x89, 0xCB,
        0x48, 0x8B, 0x03, 0x48, 0x8B, 0x4B, 0x20, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x40, 0x48,
        0x83, 0xC4, 0x20, 0x5B, 0xC3};
    const SIZE_T context_size = (sizeof(CallContext) + 15u) & ~SIZE_T(15u);
    auto* remote = static_cast<std::uint8_t*>(VirtualAllocEx(
        process, nullptr, context_size + stub.size(),
        MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE));
    if (!remote) {
        CloseHandle(process);
        return 1;
    }
    CallContext context{};
    context.material_factory = module.base + factory_rva;
    context.material_name = reinterpret_cast<std::uint64_t>(remote) +
                            offsetof(CallContext, names);
    if (std::strlen(argv[3]) >= sizeof(context.names)) {
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        CloseHandle(process);
        return 1;
    }
    std::strcpy(context.names, argv[3]);
    SIZE_T done = 0;
    const bool wrote =
        WriteProcessMemory(process, remote, &context, sizeof(context), &done) &&
        done == sizeof(context) &&
        WriteProcessMemory(process, remote + context_size, stub.data(),
                           stub.size(), &done) &&
        done == stub.size();
    HANDLE thread =
        wrote ? CreateRemoteThread(
                    process, nullptr, 0,
                    reinterpret_cast<LPTHREAD_START_ROUTINE>(remote + context_size),
                    remote, 0, nullptr)
              : nullptr;
    const DWORD wait = thread ? WaitForSingleObject(thread, 30000) : WAIT_FAILED;
    done = 0;
    const bool read =
        wait == WAIT_OBJECT_0 &&
        ReadProcessMemory(process, remote, &context, sizeof(context), &done) &&
        done == sizeof(context);
    std::uint64_t table = 0;
    const bool valid =
        read && context.material_result &&
        ReadQword(process, context.material_result, table) && table;
    std::printf(
        "%s|%s|base=0x%llX|size=0x%llX|object=0x%llX|rva=0x%llX|vtable=0x%llX\n",
        argv[2], argv[3], static_cast<unsigned long long>(module.base),
        static_cast<unsigned long long>(module.size),
        static_cast<unsigned long long>(context.material_result),
        static_cast<unsigned long long>(
            context.material_result ? context.material_result - module.base : 0),
        static_cast<unsigned long long>(table));
    if (thread)
        CloseHandle(thread);
    if (wait == WAIT_OBJECT_0)
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
    CloseHandle(process);
    return valid ? 0 : 1;
}

int main(int argc, char** argv) {
    ResetInterfaceFailure();
    if (argc == 3 && std::strcmp(argv[1], "--probe-move-helper") == 0) {
        ModuleInfo module{};
        module.path = WideArgument(argv[2]);
        std::uint64_t object_rva = 0;
        std::uint64_t pointer_cell_rva = 0;
        const bool resolved = ResolveMoveHelperRvas(
            module, object_rva, pointer_cell_rva);
        std::printf("move_helper_object_rva=0x%llX "
                    "move_helper_pointer_cell_rva=0x%llX resolved=%d\n",
                    static_cast<unsigned long long>(object_rva),
                    static_cast<unsigned long long>(pointer_cell_rva),
                    resolved ? 1 : 0);
        return resolved ? 0 : 1;
    }
    if (argc == 4)
        return ResolveSingleInterface(argc, argv);
    if (argc != 2)
        return 2;
    const DWORD pid = std::strtoul(argv[1], nullptr, 0);
    RequiredModules modules{};
    std::uint64_t material_rva = 0;
    std::uint64_t input_rva = 0;
    std::uint64_t engine_rva = 0;
    std::uint64_t client_rva = 0;
    std::uint64_t vstdlib_rva = 0;
    std::uint64_t lua_shared_rva = 0;
    std::uint64_t vgui2_rva = 0;
    DWORD material_export_error = ERROR_SUCCESS;
    DWORD input_export_error = ERROR_SUCCESS;
    DWORD engine_export_error = ERROR_SUCCESS;
    DWORD client_export_error = ERROR_SUCCESS;
    DWORD vstdlib_export_error = ERROR_SUCCESS;
    DWORD lua_shared_export_error = ERROR_SUCCESS;
    DWORD vgui2_export_error = ERROR_SUCCESS;
    DWORD module_error = ERROR_SUCCESS;
    bool module_snapshot_ok = false;
    bool modules_ready = false;
    const ULONGLONG readiness_started = GetTickCount64();
    do {
        module_snapshot_ok = FindRequiredModules(pid, modules, module_error);
        if (module_snapshot_ok) {
            material_rva = ExportRva(modules.material, "CreateInterface",
                                     &material_export_error);
            input_rva = ExportRva(modules.input, "CreateInterface",
                                  &input_export_error);
            engine_rva = ExportRva(modules.engine, "CreateInterface",
                                   &engine_export_error);
            client_rva = ExportRva(modules.client, "CreateInterface",
                                   &client_export_error);
            vstdlib_rva = ExportRva(modules.vstdlib, "CreateInterface",
                                    &vstdlib_export_error);
            lua_shared_rva = ExportRva(modules.lua_shared,
                                       "CreateInterface",
                                       &lua_shared_export_error);
            vgui2_rva = ExportRva(modules.vgui2, "CreateInterface",
                                  &vgui2_export_error);
            modules_ready = material_rva && input_rva && engine_rva &&
                            client_rva && vstdlib_rva && lua_shared_rva &&
                            vgui2_rva;
        }
        if (modules_ready || GetTickCount64() - readiness_started >= 5000)
            break;
        Sleep(250);
    } while (true);
    if (!modules_ready) {
        std::fprintf(stderr, "module or export resolution failed\n");
        if (!module_snapshot_ok &&
            module_error != ERROR_MOD_NOT_FOUND &&
            module_error != ERROR_DUP_NAME)
            return InterfaceFailure(19, "module_snapshot", module_error);
        if (!modules.material.base)
            return InterfaceFailure(10, "module_material", module_error);
        if (!modules.input.base)
            return InterfaceFailure(11, "module_input", module_error);
        if (!modules.engine.base)
            return InterfaceFailure(12, "module_engine", module_error);
        if (!modules.client.base)
            return InterfaceFailure(13, "module_client", module_error);
        if (!modules.vstdlib.base)
            return InterfaceFailure(14, "module_vstdlib", module_error);
        if (!modules.lua_shared.base)
            return InterfaceFailure(15, "module_lua_shared", module_error);
        if (!modules.vgui2.base)
            return InterfaceFailure(16, "module_vgui2", module_error);
        if (!modules.vgui_surface.base)
            return InterfaceFailure(17, "module_vgui_surface", module_error);
        if (!modules.studio_render.base)
            return InterfaceFailure(18, "module_studio_render", module_error);
        if (!module_snapshot_ok)
            return InterfaceFailure(19, "module_snapshot", module_error);
        if (!material_rva)
            return InterfaceFailure(20, "export_material",
                                    material_export_error);
        if (!input_rva)
            return InterfaceFailure(21, "export_input", input_export_error);
        if (!engine_rva)
            return InterfaceFailure(22, "export_engine",
                                    engine_export_error);
        if (!client_rva)
            return InterfaceFailure(23, "export_client",
                                    client_export_error);
        if (!vstdlib_rva)
            return InterfaceFailure(24, "export_vstdlib",
                                    vstdlib_export_error);
        if (!lua_shared_rva)
            return InterfaceFailure(25, "export_lua_shared",
                                    lua_shared_export_error);
        return InterfaceFailure(26, "export_vgui2", vgui2_export_error);
    }
    const auto& material = modules.material;
    const auto& input = modules.input;
    const auto& engine = modules.engine;
    const auto& client = modules.client;
    const auto& vstdlib = modules.vstdlib;
    const auto& lua_shared = modules.lua_shared;
    const auto& vgui2 = modules.vgui2;
    const auto& vgui_surface = modules.vgui_surface;
    const auto& studio_render = modules.studio_render;
    static constexpr auto view_render_pattern = std::to_array<int>({
        0x48, 0x83, 0xEC, 0x28,
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x48, 0x89, 0x05, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x48, 0x89, 0x05, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x48, 0x89, 0x05, -1, -1, -1, -1,
        0x48, 0x83, 0xC4, 0x28, 0xC3});
    static constexpr auto hostname_pattern = std::to_array<int>({
        0x48, 0x83, 0xEC, 0x28, 0x48, 0x8B, 0xD1,
        0x48, 0x8B, 0x49, 0x78, 0x48, 0x8B, 0x01,
        0xFF, 0x90, 0x90, 0x01, 0x00, 0x00,
        0x48, 0x8B, 0x0D, -1, -1, -1, -1,
        0x48, 0x8D, 0x15, -1, -1, -1, -1,
        0x45, 0x33, 0xC0, 0x48, 0x8B, 0x01,
        0xFF, 0x90, 0xE8, 0x00, 0x00, 0x00,
        0xB8, 0x01, 0x00, 0x00, 0x00,
        0x48, 0x83, 0xC4, 0x28, 0xC3});
    static constexpr auto client_mode_pattern = std::to_array<int>({
        0x40, 0x57, 0x48, 0x83, 0xEC, 0x30,
        0x65, 0x48, 0x8B, 0x04, 0x25, 0x58, 0x00, 0x00, 0x00,
        0x8B, 0x0D, -1, -1, -1, -1,
        0xBA, 0x04, 0x00, 0x00, 0x00,
        0x48, 0x8B, 0x0C, 0xC8, 0x8B, 0x04, 0x0A,
        0x39, 0x05, -1, -1, -1, -1, 0x7F, 0x53,
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x48, 0x83, 0xC4, 0x30, 0x5F, 0xC3,
        0x0F, 0x10, 0x44, 0x24, 0x20,
        0xBA, 0xFE, 0x08, 0x00, 0x00,
        0x48, 0x89, 0x3D, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0x0F, 0x11, 0x05, -1, -1, -1, -1,
        0xFF, 0x15, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8D, 0x0D, -1, -1, -1, -1,
        0xE8, -1, -1, -1, -1,
        0x48, 0x8B, 0xC7, 0x48, 0x83, 0xC4, 0x30, 0x5F, 0xC3});
    static constexpr auto engine_boolean_pattern = std::to_array<int>({
        0x40, 0xB7, 0x01,
        0x48, 0x8B, 0x01, 0xFF, 0x50, 0x30, 0x84, 0xC0,
        0x74});
    static constexpr auto client_state_pattern = std::to_array<int>({
        0x8B, 0x05, -1, -1, -1, -1,
        0x48, 0x8D, 0x4D, 0x98,
        0x8B, 0x3D, -1, -1, -1, -1,
        0xFF, 0xC0, 0x03, 0xF8,
        0xC6, 0x44, 0x24, 0x38, 0x01,
        0x48, 0x8D, 0x05, -1, -1, -1, -1,
        0x4C, 0x89, 0x74, 0x24, 0x40,
        0xBE, 0xFF, 0xFF, 0xFF, 0xFF,
        0x48, 0x89, 0x44, 0x24, 0x30,
        0x44, 0x88, 0x74, 0x24, 0x68,
        0x4C, 0x89, 0x74, 0x24, 0x60,
        0x89, 0x74, 0x24, 0x6C,
        0x4C, 0x89, 0x74, 0x24, 0x70,
        0xE8, -1, -1, -1, -1,
        0x45, 0x33, 0xC9});
    const auto globals_rva = ResolveEngineGlobalsRva(engine);
    const auto view_render_rva = ResolveUniqueRipRva(
        client, view_render_pattern, 14, 18);
    const auto hostname_rva = ResolveUniqueRipRva(
        client, hostname_pattern, 30, 34);
    const auto client_mode_rva = ResolveUniqueRipRva(
        client, client_mode_pattern, 44, 48);
    const auto engine_code_rva = ResolveUniquePatternRva(
        engine, engine_boolean_pattern, 0);
    const auto client_state_field_rva = ResolveUniqueRipRva(
        engine, client_state_pattern, 2, 6);
    const auto client_state_rva = client_state_field_rva >= 0x580
                                      ? client_state_field_rva - 0x580
                                      : 0;
    const auto prediction_seed_rva = ResolvePredictionSeedRva(client);
    std::uint64_t move_helper_object_rva = 0;
    std::uint64_t move_helper_pointer_cell_rva = 0;
    const bool move_helper_rvas_ok = ResolveMoveHelperRvas(
        client, move_helper_object_rva, move_helper_pointer_cell_rva);
    if (!globals_rva || !view_render_rva || !hostname_rva ||
        !client_mode_rva || !engine_code_rva || !client_state_rva ||
        !prediction_seed_rva || !move_helper_rvas_ok) {
        std::fprintf(stderr,
                     "dynamic object resolution failed globals=0x%llX "
                     "view=0x%llX hostname=0x%llX client_mode=0x%llX "
                     "engine_boolean=0x%llX client_state=0x%llX "
                     "seed=0x%llX move_helper_object=0x%llX "
                     "move_helper_cell=0x%llX\n",
                     static_cast<unsigned long long>(globals_rva),
                     static_cast<unsigned long long>(view_render_rva),
                     static_cast<unsigned long long>(hostname_rva),
                     static_cast<unsigned long long>(client_mode_rva),
                     static_cast<unsigned long long>(engine_code_rva),
                     static_cast<unsigned long long>(client_state_rva),
                     static_cast<unsigned long long>(prediction_seed_rva),
                     static_cast<unsigned long long>(
                         move_helper_object_rva),
                     static_cast<unsigned long long>(
                         move_helper_pointer_cell_rva));
        if (!globals_rva)
            return InterfaceFailure(30, "signature_globals");
        if (!view_render_rva)
            return InterfaceFailure(31, "signature_view_render");
        if (!hostname_rva)
            return InterfaceFailure(32, "signature_hostname");
        if (!client_mode_rva)
            return InterfaceFailure(33, "signature_client_mode");
        if (!engine_code_rva)
            return InterfaceFailure(34, "signature_engine_code");
        if (!client_state_rva)
            return InterfaceFailure(35, "signature_client_state");
        if (!prediction_seed_rva)
            return InterfaceFailure(36, "signature_prediction_seed");
        return InterfaceFailure(37, "signature_move_helper");
    }
    constexpr DWORD process_access =
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
        PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE |
        SYNCHRONIZE;
    HANDLE process = OpenProcess(process_access | kProcessSuspendResume,
                                 FALSE, pid);
    const DWORD full_access_error =
        process ? ERROR_SUCCESS : GetLastError();
    bool reduced_access_attempted = false;
    if (!process && full_access_error == ERROR_ACCESS_DENIED) {
        reduced_access_attempted = true;
        process = OpenProcess(process_access, FALSE, pid);
    }
    if (!process) {
        const DWORD error =
            reduced_access_attempted ? GetLastError() : full_access_error;
        std::fprintf(stderr, "OpenProcess failed=%lu\n", error);
        return InterfaceFailure(40, "open_process", error);
    }

    static constexpr std::array<std::uint8_t, 77> stub{
        0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x89, 0xCB,
        0x48, 0x8B, 0x03, 0x48, 0x8B, 0x4B, 0x20, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x40, 0x48,
        0x8B, 0x43, 0x08, 0x48, 0x8B, 0x4B, 0x28, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x48, 0x48,
        0x8B, 0x43, 0x10, 0x48, 0x8B, 0x4B, 0x30, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x50, 0x48,
        0x8B, 0x43, 0x18, 0x48, 0x8B, 0x4B, 0x38, 0x31,
        0xD2, 0xFF, 0xD0, 0x48, 0x89, 0x43, 0x58, 0x48,
        0x83, 0xC4, 0x20, 0x5B, 0xC3,
    };
    const SIZE_T context_size = (sizeof(CallContext) + 15u) & ~SIZE_T(15u);
    auto* remote = static_cast<std::uint8_t*>(VirtualAllocEx(
        process, nullptr, context_size + stub.size(),
        MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE));
    if (!remote) {
        const DWORD error = GetLastError();
        std::fprintf(stderr, "VirtualAllocEx failed=%lu\n", error);
        CloseHandle(process);
        return InterfaceFailure(41, "remote_allocate", error);
    }
    CallContext context{};
    context.material_factory = material.base + material_rva;
    context.input_factory = input.base + input_rva;
    context.engine_factory = engine.base + engine_rva;
    context.client_factory = client.base + client_rva;
    context.material_name = reinterpret_cast<std::uint64_t>(remote) +
                            offsetof(CallContext, names);
    std::strcpy(context.names, "VMaterialSystem080");
    const auto input_offset = std::strlen(context.names) + 1;
    std::strcpy(context.names + input_offset, "InputSystemVersion001");
    context.input_name = context.material_name + input_offset;
    const auto engine_offset = input_offset +
                               std::strlen(context.names + input_offset) + 1;
    std::strcpy(context.names + engine_offset, "VEngineClient015");
    context.engine_name = context.material_name + engine_offset;
    const auto client_offset = engine_offset +
                               std::strlen(context.names + engine_offset) + 1;
    std::strcpy(context.names + client_offset, "VClientEntityList003");
    context.client_name = context.material_name + client_offset;
    const auto cvar_offset =
        client_offset + std::strlen(context.names + client_offset) + 1;
    std::strcpy(context.names + cvar_offset, "VEngineCvar007");
    SIZE_T done = 0;
    const BOOL wrote_stub = WriteProcessMemory(
        process, remote + context_size, stub.data(), stub.size(), &done);
    if (!wrote_stub || done != stub.size()) {
        const DWORD error =
            wrote_stub ? ERROR_PARTIAL_COPY : GetLastError();
        std::fprintf(stderr,
                     "remote stub write failed=%lu done=%zu expected=%zu\n",
                     error, static_cast<std::size_t>(done), stub.size());
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            const DWORD cleanup_error = GetLastError();
            CloseHandle(process);
            return InterfaceFailure(92, "remote_cleanup", cleanup_error);
        }
        CloseHandle(process);
        return InterfaceFailure(42, "remote_write", error);
    }
    if (!FlushInstructionCache(process, remote + context_size, stub.size())) {
        const DWORD error = GetLastError();
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            const DWORD cleanup_error = GetLastError();
            CloseHandle(process);
            return InterfaceFailure(92, "remote_cleanup", cleanup_error);
        }
        CloseHandle(process);
        return InterfaceFailure(43, "remote_flush", error);
    }
    const auto fail_remote_call =
        [&](const RemoteCallResult& call, int code,
            const char* write_detail, const char* thread_detail,
            const char* wait_detail, const char* read_detail) {
            if (call.safe_to_free &&
                !VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
                const DWORD cleanup_error = GetLastError();
                CloseHandle(process);
                return InterfaceFailure(92, "remote_cleanup",
                                        cleanup_error);
            }
            CloseHandle(process);
            const char* detail = call.operation == 1
                                     ? write_detail
                                     : call.operation == 2
                                           ? thread_detail
                                           : call.operation == 3
                                                 ? wait_detail
                                                 : read_detail;
            return InterfaceFailure(code + call.operation, detail,
                                    call.error);
        };
    RemoteCallResult primary_call{};
    bool primary_ready = false;
    for (unsigned attempt = 0; attempt != 3; ++attempt) {
        context.material_result = 0;
        context.input_result = 0;
        context.engine_result = 0;
        context.client_result = 0;
        primary_call =
            ExecuteRemoteCall(process, remote, context_size, context);
        if (!primary_call.completed)
            return fail_remote_call(primary_call, 100,
                                    "primary_write", "primary_thread",
                                    "primary_wait", "primary_read");
        primary_ready = context.material_result && context.input_result &&
                        context.engine_result && context.client_result;
        if (primary_ready)
            break;
        if (attempt != 2)
            Sleep(250);
    }
    if (!primary_ready) {
        const DWORD error = ERROR_NOT_READY;
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            const DWORD cleanup_error = GetLastError();
            CloseHandle(process);
            return InterfaceFailure(92, "remote_cleanup", cleanup_error);
        }
        CloseHandle(process);
        return InterfaceFailure(105, "primary_not_ready", error);
    }
    const DWORD wait = primary_call.wait;
    const bool read = true;
    const std::uint64_t material_result = context.material_result;
    const std::uint64_t input_result = context.input_result;
    const std::uint64_t engine_result = context.engine_result;
    const std::uint64_t entity_result = context.client_result;
    context.client_factory = vstdlib.base + vstdlib_rva;
    context.client_name = context.material_name + cvar_offset;
    RemoteCallResult cvar_call{};
    bool cvar_ready = false;
    for (unsigned attempt = 0; attempt != 3; ++attempt) {
        context.material_result = 0;
        context.input_result = 0;
        context.engine_result = 0;
        context.client_result = 0;
        cvar_call = ExecuteRemoteCall(process, remote, context_size, context);
        if (!cvar_call.completed)
            return fail_remote_call(cvar_call, 110, "cvar_write",
                                    "cvar_thread", "cvar_wait",
                                    "cvar_read");
        cvar_ready = context.client_result != 0;
        if (cvar_ready)
            break;
        if (attempt != 2)
            Sleep(250);
    }
    if (!cvar_ready) {
        const DWORD error = ERROR_NOT_READY;
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            const DWORD cleanup_error = GetLastError();
            CloseHandle(process);
            return InterfaceFailure(92, "remote_cleanup", cleanup_error);
        }
        CloseHandle(process);
        return InterfaceFailure(115, "cvar_not_ready", error);
    }
    const DWORD cvar_wait = cvar_call.wait;
    const bool cvar_read = true;
    const std::uint64_t cvar_result = context.client_result;
    context = {};
    context.material_factory = client.base + client_rva;
    context.input_factory = engine.base + engine_rva;
    context.engine_factory = lua_shared.base + lua_shared_rva;
    context.client_factory = vgui2.base + vgui2_rva;
    context.material_name = reinterpret_cast<std::uint64_t>(remote) +
                            offsetof(CallContext, names);
    std::strcpy(context.names, "VClient017");
    const auto model_offset = std::strlen(context.names) + 1;
    std::strcpy(context.names + model_offset, "VEngineModel016");
    context.input_name = context.material_name + model_offset;
    const auto lua_offset =
        model_offset + std::strlen(context.names + model_offset) + 1;
    std::strcpy(context.names + lua_offset, "LUASHARED003");
    context.engine_name = context.material_name + lua_offset;
    const auto panel_offset =
        lua_offset + std::strlen(context.names + lua_offset) + 1;
    std::strcpy(context.names + panel_offset, "VGUI_Panel009");
    context.client_name = context.material_name + panel_offset;
    RemoteCallResult interface_call{};
    bool interface_ready = false;
    for (unsigned attempt = 0; attempt != 3; ++attempt) {
        context.material_result = 0;
        context.input_result = 0;
        context.engine_result = 0;
        context.client_result = 0;
        interface_call =
            ExecuteRemoteCall(process, remote, context_size, context);
        if (!interface_call.completed)
            return fail_remote_call(interface_call, 120,
                                    "secondary_write",
                                    "secondary_thread", "secondary_wait",
                                    "secondary_read");
        interface_ready = context.material_result && context.input_result &&
                          context.engine_result && context.client_result;
        if (interface_ready)
            break;
        if (attempt != 2)
            Sleep(250);
    }
    if (!interface_ready) {
        const DWORD error = ERROR_NOT_READY;
        if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
            const DWORD cleanup_error = GetLastError();
            CloseHandle(process);
            return InterfaceFailure(92, "remote_cleanup", cleanup_error);
        }
        CloseHandle(process);
        return InterfaceFailure(125, "secondary_not_ready", error);
    }
    const DWORD interface_wait = interface_call.wait;
    const bool interface_read = true;
    const std::uint64_t client_result = context.material_result;
    const std::uint64_t model_result = context.input_result;
    const std::uint64_t lua_shared_result = context.engine_result;
    const std::uint64_t vgui_panel_result = context.client_result;
    if (!VirtualFreeEx(process, remote, 0, MEM_RELEASE)) {
        const DWORD error = GetLastError();
        CloseHandle(process);
        return InterfaceFailure(92, "remote_cleanup", error);
    }
    std::uint64_t model_info_result = 0;
    std::uint64_t engine_trace_result = 0;
    std::uint64_t game_event_result = 0;
    std::uint64_t engine_vgui_result = 0;
    std::uint64_t render_view_result = 0;
    std::uint64_t game_movement_result = 0;
    std::uint64_t prediction_result = 0;
    std::uint64_t vgui_surface_result = 0;
    std::uint64_t studio_render_result = 0;
    const auto abort_unsafe_extended =
        [&](const InterfaceObjectResult& status) {
            CloseHandle(process);
            return InterfaceFailure(
                status.cleanup_failed ? 126 : 127,
                status.cleanup_failed ? "extended_remote_cleanup"
                                      : "extended_remote_active",
                status.error);
        };
    const InterfaceObjectResult model_info_status = ResolveInterfaceObject(
        process, engine, "VModelInfoClient006", model_info_result);
    if (!model_info_status.safe_to_continue)
        return abort_unsafe_extended(model_info_status);
    const bool model_info_ok = model_info_status.success;
    const DWORD model_info_error = model_info_status.error;
    const InterfaceObjectResult engine_trace_status = ResolveInterfaceObject(
        process, engine, "EngineTraceClient003", engine_trace_result);
    if (!engine_trace_status.safe_to_continue)
        return abort_unsafe_extended(engine_trace_status);
    const bool engine_trace_ok = engine_trace_status.success;
    const DWORD engine_trace_error = engine_trace_status.error;
    const InterfaceObjectResult game_event_status = ResolveInterfaceObject(
        process, engine, "GAMEEVENTSMANAGER002", game_event_result);
    if (!game_event_status.safe_to_continue)
        return abort_unsafe_extended(game_event_status);
    const bool game_event_ok = game_event_status.success;
    const DWORD game_event_error = game_event_status.error;
    const InterfaceObjectResult engine_vgui_status = ResolveInterfaceObject(
        process, engine, "VEngineVGui001", engine_vgui_result);
    if (!engine_vgui_status.safe_to_continue)
        return abort_unsafe_extended(engine_vgui_status);
    const bool engine_vgui_ok = engine_vgui_status.success;
    const DWORD engine_vgui_error = engine_vgui_status.error;
    const InterfaceObjectResult render_view_status = ResolveInterfaceObject(
        process, engine, "VEngineRenderView014", render_view_result);
    if (!render_view_status.safe_to_continue)
        return abort_unsafe_extended(render_view_status);
    const bool render_view_ok = render_view_status.success;
    const DWORD render_view_error = render_view_status.error;
    const InterfaceObjectResult game_movement_status = ResolveInterfaceObject(
        process, client, "GameMovement001", game_movement_result);
    if (!game_movement_status.safe_to_continue)
        return abort_unsafe_extended(game_movement_status);
    const bool game_movement_ok = game_movement_status.success;
    const DWORD game_movement_error = game_movement_status.error;
    const InterfaceObjectResult prediction_status = ResolveInterfaceObject(
        process, client, "VClientPrediction001", prediction_result);
    if (!prediction_status.safe_to_continue)
        return abort_unsafe_extended(prediction_status);
    const bool prediction_ok = prediction_status.success;
    const DWORD prediction_error = prediction_status.error;
    const InterfaceObjectResult vgui_surface_status = ResolveInterfaceObject(
        process, vgui_surface, "VGUI_Surface030", vgui_surface_result);
    if (!vgui_surface_status.safe_to_continue)
        return abort_unsafe_extended(vgui_surface_status);
    const bool vgui_surface_ok = vgui_surface_status.success;
    const DWORD vgui_surface_error = vgui_surface_status.error;
    const InterfaceObjectResult studio_render_status = ResolveInterfaceObject(
        process, studio_render, "VStudioRender025", studio_render_result);
    if (!studio_render_status.safe_to_continue)
        return abort_unsafe_extended(studio_render_status);
    const bool studio_render_ok = studio_render_status.success;
    const DWORD studio_render_error = studio_render_status.error;
    const std::uint64_t view_render_result = client.base + view_render_rva;
    const std::uint64_t client_mode_result = client.base + client_mode_rva;
    const std::uint64_t client_state_result = engine.base + client_state_rva;
    const std::uint64_t prediction_seed_result =
        client.base + prediction_seed_rva;
    const std::uint64_t server_hostname_result = client.base + hostname_rva;
    std::uint64_t native_input_result = 0;
    const bool native_input_ok = ResolveNativeInput(
        process, client, client_result, native_input_result);
    const DWORD native_input_error =
        native_input_ok ? ERROR_SUCCESS : GetLastError();
    std::uint64_t move_helper_result = 0;
    const bool move_helper_ok = ResolveMoveHelper(
        process, client, move_helper_object_rva,
        move_helper_pointer_cell_rva, move_helper_result);
    const DWORD move_helper_error =
        move_helper_ok ? ERROR_SUCCESS : GetLastError();
    std::uint64_t material_vtable = 0;
    std::uint64_t input_vtable = 0;
    std::uint64_t engine_vtable = 0;
    std::uint64_t client_vtable = 0;
    std::uint64_t client_slot_three = 0;
    std::uint64_t cvar_vtable = 0;
    std::uint64_t cvar_slot_zero = 0;
    std::uint64_t client_interface_vtable = 0;
    std::uint64_t model_vtable = 0;
    std::uint64_t lua_shared_vtable = 0;
    std::uint64_t vgui_panel_vtable = 0;
    std::uint64_t view_render_vtable = 0;
    std::uint64_t client_mode_vtable = 0;
    std::uint64_t client_mode_create_move = 0;
    const std::uint64_t engine_code_target = engine.base + engine_code_rva;
    MEMORY_BASIC_INFORMATION engine_code_memory{};
    const SIZE_T engine_code_query = VirtualQueryEx(
        process, reinterpret_cast<const void*>(engine_code_target),
        &engine_code_memory, sizeof(engine_code_memory));
    const std::uint64_t engine_code_region =
        reinterpret_cast<std::uint64_t>(engine_code_memory.BaseAddress);
    const bool engine_code_owned =
        engine_code_query == sizeof(engine_code_memory) &&
        engine_code_memory.State == MEM_COMMIT &&
        engine_code_memory.Type == MEM_IMAGE &&
        reinterpret_cast<std::uint64_t>(engine_code_memory.AllocationBase) ==
            engine.base &&
        engine_code_target >= engine_code_region &&
        engine_code_target - engine_code_region <
            engine_code_memory.RegionSize;
    const std::uint64_t globals_target = engine.base + globals_rva;
    std::array<std::uint8_t, kSendPacketInitializer.size()>
        engine_code_probe{};
    float absolute_frame_time = 0.0f;
    double interval_per_tick = 0.0;
    std::int32_t framecount = -1;
    const bool globals_valid =
        IsCommittedReadable(process, globals_target, 0x3C) &&
        ReadValue(process, globals_target + 0x08, absolute_frame_time) &&
        ReadValue(process, globals_target + 0x28, interval_per_tick) &&
        ReadValue(process, globals_target + 0x04, framecount) &&
        std::isfinite(absolute_frame_time) && absolute_frame_time >= 0.0f &&
        absolute_frame_time < 10.0f && std::isfinite(interval_per_tick) &&
        interval_per_tick > 0.0001 && interval_per_tick < 1.0 &&
        framecount >= 0;
    const bool engine_code_valid =
        engine_code_rva + kSendPacketInitializer.size() <= engine.size &&
        engine_code_rva >= kSendPacketCaveDistance &&
        engine_code_target >= engine.base && engine_code_owned &&
        IsCommittedExecutable(process, engine_code_target) &&
        IsCommittedReadable(process, engine_code_target,
                            engine_code_probe.size()) &&
        ReadBytes(process, engine_code_target, engine_code_probe.data(),
                  engine_code_probe.size()) &&
        engine_code_probe == kSendPacketInitializer &&
        IsCommittedReadable(process, kEngineCodeSlot, sizeof(std::uint64_t));
    const bool extended_valid =
        model_info_ok && engine_trace_ok && game_event_ok && engine_vgui_ok &&
        render_view_ok && game_movement_ok && prediction_ok &&
        vgui_surface_ok && studio_render_ok && native_input_ok &&
        move_helper_ok &&
        ReadQword(process, view_render_result, view_render_vtable) &&
        view_render_vtable >= client.base &&
        view_render_vtable < client.base + client.size &&
        ReadQword(process, client_mode_result, client_mode_vtable) &&
        client_mode_vtable >= client.base &&
        client_mode_vtable < client.base + client.size &&
        ReadQword(process,
                  client_mode_vtable + 21 * sizeof(std::uint64_t),
                  client_mode_create_move) &&
        client_mode_create_move >= client.base &&
        client_mode_create_move < client.base + client.size &&
        IsCommittedExecutable(process, client_mode_create_move) &&
        IsCommittedReadable(process, client_state_result, 0x600) &&
        IsCommittedReadable(process, native_input_result, 0xE0) &&
        IsCommittedWritableNonExecutable(process, prediction_seed_result,
                                         sizeof(std::uint32_t)) &&
        IsCommittedReadable(process, server_hostname_result, 1);
    int core_failure_code = 200;
    const char* core_failure_detail = "core_unknown";
    DWORD core_failure_error = ERROR_INVALID_DATA;
    auto fail_core = [&](int code, const char* detail, DWORD error) {
        core_failure_code = code;
        core_failure_detail = detail;
        core_failure_error =
            error == ERROR_SUCCESS ? ERROR_INVALID_DATA : error;
        return false;
    };
    auto validate_vtable = [&](std::uint64_t object,
                               std::uint64_t& table, int read_code,
                               const char* read_detail, int memory_code,
                               const char* memory_detail) {
        SetLastError(ERROR_SUCCESS);
        if (!ReadQword(process, object, table))
            return fail_core(read_code, read_detail, GetLastError());
        if (!table ||
            !IsCommittedReadable(process, table, sizeof(std::uint64_t)))
            return fail_core(memory_code, memory_detail,
                             ERROR_INVALID_DATA);
        return true;
    };
    auto validate_core = [&]() {
        material_vtable = 0;
        input_vtable = 0;
        engine_vtable = 0;
        client_vtable = 0;
        client_slot_three = 0;
        cvar_vtable = 0;
        cvar_slot_zero = 0;
        client_interface_vtable = 0;
        model_vtable = 0;
        lua_shared_vtable = 0;
        vgui_panel_vtable = 0;
        if (!read || wait != WAIT_OBJECT_0)
            return fail_core(200, "core_primary_call",
                             wait == WAIT_OBJECT_0 ? ERROR_INVALID_DATA
                                                   : wait);
        if (!cvar_read || cvar_wait != WAIT_OBJECT_0)
            return fail_core(201, "core_cvar_call",
                             cvar_wait == WAIT_OBJECT_0
                                 ? ERROR_INVALID_DATA
                                 : cvar_wait);
        if (!interface_read || interface_wait != WAIT_OBJECT_0)
            return fail_core(202, "core_secondary_call",
                             interface_wait == WAIT_OBJECT_0
                                 ? ERROR_INVALID_DATA
                                 : interface_wait);
        if (!material_result || !input_result || !engine_result ||
            !client_result || !model_result || !lua_shared_result ||
            !vgui_panel_result || !entity_result || !cvar_result)
            return fail_core(203, "core_factory_result",
                             ERROR_NOT_READY);
        if (!validate_vtable(material_result, material_vtable, 210,
                             "core_material_read", 211,
                             "core_material_vtable"))
            return false;
        if (!validate_vtable(input_result, input_vtable, 212,
                             "core_input_read", 213,
                             "core_input_vtable"))
            return false;
        if (!validate_vtable(engine_result, engine_vtable, 214,
                             "core_engine_read", 215,
                             "core_engine_vtable"))
            return false;
        if (!validate_vtable(entity_result, client_vtable, 216,
                             "core_entity_read", 217,
                             "core_entity_vtable"))
            return false;
        SetLastError(ERROR_SUCCESS);
        if (!ReadQword(process,
                       client_vtable + 3 * sizeof(std::uint64_t),
                       client_slot_three))
            return fail_core(218, "core_entity_slot_read",
                             GetLastError());
        if (!client_slot_three ||
            !IsCommittedExecutable(process, client_slot_three))
            return fail_core(219, "core_entity_slot_target",
                             ERROR_INVALID_DATA);
        if (!validate_vtable(cvar_result, cvar_vtable, 220,
                             "core_cvar_read", 221,
                             "core_cvar_vtable"))
            return false;
        SetLastError(ERROR_SUCCESS);
        if (!ReadQword(process, cvar_vtable, cvar_slot_zero))
            return fail_core(222, "core_cvar_slot_read",
                             GetLastError());
        if (!cvar_slot_zero ||
            !IsCommittedExecutable(process, cvar_slot_zero))
            return fail_core(223, "core_cvar_slot_target",
                             ERROR_INVALID_DATA);
        if (!validate_vtable(client_result, client_interface_vtable, 224,
                             "core_client_read", 225,
                             "core_client_vtable"))
            return false;
        if (!validate_vtable(model_result, model_vtable, 226,
                             "core_model_read", 227,
                             "core_model_vtable"))
            return false;
        if (!validate_vtable(lua_shared_result, lua_shared_vtable, 228,
                             "core_lua_shared_read", 229,
                             "core_lua_shared_vtable"))
            return false;
        if (!validate_vtable(vgui_panel_result, vgui_panel_vtable, 230,
                             "core_vgui_panel_read", 231,
                             "core_vgui_panel_vtable"))
            return false;
        return true;
    };
    bool core_valid =
        globals_valid && extended_valid && engine_code_valid;
    if (core_valid) {
        const ULONGLONG core_started = GetTickCount64();
        do {
            core_valid = validate_core();
            if (core_valid || GetTickCount64() - core_started >= 2000)
                break;
            Sleep(100);
        } while (true);
    }
    const bool prevalidated =
        globals_valid && extended_valid && engine_code_valid && core_valid;
    RequiredModules commit_modules{};
    DWORD commit_module_error = ERROR_SUCCESS;
    const bool commit_modules_found =
        prevalidated &&
        FindRequiredModules(pid, commit_modules, commit_module_error);
    const bool precommit_identity_valid =
        commit_modules_found && SameRequiredModules(modules, commit_modules);
    bool final_verified = false;
    {
    RemoteProcessSuspension commit_suspension(process);
    SetLastError(ERROR_SUCCESS);
    const bool commit_suspended =
        precommit_identity_valid && commit_suspension.Suspend();
    DWORD commit_suspend_error =
        commit_suspended ? ERROR_SUCCESS : GetLastError();
    if (precommit_identity_valid && !commit_suspended &&
        commit_suspend_error == ERROR_SUCCESS)
        commit_suspend_error = ERROR_GEN_FAILURE;
    RequiredModules suspended_modules{};
    DWORD suspended_module_error = ERROR_SUCCESS;
    const bool suspended_modules_found =
        commit_suspended && FindRequiredModules(
                                pid, suspended_modules,
                                suspended_module_error);
    const bool module_identity_valid =
        suspended_modules_found &&
        SameRequiredModules(modules, suspended_modules) &&
        SameRequiredModules(commit_modules, suspended_modules);
    const std::array<std::pair<std::uint64_t, std::uint64_t>, 27>
        payload_slots{{
            {kMaterialSlot, material_result},
            {kInputSlot, input_result},
            {kClientSlot, client_result},
            {kModelSlot, model_result},
            {kLuaSharedSlot, lua_shared_result},
            {kVguiPanelSlot, vgui_panel_result},
            {kClientEntityListSlot, entity_result},
            {kCvarSlot, cvar_result},
            {kEngineSlot, engine_result},
            {kClientStateSlot, client_state_result},
            {kPredictionEarlySlot, prediction_result},
            {kRenderViewSlot, render_view_result},
            {kStudioRenderSlot, studio_render_result},
            {kViewRenderSlot, view_render_result},
            {kModelDuplicateSlot, model_result},
            {kNativeInputSlot, native_input_result},
            {kPredictionSeedSlot, prediction_seed_result},
            {kEngineVguiSlot, engine_vgui_result},
            {kGameEventSlot, game_event_result},
            {kServerHostnameSlot, server_hostname_result},
            {kMoveHelperSlot, move_helper_result},
            {kGameMovementSlot, game_movement_result},
            {kClientModeSlot, client_mode_result},
            {kModelInfoSlot, model_info_result},
            {kVguiSurfaceSlot, vgui_surface_result},
            {kEngineTraceSlot, engine_trace_result},
            {kGlobalsSlot, globals_target},
        }};
    std::array<std::uint64_t, 27> payload_originals{};
    std::array<DWORD, 27> payload_original_protections{};
    bool payload_slots_read = module_identity_valid;
    std::size_t payload_slot_failure = payload_slots.size();
    DWORD payload_slot_error = ERROR_SUCCESS;
    if (payload_slots_read) {
        for (std::size_t index = 0; index < payload_slots.size(); ++index) {
            MEMORY_BASIC_INFORMATION memory{};
            SetLastError(ERROR_SUCCESS);
            const std::uint64_t address = payload_slots[index].first;
            const bool read =
                ReadQword(process, address, payload_originals[index]) &&
                VirtualQueryEx(process,
                               reinterpret_cast<const void*>(address),
                               &memory, sizeof(memory)) == sizeof(memory) &&
                memory.State == MEM_COMMIT &&
                (memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) == 0;
            const auto region =
                reinterpret_cast<std::uint64_t>(memory.BaseAddress);
            const bool in_range =
                read && address >= region &&
                address - region <= memory.RegionSize &&
                sizeof(std::uint64_t) <=
                    memory.RegionSize -
                        static_cast<SIZE_T>(address - region);
            if (in_range) {
                payload_original_protections[index] = memory.Protect;
                continue;
            }
            payload_slots_read = false;
            payload_slot_failure = index;
            payload_slot_error = GetLastError();
            if (payload_slot_error == ERROR_SUCCESS)
                payload_slot_error = ERROR_INVALID_DATA;
            break;
        }
    }
    bool payload_slots_written = payload_slots_read;
    std::size_t payload_slots_touched = 0;
    if (payload_slots_written) {
        for (std::size_t index = 0; index < payload_slots.size(); ++index) {
            const QwordWriteResult write = WriteQwordTracked(
                process, payload_slots[index].first,
                payload_slots[index].second);
            if (write.restore_required)
                payload_slots_touched = index + 1;
            const bool protection_matches =
                !write.restore_required ||
                write.original_protection ==
                    payload_original_protections[index];
            if (write.success && protection_matches)
                continue;
            payload_slots_written = false;
            payload_slot_failure = index;
            payload_slot_error = write.error == ERROR_SUCCESS
                                     ? ERROR_RETRY
                                     : write.error;
            break;
        }
    }
    auto rollback_payload_slots = [&]() {
        bool exact = true;
        DWORD rollback_error = ERROR_SUCCESS;
        for (std::size_t count = payload_slots_touched; count != 0; --count) {
            const std::size_t index = count - 1;
            bool restored = false;
            for (unsigned attempt = 0; attempt != 3 && !restored;
                 ++attempt) {
                restored = RestoreQwordExact(
                    process, payload_slots[index].first,
                    payload_originals[index],
                    payload_original_protections[index]);
                if (!restored && attempt != 2)
                    Sleep(25);
            }
            if (restored)
                continue;
            if (rollback_error == ERROR_SUCCESS)
                rollback_error = GetLastError();
            exact = false;
        }
        if (exact)
            payload_slots_touched = 0;
        else
            SetLastError(rollback_error == ERROR_SUCCESS
                             ? ERROR_INVALID_DATA
                             : rollback_error);
        return exact;
    };
    std::uint64_t send_packet_shadow = 0;
    std::uint64_t send_packet_cave = 0;
    std::uint64_t send_packet_original_slot = 0;
    DWORD send_packet_engine_protection = 0;
    DWORD send_packet_slot_protection = 0;
    int send_packet_failure_stage = 0;
    const bool send_packet_bridge_installed =
        payload_slots_written &&
        InstallSendPacketBridge(
            process, engine, engine_code_rva, kEngineCodeSlot,
            send_packet_shadow, send_packet_cave,
            send_packet_engine_protection, send_packet_original_slot,
            send_packet_slot_protection,
            send_packet_failure_stage);
    const DWORD send_packet_error =
        send_packet_bridge_installed ? ERROR_SUCCESS : GetLastError();
    const bool valid = send_packet_bridge_installed;
    std::uint64_t material_verified = 0;
    std::uint64_t input_verified = 0;
    std::uint64_t client_verified = 0;
    std::uint64_t cvar_verified = 0;
    std::uint64_t engine_verified = 0;
    std::uint64_t client_interface_verified = 0;
    std::uint64_t model_verified = 0;
    std::uint64_t lua_shared_verified = 0;
    std::uint64_t vgui_panel_verified = 0;
    std::uint64_t globals_verified = 0;
    std::uint64_t engine_code_verified = 0;
    std::uint64_t client_state_verified = 0;
    std::uint64_t prediction_early_verified = 0;
    std::uint64_t render_view_verified = 0;
    std::uint64_t studio_render_verified = 0;
    std::uint64_t view_render_verified = 0;
    std::uint64_t model_duplicate_verified = 0;
    std::uint64_t native_input_verified = 0;
    std::uint64_t prediction_seed_verified = 0;
    std::uint64_t engine_vgui_verified = 0;
    std::uint64_t game_event_verified = 0;
    std::uint64_t server_hostname_verified = 0;
    std::uint64_t move_helper_verified = 0;
    std::uint64_t game_movement_verified = 0;
    std::uint64_t client_mode_verified = 0;
    std::uint64_t model_info_verified = 0;
    std::uint64_t vgui_surface_verified = 0;
    std::uint64_t engine_trace_verified = 0;
    SetLastError(ERROR_SUCCESS);
    const bool transaction_verified =
        valid && ReadQword(process, kMaterialSlot, material_verified) &&
        ReadQword(process, kInputSlot, input_verified) &&
        ReadQword(process, kClientEntityListSlot, client_verified) &&
        ReadQword(process, kCvarSlot, cvar_verified) &&
        ReadQword(process, kEngineSlot, engine_verified) &&
        ReadQword(process, kClientSlot, client_interface_verified) &&
        ReadQword(process, kModelSlot, model_verified) &&
        ReadQword(process, kLuaSharedSlot, lua_shared_verified) &&
        ReadQword(process, kVguiPanelSlot, vgui_panel_verified) &&
        ReadQword(process, kGlobalsSlot, globals_verified) &&
        ReadQword(process, kEngineCodeSlot, engine_code_verified) &&
        ReadQword(process, kClientStateSlot, client_state_verified) &&
        ReadQword(process, kPredictionEarlySlot,
                  prediction_early_verified) &&
        ReadQword(process, kRenderViewSlot, render_view_verified) &&
        ReadQword(process, kStudioRenderSlot, studio_render_verified) &&
        ReadQword(process, kViewRenderSlot, view_render_verified) &&
        ReadQword(process, kModelDuplicateSlot,
                  model_duplicate_verified) &&
        ReadQword(process, kNativeInputSlot, native_input_verified) &&
        ReadQword(process, kPredictionSeedSlot,
                  prediction_seed_verified) &&
        ReadQword(process, kEngineVguiSlot, engine_vgui_verified) &&
        ReadQword(process, kGameEventSlot, game_event_verified) &&
        ReadQword(process, kServerHostnameSlot,
                  server_hostname_verified) &&
        ReadQword(process, kMoveHelperSlot, move_helper_verified) &&
        ReadQword(process, kGameMovementSlot,
                  game_movement_verified) &&
        ReadQword(process, kClientModeSlot, client_mode_verified) &&
        ReadQword(process, kModelInfoSlot, model_info_verified) &&
        ReadQword(process, kVguiSurfaceSlot, vgui_surface_verified) &&
        ReadQword(process, kEngineTraceSlot, engine_trace_verified) &&
        material_verified == material_result &&
        input_verified == input_result &&
        client_verified == entity_result && cvar_verified == cvar_result &&
        engine_verified == engine_result &&
        client_interface_verified == client_result &&
        model_verified == model_result &&
        lua_shared_verified == lua_shared_result &&
        vgui_panel_verified == vgui_panel_result &&
        globals_verified == globals_target &&
        engine_code_verified == send_packet_shadow &&
        client_state_verified == client_state_result &&
        prediction_early_verified == prediction_result &&
        render_view_verified == render_view_result &&
        studio_render_verified == studio_render_result &&
        view_render_verified == view_render_result &&
        model_duplicate_verified == model_result &&
        native_input_verified == native_input_result &&
        prediction_seed_verified == prediction_seed_result &&
        engine_vgui_verified == engine_vgui_result &&
        game_event_verified == game_event_result &&
        server_hostname_verified == server_hostname_result &&
        move_helper_verified == move_helper_result &&
        game_movement_verified == game_movement_result &&
        client_mode_verified == client_mode_result &&
        model_info_verified == model_info_result &&
        vgui_surface_verified == vgui_surface_result &&
        engine_trace_verified == engine_trace_result &&
        VerifySendPacketBridge(process, engine, engine_code_rva,
                               kEngineCodeSlot, send_packet_shadow,
                               send_packet_engine_protection,
                               send_packet_slot_protection);
    DWORD final_verify_error =
        transaction_verified ? ERROR_SUCCESS : GetLastError();
    if (!transaction_verified && final_verify_error == ERROR_SUCCESS)
        final_verify_error = ERROR_INVALID_DATA;
    if (!transaction_verified) {
        if (!model_info_ok)
            SetInterfaceFailure(64, "extended_model_info",
                                model_info_error);
        else if (!engine_trace_ok)
            SetInterfaceFailure(65, "extended_engine_trace",
                                engine_trace_error);
        else if (!game_event_ok)
            SetInterfaceFailure(66, "extended_game_event",
                                game_event_error);
        else if (!engine_vgui_ok)
            SetInterfaceFailure(67, "extended_engine_vgui",
                                engine_vgui_error);
        else if (!render_view_ok)
            SetInterfaceFailure(68, "extended_render_view",
                                render_view_error);
        else if (!game_movement_ok)
            SetInterfaceFailure(69, "extended_game_movement",
                                game_movement_error);
        else if (!prediction_ok)
            SetInterfaceFailure(70, "extended_prediction",
                                prediction_error);
        else if (!vgui_surface_ok)
            SetInterfaceFailure(71, "extended_vgui_surface",
                                vgui_surface_error);
        else if (!studio_render_ok)
            SetInterfaceFailure(72, "extended_studio_render",
                                studio_render_error);
        else if (!native_input_ok)
            SetInterfaceFailure(73, "native_input", native_input_error);
        else if (!move_helper_ok)
            SetInterfaceFailure(74, "move_helper", move_helper_error);
        else if (!globals_valid)
            SetInterfaceFailure(75, "globals_validation");
        else if (!engine_code_valid)
            SetInterfaceFailure(76, "engine_code_validation");
        else if (!extended_valid)
            SetInterfaceFailure(77, "extended_validation");
        else if (!prevalidated)
            SetInterfaceFailure(core_failure_code,
                                core_failure_detail,
                                core_failure_error);
        else if (!commit_modules_found)
            SetInterfaceFailure(79, "module_commit_snapshot",
                                commit_module_error);
        else if (!precommit_identity_valid)
            SetInterfaceFailure(80, "module_identity_changed");
        else if (!commit_suspended)
            SetInterfaceFailure(81, "commit_suspend",
                                commit_suspend_error);
        else if (!suspended_modules_found)
            SetInterfaceFailure(82, "module_suspended_snapshot",
                                suspended_module_error);
        else if (!module_identity_valid)
            SetInterfaceFailure(83, "module_suspended_identity");
        else if (!payload_slots_read)
            SetInterfaceFailure(
                670 + static_cast<int>(payload_slot_failure),
                "payload_slot_read", payload_slot_error);
        else if (!payload_slots_written)
            SetInterfaceFailure(
                700 + static_cast<int>(payload_slot_failure),
                "payload_slot", payload_slot_error);
        else if (!send_packet_bridge_installed)
            SetInterfaceFailure(800 + send_packet_failure_stage,
                                SendPacketFailureDetail(
                                    send_packet_failure_stage),
                                send_packet_error);
        else
            SetInterfaceFailure(90, "final_verification",
                                final_verify_error);
    }
    bool bridge_cleanup_ok =
        transaction_verified || !send_packet_bridge_installed;
    if (!transaction_verified && send_packet_bridge_installed) {
        for (unsigned attempt = 0;
             attempt != 3 && !bridge_cleanup_ok; ++attempt) {
            bridge_cleanup_ok = RemoveSendPacketBridge(
                process, engine, engine_code_rva, kEngineCodeSlot,
                send_packet_shadow, send_packet_engine_protection,
                send_packet_original_slot,
                send_packet_slot_protection);
            if (!bridge_cleanup_ok && attempt != 2)
                Sleep(25);
        }
    }
    if (!send_packet_bridge_installed &&
        send_packet_failure_stage == 21)
        bridge_cleanup_ok = false;
    const DWORD bridge_cleanup_error =
        bridge_cleanup_ok ? ERROR_SUCCESS : GetLastError();
    if (!bridge_cleanup_ok)
        SetInterfaceFailure(91, "bridge_cleanup", bridge_cleanup_error);
    const bool payload_rollback_ok =
        transaction_verified ||
        (bridge_cleanup_ok && rollback_payload_slots());
    const DWORD payload_rollback_error =
        payload_rollback_ok ? ERROR_SUCCESS : GetLastError();
    if (!payload_rollback_ok)
        SetInterfaceFailure(92, "payload_rollback", payload_rollback_error);
    const bool transaction_safe =
        transaction_verified ||
        (bridge_cleanup_ok && payload_rollback_ok);
    if (commit_suspended && !transaction_safe) {
        SetInterfaceFailure(
            bridge_cleanup_ok ? 94 : 93,
            bridge_cleanup_ok ? "payload_rollback_unrecovered"
                              : "bridge_cleanup_unrecovered",
            bridge_cleanup_ok ? payload_rollback_error
                              : bridge_cleanup_error);
    }
    bool commit_resume_ok = false;
    DWORD commit_resume_error = ERROR_OPERATION_ABORTED;
    if (commit_suspended && !transaction_safe) {
        commit_suspension.AbandonSuspension();
    } else {
        commit_resume_ok =
            commit_suspension.ResumeWithRetry(20, 25);
        commit_resume_error =
            commit_resume_ok ? ERROR_SUCCESS : GetLastError();
    }
    if (!commit_resume_ok && transaction_safe)
        SetInterfaceFailure(commit_suspended ? 95 : 96,
                            commit_suspended ? "commit_resume"
                                             : "commit_suspend_cleanup",
                            commit_resume_error);
    const bool verified = transaction_verified && commit_resume_ok;
    std::printf("pid=%lu material_base=0x%llX factory_rva=0x%llX object=0x%llX vtable=0x%llX input_base=0x%llX factory_rva=0x%llX object=0x%llX vtable=0x%llX engine_base=0x%llX factory_rva=0x%llX object=0x%llX vtable=0x%llX client_base=0x%llX factory_rva=0x%llX entity_list=0x%llX vtable=0x%llX slot3=0x%llX vstdlib_base=0x%llX cvar=0x%llX cvar_vtable=0x%llX globals_rva=0x%llX globals=0x%llX absolute_frame_time=%.9f interval=%.9f framecount=%d code_target=0x%llX code_signature=%02X%02X%02X code_valid=%d shadow=0x%llX cave=0x%llX protection=0x%lX bridge_stage=%d bridge_error=0x%lX cleanup=%d wait=%lu cvar_wait=%lu verified=%d\n",
                pid, static_cast<unsigned long long>(material.base),
                static_cast<unsigned long long>(material_rva),
                static_cast<unsigned long long>(material_result),
                static_cast<unsigned long long>(material_vtable),
                static_cast<unsigned long long>(input.base),
                static_cast<unsigned long long>(input_rva),
                static_cast<unsigned long long>(input_result),
                static_cast<unsigned long long>(input_vtable),
                static_cast<unsigned long long>(engine.base),
                static_cast<unsigned long long>(engine_rva),
                static_cast<unsigned long long>(engine_result),
                static_cast<unsigned long long>(engine_vtable),
                static_cast<unsigned long long>(client.base),
                static_cast<unsigned long long>(client_rva),
                static_cast<unsigned long long>(entity_result),
                static_cast<unsigned long long>(client_vtable),
                static_cast<unsigned long long>(client_slot_three),
                static_cast<unsigned long long>(vstdlib.base),
                static_cast<unsigned long long>(cvar_result),
                static_cast<unsigned long long>(cvar_vtable),
                static_cast<unsigned long long>(globals_rva),
                static_cast<unsigned long long>(globals_target),
                static_cast<double>(absolute_frame_time), interval_per_tick,
                framecount,
                static_cast<unsigned long long>(engine_code_target),
                static_cast<unsigned int>(engine_code_probe[0]),
                static_cast<unsigned int>(engine_code_probe[1]),
                static_cast<unsigned int>(engine_code_probe[2]),
                engine_code_valid ? 1 : 0,
                static_cast<unsigned long long>(send_packet_shadow),
                static_cast<unsigned long long>(send_packet_cave),
                static_cast<unsigned long>(send_packet_engine_protection),
                send_packet_failure_stage,
                static_cast<unsigned long>(GetLastError()),
                bridge_cleanup_ok && payload_rollback_ok ? 1 : 0, wait,
                cvar_wait,
                verified ? 1 : 0);
    std::printf(
        "extended model_info=0x%llX trace=0x%llX events=0x%llX "
        "engine_vgui=0x%llX render_view=0x%llX studio=0x%llX "
        "view=0x%llX native_input=0x%llX seed=0x%llX "
        "hostname=0x%llX move_helper=0x%llX movement=0x%llX "
        "prediction=0x%llX "
        "client_mode=0x%llX client_state=0x%llX "
        "surface=0x%llX valid=%d\n",
        static_cast<unsigned long long>(model_info_result),
        static_cast<unsigned long long>(engine_trace_result),
        static_cast<unsigned long long>(game_event_result),
        static_cast<unsigned long long>(engine_vgui_result),
        static_cast<unsigned long long>(render_view_result),
        static_cast<unsigned long long>(studio_render_result),
        static_cast<unsigned long long>(view_render_result),
        static_cast<unsigned long long>(native_input_result),
        static_cast<unsigned long long>(prediction_seed_result),
        static_cast<unsigned long long>(server_hostname_result),
        static_cast<unsigned long long>(move_helper_result),
        static_cast<unsigned long long>(game_movement_result),
        static_cast<unsigned long long>(prediction_result),
        static_cast<unsigned long long>(client_mode_result),
        static_cast<unsigned long long>(client_state_result),
        static_cast<unsigned long long>(vgui_surface_result),
        extended_valid ? 1 : 0);
    final_verified = verified;
    }
    CloseHandle(process);
    return final_verified ? 0 : 1;
}
