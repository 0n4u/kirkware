// SPDX-License-Identifier: CC0-1.0
//
// See kirkware_scanner_redirect.hpp for intent.

#include "kirkware_scanner_redirect.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <vector>

#include <tlhelp32.h>

namespace kirkware {
namespace {

// Payload image base in the target process. Mirrors
// manual_map_kirkware_active.cpp's fixed base. If that ever changes,
// change both.
constexpr std::uint64_t kPayloadImageBase = 0x000001E5DCC00000ULL;

// Scanner RVA inside the payload.
constexpr std::uint32_t kScannerRva = 0x52820u;

// Patch size at scanner entry: mov rax, imm64 ; jmp rax = 12 bytes.
constexpr std::size_t kPatchSize = 12;

enum class ModuleId : std::uint32_t {
    kEngine = 0,
    kClient = 1,
    kServer = 2,
    kLuaShared = 3,
    kVgui2 = 4,
    kCount = 5,
};

struct TargetEntry {
    std::uint64_t pattern_rva;
    std::uint64_t result_abs;
};

bool WriteExactLocal(HANDLE process, std::uint64_t address, const void* data,
                     std::size_t size) {
    SIZE_T written = 0;
    return WriteProcessMemory(process, reinterpret_cast<void*>(address), data,
                              size, &written) != FALSE &&
           written == size;
}

std::uint64_t FindModuleBase(DWORD pid, const wchar_t* dll_name_lower) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    MODULEENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    std::uint64_t base = 0;
    if (Module32FirstW(snap, &entry)) {
        do {
            wchar_t lower[MAX_PATH];
            std::size_t n = 0;
            for (; n < MAX_PATH - 1 && entry.szModule[n]; ++n) {
                wchar_t c = entry.szModule[n];
                if (c >= L'A' && c <= L'Z') c += (L'a' - L'A');
                lower[n] = c;
            }
            lower[n] = 0;
            if (std::wcscmp(lower, dll_name_lower) == 0) {
                base = reinterpret_cast<std::uint64_t>(entry.modBaseAddr);
                break;
            }
        } while (Module32NextW(snap, &entry));
    }
    CloseHandle(snap);
    return base;
}

void SetError(char* buf, std::size_t cap, const char* fmt, ...) {
    if (!buf || cap == 0) return;
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buf, cap, fmt, args);
    va_end(args);
    buf[cap - 1] = '\0';
}

}  // namespace

