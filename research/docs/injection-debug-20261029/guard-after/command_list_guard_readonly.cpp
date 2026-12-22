#include <windows.h>
#include <tlhelp32.h>
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <string>
#include <vector>
struct ModuleInfo { std::uint64_t base = 0x180000000ull, size = 0; std::string path; };
struct ExecutableSection { std::uint32_t rva = 0; std::vector<std::uint8_t> bytes; };
struct Failure { const char* stage = "none"; const char* predicate = "none"; std::uint64_t observed = 0; };
std::vector<std::uint8_t> image;
std::vector<ExecutableSection> executable_sections;
ModuleInfo module;
HANDLE offline = reinterpret_cast<HANDLE>(static_cast<std::uintptr_t>(1));
bool RangeInModule(std::uint64_t a, std::size_t n, const ModuleInfo& m) {
    return a >= m.base && n <= m.size && a - m.base <= m.size - n;
}
bool ReadExact(HANDLE p, std::uint64_t a, void* output, std::size_t n) {
    if (!RangeInModule(a, n, module)) return false;
    if (p == offline) { std::memcpy(output, image.data() + a - module.base, n); return true; }
    SIZE_T read = 0;
    return ReadProcessMemory(p, reinterpret_cast<const void*>(a), output, n, &read) && read == n;
}
bool ReadableRange(HANDLE p, std::uint64_t a, std::size_t n) {
    if (!RangeInModule(a, n, module)) return false;
    if (p == offline) return true;
    MEMORY_BASIC_INFORMATION info{};
    return VirtualQueryEx(p, reinterpret_cast<const void*>(a), &info, sizeof(info)) == sizeof(info)
        && info.State == MEM_COMMIT && !(info.Protect & (PAGE_GUARD | PAGE_NOACCESS))
        && a - reinterpret_cast<std::uint64_t>(info.BaseAddress) <= info.RegionSize
        && n <= info.RegionSize - (a - reinterpret_cast<std::uint64_t>(info.BaseAddress));
}
bool ExecutableRange(HANDLE p, std::uint64_t a, std::size_t n = 1) {
    if (!ReadableRange(p, a, n)) return false;
    bool executable = false;
    for (const auto& s : executable_sections) {
        if (a >= module.base + s.rva && a - module.base - s.rva <= s.bytes.size()
            && n <= s.bytes.size() - (a - module.base - s.rva)) executable = true;
    }
    if (!executable || p == offline) return executable;
    MEMORY_BASIC_INFORMATION info{};
    return VirtualQueryEx(p, reinterpret_cast<const void*>(a), &info, sizeof(info)) == sizeof(info)
        && (info.Protect & (PAGE_EXECUTE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY));
}
bool Fail(Failure& f, const char* stage, const char* predicate, std::size_t = 0,
          std::uint64_t = 0, std::uint64_t observed = 0, std::uint64_t = 0, DWORD = 0) {
    f = {stage, predicate, observed}; return false;
}
std::uint64_t PrefixValue(const std::uint8_t* data, std::size_t size) {
    std::uint64_t value = 0; std::memcpy(&value, data, (std::min)(size, sizeof(value))); return value;
}
bool VerifyBytes(HANDLE p, std::uint64_t a, const std::uint8_t* expected, std::size_t n,
                 Failure& f, const char* stage, const char* predicate, std::size_t index) {
    std::vector<std::uint8_t> actual(n);
    return (ReadExact(p, a, actual.data(), n) && std::memcmp(actual.data(), expected, n) == 0)
        || Fail(f, stage, predicate, index, a);
}
bool LoadExecutableSections(HANDLE p, const ModuleInfo&, std::vector<ExecutableSection>& out, Failure&, std::size_t) {
    out = executable_sections;
    for (auto& section : out) {
        if (!ReadExact(p, module.base + section.rva, section.bytes.data(), section.bytes.size())) return false;
    }
    return true;
}
constexpr std::array<std::uint8_t, 96>
    kClientCommandListFingerprint{{
        0x48, 0x89, 0x5C, 0x24, 0x08, 0x48, 0x89, 0x74,
        0x24, 0x10, 0x57, 0x48, 0x83, 0xEC, 0x30, 0x41,
        0x8B, 0x40, 0x08, 0x49, 0x8B, 0xD8, 0x4D, 0x8B,
        0x08, 0x8B, 0xFA, 0x89, 0x44, 0x24, 0x20, 0x48,
        0x8B, 0xF1, 0xE8, 0x59, 0xE1, 0xFF, 0xFF, 0x48,
        0x8B, 0x5B, 0x18, 0x48, 0x85, 0xDB, 0x74, 0x20,
        0x8B, 0x43, 0x08, 0x4C, 0x8B, 0xC3, 0x4C, 0x8B,
        0x0B, 0x8B, 0xD7, 0x48, 0x8B, 0xCE, 0x89, 0x44,
        0x24, 0x20, 0xE8, 0x39, 0xE1, 0xFF, 0xFF, 0x48,
        0x8B, 0x5B, 0x18, 0x48, 0x85, 0xDB, 0x75, 0xE0,
        0x48, 0x8B, 0x5C, 0x24, 0x40, 0x48, 0x8B, 0x74,
        0x24, 0x48, 0x48, 0x83, 0xC4, 0x30, 0x5F, 0xC3,
    }};

