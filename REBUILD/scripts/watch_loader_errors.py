"""Observe new loader/payload diagnostic bytes; duration is env-configurable.

Reads the real per-user temp directory. Earlier revisions hardcoded
%USERPROFILE%, so on any other profile it watched nothing. The payload runs
inside a Steam-launched game and therefore cannot see shell environment
variables; all of its diagnostics are files in %TEMP%.
"""
import os
import tempfile
import time
from pathlib import Path

TEMP = Path(tempfile.gettempdir())
BUILD = Path(__file__).resolve().parents[1] / 'build'
NAMES = (
    'kirkware-injection-errors.log',
    'kirkware-carrier-trace.log',
    'kirkware-hook-failures.log',
    'kirkware-hook-trace.log',
    'kirkware-hook-diag.log',
    # live payload files (crash reporter, hook telemetry, unload trace)
    'kw-hook-crash.log',
    'kw-hook-telemetry.log',
    'kw-unload-trace.log',
    'kw-debug.log',
)
# kw-debug.log is high-volume only when KW_LOG_LEVEL is raised; watching it is
# opt-in so a normal run does not flood the console.
if os.environ.get('KIRKWARE_WATCH_DEBUG') != '1':
    NAMES = tuple(n for n in NAMES if n != 'kw-debug.log')
PATHS = tuple(TEMP / name for name in NAMES) + (
    BUILD / 'kirkware-carrier-trace.log',
    Path(__file__).resolve().parents[1] / 'trial-readiness' / 'evidence' / 'crash-dumps',
)
positions = {}
for p in PATHS:
    positions[p] = p.stat().st_size if p.exists() else 0
    print(f'baseline {p} {positions[p]}', flush=True)

end = time.monotonic() + int(os.environ.get('KIRKWARE_WATCH_SECONDS', '300'))
while time.monotonic() < end:
    for p in PATHS:
        if not p.exists() or p.is_dir():
            continue
        size = p.stat().st_size
        pos = positions[p]
        if size < pos:
            pos = 0
        if size > pos:
            with p.open('rb') as f:
                f.seek(pos)
                raw = f.read(size - pos)
            print(f'[{time.strftime("%H:%M:%S")}] {p}:\n{raw.decode("utf-8", "replace")}', flush=True)
            positions[p] = size
    time.sleep(1)
