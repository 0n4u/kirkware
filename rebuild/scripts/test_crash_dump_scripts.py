"""N3: crash-dump scripts target the installed x64 image and the repo evidence path."""
import json
import os
import shutil
import subprocess
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRIPTS = ROOT / 'scripts'


def shell():
    return shutil.which('pwsh') or shutil.which('powershell') or shutil.which('powershell.exe')


class CrashDumpScripts(unittest.TestCase):
    def run_ps(self, script, *args):
        exe = shell()
        self.assertIsNotNone(exe, 'no PowerShell interpreter on PATH')
        return subprocess.run(
            [exe, '-NoLogo', '-NonInteractive', '-ExecutionPolicy', 'Bypass',
             '-File', str(SCRIPTS / script), *args],
            capture_output=True, text=True, timeout=30, check=False)

    def test_enable_dry_run_uses_x64_image_and_repo_path(self):
        result = self.run_ps('enable_gmod_crash_dumps.ps1', '-DryRun')
        self.assertEqual(result.returncode, 0, result.stderr)
        data = json.loads(result.stdout)
        self.assertTrue(data['Key'].endswith(r'LocalDumps\gmod_win64.exe'))
        self.assertTrue(Path(data['DumpFolder']).as_posix().endswith(
            'trial-readiness/evidence/crash-dumps'))
        self.assertEqual(data['DumpCount'], 4)
        self.assertEqual(data['DumpType'], 1)

    def test_disable_dry_run_reports_same_key(self):
        result = self.run_ps('disable_gmod_crash_dumps.ps1', '-DryRun')
        self.assertEqual(result.returncode, 0, result.stderr)
        data = json.loads(result.stdout)
        self.assertTrue(data['Key'].endswith(r'LocalDumps\gmod_win64.exe'))
        self.assertIn('Exists', data)

    def test_no_hardcoded_user_profile(self):
        for name in ('enable_gmod_crash_dumps.ps1', 'disable_gmod_crash_dumps.ps1'):
            text = (SCRIPTS / name).read_text(encoding='utf-8')
            self.assertNotIn('C:\\Users\\', text)
            self.assertNotIn("'gmod.exe'", text)


if __name__ == '__main__':
    unittest.main()
