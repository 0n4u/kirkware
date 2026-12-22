"""Static decompiler recovery only. Never executes the specimen.
Usage: python run_alternatives.py [unique-run-directory-name]
All explicit outputs/copies/cache paths are confined to this script's directory.
"""
from pathlib import Path
import csv
import hashlib
import json
import os
import shutil
import subprocess
import sys
import time

BASE = Path(__file__).resolve().parent
GHIDRA = Path('C:/tools/ghidra_12.1.3_PUBLIC/ghidra_12.1.3_PUBLIC')
ORIGINAL = Path('%USERPROFILE%/Desktop/Secret Service FRESH/analysis/ghidra-project')
BINARY = Path('Kirkware_Executable_Audit/bootstrap-b1-oracle.dll')
PROJECT = 'FreshKirkware'

def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        for b in iter(lambda: f.read(8 * 1024 * 1024), b''):
            h.update(b)
    return h.hexdigest()

def snapshot():
    paths = [BINARY, ORIGINAL / (PROJECT + '.gpr')]
    paths.extend(sorted(p for p in (ORIGINAL / (PROJECT + '.rep')).rglob('*') if p.is_file()))
    return {str(p): {'size': p.stat().st_size, 'mtime_ns': p.stat().st_mtime_ns, 'sha256': sha(p)} for p in paths}

def main():
    label = sys.argv[1] if len(sys.argv) > 1 else time.strftime('run-%Y%m%d-%H%M%S')
    if Path(label).name != label or label in ('.', '..'):
        raise ValueError('run name must be a single safe directory component')
    run = BASE / label
    run.mkdir(exist_ok=False)
    before = snapshot()
    (run / 'originals-before.json').write_text(json.dumps(before, indent=2))
    project_dir = run / 'project'
    project_dir.mkdir()
    shutil.copy2(ORIGINAL / (PROJECT + '.gpr'), project_dir)
    shutil.copytree(ORIGINAL / (PROJECT + '.rep'), project_dir / (PROJECT + '.rep'))
    copied = {str(p.relative_to(project_dir)): sha(p) for p in project_dir.rglob('*') if p.is_file()}
    (run / 'copy-manifest.json').write_text(json.dumps(copied, indent=2))
    for name in ['tmp', 'user-home', 'settings', 'cache', 'results', 'classes']:
        (run / name).mkdir()
    java = Path(os.environ['JAVA_HOME']) / 'bin' / 'javac.exe'
    scripts = run / 'scripts'
    scripts.mkdir()
    shutil.copy2(BASE / 'AlternativeDecompile.java', scripts)
    shutil.copy2(Path(__file__), scripts)
    jars = sorted((GHIDRA / 'Ghidra').rglob('*.jar'))
    args = '-classpath\n"' + ';'.join(p.as_posix() for p in jars) + '"\n-d\n"' + (run / 'classes').as_posix() + '"\n"' + (scripts / 'AlternativeDecompile.java').as_posix() + '"\n'
    argfile = run / 'javac.args'
    argfile.write_text(args)
    compile_result = subprocess.run([str(java), '-proc:none', '@' + str(argfile)], cwd=BASE, capture_output=True, text=True)
    compile_log = compile_result.stdout + compile_result.stderr
    (run / 'javac.log').write_text('returncode=' + str(compile_result.returncode) + '\n' + compile_log)
    shutil.rmtree(run / 'classes')
    argfile.unlink()
    if compile_result.returncode:
        print(compile_result.stdout + compile_result.stderr)
        raise RuntimeError('Java compilation failed; see javac.log')
    env = os.environ.copy()
    env['GHIDRA_HEADLESS_MAXMEM'] = '4G'
    env['GHIDRA_HEADLESS_JAVA_OPTIONS'] = ' '.join('-D' + k + '=' + (run / v).as_posix() for k, v in [('user.home', 'user-home'), ('java.io.tmpdir', 'tmp'), ('application.settingsdir', 'settings'), ('application.cachedir', 'cache')])
    mode = sys.argv[2] if len(sys.argv) > 2 else 'options'
    if mode == 'rules':
        import re
        native = GHIDRA / 'Ghidra/Features/Decompiler/src/decompile/cpp'
        core = (native / 'coreaction.cc').read_text()
        headers = '\n'.join(p.read_text() for p in native.glob('*.hh'))
        names = []
        for cls in re.findall(r'new (Rule\w+)\(', core):
            match = re.search(r'\b' + cls + r'\([^;\n]*?Rule\([^\n]*?"([^"]+)"', headers)
            if match:
                names.append(match.group(1))
        (run / 'results/rule-candidates.txt').write_text('\n'.join(dict.fromkeys(names)) + '\n')
    env['GHIDRA_HEADLESS_JAVA_OPTIONS'] += ' -Dalt.mode=' + mode
    env['TEMP'] = env['TMP'] = str(run / 'tmp')
    cmd = [str(GHIDRA / 'support' / 'analyzeHeadless.bat'), str(project_dir), PROJECT,
           '-process', BINARY.name, '-noanalysis', '-readOnly', '-scriptPath', str(scripts),
           '-postScript', 'AlternativeDecompile.java', str(run / 'results'),
           '-log', str(run / 'headless.log'), '-scriptlog', str(run / 'script.log')]
    (run / 'invocation.json').write_text(json.dumps({'cmd': cmd, 'env_overrides': {k: env[k] for k in ['GHIDRA_HEADLESS_MAXMEM', 'GHIDRA_HEADLESS_JAVA_OPTIONS', 'TEMP', 'TMP']}, 'script_sha256': sha(BASE / 'AlternativeDecompile.java')}, indent=2))
    start = time.time()
    try:
        with (run / 'console.log').open('w', encoding='utf-8') as log:
            proc = subprocess.run(cmd, cwd=run, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=1800)
        status = {'returncode': proc.returncode, 'elapsed_seconds': time.time() - start}
    finally:
        after = snapshot()
        (run / 'originals-after.json').write_text(json.dumps(after, indent=2))
        (run / 'originals-verification.json').write_text(json.dumps({'unchanged': before == after, 'before_file_count': len(before), 'after_file_count': len(after)}, indent=2))
    (run / 'process-status.json').write_text(json.dumps(status, indent=2))
    print(json.dumps(status))
    print('Originals unchanged:', before == after)
    result = run / 'results' / 'attempts.csv'
    if result.exists():
        rows = list(csv.DictReader(result.open(encoding='utf-8')))
        print('Attempt rows:', len(rows))
        for row in rows:
            print(row)
    else:
        print((run / 'console.log').read_text(encoding='utf-8', errors='replace')[-12000:])
    print('Run directory:', run)
    console = (run / 'console.log').read_text(encoding='utf-8', errors='replace')
    if not (before == after and status['returncode'] == 0 and (run / 'results/script-complete.txt').exists()) or 'REPORT SCRIPT ERROR' in console:
        raise RuntimeError('Run failed verification; inspect console.log and originals-verification.json')
    if mode == 'verify':
        if len(rows) != 12 or not all(r['completed'] == 'true' and r['has_c'] == 'true' and not r['error'] for r in rows):
            raise RuntimeError('Expected all 12 verification attempts to emit pseudocode')

if __name__ == '__main__':
    main()