constexpr std::array<std::uint8_t, 6> kClientCommandListOriginal{{
    0x8B, 0x43, 0x08, 0x4C, 0x8B, 0xC3,
}};

// Pinned x64 client.dll c994603b...fb66e9c: callee RVA 0x2AC0E0.
// See docs/client-guard-analysis-20261029/findings.md for byte evidence.
constexpr std::array<std::uint8_t, 37>
    kClientCommandCalleeFingerprint{{
        0x40, 0x55, 0x57, 0x41, 0x54, 0x48, 0x8D, 0xAC,
        0x24, 0xB0, 0xFC, 0xFF, 0xFF, 0x48, 0x81, 0xEC,
        0x50, 0x04, 0x00, 0x00, 0x48, 0x8B, 0x05, 0xED,
        0xDD, 0x61, 0x00, 0x48, 0x33, 0xC4, 0x48, 0x89,
        0x85, 0xA0, 0x02, 0x00, 0x00,
    }};

bool ClientCommandCalleeFingerprintMatches(
    HANDLE process, const ModuleInfo& client, std::uint64_t address,
    const std::array<std::uint8_t,
                     kClientCommandCalleeFingerprint.size()>& bytes) {
    for (std::size_t index = 0;
         index != kClientCommandCalleeFingerprint.size(); ++index) {
        if (index >= 0x17 && index <= 0x1A)
            continue;
        if (bytes[index] != kClientCommandCalleeFingerprint[index])
            return false;
    }
    std::int32_t displacement = 0;
    std::memcpy(&displacement, bytes.data() + 0x17,
                sizeof(displacement));
    const std::int64_t target =
        static_cast<std::int64_t>(address + 0x1B) + displacement;
    return target > 0 &&
           RangeInModule(static_cast<std::uint64_t>(target),
                         sizeof(std::uint64_t), client) &&
           ReadableRange(process, static_cast<std::uint64_t>(target),
                         sizeof(std::uint64_t));
}

struct ClientCommandListGuardState {
    std::uint64_t target = 0;
    std::uint64_t resume = 0;
    std::uint64_t epilogue = 0;
    std::uint64_t allocation = 0;
    std::array<std::uint8_t, 32> code{};
    std::array<std::uint8_t, 6> replacement{};
    DWORD protection = 0;
    bool protection_changed = false;
    bool target_may_be_changed = false;
    bool installed = false;
    bool allocation_owned = false;
    bool changed = false;
};