bool InstallScannerRedirect(HANDLE process,
                            DWORD target_pid,
                            std::uint64_t image_base,
                            ScannerRedirectInstall& out,
                            char* error_buf,
                            std::size_t error_buf_size) {
    out = {};

    if (!process || image_base == 0) {
        SetError(error_buf, error_buf_size, "invalid args");
        return false;
    }

    // Resolve module bases. Any missing module is fatal for its rows
    // (we skip those rows) but not the install as a whole — as long as
    // at least one row survives we proceed.
    const std::uint64_t engine = FindModuleBase(target_pid, L"engine.dll");
    const std::uint64_t client = FindModuleBase(target_pid, L"client.dll");
    const std::uint64_t server = FindModuleBase(target_pid, L"server.dll");
    const std::uint64_t lua_shared = FindModuleBase(target_pid, L"lua_shared.dll");
    const std::uint64_t vgui2 = FindModuleBase(target_pid, L"vgui2.dll");

    out.engine_base = engine;
    out.client_base = client;
    out.server_base = server;
    out.lua_shared_base = lua_shared;
    out.vgui2_base = vgui2;

    const std::uint64_t bases[static_cast<std::size_t>(ModuleId::kCount)] = {
        engine, client, server, lua_shared, vgui2,
    };

    // Compiled from parity/inputs/scanner-resolution.csv — 12 OK rows.
    // 3 MISSING rows (callers 0x937BA, 0x9CE0F, 0x9D430) are
    // deliberately NOT in the table — they will miss at runtime and
    // the trampoline returns 0, matching the real scanner's "pattern
    // not found" return. Downstream callers that null-check propagate
    // that as a loader-side failure rather than a game crash.
    struct RowDef {
        std::uint32_t pattern_rva;
        ModuleId module;
        std::uint32_t module_rva;
    };
    static constexpr RowDef kDefs[] = {
        {0x661E78u, ModuleId::kVgui2, 0x11C60u},
        {0x661E88u, ModuleId::kLuaShared, 0x1D400u},
        {0x6622D8u, ModuleId::kLuaShared, 0x3AD10u},
        {0x6622C0u, ModuleId::kLuaShared, 0x35E5Fu},
        {0x662A88u, ModuleId::kClient, 0xD5C11u},
        {0x663B98u, ModuleId::kClient, 0xB125Fu},
        {0x663F98u, ModuleId::kClient, 0x9ACAAu},
        {0x663FB8u, ModuleId::kClient, 0x1B787Bu},
        {0x663F68u, ModuleId::kClient, 0x20635Cu},
        {0x663F80u, ModuleId::kClient, 0x997E0u},
        {0x663FE0u, ModuleId::kClient, 0x12BC85u},
        {0x66C680u, ModuleId::kEngine, 0x1FE9C0u},
    };

    std::vector<TargetEntry> entries;
    entries.reserve(sizeof(kDefs) / sizeof(kDefs[0]) + 1);
    for (const auto& def : kDefs) {
        const std::uint64_t base = bases[static_cast<std::size_t>(def.module)];
        if (base == 0) {
            ++out.skipped_missing_module;
            continue;
        }
        entries.push_back({def.pattern_rva, base + def.module_rva});
    }
    entries.push_back({0, 0});  // sentinel
    out.entry_count = static_cast<std::uint32_t>(entries.size() - 1);

    if (out.entry_count == 0) {
        SetError(error_buf, error_buf_size,
                 "no modules resolved in target pid %lu", target_pid);
        return false;
    }

    // Build the trampoline shellcode. Layout:
    //
    //   offset 00: 53                    push rbx
    //   offset 01: 48 8B 1A              mov rbx, [rdx]
    //   offset 04: 48 B8 <image_base 8>  mov rax, kPayloadImageBase (patched)
    //   offset 14: 48 29 C3              sub rbx, rax
    //   offset 17: 48 8D 05 <disp 4>     lea rax, [rip + table_disp] (patched)
    //   offset 24: 48 8B 08              mov rcx, [rax]      (loop)
    //   offset 27: 48 85 C9              test rcx, rcx
    //   offset 30: 74 11                 jz miss             (+17)
    //   offset 32: 48 39 D9              cmp rcx, rbx
    //   offset 35: 74 06                 je hit              (+6)
    //   offset 37: 48 83 C0 10           add rax, 16
    //   offset 41: EB ED                 jmp loop            (-19)
    //   offset 43: 48 8B 40 08           mov rax, [rax + 8]  (hit)
    //   offset 47: 5B                    pop rbx
    //   offset 48: C3                    ret
    //   offset 49: 31 C0                 xor eax, eax         (miss)
    //   offset 51: 5B                    pop rbx
    //   offset 52: C3                    ret
    //   offset 53 .. 63: int3 pad
    //   offset 64: <entries...>
    constexpr std::size_t kTableOffset = 64;
    std::uint8_t shellcode[kTableOffset] = {
        0x53,                                                                // push rbx
        0x48, 0x8B, 0x1A,                                                    // mov rbx, [rdx]
        0x48, 0xB8, 0, 0, 0, 0, 0, 0, 0, 0,                                  // mov rax, imm64
        0x48, 0x29, 0xC3,                                                    // sub rbx, rax
        0x48, 0x8D, 0x05, 0, 0, 0, 0,                                        // lea rax, [rip+disp]
        0x48, 0x8B, 0x08,                                                    // mov rcx, [rax]
        0x48, 0x85, 0xC9,                                                    // test rcx, rcx
        0x74, 0x11,                                                          // jz miss
        0x48, 0x39, 0xD9,                                                    // cmp rcx, rbx
        0x74, 0x06,                                                          // je hit
        0x48, 0x83, 0xC0, 0x10,                                              // add rax, 16
        0xEB, 0xED,                                                          // jmp loop
        0x48, 0x8B, 0x40, 0x08,                                              // mov rax, [rax+8]
        0x5B,                                                                // pop rbx
        0xC3,                                                                // ret
        0x31, 0xC0,                                                          // xor eax, eax
        0x5B,                                                                // pop rbx
        0xC3,                                                                // ret
        // pad to kTableOffset
        0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC,
    };
    static_assert(sizeof(shellcode) == kTableOffset, "shellcode layout broken");

    // Patch imm64: image base.
    std::memcpy(&shellcode[6], &image_base, sizeof(std::uint64_t));

    // Patch lea displacement: table offset relative to end of lea.
    const std::int32_t lea_disp =
        static_cast<std::int32_t>(kTableOffset) - static_cast<std::int32_t>(24);
    std::memcpy(&shellcode[20], &lea_disp, sizeof(std::int32_t));

    // Allocate target page. Size = shellcode + table.
    const std::size_t table_bytes = entries.size() * sizeof(TargetEntry);
    const std::size_t total = sizeof(shellcode) + table_bytes;
    void* remote = VirtualAllocEx(
        process, nullptr, (total + 0xFFFu) & ~std::size_t{0xFFFu},
        MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (!remote) {
        SetError(error_buf, error_buf_size,
                 "VirtualAllocEx failed err=%lu", GetLastError());
        return false;
    }
    const std::uint64_t remote_addr = reinterpret_cast<std::uint64_t>(remote);

    // Write shellcode.
    if (!WriteExactLocal(process, remote_addr, shellcode, sizeof(shellcode))) {
        SetError(error_buf, error_buf_size,
                 "WriteProcessMemory shellcode failed err=%lu", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }
    // Write table.
    if (!WriteExactLocal(process, remote_addr + sizeof(shellcode),
                         entries.data(), table_bytes)) {
        SetError(error_buf, error_buf_size,
                 "WriteProcessMemory table failed err=%lu", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }

    // Flip to execute.
    DWORD old_prot = 0;
    if (!VirtualProtectEx(process, remote,
                          (total + 0xFFFu) & ~std::size_t{0xFFFu},
                          PAGE_EXECUTE_READ, &old_prot)) {
        SetError(error_buf, error_buf_size,
                 "VirtualProtectEx failed err=%lu", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }
    FlushInstructionCache(process, remote,
                          (total + 0xFFFu) & ~std::size_t{0xFFFu});

    // Patch scanner entry: mov rax, remote_addr ; jmp rax = 12 bytes.
    const std::uint64_t scanner_addr = image_base + kScannerRva;

    // Save original.
    SIZE_T read = 0;
    if (!ReadProcessMemory(process, reinterpret_cast<void*>(scanner_addr),
                           out.saved_prologue, kPatchSize, &read) ||
        read != kPatchSize) {
        SetError(error_buf, error_buf_size,
                 "ReadProcessMemory scanner prologue failed err=%lu",
                 GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }

    // A previous run that died before Rollback leaves the entry already
    // patched. Saving that patch as "original" would make a later rollback
    // restore a jump into a freed trampoline, so fail closed instead.
    if (out.saved_prologue[0] == 0x48 && out.saved_prologue[1] == 0xB8 &&
        out.saved_prologue[10] == 0xFF && out.saved_prologue[11] == 0xE0) {
        SetError(error_buf, error_buf_size,
                 "scanner entry already carries a redirect; restart the game");
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }

    std::uint8_t patch[kPatchSize] = {
        0x48, 0xB8, 0, 0, 0, 0, 0, 0, 0, 0,  // mov rax, imm64
        0xFF, 0xE0,                           // jmp rax
    };
    std::memcpy(&patch[2], &remote_addr, sizeof(std::uint64_t));

    DWORD scanner_prot = 0;
    if (!VirtualProtectEx(process, reinterpret_cast<void*>(scanner_addr),
                          kPatchSize, PAGE_EXECUTE_READWRITE, &scanner_prot)) {
        SetError(error_buf, error_buf_size,
                 "VirtualProtectEx scanner failed err=%lu", GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }
    if (!WriteExactLocal(process, scanner_addr, patch, kPatchSize)) {
        DWORD _restore = 0;
        VirtualProtectEx(process, reinterpret_cast<void*>(scanner_addr),
                         kPatchSize, scanner_prot, &_restore);
        SetError(error_buf, error_buf_size,
                 "WriteProcessMemory scanner patch failed err=%lu",
                 GetLastError());
        VirtualFreeEx(process, remote, 0, MEM_RELEASE);
        return false;
    }
    DWORD _restore = 0;
    VirtualProtectEx(process, reinterpret_cast<void*>(scanner_addr),
                     kPatchSize, scanner_prot, &_restore);
    FlushInstructionCache(process, reinterpret_cast<void*>(scanner_addr),
                          kPatchSize);

    out.installed = true;
    out.trampoline_remote = remote_addr;
    out.table_remote = remote_addr + sizeof(shellcode);
    return true;
}

void RollbackScannerRedirect(HANDLE process, std::uint64_t image_base,
                             const ScannerRedirectInstall& install) {
    if (!install.installed || !process) return;
    const std::uint64_t scanner_addr = image_base + kScannerRva;
    bool restored = false;
    DWORD prot = 0;
    if (VirtualProtectEx(process, reinterpret_cast<void*>(scanner_addr),
                         kPatchSize, PAGE_EXECUTE_READWRITE, &prot)) {
        std::uint8_t check[kPatchSize] = {};
        SIZE_T read = 0;
        restored =
            WriteExactLocal(process, scanner_addr, install.saved_prologue,
                            kPatchSize) &&
            ReadProcessMemory(process, reinterpret_cast<void*>(scanner_addr),
                              check, kPatchSize, &read) &&
            read == kPatchSize &&
            std::memcmp(check, install.saved_prologue, kPatchSize) == 0;
        DWORD _restore = 0;
        VirtualProtectEx(process, reinterpret_cast<void*>(scanner_addr),
                         kPatchSize, prot, &_restore);
        FlushInstructionCache(process, reinterpret_cast<void*>(scanner_addr),
                              kPatchSize);
    }
    // Release the trampoline only after the entry is proven to hold its
    // original bytes; freeing it while the jump is live would crash the game.
    if (restored && install.trampoline_remote) {
        VirtualFreeEx(process,
                      reinterpret_cast<void*>(install.trampoline_remote),
                      0, MEM_RELEASE);
    }
}

}  // namespace kirkware
