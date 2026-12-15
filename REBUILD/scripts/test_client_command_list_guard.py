"""Replay the real command-list guard on PE bytes; no loader or game writes.

Break caught: the command-list wrapper resolves but its callee fingerprint uses
an obsolete stack-frame prologue, causing fingerprint_unique=0 on the pinned DLL.
"""
import hashlib
import json
import os
import struct
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

import pefile

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/core/install_kirkware_game_hooks.cpp'
CLIENT = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/bin/win64/client.dll')
COMPILER = Path('C:/Tools/llvm-mingw/bin/x86_64-w64-mingw32-clang++.exe')
SCRATCH = scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)
PIN = '405619a25797b2b79c88d707b90b71e92f8974889b7ab5b2aa1129db250dff66'
# Current installed client.dll (2026-12-09, GMod build 26168646):
# wrapper 0x2BC910, callee 0x2BAB20; guard sites are wrapper-relative.
WRAPPER_RVA = 0x2BC910
CALLEE_RVA = 0x2BAB20
TARGET_RVA = WRAPPER_RVA + 0x30
RESUME_RVA = WRAPPER_RVA + 0x36
EPILOGUE_RVA = WRAPPER_RVA + 0x50
# movsd [rip+disp] stack-cookie load inside the callee; disp at +0x54.
COOKIE_DISP_OFFSET = 0x54


def build_harness(output):
    source = SOURCE.read_text(encoding='utf-8')
    start = source.index('constexpr std::array<std::uint8_t, 96>\n    kClientCommandListFingerprint')
    end = source.index('\nvoid* AllocateGuardInRange(', start)
    guard = source[start:end]
    code = r'''#include <windows.h>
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
''' + guard + r'''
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
'''
    output.mkdir(parents=True, exist_ok=True)
    cpp = output / 'command_list_guard_readonly.cpp'
    cpp.write_text(code, encoding='utf-8')
    exe = cpp.with_suffix('.exe')
    env = dict(os.environ, TMPDIR=str(SCRATCH), TMP=str(SCRATCH), TEMP=str(SCRATCH))
    compiled = subprocess.run([str(COMPILER), '-std=c++20', '-O2', '-static', '-Wall', '-Wextra', '-Werror',
                               str(cpp), '-o', str(exe)], capture_output=True, text=True, timeout=90, env=env, check=False)
    if compiled.returncode:
        raise AssertionError(compiled.stdout + compiled.stderr)
    return exe


class ClientCommandGuard(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if hashlib.sha256(CLIENT.read_bytes()).hexdigest() != PIN:
            raise AssertionError('Installed client.dll differs from the regression fixture; re-pin explicitly')
        cls.temp = tempfile.TemporaryDirectory(prefix='command_guard_', dir=SCRATCH)
        cls.directory = Path(cls.temp.name)
        cls.exe = build_harness(cls.directory)
        pe = pefile.PE(str(CLIENT))
        cls.image = pe.get_memory_mapped_image().ljust(pe.OPTIONAL_HEADER.SizeOfImage, b'\0')

    @classmethod
    def tearDownClass(cls):
        cls.temp.cleanup()

    def run_image(self, image, name='fixture'):
        path = self.directory / (name + '.mapped')
        path.write_bytes(image)
        run = subprocess.run([str(self.exe), str(path)], capture_output=True, text=True, timeout=20, check=False)
        self.assertIn(run.returncode, (0, 1), run.stdout + run.stderr)
        return json.loads(run.stdout)

    def test_installed_client_guard_preflight_resolves_without_writes(self):
        result = self.run_image(self.image)
        self.assertTrue(result['ok'], result)
        self.assertEqual(TARGET_RVA, result['target_rva'])
        self.assertEqual(RESUME_RVA, result['resume_rva'])
        self.assertEqual(EPILOGUE_RVA, result['epilogue_rva'])

    def assert_rejected(self, image, predicate='fingerprint_unique', matches=0):
        result = self.run_image(image)
        self.assertFalse(result['ok'], result)
        self.assertEqual('client_command_list_guard', result['stage'])
        self.assertEqual(predicate, result['predicate'])
        if predicate == 'fingerprint_unique':
            self.assertEqual(matches, result['matches'])

    def test_obsolete_callee_is_not_silently_accepted(self):
        image = bytearray(self.image)
        image[CALLEE_RVA:CALLEE_RVA + 37] = bytes.fromhex(
            '40 55 41 54 48 8D AC 24 C8 FC FF FF 48 81 EC 38 '
            '04 00 00 48 8B 05 CE BA 61 00 48 33 C4 48 89 85 90 02 00 00 90')
        self.assert_rejected(image)

    def test_changed_callee_opcode_is_rejected(self):
        image = bytearray(self.image)
        image[CALLEE_RVA + 2] = 0x56
        self.assert_rejected(image)

    def test_cookie_load_outside_module_is_rejected(self):
        image = bytearray(self.image)
        struct.pack_into('<i', image, CALLEE_RVA + COOKIE_DISP_OFFSET, 0x7FFFFFFF)
        self.assert_rejected(image)

    def test_unequal_wrapper_call_targets_are_rejected(self):
        image = bytearray(self.image)
        image[WRAPPER_RVA + 0x43] ^= 1
        self.assert_rejected(image)

    def test_matching_callee_in_data_is_rejected(self):
        image = bytearray(self.image)
        # Copy the callee into non-executable .rdata and repoint both calls.
        # Rebase the copied cookie displacement onto the same cookie so the
        # only failing predicate is the executable-range requirement.
        cookie_target = CALLEE_RVA + 0x58 + struct.unpack_from(
            '<i', image, CALLEE_RVA + COOKIE_DISP_OFFSET)[0]
        image[0x862000:0x862000 + 0x58] = image[CALLEE_RVA:CALLEE_RVA + 0x58]
        struct.pack_into('<i', image, 0x862000 + COOKIE_DISP_OFFSET,
                         cookie_target - (0x862000 + 0x58))
        for operand, instruction_end in ((0x23, 0x27), (0x43, 0x47)):
            struct.pack_into('<i', image, WRAPPER_RVA + operand,
                             0x862000 - (WRAPPER_RVA + instruction_end))
        self.assert_rejected(image)

    def test_corrupt_patch_site_is_rejected(self):
        image = bytearray(self.image)
        image[TARGET_RVA] = 0x90
        self.assert_rejected(image, 'target_known_state')

    def test_corrupt_epilogue_is_rejected(self):
        image = bytearray(self.image)
        image[EPILOGUE_RVA + 0xF] = 0x90
        self.assert_rejected(image)

    def test_two_valid_wrappers_are_rejected_as_ambiguous(self):
        image = bytearray(self.image)
        image[0x620000:0x620060] = image[WRAPPER_RVA:WRAPPER_RVA + 0x60]
        for operand, instruction_end in ((0x23, 0x27), (0x43, 0x47)):
            struct.pack_into('<i', image, 0x620000 + operand,
                             CALLEE_RVA - (0x620000 + instruction_end))
        self.assert_rejected(image, matches=2)


if __name__ == '__main__':
    unittest.main()
