"""Characterization of installed AMD64 modules, not an assertion of live hook ABI safety."""
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

from ssorig_hook_offline import PROJECT, ROOT, census


class InstalledFingerprintCensus(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.directory = tempfile.TemporaryDirectory(prefix='ssorig_hook_census_',
            dir=scratch_dir())
        cls.addClassCleanup(cls.directory.cleanup)
        cls.result = census(Path(cls.directory.name))

    def test_installed_modules_are_the_pinned_amd64_images(self):
        # Pinned 2026-12-09 against GMod build 26168646 (modules dated
        # 2026-12-05). Re-pin only with the loader's own target build.
        expected = {
            'client.dll': '405619a25797b2b79c88d707b90b71e92f8974889b7ab5b2aa1129db250dff66',
            'engine.dll': 'f65f5e99a05677b83fa80ded5e6426614ab158f66b5f6a04875467e93df52a1d',
            'lua_shared.dll': '4c7f9eb43a3a83b5594410816492f8b6d94e92a6f1f548da6ca7ef78630a12de',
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
        ours = (PROJECT / 'source/core/kirkware_hook_fingerprints.hpp').read_text()
        upstream = (ROOT / 'research/SSORIG/source/core/secretservice_hook_fingerprints.hpp').read_text()
        rows = lambda source: [line.strip() for line in source.splitlines() if '{{{0x' in line]
        self.assertEqual(rows(ours)[16], rows(upstream)[16])

    def test_required_targets_resolve_without_changing_fingerprint_rows(self):
        # Current installed build (2026-12-09, GMod build 26168646):
        # 67/68 (lua debug/close) resolve from both tables at the moved RVAs.
        # 50 (CL_Move) resolves only from our table; the upstream table keeps
        # the pre-update pattern and lands on the unresolved normalized stage.
        expected = {50: (1, 0x9C1D0), 67: (2, 0x1D400), 68: (2, 0x15C80)}
        upstream_unresolved = {50}
        for label, tree in self.result['trees'].items():
            self.assertEqual(69, len(tree['rows']))
            for index, (module, rva) in expected.items():
                row = tree['rows'][index]
                if label == 'upstream' and index in upstream_unresolved:
                    self.assertEqual((module, 0, 0, 'fingerprint_normalized'),
                                     (row['module'], row['exact_count'],
                                      row['resolved_rva'], row['stage']))
                    continue
                self.assertEqual((module, 1, rva, rva, 'resolved'),
                                 (row['module'], row['exact_count'], row['exact_rva'],
                                  row['resolved_rva'], row['stage']))


if __name__ == '__main__':
    unittest.main()
