"""Ensure the passive watcher covers the t24 carrier trace in the build folder."""
import unittest
from pathlib import Path

SOURCE = Path(__file__).resolve().parent / 'watch_loader_errors.py'

class WatcherPaths(unittest.TestCase):
    def test_t24_carrier_trace_path(self):
        source = SOURCE.read_text(encoding='utf-8')
        self.assertIn("BUILD = Path(__file__).resolve().parents[1] / 'build'", source)
        self.assertIn("BUILD / 'kirkware-carrier-trace.log'", source)
        # The deep diagnostics log is the one that explains *why* a stage failed.
        self.assertIn("'kirkware-hook-diag.log'", source)

if __name__ == '__main__':
    unittest.main()
