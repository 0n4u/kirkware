"""Config preflight must not silently accept an unreadable existing config."""
import unittest
from pathlib import Path

SOURCE = Path(__file__).resolve().parents[1] / 'source/core/kirkware_native_main.cpp'

class ConfigIoContract(unittest.TestCase):
    def test_read_failure_aborts_config_preflight(self):
        text = SOURCE.read_text(encoding='utf-8')
        body = text.split('bool NormalizeKirkwareConfigFile(', 1)[1].split('\n}', 1)[0]
        self.assertNotIn('Result::IoError', body)

if __name__ == '__main__':
    unittest.main()
