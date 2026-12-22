"""Restore only backed-up pre-existing files after trial processes have stopped.

New files are inventoried, never deleted. No process is terminated here.
"""
from pathlib import Path
import hashlib
import json
import shutil
import psutil

EVIDENCE = Path('docs/reliability-20261030')


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def reject_reparse(path):
    for p in [path, *path.parents]:
        if p.exists() and (p.is_symlink() or p.stat().st_file_attributes & 0x400):
            raise RuntimeError(f'Refusing reparse point: {p}')


def restore_snapshot(original, backup, hashes):
    if hashes is None:
        return {'restored': [], 'new_files': sorted(str(p.relative_to(original)) for p in original.rglob('*') if p.is_file()) if original.exists() else []}
    reject_reparse(original)
    reject_reparse(backup)
    for relative, expected in hashes.items():
        rel = Path(relative)
        if rel.is_absolute() or '..' in rel.parts:
            raise RuntimeError('Invalid snapshot relative path')
        source = backup/rel
        reject_reparse(source)
        if not source.is_file() or sha(source) != expected:
            raise RuntimeError(f'Backup mismatch: {source}')
        reject_reparse(original/rel)
    # No destination writes until the complete snapshot verifies.
    for relative, expected in hashes.items():
        target = original/relative
        if target.is_file() and sha(target) == expected:
            continue
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(backup/relative, target)
    mismatches = [relative for relative, expected in hashes.items()
                  if sha(original/relative) != expected]
    if mismatches:
        raise RuntimeError(f'Restoration mismatches: {mismatches}')
    current = {p.relative_to(original).as_posix() for p in original.rglob('*') if p.is_file()}
    return {'restored': sorted(hashes), 'mismatches': mismatches,
            'new_files': sorted(current-set(hashes))}


def main():
    active = [p.info for p in psutil.process_iter(['pid','name']) if p.info['name']
              and any(s in p.info['name'].lower() for s in ('gmod','kirkware'))]
    if active:
        raise RuntimeError(f'Refusing restore while trial processes are running: {active}')
    trial = Path((EVIDENCE/'current-trial.txt').read_text().strip())
    reject_reparse(trial)
    if not trial.resolve().is_relative_to(EVIDENCE.resolve()):
        raise RuntimeError('Trial path outside evidence root')
    before = json.loads((trial/'preflight.json').read_text())
    result = {}
    for name, snapshot in before['snapshots'].items():
        result[name] = restore_snapshot(Path(snapshot['path']),trial/name,snapshot['hashes'])
    (trial/'restoration.json').write_text(json.dumps(result,indent=2))
    print(json.dumps(result,indent=2))


if __name__ == '__main__':
    main()
