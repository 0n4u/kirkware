"""Execute the actual deferred event-readiness predicate offline.

The harness uses disposable memory and never attaches to Garry's Mod.
"""

import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path("C:/Tools/llvm-mingw/bin/clang++.exe")
HARNESS = ROOT / "tests/deferred_event_readiness.cpp"
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch"


class DeferredEventReadiness(unittest.TestCase):
    @unittest.skipUnless(COMPILER.exists(), "LLVM-MinGW compiler not installed")
    def test_multiple_registered_lua_realms_and_capacity(self):
        SCRATCH.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="event-readiness-", dir=SCRATCH) as tmp:
            executable = Path(tmp) / "readiness.exe"
            build = subprocess.run(
                [
                    str(COMPILER),
                    "-std=c++20",
                    "-Wall",
                    "-Wextra",
                    "-Werror",
                    "-O0",
                    "-static",
                    str(HARNESS),
                    "-o",
                    str(executable),
                ],
                capture_output=True,
                text=True,
                timeout=60,
                check=False,
            )
            self.assertEqual(build.returncode, 0, build.stdout + build.stderr)
            run = subprocess.run(
                [str(executable)], capture_output=True, text=True, timeout=15, check=False
            )
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn("RESULT failures=0", run.stdout)


if __name__ == "__main__":
    unittest.main()
