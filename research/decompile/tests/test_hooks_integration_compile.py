"""Syntax-only hooks regression using the same real headers as the shared gate.

No linking, DLL loading, hook installation, or target-process access occurs.
"""
import subprocess
import unittest
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "recovered-cpp"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")


class HooksIntegrationCompileTest(unittest.TestCase):
    def test_hooks_compile_with_real_imgui(self):
        for required in (COMPILER, IMGUI / "imgui.h", IMGUI / "imgui_internal.h"):
            self.assertTrue(required.is_file(), f"Missing prerequisite: {required}")
        command = [str(COMPILER), "-std=c++20", "-fsyntax-only",
                   "-fno-color-diagnostics", "-ferror-limit=5",
                   "-I", str(SOURCE), "-isystem", str(IMGUI),
                   str(SOURCE / "hooks/hooks.cpp")]
        completed = subprocess.run(command, cwd=ROOT, capture_output=True,
                                   text=True, errors="replace", timeout=90)
        self.assertEqual(completed.returncode, 0,
                         f"Command: {command!r}\n{completed.stdout}{completed.stderr}")


if __name__ == "__main__":
    unittest.main(verbosity=2)
