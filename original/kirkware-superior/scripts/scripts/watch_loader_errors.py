"""Observe new loader diagnostic bytes; duration is env-configurable."""
from pathlib import Path
import os
import time

TEMP = Path('%USERPROFILE%/AppData/Local/Temp')
BUILD = Path(__file__).resolve().parents[2] / 'build'
NAMES = ('kirkware-injection-errors.log', 'kirkware-carrier-trace.log',
         'kirkware-hook-failures.log', 'kirkware-hook-trace.log',
         'kirkware-hook-diag.log')
PATHS = tuple(TEMP / name for name in NAMES) + (BUILD / 'kirkware-carrier-trace.log',)
positions = {}
for p in PATHS:
    positions[p] = p.stat().st_size if p.exists() else 0
    print(f'baseline {p} {positions[p]}', flush=True)

end = time.monotonic() + int(os.environ.get('KIRKWARE_WATCH_SECONDS', '300'))
while time.monotonic() < end:
    for p in PATHS:
        if not p.exists():
            continue
        size = p.stat().st_size
        pos = positions[p]
        if size < pos:
            pos = 0
        if size > pos:
            with p.open('rb') as f:
                f.seek(pos)
                raw = f.read(size-pos)
            print(f'[{time.strftime("%H:%M:%S")}] {p}:\n{raw.decode("utf-8", "replace")}', flush=True)
            positions[p] = size
    time.sleep(1)
