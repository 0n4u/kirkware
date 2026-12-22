"""Focused real-ImGui syntax and offline sketch checks; never loads a payload."""
import os
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "recovered-cpp"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")


class ChamsIntegrationTest(unittest.TestCase):
    def run_checked(self, command):
        completed = subprocess.run(list(map(str, command)), cwd=ROOT,
                                   capture_output=True, text=True,
                                   errors="replace", timeout=90)
        self.assertEqual(completed.returncode, 0,
                         f"Command: {command}\n{completed.stdout}\n{completed.stderr}")

    def compiler_args(self):
        for prerequisite in (COMPILER, IMGUI / "imgui.h"):
            self.assertTrue(prerequisite.is_file(), f"Missing: {prerequisite}")
        return [COMPILER, "-std=c++20", "-UNDEBUG", "-fno-color-diagnostics",
                "-I", SOURCE, "-isystem", IMGUI]

    def test_chams_translation_unit_with_real_imgui(self):
        self.run_checked([*self.compiler_args(), "-fsyntax-only", "-ferror-limit=0",
                          SOURCE / "chams/chams.cpp"])

    def test_null_interfaces_and_fake_material_lookup_offline(self):
        scratch = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch"
        scratch.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="chams-integration-", dir=scratch) as work:
            executable = Path(work) / "chams_integration_test.exe"
            self.run_checked([*self.compiler_args(), "-static",
                              ROOT / "tests/chams_integration_test.cpp", "-o", executable])
            self.run_checked([executable])


if __name__ == "__main__":
    unittest.main()
