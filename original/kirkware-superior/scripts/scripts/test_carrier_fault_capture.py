"""Contract for the fault recorder: precise capture, single shot, recoverable.

The behavioral proof is scripts/test_carrier_stub_host.cpp, which is executed
against a real process by the offline suite. These tests pin the properties that
made the t24 failure diagnosable, so a later edit cannot quietly remove them.
"""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]
HEADER = (ROOT / 'source/core/kirkware_carrier_stub.hpp').read_text(encoding='utf-8')
SOURCE = (ROOT / 'source/core/call_kirkware_carrier_thread.cpp').read_text(encoding='utf-8')
INSTALLER = (ROOT / 'source/core/install_kirkware_game_hooks.cpp').read_text(encoding='utf-8')


class FaultRecordContract(unittest.TestCase):
    def test_context_exposes_the_full_fault_block(self):
        for field in ('saved_rsp', 'recovery', 'fault_code', 'fault_rip',
                      'access_type', 'access_addr', 'veh_handle', 'veh_add',
                      'veh_remove', 'handler', 'faulted', 'fault_count'):
            self.assertIn(field, HEADER)
        self.assertIn('static_assert(offsetof(Context, faulted) == 0xB8)', HEADER)
        self.assertIn('static_assert(offsetof(Context, exit_thread) == 0xC0)', HEADER)
        self.assertIn('static_assert(offsetof(Context, exhausted) == 0xD0)', HEADER)
        self.assertIn('static_assert(sizeof(Context) == 0xD8)', HEADER)

    def test_os_context_offsets_are_asserted_not_assumed(self):
        self.assertIn('static_assert(offsetof(CONTEXT, Rsp) == 0x98)', HEADER)
        self.assertIn('static_assert(offsetof(CONTEXT, Rip) == 0xF8)', HEADER)
        self.assertIn('static_assert(offsetof(EXCEPTION_RECORD, ExceptionAddress) == 0x10)', HEADER)

    def test_faulted_calls_are_reported_not_masked(self):
        self.assertIn('CallFaulted = 21', HEADER)
        self.assertIn('"call_faulted"', HEADER)
        # A recovered fault must not look like a success to the loader. The
        # decision now lives in the shared classifier (HEADER), and the remote
        # carrier must call it rather than keeping a private copy.
        self.assertIn('recovery_completed', HEADER)
        self.assertIn('kResultFaultRecovered', HEADER)
        self.assertIn('kirkware::carrier::ClassifyResult(context, observed)', SOURCE)
        self.assertIn('kirkware::carrier::SetLastFault(fault)', SOURCE)

    def test_recovery_is_single_shot(self):
        # The handler returns EXCEPTION_CONTINUE_SEARCH once a fault is recorded,
        # so a fault cannot be swallowed in a loop.
        self.assertIn('const auto already_faulted = branch(0x85)', HEADER)
        self.assertIn('append({0x33, 0xC0, 0xC3});', HEADER)

    def test_each_call_site_arms_its_own_resume_point(self):
        self.assertIn('patch(arm_callback, callback_resume)', HEADER)
        self.assertIn('patch(arm_target, target_resume)', HEADER)

    def test_recorder_is_uninstalled_on_every_path(self):
        self.assertIn('append({0x48, 0x8B, 0x8B, 0x98, 0, 0, 0, 0x48, 0x85, 0xC9});', HEADER)
        self.assertIn('patch(no_handle, epilogue)', HEADER)


class InstallerContract(unittest.TestCase):
    def test_linker_initializer_is_excluded_by_measured_policy(self):
        # The initializer resolves "bin/win64/client.dll" and then deliberately
        # raises STATUS_STACK_OVERFLOW when a lookup returns null; the recorder
        # proved that raise is not survivable. The loader must not call it, and
        # must register the linker record through the generic registrar instead.
        self.assertIn('linker initializer skipped by policy', INSTALLER)
        self.assertIn('deliberate_STATUS_STACK_OVERFLOW', INSTALLER)
        self.assertNotIn('linker_initializer_guarded', INSTALLER)
        skip = INSTALLER.index('linker initializer skipped by policy')
        register = INSTALLER.index('linker_generic_register')
        self.assertLess(skip, register)

    def test_unrecoverable_raise_is_not_treated_as_recovered(self):
        self.assertIn('kRaisedStackOverflow', HEADER)
        self.assertIn('kResultFaultUnrecoverable', HEADER)
        # The stack-overflow branch is part of the shared classifier now.
        self.assertIn('hard_fault', HEADER)
        self.assertIn('kResultFaultUnrecoverable', HEADER)

    def test_tolerated_failures_do_not_become_the_root_cause(self):
        self.assertIn('failure.advisory = true;', INSTALLER)
        self.assertIn('g_root_recorded = false;', INSTALLER)
        self.assertIn('is advisory (tolerated); not a root cause', INSTALLER)

    def test_root_cause_is_preserved(self):
        self.assertIn('g_root_failure', INSTALLER)
        self.assertIn('if (!g_root_recorded && !failure.advisory)', INSTALLER)

    def test_the_specific_layout_failure_survives(self):
        # loader_increment used to overwrite the real mismatch (record 15 was ui,
        # not linker) with a generic 16-versus-17 count.
        self.assertIn('loader_poststate_failed', INSTALLER)
        self.assertIn('DumpLuaRegistrarState', INSTALLER)

    def test_deep_diagnostics_are_written_to_a_named_log(self):
        self.assertIn('"kirkware-hook-diag.log"', INSTALLER)
        self.assertIn('carrier fault predicate=', INSTALLER)


if __name__ == '__main__':
    unittest.main()