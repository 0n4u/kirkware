"""Pin carrier failure telemetry so a failed remote launch is not misdiagnosed."""
from pathlib import Path
import re
import unittest

SOURCE = (Path(__file__).resolve().parents[1] / 'source/core/call_kirkware_carrier_thread.cpp').read_text(encoding='utf-8')

class CarrierFailureTelemetry(unittest.TestCase):
    def test_remote_thread_error_is_captured_before_cleanup(self):
        body = SOURCE.split('HANDLE thread = CreateRemoteThread(', 1)[1].split('const DWORD wait =', 1)[0]
        self.assertRegex(body, r'if \(!thread\)\s*\{\s*const DWORD create_error = GetLastError\(\);')
        self.assertLess(body.index('const DWORD create_error = GetLastError();'), body.index('cleanup();'))
        self.assertIn('return finish(17, WAIT_FAILED, 0);', body)
    def test_trace_distinguishes_process_exit_from_launch_error(self):
        self.assertIn('GetExitCodeProcess(process, &target_exit_code)', SOURCE)
        self.assertIn('WaitForSingleObject(process, 0)', SOURCE)
        for name in ('create_error=%lu', 'process_wait=%lu', 'target_exit=0x%lX', 'exit_query_ok=%u'):
            self.assertIn(name, SOURCE)
    def test_no_false_success_for_unentered_carrier(self):
        # The unentered-carrier rule now lives in the shared classifier.
        self.assertRegex(SOURCE, r'kirkware::carrier::ClassifyResult\(context, observed\)')
        header = (Path(__file__).resolve().parents[1] /
                  'source/core/kirkware_carrier_stub.hpp').read_text(encoding='utf-8')
        self.assertRegex(header, r'!context\.entered\)\s*\n\s*return 19;')

if __name__ == '__main__':
    unittest.main()
