"""Preserve local state and start one isolated, non-public GMod test session."""
from datetime import datetime
from pathlib import Path
import hashlib
import json
import os
import shutil
import subprocess
import psutil

ROOT = Path(__file__).resolve().parents[3]
GAME = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod')
OUT = ROOT / 'docs/injection-debug-20261029/live-baseline'
SCRATCH = Path('%TEMP%/hermes/cache/scratch/injection-debug-20261029')


def inventory(tree):
    if not tree.exists():
        return None
    files = {}
    for file in tree.rglob('*'):
        if file.is_symlink() or (file.stat().st_file_attributes & 0x400):
            raise RuntimeError(f'Reparse point in state tree: {file}')
        if file.is_file():
            files[file.relative_to(tree).as_posix()] = hashlib.sha256(file.read_bytes()).hexdigest()
    return files


def main():
    running = [p.info for p in psutil.process_iter(['pid', 'name'])
               if p.info['name'] and ('gmod' in p.info['name'].lower()
                                      or 'kirkware' in p.info['name'].lower())]
    if running:
        raise RuntimeError(f'Refusing to launch over existing test target: {running}')
    if OUT.exists():
        raise RuntimeError(f'Baseline already exists; preserve it: {OUT}')
    OUT.mkdir(parents=True)
    sources = {'game_cfg': GAME / 'garrysmod/cfg', 'root_cfg': GAME / 'cfg',
               'product': Path('C:/kirkware'),
               'carrier_cache': Path('%USERPROFILE%/AppData/Local/kirkware')}
    snapshots = {}
    for name, path in sources.items():
        before = inventory(path)
        if before is not None:
            shutil.copytree(path, OUT / name)
        if inventory(OUT / name) != before:
            raise RuntimeError(f'Backup differs for {name}')
        snapshots[name] = {'path': str(path), 'hashes': before}
    modules = {}
    for relative in ['bin/client.dll', 'bin/win64/gmod.exe', 'bin/win64/client.dll',
                     'bin/win64/engine.dll', 'bin/win64/lua_shared.dll',
                     'bin/win64/vgui2.dll', 'bin/win64/studiorender.dll',
                     'bin/win64/shaderapidx9.dll']:
        data = (GAME / relative).read_bytes()
        modules[relative] = hashlib.sha256(data).hexdigest()
    live_temp = SCRATCH / 'live-temp'
    live_temp.mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, TMPDIR=str(live_temp), TMP=str(live_temp), TEMP=str(live_temp))
    command = [str(GAME / 'bin/win64/gmod.exe'), '-steam', '-game', 'garrysmod',
               '-insecure', '-windowed', '-w', '1280', '-h', '720', '-console',
               '-condebug', '-noaddons', '-noworkshop', '+sv_lan', '1', '+maxplayers', '1']
    manifest = {'time': datetime.now().astimezone().isoformat(), 'snapshots': snapshots,
                'modules': modules, 'command': command, 'cwd': str(GAME),
                'live_temp': str(live_temp), 'scope': 'fresh main menu, no public connection, no loader run'}
    (OUT / 'baseline.json').write_text(json.dumps(manifest, indent=2) + '\n', encoding='utf-8')
    process = subprocess.Popen(command, cwd=GAME, env=env, stdin=subprocess.DEVNULL,
                               stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    (OUT / 'launch.json').write_text(json.dumps({'pid': process.pid, 'command': command}, indent=2) + '\n', encoding='utf-8')
    print(json.dumps({'pid': process.pid, 'baseline': str(OUT / 'baseline.json'),
                      'live_temp': str(live_temp), 'backed_up': {k: len(v['hashes'] or {}) for k, v in snapshots.items()}}, indent=2))


if __name__ == '__main__':
    main()
