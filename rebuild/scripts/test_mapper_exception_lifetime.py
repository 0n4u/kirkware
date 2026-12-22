"""Target-free execution of source-extracted mapper lifetime/import code.

Compile the real ProcessSuspension, fail lambda, PatchFormalImports, and main's
loader-entry/unmap-through-success tail. All OS/target helpers in that tail are
fakes; no process is opened, attached, or injected. The import exception comes
from the real guarded_slots.push_back via a one-shot failing operator new.
"""
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
CORE = ROOT / 'source/core'
SOURCE = CORE / 'manual_map_kirkware_active.cpp'
CXX = Path('C:/tools/llvm-mingw/bin/clang++.exe')
SCRATCH = scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)


def definition(source, marker):
    start = source.index(marker)
    opening = source.index('{', start)
    depth = 1
    end = opening + 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]


HARNESS = r'''
#include <windows.h>
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <vector>
#include "kirkware_import_rebuilder.hpp"
#include "kirkware_network_guard.hpp"
#include "kirkware_mapper_transaction.hpp"

const char* mode;
bool fail_next_allocation = false;
std::size_t failed_allocation_size = 0;
int allocation_exceptions = 0;
int suspends = 0, resumes = 0, duplicate_closes = 0, unsafe_resumes = 0;
int unmaps = 0, maps = 0, restores = 0, verified = 0;
bool publication_seen = false;
std::vector<std::uint8_t> mapped_bytes;

bool is(const char* value) { return std::strcmp(mode, value) == 0; }
void* operator new(std::size_t size) {
    if (fail_next_allocation) {
        fail_next_allocation = false;
        failed_allocation_size = size;
        ++allocation_exceptions;
        throw std::bad_alloc();
    }
    if (void* p = std::malloc(size ? size : 1)) return p;
    throw std::bad_alloc();
}
void operator delete(void* p) noexcept { std::free(p); }
void operator delete(void* p, std::size_t) noexcept { std::free(p); }

HANDLE fake_current() { return reinterpret_cast<HANDLE>(0x100); }
BOOL fake_duplicate(HANDLE, HANDLE, HANDLE, HANDLE* out, DWORD, BOOL, DWORD) {
    *out = reinterpret_cast<HANDLE>(0x101);
    return TRUE;
}
BOOL fake_close(HANDLE handle) {
    if (handle == reinterpret_cast<HANDLE>(0x101)) ++duplicate_closes;
    return TRUE;
}
LONG NTAPI fake_suspend(HANDLE) { ++suspends; return 0; }
LONG NTAPI fake_resume(HANDLE) {
    ++resumes;
    // Any successful-unmap resume must follow publication and verification.
    if (maps && (!publication_seen || verified != 3)) {
        ++unsafe_resumes;
        std::fprintf(stderr, "UNSAFE resume before publication/verification\n");
    }
    return is("resume_failure") ? static_cast<LONG>(0xC0000001u) : 0;
}
LONG NTAPI fake_unmap(HANDLE, void*) {
    ++unmaps;
    return is("unmap_failure") || is("restore_failure")
        ? static_cast<LONG>(0xC0000001u) : 0;
}
LONG NTAPI fake_map(HANDLE, HANDLE, void**, ULONG_PTR, SIZE_T,
                   LARGE_INTEGER*, SIZE_T*, DWORD, ULONG, ULONG) {
    ++maps;
    return 0;
}
HMODULE fake_module(LPCWSTR) { return reinterpret_cast<HMODULE>(0x102); }
FARPROC fake_proc(HMODULE, LPCSTR name) {
    if (!std::strcmp(name, "NtSuspendProcess"))
        return reinterpret_cast<FARPROC>(fake_suspend);
    if (!std::strcmp(name, "NtResumeProcess"))
        return reinterpret_cast<FARPROC>(fake_resume);
    if (!std::strcmp(name, "NtUnmapViewOfSection"))
        return reinterpret_cast<FARPROC>(fake_unmap);
    if (!std::strcmp(name, "NtMapViewOfSection"))
        return reinterpret_cast<FARPROC>(fake_map);
    std::abort();
}
HANDLE fake_section(HANDLE, LPSECURITY_ATTRIBUTES, DWORD, DWORD, DWORD, LPCWSTR) {
    return reinterpret_cast<HANDLE>(0x103);
}
void* fake_view(HANDLE, DWORD, DWORD, DWORD, SIZE_T) { return mapped_bytes.data(); }
void* fake_alloc(HANDLE, void*, SIZE_T, DWORD, DWORD) {
    return reinterpret_cast<void*>(0x104);
}
BOOL fake_free(HANDLE, void*, SIZE_T, DWORD) { return TRUE; }
DWORD fake_error() { return ERROR_SUCCESS; }
void fake_barrier() { publication_seen = mapped_bytes[0x7EA565] == 1; }
BOOL fake_read(HANDLE, const void*, void* out, SIZE_T size, SIZE_T* read) {
    std::memcpy(out, mapped_bytes.data() + 0x30DB86, size);
    *read = size;
    return TRUE;
}
BOOL fake_protect(HANDLE, void*, SIZE_T, DWORD, DWORD*) { return TRUE; }
BOOL fake_flush(HANDLE, const void*, SIZE_T) { return TRUE; }
BOOL fake_unmap_local(const void*) { return TRUE; }

#define GetCurrentProcess fake_current
#define DuplicateHandle fake_duplicate
#define CloseHandle fake_close
#define GetModuleHandleW fake_module
#define GetProcAddress fake_proc
#define CreateFileMappingW fake_section
#define MapViewOfFile fake_view
#define VirtualAllocEx fake_alloc
#define VirtualFreeEx fake_free
#define GetLastError fake_error
#undef MemoryBarrier
#define MemoryBarrier fake_barrier
#define ReadProcessMemory fake_read
#define VirtualProtectEx fake_protect
#define FlushInstructionCache fake_flush
#define UnmapViewOfFile fake_unmap_local

@CONSTANTS@
@SUSPENSION@;
@LOADER_PATCH@;

bool PatchRemoteLoaderEntry(HANDLE, LoaderEntryPatch& patch) {
    if (is("pre_unmap_exception")) throw std::bad_alloc();
    patch.captured = true;
    patch.original_entry_point = 123;
    patch.restore_failed = is("patch_restore_failure");
    return !is("patch_failure") && !patch.restore_failed;
}
bool RestoreRemoteLoaderEntry(HANDLE, const LoaderEntryPatch&) {
    ++restores;
    return !is("restore_failure");
}
bool Write(HANDLE, std::uint64_t, const void*, std::size_t) { return true; }
std::uint64_t ResolveRemoteExport(DWORD, const char*, const char*) { return 0x200; }
std::uint64_t RemoteModuleBase(DWORD, const char*) { return 0x300; }
bool RemoteCall3(HANDLE, std::uint64_t, std::uint64_t, std::uint64_t,
                 std::uint64_t, std::uint64_t& result) { result = 1; return true; }
bool IsCommittedExecutableImageAddress(HANDLE, std::uint64_t target) {
    return target == 0x400;
}
namespace kirkware {
bool fake_install_network_guard(HANDLE, std::uint64_t, NetworkGuard& guard) {
    guard.remote_page = 0x500;
    guard.targets.fill(0x600);
    fail_next_allocation = is("import_exception");
    return true;
}
bool fake_seal_network_guard_iat_page(HANDLE, std::uint64_t) { return true; }
bool fake_verify_network_guard_page(HANDLE, std::uint64_t, const NetworkGuard&) {
    if (is("verification_exception")) throw std::bad_alloc();
    ++verified;
    return !is("verification_failure");
}
bool fake_verify_guarded_import_slots(HANDLE, std::uint64_t,
                                      const std::vector<GuardedImportSlot>& slots) {
    ++verified;
    return slots.size() == kExpectedGuardedImportCount;
}
struct BoneAccessCompatResult {
    int status = 0;
    DWORD win32_error = 0;
    unsigned setup_bones_rva = 0, push_bone_access_rva = 0, pop_bone_access_rva = 0;
};
bool InstallKirkwareBoneAccessCompat(HANDLE, std::uint64_t, std::uint64_t,
                                     std::size_t, BoneAccessCompatResult&) {
    ++verified;
    return true;
}
const char* BoneAccessCompatStatusText(int) { return "fake"; }
}
#define install_network_guard fake_install_network_guard
#define seal_network_guard_iat_page fake_seal_network_guard_iat_page
#define verify_network_guard_page fake_verify_network_guard_page
#define verify_guarded_import_slots fake_verify_guarded_import_slots

@IMPORTS@

void prepare_image(std::vector<std::uint8_t>& image) {
    // Eleven descriptors / 324 imports / sixteen guarded slots satisfy the
    // real PatchFormalImports contract, without a payload or target image.
    for (unsigned d = 0; d != 11; ++d) {
        const std::uint32_t lookup = 0x1000 + d * 0x200;
        const std::uint32_t iat = 0x5000 + d * 0x200;
        const std::uint32_t name = 0x9000 + d * 0x20;
        kirkware::ImportDescriptor descriptor{lookup, 0, 0, name, iat};
        std::memcpy(image.data() + 0x6F3114 + d * sizeof(descriptor),
                    &descriptor, sizeof(descriptor));
        std::strcpy(reinterpret_cast<char*>(image.data() + name), "WS2_32.dll");
        const unsigned count = d == 10 ? 24 : 30;
        for (unsigned t = 0; t != count; ++t) {
            const std::uint64_t ordinal = IMAGE_ORDINAL_FLAG64 |
                (d == 0 && t < 16 ? 1ull : 99ull);
            const std::uint64_t target = 0x400;
            std::memcpy(image.data() + lookup + t * 8, &ordinal, 8);
            std::memcpy(image.data() + iat + t * 8, &target, 8);
        }
    }
    const DWORD tls = 1;
    std::memcpy(image.data() + kTlsIndexRva, &tls, sizeof(tls));
    std::memset(image.data() + 0x30DB86, 0x90, 5);
    if (is("import_failure")) std::memset(image.data() + 0x6F3114, 0, 4);
}

int run_mapper() {
    const DWORD pid = 42;
    const bool swap_mode = true;
    const std::size_t mapped_image_size = kImageSize;
    std::vector<std::uint8_t> image(kImageSize), blob(16);
    prepare_image(image);
    const std::array<std::uint8_t, 5> periodic_expected{};
    HANDLE process = reinterpret_cast<HANDLE>(0x100);
    @OWNER@
    if (!process_suspension.Suspend()) return 90;
    @TAIL@
}

int main(int argc, char** argv) {
    mode = argc == 2 ? argv[1] : "import_exception";
    mapped_bytes.resize(kImageSize);
    int code = -1;
    bool caught = false;
    try { code = run_mapper(); }
    catch (const std::bad_alloc&) { caught = true; }
    const bool pre = is("pre_unmap_exception") || is("patch_failure") ||
                     is("unmap_failure");
    const bool success = is("success");
    const int expected_resumes = pre || success || is("resume_failure") ? 1 : 0;
    int expected_code = 0;
    if (is("patch_failure") || is("patch_restore_failure")) expected_code = 18;
    if (is("unmap_failure") || is("restore_failure")) expected_code = 19;
    if (is("import_failure")) expected_code = 27;
    if (is("verification_failure")) expected_code = 34;
    if (is("resume_failure")) expected_code = 37;
    const bool expected_exception = is("import_exception") ||
        is("pre_unmap_exception") || is("verification_exception");
    std::printf("case=%s code=%d caught=%d suspends=%d resumes=%d "
                "unmaps=%d maps=%d restores=%d published=%d verified=%d "
                "allocation_exceptions=%d failed_allocation_size=%zu closes=%d\n",
                mode, code, caught, suspends, resumes, unmaps, maps, restores,
                publication_seen, verified, allocation_exceptions,
                failed_allocation_size, duplicate_closes);
    if (resumes != expected_resumes) {
        std::fprintf(stderr, "FAIL: %s expected %d resume calls, got %d\n",
                     mode, expected_resumes, resumes);
        return 1;
    }
    if (suspends != 1 || duplicate_closes != 1 || unsafe_resumes != 0 ||
        caught != expected_exception ||
        (!caught && code != expected_code)) return 2;
    if (is("import_exception") && (allocation_exceptions != 1 ||
        failed_allocation_size != sizeof(kirkware::GuardedImportSlot) ||
        unmaps != 1 || maps != 1 || publication_seen || verified)) return 3;
    if (success && (!publication_seen || verified != 3)) return 4;
    if ((is("unmap_failure") || is("restore_failure")) && restores != 1) return 5;
    return 0;
}
'''


