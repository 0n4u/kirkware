"""Safety contract for the carrier; no game or remote process is opened."""
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/core/call_kirkware_carrier_thread.cpp'
HEADER = ROOT / 'source/core/kirkware_carrier_stub.hpp'


class CarrierSafePreflight(unittest.TestCase):
    def test_donor_index_is_matched_before_running_payload(self):
        s = SOURCE.read_text(encoding='utf-8')
        self.assertIn('kExternalTlsCarrierBase + kTlsIndexRva', s)
        self.assertIn('donor_index != payload_index', s)
        self.assertLess(s.index('donor_index != payload_index'), s.index('CreateRemoteThread('))

    def test_no_api_tls_substitution_or_writable_executable_pages(self):
        # The fault recorder resolves ntdll's own Rtl* exports and is scoped by
        # the dedicated recorder tests; what must never come back is API-TLS
        # substitution for a static slot, or a page left writable+executable.
        s = SOURCE.read_text(encoding='utf-8')
        for forbidden in ('TlsSetValue', 'context.resume_address =',
                          'PAGE_EXECUTE_READWRITE'):
            self.assertNotIn(forbidden, s)

    def test_stub_probes_static_slot_before_dereference(self):
        s = HEADER.read_text(encoding='utf-8')
        self.assertIn('VectorMissing', s)
        self.assertIn('StaticSlotPointer', s)
        self.assertIn('gs:[0x58]', s)
        self.assertIn('BlockMissing', s)
        self.assertIn('std::uint32_t entered;', s)
        self.assertIn('append({0xC7, 0x41, 0x5C, 1, 0, 0, 0});', s)
        self.assertLess(s.index('append({0xC7, 0x41, 0x5C, 1, 0, 0, 0})'),
                        s.index('// Win64 stack alignment'))
        self.assertLess(s.index('const auto no_block = branch(0x84)'),
                        s.index('append({0x0F, 0xB6, 0x48, 0x14'))


if __name__ == '__main__':
    unittest.main()
