"""Presentation and output-path contracts for the source-plus-build release."""
import json
import shutil
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

def powershell_executable():
    # Windows PowerShell 5.1 is present on every supported Windows install;
    # pwsh is optional. The old test hardcoded pwsh and failed on a clean box.
    return shutil.which('pwsh') or shutil.which('powershell') or shutil.which('powershell.exe')

ROOT = Path(__file__).resolve().parents[1]
SCRATCH = scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)


class DistributionLayout(unittest.TestCase):
    def test_header_restores_accented_club_suffix(self):
        source = (ROOT/'source/ui/kirkware_ui.cpp').read_text(encoding='utf-8')
        shell = source.split('void KirkwareUi::RenderShell(', 1)[1].split(
            'void KirkwareUi::RenderStatus(', 1
        )[0]
        self.assertIn('Color(255, 255, 255), first);', shell)
        self.assertIn('Color(173, 154, 160), ".club");', shell)
        self.assertIn('WindowPadding.x + first_size.x', shell)

    def test_production_build_places_outputs_inside_project(self):
        source = (ROOT/'BUILD.ps1').read_text(encoding='utf-8')
        block = '$BuildRoot =' + source.split('$BuildRoot =', 1)[1].split(
            'if ([string]::IsNullOrWhiteSpace($OutputName)', 1
        )[0]
        with tempfile.TemporaryDirectory(prefix='distribution-', dir=SCRATCH) as temp:
            project = Path(temp)/'source project'
            project.mkdir()
            probe = Path(temp)/'probe.ps1'
            probe.write_text(
                "$ErrorActionPreference='Stop'\n$ProjectRoot='" + project.as_posix() + "'\n" +
                block + '\n@{build=$BuildRoot;objects=$ObjectRoot}|ConvertTo-Json -Compress\n',
                encoding='utf-8'
            )
            shell = powershell_executable()
            self.assertIsNotNone(shell, 'no PowerShell interpreter on PATH')
            result = subprocess.run(
                [shell, '-NoLogo', '-NonInteractive', '-ExecutionPolicy', 'Bypass',
                 '-File', str(probe)],
                capture_output=True, text=True, timeout=20, check=False
            )
            self.assertEqual(result.returncode, 0, result.stdout+result.stderr)
            paths = json.loads(result.stdout)
            # PowerShell may return the long form of an 8.3 temp path; compare
            # resolved identities so the assertion is about containment, not
            # about which spelling of the same directory won.
            self.assertEqual(Path(paths['build']).resolve(), (project/'build').resolve())
            self.assertEqual(Path(paths['objects']).resolve(), (project/'build/obj').resolve())


if __name__ == '__main__':
    unittest.main()
