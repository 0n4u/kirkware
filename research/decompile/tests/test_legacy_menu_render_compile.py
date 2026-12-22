"""Focused syntax-only legacy renderer checks against the real ImGui headers."""
from pathlib import Path
import hashlib
import subprocess
import unittest


ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "recovered-cpp"
IMGUI = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")


class LegacyMenuRenderCompileTest(unittest.TestCase):
    def compile_source(self, source):
        for prerequisite in (COMPILER, IMGUI / "imgui.h", IMGUI / "imgui_internal.h"):
            self.assertTrue(prerequisite.is_file(), f"Missing prerequisite: {prerequisite}")
        command = [str(COMPILER), "-std=c++20", "-fsyntax-only",
                   "-fno-color-diagnostics", "-ferror-limit=5",
                   "-I", str(SOURCE), "-isystem", str(IMGUI),
                   str(source)]
        result = subprocess.run(command, cwd=ROOT, capture_output=True, text=True,
                                errors="replace", timeout=90)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_renderer_compiles_with_real_imgui(self):
        self.compile_source(SOURCE / "menu/menu_render.cpp")

    def test_typed_options_and_header_contract_compile(self):
        self.compile_source(ROOT / "tests/legacy_menu_render_contract_test.cpp")

    def test_legacy_setting_initializers_are_unchanged(self):
        # A narrow syntax repair must retain every original row, including
        # duplicate keys/categories and currently incomplete option lists.
        source = (SOURCE / "menu/menu_render.cpp").read_text(encoding="utf-8")
        body = source.split("static constexpr RenderSettingDef kRenderSettings[] = {", 1)[1]
        body = body.split("\n};", 1)[0]
        self.assertEqual(hashlib.sha256(body.encode()).hexdigest(),
                         "6072a20647c96f92070d3ad7de7737df0d107536a52d808b7f520a153afd4c2a")


if __name__ == "__main__":
    unittest.main()
