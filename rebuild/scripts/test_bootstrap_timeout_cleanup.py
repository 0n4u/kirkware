"""The bootstrap loader must not free code a timed-out thread may execute.

Source-order check only; a disposable-process fault-injection test remains useful.
"""

import unittest
from pathlib import Path

SOURCE = (Path(__file__).resolve().parents[1] / "source/core/inject_library.cpp").read_text(
    encoding="utf-8"
)


class BootstrapTimeoutCleanup(unittest.TestCase):
    def test_timeout_returns_without_readback_or_remote_free(self):
        body = SOURCE.split("const DWORD wait = WaitForSingleObject(thread, 30000);", 1)[1]
        self.assertIn("if (wait != WAIT_OBJECT_0) {", body)
        branch = body.split("if (wait != WAIT_OBJECT_0) {", 1)[1].split("\n    }", 1)[0]
        self.assertIn("CloseHandle(thread);", branch)
        self.assertIn("CloseHandle(process);", branch)
        self.assertIn("return 1;", branch)
        self.assertNotIn("VirtualFreeEx(process, remote", branch)
        self.assertLess(body.index("if (wait != WAIT_OBJECT_0) {"), body.index("ReadProcessMemory("))

    def test_completed_thread_checks_full_context_read(self):
        body = SOURCE.split("const DWORD wait = WaitForSingleObject(thread, 30000);", 1)[1]
        self.assertIn("read == sizeof(context)", body)


if __name__ == "__main__":
    unittest.main()
