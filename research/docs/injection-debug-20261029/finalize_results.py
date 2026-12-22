"""Verify evidence and undo only the config-file changes made by this live test."""
from datetime import datetime
import hashlib
import json
from pathlib import Path
import re
import shutil

import psutil

ROOT = Path(__file__).resolve().parents[3]
OUT = ROOT / 'docs/injection-debug-20261029'


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    assert not [p for p in psutil.process_iter(['name'])
                if p.info['name'] and p.info['name'].lower() == 'gmod.exe']
    baseline = json.loads((OUT / 'live-baseline/baseline.json').read_text())
    cfg = Path(baseline['snapshots']['game_cfg']['path'])
    original = baseline['snapshots']['game_cfg']['hashes']
    after = {p.relative_to(cfg).as_posix(): digest(p) for p in cfg.rglob('*') if p.is_file()}
    changed = [n for n in sorted(set(original) | set(after)) if original.get(n) != after.get(n)]
    assert set(changed) <= {'client.vdf', 'server.vdf'}, changed
    archive = OUT / 'cfg-after-test'
    archive.mkdir(exist_ok=True)
    rollback = []
    for name in changed:
        live = cfg / name
        if live.exists():
            archived = archive / name
            if archived.exists():
                assert digest(archived) == digest(live), 'Conflicting archived config'
            else:
                shutil.copy2(live, archived)
            assert digest(archived) == digest(live)
        if name in original:
            backup = OUT / 'live-baseline/game_cfg' / name
            assert digest(backup) == original[name]
            shutil.copy2(backup, live)
            rollback.append({'file': name, 'action': 'restore_previous_file'})
        else:
            assert name in after and digest(archive / name) == after[name]
            live.unlink()
            rollback.append({'file': name, 'action': 'archive_and_remove_test_created_file'})
    final_cfg = {p.relative_to(cfg).as_posix(): digest(p) for p in cfg.rglob('*') if p.is_file()}
    assert final_cfg == original
    game = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod')
    assert all(digest(game / n) == h for n, h in baseline['modules'].items())
    shutdown = json.loads((OUT / 'live-load/shutdown.json').read_text())
    assert shutdown['normal_exit_zero']
    soak = json.loads((OUT / 'live-load/soak.json').read_text())
    assert soak['complete'] and len(soak['samples']) == 25 and soak['failure_count'] == 0
    assert all(s['ok'] for s in soak['samples'])
    temp = Path(baseline['live_temp'])
    diag = (temp / 'kirkware-hook-diag.log').read_text()
    for path in temp.glob('kirkware-*.log'):
        shutil.copy2(path, OUT / 'live-load' / path.name)
    shutil.copy2(game / 'garrysmod/console.log', OUT / 'live-load/game-console-final.log')
    fatal = {n: (temp / n).stat().st_size if (temp / n).exists() else 0
             for n in ['kirkware-hook-failures.log', 'kirkware-injection-errors.log']}
    assert not any(fatal.values())
    exe = ROOT / 'build/kirkware-client-guard-fixed.exe'
    record = json.loads(Path(str(exe) + '.build.json').read_text())
    assert digest(exe).upper() == record['sha256']
    pairs = [line.split('=', 1) for line in record['source_manifest'].splitlines() if line]
    assert len(pairs) == record['source_file_count']
    assert all(digest(ROOT / 'patched-build' / name).upper() == expected for name, expected in pairs)
    test_log = (OUT / 'full-tests.log').read_text()
    assert re.search(r'Ran 87 tests', test_log) and '\nOK\n' in test_log
    carriers = (OUT / 'live-load/kirkware-carrier-trace.log').read_text().splitlines()
    assert len(carriers) == 43 and all('result=0 faulted=0' in line for line in carriers)
    tabs = json.loads((OUT / 'live-load/menu-navigation.json').read_text())
    assert len(tabs) == 9 and len({t['tab'] for t in tabs}) == 9
    result = {
        'verified_at': datetime.now().astimezone().isoformat(),
        'executable': str(exe), 'sha256': record['sha256'].lower(), 'build_id': record['build_id'],
        'source_files_verified': len(pairs), 'regression_tests': 87, 'regression_failures': 0,
        'live_game_pid': 20636, 'injection_attempts': 1, 'menu_tabs_verified': len(tabs),
        'carrier_calls': len(carriers), 'carrier_faults': 0,
        'soak_samples': len(soak['samples']), 'soak_seconds': soak['observed_duration_seconds'],
        'soak_failures': soak['failure_count'], 'error_log_bytes': fatal,
        'advisory_indices': [int(i) for i in re.findall(r'diagnostic row index=(\d+) unresolved', diag)],
        'normal_game_exit_code': shutdown['exit_code'], 'config_rollback': rollback,
        'cfg_hashes_match_baseline': True, 'game_binaries_unchanged': len(baseline['modules']),
        'target_left_running': False,
        'limits': 'One local/private run, no feature-by-feature gameplay correctness or explicit in-process payload unload qualification. Nonblocking advisory/game warnings remain.',
    }
    (OUT / 'verified-results.json').write_text(json.dumps(result, indent=2) + '\n', encoding='utf-8')
    print(json.dumps(result, indent=2))


if __name__ == '__main__':
    main()