class MapperExceptionLifetime(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        source = SOURCE.read_text(encoding='utf-8')
        # Extract unmodified production definitions and owner control flow.
        constants = source[source.index('constexpr std::uint64_t kImageBase'):]
        constants = constants[:constants.index('class ProcessSuspension')]
        owner = source[source.index('ProcessSuspension process_suspension(process);'):]
        owner = owner[:owner.index('    std::size_t mapped_image_size')]
        tail = source[source.index('    if (swap_mode) {\n        LoaderEntryPatch loader_entry_patch{};'):]
        tail = tail[:tail.rindex('}')]
        harness = HARNESS
        for marker, value in {
            '@CONSTANTS@': constants,
            '@SUSPENSION@': definition(source, 'class ProcessSuspension {'),
            '@LOADER_PATCH@': definition(source, 'struct LoaderEntryPatch {'),
            '@IMPORTS@': definition(source, 'bool PatchFormalImports('),
            '@OWNER@': owner,
            '@TAIL@': tail,
        }.items():
            harness = harness.replace(marker, value)
        cls.temp = tempfile.TemporaryDirectory(prefix='mapper-lifetime-', dir=SCRATCH)
        cls.addClassCleanup(cls.temp.cleanup)
        cpp = Path(cls.temp.name) / 'mapper_lifetime.cpp'
        cls.exe = Path(cls.temp.name) / 'mapper_lifetime.exe'
        cpp.write_text(harness, encoding='utf-8')
        result = subprocess.run(
            [str(CXX), '-std=c++17', '-static', '-Werror=unknown-escape-sequence',
             '-I', str(CORE), str(cpp), '-o', str(cls.exe)],
            capture_output=True, text=True, timeout=60, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)

    def run_case(self, case):
        result = subprocess.run([str(self.exe), case], capture_output=True,
                                text=True, timeout=15, check=False)
        print(result.stdout.strip(), flush=True)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_post_unmap_import_allocation_exception_never_resumes(self):
        self.run_case('import_exception')

    def test_pre_unmap_exception_retains_automatic_resume(self):
        self.run_case('pre_unmap_exception')

    def test_pre_unmap_failures_resume_only_when_restoration_is_safe(self):
        for case in ('patch_failure', 'patch_restore_failure',
                     'unmap_failure', 'restore_failure'):
            with self.subTest(case=case):
                self.run_case(case)

    def test_post_unmap_explicit_failure_never_resumes(self):
        self.run_case('import_failure')

    def test_verified_success_explicitly_resumes_exactly_once(self):
        self.run_case('success')

    def test_verification_exception_never_resumes(self):
        self.run_case('verification_exception')

    def test_failed_verification_never_resumes(self):
        self.run_case('verification_failure')

    def test_explicit_resume_failure_is_not_retried_by_destructor(self):
        self.run_case('resume_failure')


if __name__ == '__main__':
    unittest.main(verbosity=2)