bool BuildClientCommandListGuard(ClientCommandListGuardState& state,
                                 Failure& failure) {
    state.code = {{
        0x9C, 0x50, 0xB8, 0xFF, 0xFF, 0xFF, 0xFF, 0x48,
        0x39, 0xC3, 0x75, 0x07, 0x58, 0x9D, 0xE9, 0x00,
        0x00, 0x00, 0x00, 0x58, 0x9D, 0x8B, 0x43, 0x08,
        0x4C, 0x8B, 0xC3, 0xE9, 0x00, 0x00, 0x00, 0x00,
    }};
    auto write_relative = [&](std::size_t offset,
                              std::uint64_t destination) {
        const std::int64_t relative =
            static_cast<std::int64_t>(destination) -
            static_cast<std::int64_t>(state.allocation + offset + 5);
        if (relative < INT32_MIN || relative > INT32_MAX)
            return false;
        const std::int32_t displacement =
            static_cast<std::int32_t>(relative);
        std::memcpy(state.code.data() + offset + 1, &displacement,
                    sizeof(displacement));
        return true;
    };
    if (!write_relative(14, state.epilogue) ||
        !write_relative(27, state.resume))
        return Fail(failure, "client_command_list_guard",
                    "stub_relative_range", 0, state.allocation,
                    state.resume, state.epilogue);
    const std::int64_t relative =
        static_cast<std::int64_t>(state.allocation) -
        static_cast<std::int64_t>(state.target + 5);
    if (relative < INT32_MIN || relative > INT32_MAX)
        return Fail(failure, "client_command_list_guard",
                    "relative_range", 0, state.target,
                    state.allocation, INT32_MAX);
    state.replacement[0] = 0xE9;
    const std::int32_t displacement =
        static_cast<std::int32_t>(relative);
    std::memcpy(state.replacement.data() + 1, &displacement,
                sizeof(displacement));
    state.replacement[5] = 0x90;
    return true;
}

bool ClientCommandListFingerprintMatches(const std::uint8_t* bytes,
                                         std::size_t available) {
    if (!bytes || available < kClientCommandListFingerprint.size())
        return false;
    for (std::size_t index = 0;
         index != kClientCommandListFingerprint.size(); ++index) {
        const bool relative =
            (index >= 0x23 && index <= 0x26) ||
            (index >= 0x43 && index <= 0x46) ||
            (index >= 0x30 && index <= 0x35);
        if (!relative && bytes[index] != kClientCommandListFingerprint[index])
            return false;
    }
    std::int32_t first_displacement = 0;
    std::int32_t second_displacement = 0;
    std::memcpy(&first_displacement, bytes + 0x23,
                sizeof(first_displacement));
    std::memcpy(&second_displacement, bytes + 0x43,
                sizeof(second_displacement));
    return static_cast<std::int64_t>(first_displacement) ==
           static_cast<std::int64_t>(second_displacement) + 0x20;
}

