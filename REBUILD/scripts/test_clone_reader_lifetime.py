"""Compiled, local-only stale-reader regressions using the actual rollback body.

The only remote-call double models cleanup RVA 0x2F3300: restore the vptr,
free the cloned table, then free its record. It really releases local pages.
No game handles, threads, injection, or timing assumptions are involved.
"""

import os
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
INSTALLER = ROOT / "source/core/install_kirkware_game_hooks.cpp"
COMPILER = Path("C:/Tools/llvm-mingw/bin/clang++.exe")


class CloneReaderLifetime(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        source = INSTALLER.read_text(encoding="utf-8")
        records = "struct CloneRecord {" + source.split("struct CloneRecord {", 1)[1].split(
            "struct EventRecord {", 1
        )[0]
        rollback = "bool RollbackCloneHooks(" + source.split("bool RollbackCloneHooks(", 1)[1].split(
            "bool PrepareEventHook(", 1
        )[0]
        harness = r'''
#include <windows.h>
#include <array>
#include <vector>
#include <cstdint>
#include <cstddef>
#include <cstdio>
#include <cstring>
struct Failure {};
struct CloneSpec { std::uint32_t saved_slot_rva{}; };
constexpr std::array<CloneSpec, 2> kCloneHooks{};
''' + records + r'''
std::uint64_t image_address = 0, reject_address = 0;
int cleanup_calls = 0, page_frees = 0;
bool WriteProtectedQword(HANDLE, std::uint64_t address, std::uint64_t value) {
    if (address == reject_address) return false;
    *reinterpret_cast<std::uint64_t*>(address) = value;
    return true;
}
template<typename T> bool ReadValue(HANDLE, std::uint64_t address, T& result) {
    result = *reinterpret_cast<T*>(address);
    return true;
}
bool RemoteCallsRollbackSafe() { return true; }
bool RemoteCall3(HANDLE, std::uint64_t function, std::uint64_t owner,
                 int, int, std::uint64_t& result, Failure&, const char*, std::size_t) {
    if (function != image_address + 0x2F3300) return false;
    ++cleanup_calls;
    auto* record = reinterpret_cast<CloneRecord*>(
        reinterpret_cast<std::uint64_t*>(owner)[1]);
    if (record) {
        *reinterpret_cast<std::uint64_t*>(record->object) = record->original_vtable;
        VirtualFree(reinterpret_cast<void*>(record->cloned_vtable), 0, MEM_RELEASE);
        VirtualFree(record, 0, MEM_RELEASE);
    }
    result = 0;
    return true;
}
bool FreeOwnerPage(HANDLE, void* page, SIZE_T size, DWORD kind) {
    ++page_frees;
    return VirtualFree(page, size, kind) != FALSE;
}
#define VirtualFreeEx FreeOwnerPage
''' + rollback + r'''
#undef VirtualFreeEx
void* Page() { return VirtualAlloc(nullptr, 0x1000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); }
bool Retained(std::uint64_t address) {
    MEMORY_BASIC_INFORMATION info{};
    return VirtualQuery(reinterpret_cast<void*>(address), &info, sizeof(info)) == sizeof(info)
        && info.State == MEM_COMMIT;
}
int FailureAt(const char* message) { std::fprintf(stderr, "%s\n", message); return 1; }
int main(int argc, char** argv) {
    if (argc != 2) return 2;
    const bool empty = std::strcmp(argv[1], "empty") == 0;
    const bool layered = std::strcmp(argv[1], "layered") == 0;
    const bool partial = std::strcmp(argv[1], "partial") == 0;
    const bool static_owner = std::strcmp(argv[1], "static") == 0;
    const bool failed = std::strcmp(argv[1], "failed_detach") == 0;
    auto* owners = static_cast<std::uint64_t*>(Page());
    if (!owners) return 3;
    std::uint64_t original[2] = {111, 222};
    std::uint64_t object = reinterpret_cast<std::uint64_t>(original), saved = 777;
    image_address = reinterpret_cast<std::uint64_t>(&saved);
    std::array<CloneState, kCloneHooks.size()> states{};
    const int count = empty ? 0 : layered ? 2 : 1;
    std::array<std::uint64_t, 2> readers{}, owner_records{};
    for (int i = 0; i != count; ++i) {
        auto* table = static_cast<std::uint64_t*>(Page());
        auto* record = static_cast<CloneRecord*>(Page());
        if (!table || !record) return 4;
        table[0] = 900 + i; table[1] = 222;
        *record = CloneRecord{object, reinterpret_cast<std::uint64_t>(table),
            reinterpret_cast<std::uint64_t>(&object), 0, 0, 900u + i};
        auto& s = states[i];
        s.object = record->object; s.previous_vtable = object;
        s.cloned_vtable = record->cloned_vtable;
        s.record = reinterpret_cast<std::uint64_t>(record);
        s.owner = reinterpret_cast<std::uint64_t>(owners + 2 * i);
        s.owner_record_changed = s.saved_changed = s.mutation_possible = true;
        s.cleanup_safe = !partial;
        owners[2 * i + 1] = s.record;
        object = s.cloned_vtable;
        // Reader pauses after loading the published vptr, before table lookup.
        readers[i] = object; owner_records[i] = s.record;
    }
    if (failed) reject_address = reinterpret_cast<std::uint64_t>(&object);
    void* owner_page = static_owner ? nullptr : owners;
    bool ok = RollbackCloneHooks(nullptr, image_address, states, owner_page);
    if (empty) {
        return ok && page_frees == 1 && cleanup_calls == 0 ? 0 : FailureAt("unused owner page not released");
    }
    for (int i = 0; i != count; ++i) {
        if (!Retained(readers[i])) return FailureAt("stale reader table was freed by rollback");
        if (!Retained(owner_records[i])) return FailureAt("clone metadata was freed by rollback");
        if (*reinterpret_cast<std::uint64_t*>(readers[i]) != 900u + i)
            return FailureAt("stale reader table changed");
        if (!Retained(reinterpret_cast<std::uint64_t>(owners)) || owners[2 * i + 1] != owner_records[i])
            return FailureAt("owner metadata was cleared or released");
    }
    if (saved != 777 || cleanup_calls != 0 || page_frees != 0)
        return FailureAt("saved original or retained allocations changed");
    if (failed) {
        if (ok || object != readers[0]) return FailureAt("failed detach was reported successful");
        reject_address = 0;
        ok = RollbackCloneHooks(nullptr, image_address, states, owner_page);
        if (!Retained(readers[0]) || owners[1] != owner_records[0] || page_frees != 0)
            return FailureAt("retry discarded retained ownership");
    }
    if (!ok || object != reinterpret_cast<std::uint64_t>(original))
        return FailureAt("object was not restored through all clone layers");
    std::puts("detached; paused reader table, record, owner and saved original retained");
    return 0;
}
'''
        scratch = Path(os.environ.get("LOCALAPPDATA", Path.home() / "AppData/Local")) / "hermes/cache/scratch"
        scratch.mkdir(parents=True, exist_ok=True)
        cls.temp = tempfile.TemporaryDirectory(prefix="clone-reader-", dir=scratch)
        cls.addClassCleanup(cls.temp.cleanup)
        source_path = Path(cls.temp.name) / "harness.cpp"
        cls.exe = Path(cls.temp.name) / "harness.exe"
        source_path.write_text(harness, encoding="utf-8")
        compile_result = subprocess.run(
            [str(COMPILER), "-std=c++20", "-static", "-Wall", "-Wextra", "-Werror", str(source_path), "-o", str(cls.exe)],
            capture_output=True, text=True, timeout=90, check=False,
        )
        if compile_result.returncode:
            raise RuntimeError(compile_result.stdout + compile_result.stderr)

    def run_case(self, case):
        result = subprocess.run([str(self.exe), case], capture_output=True, text=True, timeout=15, check=False)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_published_clone_retains_paused_reader_storage(self):
        self.run_case("published")

    def test_partial_constructor_retains_unknown_clone_storage(self):
        self.run_case("partial")

    def test_static_owner_keeps_clone_record(self):
        self.run_case("static")

    def test_reverse_detach_keeps_all_nested_reader_tables(self):
        self.run_case("layered")

    def test_failed_detach_and_retry_preserve_ownership(self):
        self.run_case("failed_detach")

    def test_unused_generic_owner_page_is_released(self):
        self.run_case("empty")


if __name__ == "__main__":
    unittest.main()
