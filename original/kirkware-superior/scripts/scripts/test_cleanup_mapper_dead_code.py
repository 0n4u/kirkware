"""Deprecated mapper helpers must not survive alongside the active transaction path."""
from pathlib import Path
import unittest

MAPPER = (Path(__file__).resolve().parents[1] /
          'source/core/manual_map_kirkware_active.cpp')


class MapperDeadCode(unittest.TestCase):
    def test_unused_experimental_helpers_removed(self):
        source = MAPPER.read_text(encoding='utf-8')
        for obsolete in ('struct Page {', 'std::vector<std::string> Csv(',
                         'bool LoadPages(', 'bool RunTlsCallbacks('):
            with self.subTest(obsolete=obsolete):
                self.assertNotIn(obsolete, source)
        self.assertIn('ProcessSuspension', source)
        self.assertIn('kirkware::mapper::SwapTransactionState', source)


if __name__ == '__main__':
    unittest.main()
