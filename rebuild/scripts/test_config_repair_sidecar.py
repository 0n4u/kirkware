"""Execute the actual config writer against a planted repair-sidecar link."""

import os
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CORE = ROOT / "source/core"
COMPILER = Path("C:/Tools/llvm-mingw/bin/clang++.exe")


class ConfigRepairSidecar(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.build = tempfile.TemporaryDirectory(prefix="config-writer-build-", dir=os.getenv("TMPDIR"))
        folder = Path(cls.build.name)
        harness = folder / "main.cpp"
        harness.write_text(
            '#include "kirkware_config_sanitizer.cpp"\n'
            '#include <filesystem>\n'
            'int main(int argc, char** argv) {\n'
            '  if (argc != 2) return 2;\n'
            '  std::vector<std::uint8_t> bytes{\'N\', \'E\', \'W\'};\n'
            '  return kirkware::config_sanitizer::WriteFileBytes(\n'
            '      std::filesystem::path(argv[1]).wstring(), bytes) ? 0 : 1;\n'
            '}\n',
            encoding="utf-8",
        )
        cls.executable = folder / "writer.exe"
        subprocess.run(
            [str(COMPILER), "-std=c++20", "-static", "-I" + str(CORE),
             str(harness), "-o", str(cls.executable)],
            check=True, capture_output=True, text=True, timeout=90,
        )

    @classmethod
    def tearDownClass(cls):
        cls.build.cleanup()

    def probe(self, link_type):
        with tempfile.TemporaryDirectory(prefix="config-writer-case-", dir=os.getenv("TMPDIR")) as name:
            folder = Path(name)
            target = folder / "profile.ss"
            target.write_bytes(b"ORIGINAL")
            sentinel = folder / "sentinel.txt"
            sentinel.write_bytes(b"SENTINEL")
            sidecar = Path(str(target) + ".kirkware-repair.tmp")
            try:
                if link_type == "hard":
                    os.link(sentinel, sidecar)
                else:
                    os.symlink(sentinel, sidecar)
            except OSError as exc:
                self.skipTest(f"Could not create {link_type} link: {exc}")
            result = subprocess.run([str(self.executable), str(target)],
                                    capture_output=True, text=True, timeout=15,
                                    check=False)
            self.assertEqual(sentinel.read_bytes(), b"SENTINEL", result.stderr)
            self.assertEqual(result.returncode, 0, result.stderr)
            self.assertEqual(target.read_bytes(), b"NEW")

    def test_hardlink_cannot_redirect_repair_write(self):
        self.probe("hard")

    def test_symlink_cannot_redirect_repair_write(self):
        self.probe("sym")


if __name__ == "__main__":
    unittest.main()
