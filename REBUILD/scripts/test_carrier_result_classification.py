"""Pin carrier failure classification: a recorded exception is not a recovery.

Regression for the manual Load failure of 2026-10-27: the carrier reported
result 21 ("recovered fault") while the carrier thread had actually died with
0xC0000005 and the GMod process was gone. The loader then continued as if the
target were healthy.

These tests pin the source-level contract; the behavioral proof is
tests/carrier_result_classification.cpp, which executes the real classifier.
"""
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
HEADER = (ROOT / 'source/core/kirkware_carrier_stub.hpp').read_text(encoding='utf-8')
SOURCE = (ROOT / 'source/core/call_kirkware_carrier_thread.cpp').read_text(encoding='utf-8')
NATIVE = (ROOT / 'source/core/kirkware_native_main.cpp').read_text(encoding='utf-8')
HOOKS = (ROOT / 'source/core/install_kirkware_game_hooks.cpp').read_text(encoding='utf-8')


class CarrierClassificationContract(unittest.TestCase):
    def test_classifier_is_the_single_source_of_truth(self):
        self.assertIn('inline int ClassifyResult(', HEADER)
        self.assertIn('struct CarrierObservations', HEADER)
        # The remote carrier must actually call the shared classifier.
        self.assertIn('kirkware::carrier::ClassifyResult(context, observed)', SOURCE)
        # It must not keep a private copy of the same decision tree.
        self.assertNotIn('kResultFaultRecovered\n', SOURCE)

    def test_recovery_requires_completed_recovery_and_live_target(self):
        self.assertIn('recovery_completed', HEADER)
        self.assertIn('observed.target_alive', HEADER)
        self.assertIn('observed.thread_exit == static_cast<DWORD>(kResultFaultRecovered)', HEADER)

    def test_distinct_codes_for_dead_carrier_and_lost_target(self):
        self.assertIn('kResultCarrierThreadDied = 23', HEADER)
        self.assertIn('kResultTargetLost = 24', HEADER)

    def test_target_liveness_is_sampled_after_the_carrier_thread_finishes(self):
        self.assertIn('WaitForSingleObject(process, 0)', SOURCE)
        self.assertIn('observed.target_alive = target_alive', SOURCE)
        # The liveness flag must be DERIVED from the wait result. Hardcoding it
        # to true would make a dead target look healthy.
        self.assertIn(
            'const bool target_alive = target_wait == WAIT_TIMEOUT;', SOURCE)
        self.assertNotIn('const bool target_alive = true;', SOURCE)
        self.assertNotIn('const bool target_alive = false;', SOURCE)

    def test_registered_handler_memory_is_retained_after_thread_exit(self):
        # RtlRemove can fail, and the stack-overflow path bypasses it. A
        # process-wide VEH must never point into pages the loader freed.
        after_read = SOURCE.split('const bool read = ReadProcessMemory(', 1)[1]
        after_read = after_read.split('const DWORD target_wait =', 1)[0]
        self.assertIn('const bool handler_unregistered = read && context.veh_handle == 0;', after_read)
        self.assertIn('if (wait == WAIT_OBJECT_0 && handler_unregistered) cleanup();', after_read)

    def test_fault_record_carries_process_facts(self):
        for field in ('thread_exit', 'target_alive', 'thread_wait'):
            self.assertIn(field, HEADER)
        self.assertIn('fault.target_alive = target_wait == WAIT_TIMEOUT', SOURCE)
        self.assertIn('fault.thread_exit = exit_code', SOURCE)

    def test_config_defaults_reports_the_carrier_sub_result(self):
        # A blanket "45" hides whether the carrier recovered, died, or lost the
        # target. The stage must name the exact carrier outcome.
        self.assertIn('CarrierFailureStage(', NATIVE)
        self.assertIn('const int carrier_result = Invoke(kirkware_carrier_entry,', NATIVE)
        # The detail log must be WRITTEN at the failure site, not merely
        # declared somewhere in the file.
        block = NATIVE.split('const int carrier_result = Invoke(kirkware_carrier_entry,', 1)[1]
        block = block.split('ReadCompatibleConfigBoolRegistry(pid, kImageBase,', 1)[0]
        self.assertIn('AppendCarrierFailureDetail(carrier_result, fault);', block)
        self.assertIn('CarrierFailureStage(', block)

    def test_config_defaults_checks_worker_quiesce(self):
        # finish_worker(false) returns whether the protected worker actually
        # stopped. Its result used to be discarded.
        block = NATIVE.split('config_before.count == 0', 1)[1]
        block = block.split('ReadCompatibleConfigBoolRegistry(pid, kImageBase,\n                                          config_after)', 1)[0]
        self.assertIn('finish_worker(false)', block)
        self.assertRegex(block, r'const bool quiesced = finish_worker\(false\);')
        self.assertIn('config_defaults_worker_not_quiesced', block)

    def test_rollback_is_not_claimed_for_a_dead_target(self):
        # rollback_safe means the target is quiescent and still alive.
        block = HOOKS.split('rollback_safe = result == 0 ||', 1)[1]
        block = block.split(';', 1)[0]
        self.assertIn('kResultFaultRecovered', block)
        self.assertNotIn('kResultCarrierThreadDied', block)

    def test_classifier_has_no_unreachable_fault_recovery_path(self):
        # A faulted context must never reach kResultFaultRecovered without the
        # completed-recovery AND live-target conditions.
        body = HEADER.split('inline int ClassifyResult(', 1)[1]
        body = body.split('\n}\n', 1)[0]
        recovered_branch = body.split('if (faulted)', 1)[1]
        self.assertIn('recovery_completed && observed.target_alive', recovered_branch)
        self.assertIn('kResultCarrierThreadDied', recovered_branch)


if __name__ == '__main__':
    unittest.main()
