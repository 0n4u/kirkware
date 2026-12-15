"""Offline source contract for non-quiescent remote-hook calls.

This structural regression check cannot prove a live hook is safe. It ensures
that a timed-out remote initializer does not let the install loop continue.
"""
import unittest
from pathlib import Path

SOURCE = (Path(__file__).resolve().parents[1]
          / 'source/core/install_kirkware_game_hooks.cpp')


class HookTimeoutContract(unittest.TestCase):
    def test_timed_out_initializer_stops_installation(self):
        source = SOURCE.read_text(encoding='utf-8')
        remote_call = source.split('bool RemoteCall3(', 1)[1].split('struct RemoteCall4Context', 1)[0]
        self.assertIn('MarkRemoteCallsNonQuiescent();', remote_call)
        initializer = source.split('bool EnsureDynamicMinHookBindings(', 1)[1].split('bool ReadLuaRegistrarVector(', 1)[0]
        failure_branch = initializer.split('if (!call_ok) {', 1)[1].split('if (!target_read ||', 1)[0]
        self.assertIn('if (!RemoteCallsRollbackSafe())\n                return false;', failure_branch,
                      'Do not continue after a live remote worker times out')

    def test_nonquiescent_worker_blocks_rollback_before_mouse_mutation(self):
        source = SOURCE.read_text(encoding='utf-8')
        rollback = source.split('bool RollbackDynamicMinHooks(', 1)[1].split('struct MinState {', 1)[0]
        guard = rollback.index('if (!RemoteCallsRollbackSafe())')
        mouse_mutation = rollback.index('RollbackDynamicMinHook(process, image_base, mouse_hook,')
        self.assertLess(guard, mouse_mutation,
                        'Do not mutate target during rollback while a worker may still run')


if __name__ == '__main__':
    unittest.main()