bool PrepareClientCommandListGuard(
    HANDLE process, const ModuleInfo& client,
    ClientCommandListGuardState& state, Failure& failure) {
    std::vector<ExecutableSection> sections;
    if (!LoadExecutableSections(process, client, sections, failure, 0))
        return false;
    std::uint32_t function_rva = 0;
    std::size_t matches = 0;
    for (const auto& section : sections) {
        if (section.bytes.size() < kClientCommandListFingerprint.size())
            continue;
        for (std::size_t offset = 0;
             offset <= section.bytes.size() -
                           kClientCommandListFingerprint.size();
             ++offset) {
            const auto* bytes = section.bytes.data() + offset;
            if (!ClientCommandListFingerprintMatches(
                    bytes, section.bytes.size() - offset))
                continue;
            std::int32_t first_displacement = 0;
            std::int32_t second_displacement = 0;
            std::memcpy(&first_displacement, bytes + 0x23,
                        sizeof(first_displacement));
            std::memcpy(&second_displacement, bytes + 0x43,
                        sizeof(second_displacement));
            const std::uint64_t entry =
                client.base + section.rva + offset;
            const std::int64_t first_target =
                static_cast<std::int64_t>(entry + 0x27) +
                first_displacement;
            const std::int64_t second_target =
                static_cast<std::int64_t>(entry + 0x47) +
                second_displacement;
            if (first_target <= 0 || first_target != second_target ||
                !RangeInModule(
                    static_cast<std::uint64_t>(first_target),
                    kClientCommandCalleeFingerprint.size(), client) ||
                !ExecutableRange(process,
                                 static_cast<std::uint64_t>(first_target),
                                 kClientCommandCalleeFingerprint.size()))
                continue;
            std::array<std::uint8_t,
                       kClientCommandCalleeFingerprint.size()>
                callee{};
            if (!ReadExact(process,
                           static_cast<std::uint64_t>(first_target),
                           callee.data(), callee.size()) ||
                !ClientCommandCalleeFingerprintMatches(
                    process, client,
                    static_cast<std::uint64_t>(first_target), callee))
                continue;
            function_rva = static_cast<std::uint32_t>(
                static_cast<std::uint64_t>(section.rva) + offset);
            ++matches;
        }
    }
    if (matches != 1)
        return Fail(failure, "client_command_list_guard",
                    "fingerprint_unique", 0,
                    matches ? client.base + function_rva : client.base,
                    matches, 1);
    state.target = client.base + function_rva + 0x30;
    state.resume = client.base + function_rva + 0x36;
    state.epilogue = client.base + function_rva + 0x50;
    if (!RangeInModule(state.target, kClientCommandListOriginal.size(),
                       client) ||
        !RangeInModule(state.resume, 1, client) ||
        !RangeInModule(state.epilogue, 16, client) ||
        !ExecutableRange(process, state.target,
                         kClientCommandListOriginal.size()) ||
        !ExecutableRange(process, state.resume) ||
        !ExecutableRange(process, state.epilogue, 16))
        return false;
    constexpr std::array<std::uint8_t, 16> epilogue{{
        0x48, 0x8B, 0x5C, 0x24, 0x40, 0x48, 0x8B, 0x74,
        0x24, 0x48, 0x48, 0x83, 0xC4, 0x30, 0x5F, 0xC3,
    }};
    if (!VerifyBytes(process, state.epilogue, epilogue.data(),
                     epilogue.size(), failure,
                     "client_command_list_guard", "epilogue_exact", 0))
        return false;
    std::array<std::uint8_t, kClientCommandListOriginal.size()> live{};
    if (!ReadExact(process, state.target, live.data(), live.size()))
        return Fail(failure, "client_command_list_guard", "target_read", 0,
                    state.target, 0, 0, GetLastError());
    if (live == kClientCommandListOriginal)
        return true;
    if (live[0] != 0xE9 || live[5] != 0x90)
        return Fail(failure, "client_command_list_guard",
                    "target_known_state", 0, state.target,
                    PrefixValue(live.data(), live.size()),
                    PrefixValue(kClientCommandListOriginal.data(),
                                kClientCommandListOriginal.size()));
    std::int32_t displacement = 0;
    std::memcpy(&displacement, live.data() + 1, sizeof(displacement));
    const std::int64_t destination =
        static_cast<std::int64_t>(state.target + 5) + displacement;
    if (destination <= 0)
        return Fail(failure, "client_command_list_guard",
                    "target_destination", 0, state.target,
                    static_cast<std::uint64_t>(destination), 1);
    state.allocation = static_cast<std::uint64_t>(destination);
    if (!BuildClientCommandListGuard(state, failure))
        return false;
    if (live != state.replacement)
        return Fail(failure, "client_command_list_guard",
                    "target_replacement_exact", 0, state.target,
                    PrefixValue(live.data(), live.size()),
                    PrefixValue(state.replacement.data(),
                                state.replacement.size()));
    std::array<std::uint8_t, 32> code{};
    MEMORY_BASIC_INFORMATION stub_memory{};
    MEMORY_BASIC_INFORMATION target_memory{};
    if (!ReadExact(process, state.allocation, code.data(), code.size()) ||
        code != state.code ||
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(state.allocation),
                       &stub_memory, sizeof(stub_memory)) !=
            sizeof(stub_memory) ||
        stub_memory.State != MEM_COMMIT ||
        stub_memory.Type != MEM_PRIVATE ||
        stub_memory.Protect != PAGE_EXECUTE_READ ||
        reinterpret_cast<std::uint64_t>(stub_memory.AllocationBase) !=
            state.allocation ||
        VirtualQueryEx(process,
                       reinterpret_cast<const void*>(state.target),
                       &target_memory, sizeof(target_memory)) !=
            sizeof(target_memory) ||
        target_memory.State != MEM_COMMIT ||
        (target_memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        return Fail(failure, "client_command_list_guard",
                    "installed_state_exact", 0, state.target,
                    state.allocation, 1, GetLastError());
    state.protection = target_memory.Protect;
    state.installed = true;
    return true;
}

int main(int argc, char** argv) {
    if (argc < 2 || argc > 3) return 2;
    std::ifstream input(argv[1], std::ios::binary);
    image.assign(std::istreambuf_iterator<char>(input), {});
    if (image.size() < sizeof(IMAGE_DOS_HEADER)) return 3;
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(image.data());
    if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew < 0
        || static_cast<std::size_t>(dos->e_lfanew) + sizeof(IMAGE_NT_HEADERS64) > image.size()) return 3;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(image.data() + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE || nt->FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64
        || nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC
        || nt->OptionalHeader.SizeOfImage != image.size()) return 3;
    module.size = image.size();
    const auto* sections = IMAGE_FIRST_SECTION(nt);
    for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; ++i) {
        const auto& section = sections[i];
        if (!(section.Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        if (section.VirtualAddress > image.size() || section.Misc.VirtualSize > image.size() - section.VirtualAddress) return 3;
        executable_sections.push_back({section.VirtualAddress,
            std::vector<std::uint8_t>(image.begin() + section.VirtualAddress,
                image.begin() + section.VirtualAddress + section.Misc.VirtualSize)});
    }
    HANDLE process = offline;
    if (argc == 3) {
        const DWORD pid = static_cast<DWORD>(std::stoul(argv[2]));
        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
        if (snapshot == INVALID_HANDLE_VALUE) return 4;
        MODULEENTRY32W entry{}; entry.dwSize = sizeof(entry); unsigned matches = 0;
        if (Module32FirstW(snapshot, &entry)) do {
            if (_wcsicmp(entry.szModule, L"client.dll") == 0) {
                module.base = reinterpret_cast<std::uint64_t>(entry.modBaseAddr);
                if (entry.modBaseSize != module.size) return 4;
                ++matches;
            }
        } while (Module32NextW(snapshot, &entry));
        CloseHandle(snapshot);
        if (matches != 1) return 4;
        process = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, FALSE, pid);
        if (!process) return 4;
    }
    ClientCommandListGuardState state{}; Failure failure{};
    const bool ok = PrepareClientCommandListGuard(process, module, state, failure);
    if (process != offline) CloseHandle(process);
    std::printf("{\"ok\":%s,\"stage\":\"%s\",\"predicate\":\"%s\",\"matches\":%llu,\"target_rva\":%llu,\"resume_rva\":%llu,\"epilogue_rva\":%llu}\n",
        ok ? "true" : "false", failure.stage, failure.predicate,
        static_cast<unsigned long long>(failure.observed),
        static_cast<unsigned long long>(state.target ? state.target - module.base : 0),
        static_cast<unsigned long long>(state.resume ? state.resume - module.base : 0),
        static_cast<unsigned long long>(state.epilogue ? state.epilogue - module.base : 0));
    return ok ? 0 : 1;
}
