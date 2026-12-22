"""Snapshot a fresh private trial; never launch or inject from this script."""
from datetime import datetime
from pathlib import Path
import hashlib
import json
import os
import shutil
import psutil

ROOT = Path(__file__).resolve().parents[3]
GAME = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod')
EXE = ROOT / 'build/kirkware-reliability-20261030.exe'
EVIDENCE = ROOT / 'docs/reliability-20261030'


def inventory(root):
    if not root.exists():
        return None
    result = {}
    for p in root.rglob('*'):
        if p.is_symlink() or p.stat().st_file_attributes & 0x400:
            raise RuntimeError(f'Refusing reparse point: {p}')
        if p.is_file():
            result[p.relative_to(root).as_posix()] = hashlib.sha256(p.read_bytes()).hexdigest()
    return result


def main():
    active = [p.info for p in psutil.process_iter(['pid', 'name', 'create_time'])
              if p.info['name'] and any(s in p.info['name'].lower() for s in ('gmod', 'kirkware'))]
    if active:
        raise RuntimeError(f'Refusing existing game/loader: {active}')
    manifest = json.loads(Path(str(EXE) + '.build.json').read_text())
    sha = hashlib.sha256(EXE.read_bytes()).hexdigest()
    if sha.upper() != manifest['sha256'].upper():
        raise RuntimeError('Candidate digest does not match build manifest')
    client_hash = hashlib.sha256((GAME/'bin/win64/client.dll').read_bytes()).hexdigest()
    if client_hash != 'c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c':
        raise RuntimeError('Installed x64 client.dll changed; trial stopped')
    out = EVIDENCE / ('trial-' + datetime.now().strftime('%H%M%S'))
    out.mkdir()
    sources = {'game_cfg': GAME/'garrysmod/cfg', 'root_cfg': GAME/'cfg',
               'product': Path('C:/kirkware'),
               'carrier_cache': Path('%USERPROFILE%/AppData/Local/kirkware')}
    snapshots = {}
    for name, path in sources.items():
        before = inventory(path)
        if before is not None:
            shutil.copytree(path, out/name)
        if inventory(out/name) != before:
            raise RuntimeError(f'Backup verification failed: {name}')
        snapshots[name] = {'path': str(path), 'hashes': before}
    scratch = Path(os.environ['TMPDIR']) / ('kirkware-trial-' + out.name)
    scratch.mkdir()
    logs = [ROOT/'build/kirkware-carrier-trace.log']
    for base in [Path(os.environ.get('TEMP', str(scratch))), scratch]:
        logs += [base/name for name in ['kirkware-injection-errors.log',
                 'kirkware-carrier-trace.log','kirkware-hook-failures.log','kirkware-hook-diag.log']]
    preflight = {'created':datetime.now().astimezone().isoformat(), 'exe':str(EXE),
                 'sha256':sha,'build_id':manifest['build_id'], 'client_sha256':client_hash,
                 'snapshots':snapshots, 'temp':str(scratch),
                 'log_offsets':{str(p):p.stat().st_size if p.exists() else 0 for p in logs},
                 'scope':'Steam fixed URI private/local launch only; no public server or forced unload'}
    (out/'preflight.json').write_text(json.dumps(preflight,indent=2))
    (EVIDENCE/'current-trial.txt').write_text(str(out))
    print(json.dumps({'trial':str(out),'sha256':sha,'temp':str(scratch),
                      'backed_up':{k:len(v['hashes'] or {}) for k,v in snapshots.items()}},indent=2))


if __name__ == '__main__':
    main()
