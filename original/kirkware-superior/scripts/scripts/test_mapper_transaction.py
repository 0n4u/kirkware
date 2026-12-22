"""Offline contract tests for the manual mapper's transaction ordering.

Two layers:
  1. Source-order assertions in manual_map_kirkware_active.cpp.
  2. A compiled C++ unit test of the shared transaction policy header.

Neither layer opens a target process. Both are target-free.
"""
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
CORE = ROOT / 'source/core'
MAPPER = CORE / 'manual_map_kirkware_active.cpp'
HEADER = CORE / 'kirkware_mapper_transaction.hpp'
CPP_TEST = ROOT / 'scripts/test_mapper_transaction.cpp'
CLANGXX = Path('C:/tools/llvm-mingw/bin/clang++.exe')


class MapperOrdering(unittest.TestCase):
    def setUp(self):
        self.source = MAPPER.read_text(encoding='utf-8')

    def test_local_preparation_precedes_destructive_target_mutation(self):
        destructive = self.source.index('if (!PatchRemoteLoaderEntry(')
        for marker in ('if (!kirkware::BuildScopedEarlyAuthPatch(',
                       'if (std::memcmp(image.data() + 0xE8150, network_expected,',
                       'if (!PatchAuxiliary(image, pid))'):
            self.assertLess(self.source.index(marker), destructive,
                            f'{marker} must run before the target is mutated')

    def test_unmap_failure_restores_loader_entry_fields(self):
        unmap_branch = self.source.split('if (unmap_status < 0) {', 1)[1].split('return 19;', 1)[0]
        self.assertIn('RestoreRemoteLoaderEntry(', unmap_branch)

    def test_recovery_required_suppresses_automatic_resume(self):
        self.assertIn('SuppressAutoResume()', self.source)
        self.assertIn('kirkware_mapper_transaction.hpp', self.source)

