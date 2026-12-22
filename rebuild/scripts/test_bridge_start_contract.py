"""Structural contract for NativeChainBridge::Start failure handling.

This is a source-order check, not a behavioural test: an allocation failure
cannot be induced portably, so the test asserts the ordering that makes the
failure safe (claim state only after the allocations that can throw).
"""
import unittest
from pathlib import Path

SOURCE = (Path(__file__).resolve().parents[1] /
          'source/ui/native_chain_bridge.cpp')


class StartContract(unittest.TestCase):
    def test_claim_precedes_only_non_throwing_work(self):
        body = SOURCE.read_text(encoding='utf-8').split(
            'bool NativeChainBridge::Start(', 1)[1].split(
            'NativeChainSnapshot NativeChainBridge::Poll', 1)[0]
        allocate = min(
            body.index('copied_username'),
            body.index('std::wstring copied_username'))
        claim = body.index('compare_exchange_strong(')
        self.assertLess(allocate, claim,
                        'username allocation must precede the Injecting claim')
        guarded = body[:claim]
        self.assertIn('try', guarded)
        self.assertIn('catch', guarded)

    def test_worker_exception_has_its_own_failure_stage(self):
        source = SOURCE.read_text(encoding='utf-8')
        self.assertIn('bridge_worker_exception', source)


if __name__ == '__main__':
    unittest.main()
