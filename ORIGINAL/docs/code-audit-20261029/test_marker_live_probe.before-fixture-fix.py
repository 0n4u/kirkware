"""Run only read-only preflight; never invoke --inject or any loader."""
import hashlib
import subprocess
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
EXE = ROOT / "build/marker_live_probe.exe"
ARGS = ["--pid", "14584", "--expect-created", "134376148027516666"]
MARKERS = [ROOT / "logs" / name for name in (
    "dll_load_marker.txt", "dll_modules.txt", "dll_unload_marker.txt", "dll_export_test.txt"
)]


def marker_state():
    return {str(p): (p.stat().st_mtime_ns, hashlib.sha256(p.read_bytes()).hexdigest())
            if p.exists() else None for p in MARKERS}


class ReadOnlyProbeTests(unittest.TestCase):
    def test_default_is_readonly_exact_main_pid_preflight(self):
        self.assertTrue(EXE.is_file(), "dedicated marker preflight binary is not built")
        before = marker_state()
        result = subprocess.run([str(EXE), *ARGS], capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn("DRY_RUN_OK pid=14584", result.stdout)
        self.assertIn("live_injection=not_implemented", result.stdout)
        self.assertEqual(marker_state(), before, "dry-run changed marker files")

    def test_explicit_dry_run_matches_default(self):
        result = subprocess.run([str(EXE), "--dry-run", *ARGS], capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn("DRY_RUN_OK pid=14584", result.stdout)

    def test_missing_pid_fails_closed(self):
        result = subprocess.run([str(EXE), "--dry-run"], capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 2)
        self.assertIn("explicit --pid and --expect-created are required", result.stderr)

    def test_stale_pid_creation_is_refused(self):
        result = subprocess.run([str(EXE), "--dry-run", "--pid", "14584", "--expect-created", "1"],
                                capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 2)
        self.assertIn("stale/reused PID refused", result.stderr)

    def test_executable_is_never_accepted_as_marker_dll(self):
        result = subprocess.run([str(EXE), "--dry-run", *ARGS, "--dll", str(EXE)],
                                capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 2)
        self.assertIn("dedicated absolute marker path", result.stderr)

    def test_cef_child_is_refused_even_with_correct_creation(self):
        import ctypes
        from ctypes import wintypes
        api = ctypes.WinDLL("kernel32", use_last_error=True)
        api.OpenProcess.argtypes = (wintypes.DWORD, wintypes.BOOL, wintypes.DWORD)
        api.OpenProcess.restype = wintypes.HANDLE
        api.GetProcessTimes.argtypes = (wintypes.HANDLE, *([ctypes.POINTER(wintypes.FILETIME)] * 4))
        api.GetProcessTimes.restype = wintypes.BOOL
        api.CloseHandle.argtypes = (wintypes.HANDLE,)
        handle = api.OpenProcess(0x1000, False, 15356)
        self.assertTrue(handle, f"OpenProcess CEF query failed: {ctypes.get_last_error()}")
        try:
            times = [wintypes.FILETIME() for _ in range(4)]
            self.assertTrue(api.GetProcessTimes(handle, *(ctypes.byref(t) for t in times)))
            creation = (times[0].dwHighDateTime << 32) | times[0].dwLowDateTime
        finally:
            api.CloseHandle(handle)
        result = subprocess.run([str(EXE), "--dry-run", "--pid", "15356", "--expect-created", str(creation)],
                                capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 2)
        self.assertIn("not the exact main-game command line", result.stderr)


if __name__ == "__main__":
    unittest.main(verbosity=2)
