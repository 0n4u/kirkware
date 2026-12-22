"""Live-test readiness check. Nothing is launched, injected or modified.

Prints PASS/FAIL for every prerequisite of an in-game test and the exact commands
to run when everything is green. Exit 0 = ready to test in game.
"""
from __future__ import annotations

import argparse
import hashlib
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
GAME = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod')
GMOD = GAME / 'gmod.exe'
CLIENT = GAME / 'garrysmod/bin/win64/client.dll'
ENGINE = GAME / 'bin/win64/engine.dll'

PAYLOAD = ROOT / 'build/payload-menu/libkirkware_payload.dll'
INJECTOR = ROOT / 'build/inject/kw_inject.exe'
PREFLIGHT = ROOT / 'scripts/preflight_installed_payload.py'

REQUIRED_EXPORTS = {
    'Kirkware_Initialize',
    'Kirkware_Shutdown',
    'Kirkware_GetState',
    'Kirkware_GetLastError',
    'Kirkware_GetStatusText',
}

STEAM_URI = ('steam://run/4000//-insecure%20-noaddons%20-noworkshop%20'
             '%2Bsv_lan%201/')


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open('rb') as handle:
        for chunk in iter(lambda: handle.read(1 << 20), b''):
            digest.update(chunk)
    return digest.hexdigest()


def module_exports(path: Path) -> set[str]:
    import pefile
    pe = pefile.PE(str(path), fast_load=True)
    pe.parse_data_directories(
        directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
    names = set()
    if hasattr(pe, 'DIRECTORY_ENTRY_EXPORT'):
        for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if symbol.name:
                names.add(symbol.name.decode('ascii', 'replace'))
    pe.close()
    return names


def running_gmod() -> int:
    try:
        result = subprocess.run(
            ['tasklist', '/FI', 'IMAGENAME eq gmod.exe', '/FO', 'CSV', '/NH'],
            capture_output=True, text=True, timeout=15, check=False)
    except (OSError, subprocess.SubprocessError):
        return 0
    for line in result.stdout.splitlines():
        cells = [cell.strip('"') for cell in line.split('","')]
        if cells and cells[0].strip('"').lower() == 'gmod.exe' and len(cells) > 1:
            try:
                return int(cells[1])
            except ValueError:
                continue
    return 0


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument('--json', action='store_true', help='machine-readable output')
    args = parser.parse_args()

    failures: list[str] = []
    facts: dict[str, str] = {}

    if not GMOD.is_file():
        failures.append('gmod.exe not found at %s' % GMOD)
    else:
        facts['gmod.exe'] = sha256(GMOD)
    for path in (CLIENT, ENGINE):
        if not path.is_file():
            failures.append('%s not found' % path)
        else:
            facts[path.name] = sha256(path)

    if not PAYLOAD.is_file():
        failures.append('payload DLL missing: %s (run scripts/build_payload.sh menu)' % PAYLOAD)
    else:
        facts['payload'] = sha256(PAYLOAD)
        facts['payload_bytes'] = str(PAYLOAD.stat().st_size)
        missing = REQUIRED_EXPORTS - module_exports(PAYLOAD)
        if missing:
            failures.append('payload is missing exports: %s' % sorted(missing))

    if not INJECTOR.is_file():
        failures.append('injector missing: %s (run scripts/build_injector.sh)' % INJECTOR)
    else:
        facts['injector'] = sha256(INJECTOR)

    # The payload's own locators and interface requests must match this install.
    if not PREFLIGHT.is_file():
        failures.append('preflight script missing: %s' % PREFLIGHT)
    else:
        result = subprocess.run([sys.executable, '-B', str(PREFLIGHT), '--verify-source'],
                                capture_output=True, text=True, check=False)
        facts['payload_preflight'] = 'PASS' if result.returncode == 0 else 'FAIL'
        if result.returncode != 0:
            failures.append('payload preflight failed:\n' + result.stdout + result.stderr)

    pid = running_gmod()
    facts['gmod_pid'] = str(pid) if pid else 'not running'

    if args.json:
        import json
        print(json.dumps({'ready': not failures, 'facts': facts, 'failures': failures}, indent=2))
        return 0 if not failures else 1

    print('prerequisites:')
    for name, value in facts.items():
        if name in ('gmod.exe', 'client.dll', 'engine.dll', 'payload', 'injector'):
            print('  %-16s %s' % (name + ':', value))
        else:
            print('  %-16s %s' % (name + ':', value))
    for line in failures:
        print('FAIL', line)
    if failures:
        return 1

    print('\nREADY TO TEST IN GAME\n')
    if pid:
        print('  gmod.exe is already running (pid %d). Inject with:' % pid)
        print('    build/inject/kw_inject.exe --dll build/payload-menu/libkirkware_payload.dll')
        print('  Note: launch the game through the URI below so -insecure and sv_lan 1 are set;')
        print('  injecting into a Steam-networked session is what the protocol flags avoid.')
    else:
        print('  1. Launch through Steam (never gmod.exe directly):')
        print('       %s' % STEAM_URI)
        print('  2. Wait for the main menu, then inject:')
        print('       build/inject/kw_inject.exe --dll build/payload-menu/libkirkware_payload.dll')
    print('  3. The menu should appear; INSERT toggles it.')
    print('     Unload with console "kw unload", tools/unload_kirkware.py, or the panic key.')
    print('  4. Payload state is logged to %%TEMP%%\\kw-recovered-diag.log')
    return 0


if __name__ == '__main__':
    sys.exit(main())
