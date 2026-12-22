"""Offline mutation and ordering checks for installer rollback safety."""

import os
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
INSTALLER = ROOT / "source/core/install_kirkware_game_hooks.cpp"
COMPILER = Path("C:/Tools/llvm-mingw/bin/clang++.exe")


class HookRollbackSafety(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = INSTALLER.read_text(encoding="utf-8")

    def test_replacement_journals_possible_mutation_before_write(self):
        body = self.source.split("bool ApplyReplacement(", 1)[1].split(
            "bool VerifyReplacement(", 1
        )[0]
        self.assertLess(body.index("state.changed = true;"), body.index("if (!WriteProtectedQword("))

    def test_interface_slot_journals_before_publication(self):
        body = self.source.split("if (request.previous == request.result)", 1)[1].split(
            "for (std::size_t index = 0; index != kSteamInterfaces.size();", 1
        )[0]
        self.assertLess(body.index("request.changed = true;"), body.index("if (!WriteProtectedQword("))

    def test_replacement_fault_injection_exercises_actual_function(self):
        struct = self.source.split("struct ReplacementState {", 1)[1].split("bool PrepareReplacement(", 1)[0]
        apply = "bool ApplyReplacement(" + self.source.split("bool ApplyReplacement(", 1)[1].split(
            "bool VerifyReplacement(", 1
        )[0]
        harness = (
            "#include <windows.h>\n#include <cstdint>\n#include <cstddef>\n"
            "struct Failure {};\n"
            "struct ReplacementState {" + struct + "\n"
            "bool WriteProtectedQword(HANDLE, std::uint64_t address, std::uint64_t value) {\n"
            "  *reinterpret_cast<std::uint64_t*>(address) = value; return false;\n}\n"
            "bool Fail(Failure&, const char*, const char*, std::size_t, std::uint64_t,\n"
            "          std::uint64_t, std::uint64_t, DWORD) { return false; }\n"
            + apply + "\n"
            "int main() {\n"
            "  std::uint64_t target = 111;\n"
            "  ReplacementState state{}; state.slot = reinterpret_cast<std::uint64_t>(&target);\n"
            "  state.original = target; Failure failure{};\n"
            "  if (ApplyReplacement(nullptr, 0x1000, state, failure) || target == 111) return 2;\n"
            "  if (!state.changed) return 3;\n"
            "  if (state.changed) target = state.original;\n"
            "  return target == 111 ? 0 : 4;\n"
            "}\n"
        )
        with tempfile.TemporaryDirectory(prefix="replacement-fault-", dir=os.getenv("TMPDIR")) as name:
            source_path = Path(name) / "harness.cpp"
            exe = Path(name) / "harness.exe"
            source_path.write_text(harness, encoding="utf-8")
            subprocess.run([str(COMPILER), "-std=c++20", "-static", str(source_path),
                            "-o", str(exe)], check=True, capture_output=True, text=True, timeout=90)
            result = subprocess.run([str(exe)], capture_output=True, text=True,
                                    check=False, timeout=15)
            self.assertEqual(result.returncode, 0, result.stderr)

    def test_clone_owner_record_survives_failed_detach(self):
        rollback = "bool RollbackCloneHooks(" + self.source.split(
            "bool RollbackCloneHooks(", 1
        )[1].split("bool PrepareEventHook(", 1)[0]
        harness = (
            "#include <windows.h>\n#include <array>\n#include <cstdint>\n#include <cstddef>\n"
            "struct Failure {};\n"
            "struct CloneState { bool mutation_possible{}, owner_record_changed{}, "
            "saved_changed{}, cleanup_safe{}; std::uint64_t object{}, owner{}, "
            "previous_vtable{}; };\n"
            "struct CloneSpec { std::uint32_t saved_slot_rva{}; };\n"
            "constexpr std::array<CloneSpec, 1> kCloneHooks{{CloneSpec{0}}};\n"
            "bool reject_vptr = true; std::uint64_t vptr_address = 0;\n"
            "bool WriteProtectedQword(HANDLE, std::uint64_t address, std::uint64_t value) {\n"
            "  if (reject_vptr && address == vptr_address) return false;\n"
            "  *reinterpret_cast<std::uint64_t*>(address) = value; return true;\n}\n"
            "bool RemoteCall3(HANDLE, std::uint64_t, std::uint64_t, int, int, "
            "std::uint64_t&, Failure&, const char*, std::size_t) { return false; }\n"
            "bool RemoteCallsRollbackSafe() { return true; }\n"
            "template<typename T> bool ReadValue(HANDLE, std::uint64_t, T&) { return false; }\n"
            "int free_calls = 0; bool MockFree(HANDLE, void*, SIZE_T, DWORD) { ++free_calls; return true; }\n"
            "#define VirtualFreeEx MockFree\n"
            + rollback + "\n"
            "#undef VirtualFreeEx\n"
            "int main() {\n"
            "  std::uint64_t vptr = 123, saved = 888, owner[2] = {0, 456};\n"
            "  vptr_address = reinterpret_cast<std::uint64_t>(&vptr);\n"
            "  std::array<CloneState, 1> states{}; auto& s = states[0];\n"
            "  s.object = vptr_address; s.owner = reinterpret_cast<std::uint64_t>(owner);\n"
            "  s.previous_vtable = 789; s.mutation_possible = true;\n"
            "  s.owner_record_changed = true; s.saved_changed = true;\n"
            "  auto image = reinterpret_cast<std::uint64_t>(&saved);\n"
            "  if (RollbackCloneHooks(nullptr, image, states, reinterpret_cast<void*>(owner))) return 2;\n"
            "  if (vptr != 123 || owner[1] != 456 || saved != 888 || free_calls != 0) return 3;\n"
            "  reject_vptr = false;\n"
            "  if (!RollbackCloneHooks(nullptr, image, states, reinterpret_cast<void*>(owner))) return 4;\n"
            "  return vptr == 789 && owner[1] == 456 && saved == 888 && free_calls == 0 ? 0 : 5;\n"
            "}\n"
        )
        with tempfile.TemporaryDirectory(prefix="clone-owner-fault-", dir=os.getenv("TMPDIR")) as name:
            source_path = Path(name) / "harness.cpp"
            exe = Path(name) / "harness.exe"
            source_path.write_text(harness, encoding="utf-8")
            subprocess.run([str(COMPILER), "-std=c++20", "-static", str(source_path),
                            "-o", str(exe)], check=True, capture_output=True, text=True, timeout=90)
            result = subprocess.run([str(exe)], capture_output=True, text=True,
                                    check=False, timeout=15)
            self.assertEqual(result.returncode, 0, result.stderr)

    def test_clone_saved_original_is_not_zeroed_for_inflight_detours(self):
        rollback = self.source.split("bool RollbackCloneHooks(", 1)[1].split(
            "bool PrepareEventHook(", 1
        )[0]
        preflight = self.source.split("bool PrepareCloneHooks(", 1)[1].split(
            "bool VerifyCloneGroupThrough(", 1
        )[0]
        self.assertNotRegex(rollback, r"kCloneHooks\[index\]\.saved_slot_rva,\s*0\)")
        self.assertNotIn('"precommit_clear"', preflight)
        self.assertIn("(saved != 0 && saved != live)", preflight)

    def test_direct_original_slots_are_kept_for_inflight_detours(self):
        apply = self.source.split("bool ApplyDirect(", 1)[1].split(
            "struct ReplacementState {", 1
        )[0]
        rollback = self.source.split("if (replacement.changed &&", 1)[1].split(
            "if (!RollbackPredictionGuard(", 1
        )[0]
        self.assertNotIn("WriteProtectedQword(process, saved_slot, 0)", apply)
        self.assertNotIn("saved_slot_rva,\n                    0)", rollback)
        self.assertIn("state.saved_present = true;", apply)


if __name__ == "__main__":
    unittest.main()
