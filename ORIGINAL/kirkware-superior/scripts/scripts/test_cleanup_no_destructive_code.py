"""Keep the working loader's legacy clean-traces option inert.

Original GUI routing may still call Run(), but no destructive implementation may
be linked into the working source. This is an offline structural safety check.
"""
from pathlib import Path
import unittest

SOURCE = (Path(__file__).resolve().parents[1] /
          'source/core/kirkware_clean_traces.cpp')


class SafeCleanTraces(unittest.TestCase):
    def test_no_destructive_implementation_is_linked(self):
        source = SOURCE.read_text(encoding='utf-8')
        self.assertIn('bool Run()', source)
        self.assertIn('return true;', source)
        for forbidden in ('remove_all(', 'fs::remove(', 'RemoveDumps(',
                          'Backdate(', 'last_write_time(', 'RegDelete',
                          'DeleteFile', 'RunAtRootsInternal('):
            with self.subTest(forbidden=forbidden):
                self.assertNotIn(forbidden, source)


if __name__ == '__main__':
    unittest.main()
