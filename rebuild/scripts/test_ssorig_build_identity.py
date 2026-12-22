"""Exercise production PowerShell build identity on disposable source fixtures."""
import hashlib
import json
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
# ROOT is `<repo>/rebuild/scripts`; the product tree is its parent.
PRODUCT = ROOT.parent if (ROOT.parent / 'BUILD.ps1').is_file() else ROOT
HELPER = PRODUCT / 'scripts/ssorig_build_identity.ps1'
SCRATCH = scratch_dir()
SCRATCH.mkdir(parents=True, exist_ok=True)

class BuildIdentityTests(unittest.TestCase):
    def invoke(self, project):
        self.assertTrue(HELPER.is_file(), 'production build-identity helper is missing')
        probe = project / 'probe.ps1'
        probe.write_text("$ErrorActionPreference='Stop'\n. '" + HELPER.as_posix() + "'\n"
                         "$r=Get-KirkwareBuildIdentity -SourceRoot '" + (project/'source').as_posix() + "' -BuildScriptPath '" + (project/'BUILD.ps1').as_posix() + "'\n"
                         "$r | ConvertTo-Json -Depth 5 -Compress\n", encoding='utf-8')
        p = subprocess.run(['powershell.exe','-NoProfile','-NonInteractive','-File',str(probe)],capture_output=True,text=True,timeout=20, check=False)
        self.assertEqual(p.returncode,0,p.stdout+p.stderr)
        return json.loads(p.stdout.lstrip('\ufeff'))

    def fixture(self, path):
        (path/'source/ui').mkdir(parents=True)
        (path/'BUILD.ps1').write_bytes(b'build-v1\n')
        (path/'source/ui/menu.cpp').write_bytes(b'original-renderer\n')

    def test_hash_uses_exact_relative_manifest(self):
        with tempfile.TemporaryDirectory(dir=SCRATCH,prefix='identity-test-') as d:
            p=Path(d);self.fixture(p);r=self.invoke(p)
            expected='BUILD.ps1='+hashlib.sha256(b'build-v1\n').hexdigest().upper()+'\nsource/ui/menu.cpp='+hashlib.sha256(b'original-renderer\n').hexdigest().upper()+'\n'
            self.assertEqual(r['Manifest'],expected)
            self.assertEqual(r['BuildId'],hashlib.sha256(expected.encode()).hexdigest().upper())
            self.assertEqual(r['FileCount'],2)

    def test_location_independent_but_content_sensitive(self):
        with tempfile.TemporaryDirectory(dir=SCRATCH,prefix='identity-test-') as d:
            p=Path(d);a=p/'a';b=p/'b';self.fixture(a);self.fixture(b)
            first=self.invoke(a);second=self.invoke(b)
            self.assertEqual(first['BuildId'],second['BuildId'])
            (b/'source/ui/menu.cpp').write_bytes(b'changed-renderer\n')
            self.assertNotEqual(first['BuildId'],self.invoke(b)['BuildId'])
            self.assertEqual((a/'source/ui/menu.cpp').read_bytes(),b'original-renderer\n')

    def test_failed_link_cannot_retain_previous_success_record(self):
        script=(PRODUCT/'BUILD.ps1').read_text(encoding='utf-8')
        marker='$BuildRecordPath = $Output + ".build.json"'
        self.assertIn(marker, script, 'link path must invalidate previous success metadata')
        invalidation=script.split(marker,1)[1].split('Invoke-Checked "Link executable"',1)[0]
        self.assertLess(script.index(marker),script.index('Invoke-Checked "Link executable"'))
        with tempfile.TemporaryDirectory(dir=SCRATCH,prefix='identity-failed-link-') as d:
            p=Path(d);output=p/'candidate.exe';record=p/'candidate.exe.build.json'
            output.write_bytes(b'old-executable');record.write_text('{"success":true}')
            probe=p/'probe.ps1'
            probe.write_text("$ErrorActionPreference='Stop'\n$Output='"+output.as_posix()+"'\n"+marker+invalidation+"\nthrow 'simulated link failure'\n",encoding='utf-8')
            result=subprocess.run(['powershell.exe','-NoProfile','-NonInteractive','-File',str(probe)],capture_output=True,text=True,timeout=20, check=False)
            self.assertNotEqual(result.returncode,0)
            self.assertIn('simulated link failure',result.stderr)
            self.assertFalse(record.exists(),'stale success metadata survived a failed build')
            self.assertEqual(output.read_bytes(),b'old-executable')

    def test_main_build_embeds_identity_and_preserves_guards(self):
        script=(PRODUCT/'BUILD.ps1').read_text(encoding='utf-8')
        self.assertIn('Get-KirkwareBuildIdentity',script)
        self.assertIn('407 RCDATA',script)
        self.assertIn('$BuildIdentityDefine',script)
        self.assertIn('Forbidden outer import API',script)
        self.assertIn('Deferred event worker contains a base relocation',script)

if __name__=='__main__':unittest.main()
