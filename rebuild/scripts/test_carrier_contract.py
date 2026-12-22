"""Offline contract tests for the current loader assets and carrier source.

These tests never start the loader or game. RED tests identify blockers for a
future implementation; passing them alone would not prove runtime safety.
"""
import hashlib
import unittest
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[1]
ASSETS = ROOT / 'source/assets'
CARRIER = ROOT / 'source/core/call_kirkware_carrier_thread.cpp'


class CarrierContractTests(unittest.TestCase):
    def test_b1_b2_tls_template_identity(self):
        paths = [ASSETS / name for name in
                 ('active-image-b1.bin', 'bootstrap-b1.dll', 'bootstrap-b2.dll')]
        metadata = []
        for path in paths:
            pe = pefile.PE(str(path))
            pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_TLS']])
            tls = pe.DIRECTORY_ENTRY_TLS.struct
            base = tls.StartAddressOfRawData - pe.OPTIONAL_HEADER.ImageBase
            size = tls.EndAddressOfRawData - tls.StartAddressOfRawData
            # The captured active image's header has ImageBase=0 while its
            # TLS VAs remain B1-based, so use the known relocated B1 base.
            if path.name == 'active-image-b1.bin':
                base = tls.StartAddressOfRawData - 0x1E5DCC00000
            template = pe.get_data(base, size)
            metadata.append((size, tls.SizeOfZeroFill,
                             hashlib.sha256(template).hexdigest()))
        self.assertEqual(metadata[0], metadata[1])
        self.assertEqual(metadata[1], metadata[2])
        self.assertEqual(metadata[0][0], 0x14C)
        self.assertEqual(metadata[0][1], 0)

    def test_carrier_resolves_forwarded_veh_function(self):
        pe = pefile.PE('C:/Windows/System32/kernel32.dll')
        exp = next(x for x in pe.DIRECTORY_ENTRY_EXPORT.symbols
                   if x.name == b'AddVectoredExceptionHandler')
        self.assertIsNotNone(exp.forwarder, 'environment no longer exercises forwarder case')
        source = CARRIER.read_text(encoding='utf-8')
        self.assertFalse('ResolveExportRva("kernel32.dll", "AddVectoredExceptionHandler")' in source,
                         'raw kernel32 export RVA points to forwarder data')

    def test_carrier_does_not_substitute_api_tls_for_static_tls(self):
        source = CARRIER.read_text(encoding='utf-8')
        self.assertFalse('"TlsSetValue"' in source and
                         '0x65, 0x48, 0x8B, 0x04, 0x25, 0x58' in source,
                         'TlsSetValue does not install the gs:[0x58] static TLS block')

    def test_carrier_has_no_broad_fault_resume(self):
        source = CARRIER.read_text(encoding='utf-8')
        self.assertFalse('context.resume_address =' in source,
                         'a broad VEH must not resume after arbitrary failed payload code')


if __name__ == '__main__':
    unittest.main()
