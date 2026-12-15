"""Characterization of installed AMD64 modules, not an assertion of live hook ABI safety."""
from pathlib import Path

import tempfile
import unittest

from ssorig_hook_offline import ROOT, census


class InstalledFingerprintCensus(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.directory = tempfile.TemporaryDirectory(prefix='ssorig_hook_census_',
            dir=Path('%TEMP%/hermes/cache/scratch'))
        cls.addClassCleanup(cls.directory.cleanup)
        cls.result = census(Path(cls.directory.name))

    def test_installed_modules_are_the_pinned_amd64_images(self):
        expected = {
            'client.dll': 'c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c',
            'engine.dll': 'd8f74db72412ffa91c1f01a633d108331145d0a7dff6cffabe1b67ed5abe4fcb',
            'lua_shared.dll': '05d4b0aa81bb585eca51a7b89fbebc3d9195333a49749a83f8137d646828ec5b',
        }
        self.assertEqual(expected, {Path(p['path']).name: p['sha256'] for p in self.result['modules']})
        self.assertTrue(all(p['machine'] == 'AMD64' and p['optional_magic'] == 'PE32+'
                            for p in self.result['modules']))
        image_hashes = {'ours': '22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac',
                        'upstream': 'bcb285e212186f6d702e84fff11d166e4efd013670a97854c27154dadca69254'}
        for label, tree in self.result['trees'].items():
            asset = [value for path, value in tree['source_and_image_sha256'].items()
                     if path.endswith('active-image-b1.bin')]
            self.assertEqual([image_hashes[label]], asset)

    def test_index16_is_a_real_unresolved_exact_only_row_in_both_trees(self):
        for tree in self.result['trees'].values():
            row = tree['rows'][16]
            self.assertEqual((0, 0, 0, 'fingerprint', 'exact_present'),
                             (row['exact_count'], row['normalized_count'], row['resolved_rva'],
                              row['stage'], row['predicate']))
        ours = (ROOT / 'patched-build/source/core/kirkware_hook_fingerprints.hpp').read_text()
        upstream = (ROOT / 'SSORIG/source/core/secretservice_hook_fingerprints.hpp').read_text()
        rows = lambda source: [line.strip() for line in source.splitlines() if '{{{0x' in line]
        self.assertEqual(rows(ours)[16], rows(upstream)[16])

    def test_required_targets_resolve_without_changing_fingerprint_rows(self):
        expected = {50: (1, 0x971C0), 67: (2, 0x1DF00), 68: (2, 0x16780)}
        for tree in self.result['trees'].values():
            self.assertEqual(69, len(tree['rows']))
            for index, (module, rva) in expected.items():
                row = tree['rows'][index]
                self.assertEqual((module, 1, rva, rva, 'resolved'),
                                 (row['module'], row['exact_count'], row['exact_rva'],
                                  row['resolved_rva'], row['stage']))


if __name__ == '__main__':
    unittest.main()
