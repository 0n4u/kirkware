"""Offline production sanitizer tests; never open personal profiles or run a loader."""
import re
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path('C:/tools/llvm-mingw/bin/x86_64-w64-mingw32-clang++.exe')
SCRATCH = scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)


class ConfigBehavior(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temp = tempfile.TemporaryDirectory(prefix='ssorig_config_', dir=SCRATCH)
        cls.addClassCleanup(cls.temp.cleanup)
        cls.work = Path(cls.temp.name)
        cls.exe = cls.work / 'ssorig_config_host.exe'
        command = [str(COMPILER), '-std=c++20', '-O2', '-static', '-Wall', '-Wextra',
                   '-Werror', str(ROOT / 'tests/ssorig_config_behavior.cpp'), '-o', str(cls.exe)]
        result = subprocess.run(command, capture_output=True, text=True, timeout=90, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)
        schema = (ROOT / 'source/core/kirkware_config_schema.hpp').read_text(encoding='utf-8')
        cls.schema_entries = re.findall(r'^([bifcsm]) ([A-Za-z0-9_]+)$', schema, re.MULTILINE)
        corpus = cls.work / 'ssorig_config_corpus.bin'
        corpus.write_bytes(b''.join(key.encode('ascii') + b'\0' for _, key in cls.schema_entries))
        rc = cls.work / 'ssorig_config_fixture.rc'
        rc.write_text('401 RCDATA "' + corpus.as_posix() + '"\n', encoding='utf-8')
        obj = cls.work / 'ssorig_config_fixture.o'
        windres = COMPILER.parent / 'x86_64-w64-mingw32-windres.exe'
        result = subprocess.run([str(windres), str(rc), '-O', 'coff', '-o', str(obj)],
                                capture_output=True, text=True, timeout=60, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)
        cls.resource_exe = cls.work / 'ssorig_config_resource_host.exe'
        result = subprocess.run(command[:-2] + [str(obj), '-o', str(cls.resource_exe)],
                                capture_output=True, text=True, timeout=90, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)

    def run_host(self, mode, exe=None):
        with tempfile.TemporaryDirectory(prefix='ssorig_config_case_', dir=SCRATCH) as directory:
            result = subprocess.run([str(exe or self.exe), mode, directory],
                                    capture_output=True, text=True, timeout=20, check=False)
            self.assertEqual(0, result.returncode, result.stdout + result.stderr)

    def test_unavailable_corpus_fails_without_mutating_file(self):
        self.run_host('missing_corpus')

    def test_protocol_roundtrip_all_451_keys(self):
        # Every key in the checked-in 451-key schema is written, sanitized and
        # read back byte-identically after the cipher round-trip.
        self.run_host('protocol', exe=self.resource_exe)

    def test_alias_migration(self):
        self.run_host('aliases', exe=self.resource_exe)

    def test_file_io_rejects_and_quarantines(self):
        self.run_host('file_io', exe=self.resource_exe)


if __name__ == '__main__':
    unittest.main()
