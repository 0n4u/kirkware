"""Source-order guard for duplicate submissions during UI fade.

This is not a rendered-GUI test; it guards the native Start call site while
bridge-only lifecycle behavior is separately exercised by test_bridge_offline.
"""
import unittest
from pathlib import Path

UI = (Path(__file__).resolve().parents[1] /
      'source/ui/kirkware_ui.cpp')

class DuplicateLoadGuard(unittest.TestCase):
    def test_submitting_during_transition_never_reaches_bridge_start(self):
        source = UI.read_text(encoding='utf-8')
        body = source.split('void KirkwareUi::SubmitLoad()', 1)[1].split('void KirkwareUi::RenderShell', 1)[0]
        expected = 'if (transition_pending_ || close_requested_ ||\n        bridge_.Poll().status != NativeChainStatus::Idle)\n        return;'
        self.assertIn(expected, body)
        self.assertLess(body.index(expected), body.index('bridge_.Start('))

if __name__ == '__main__':
    unittest.main()
