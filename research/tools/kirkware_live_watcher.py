"""Read-only GMod/module observer. Never injects or changes the game process.

The previous watcher tried to LoadLibraryW a GUI .exe, treated remote-thread
completion as success, and selected a Chromium child if process ordering changed.
This replacement intentionally has no process-write or remote-thread API calls.
"""
from __future__ import annotations

import argparse
import json
import subprocess
import time
from datetime import datetime
from pathlib import Path

LOG_DIR = Path(r"logs")
POWERSHELL = "powershell.exe"
PROCESS_QUERY = (
    "Get-CimInstance Win32_Process -Filter \"Name='gmod.exe'\" | "
    "Select-Object ProcessId,ParentProcessId,CreationDate,ExecutablePath,CommandLine | "
    "ConvertTo-Json -Compress"
)


def ps_json(command: str, timeout: int = 20):
    completed = subprocess.run(
        [POWERSHELL, "-NoProfile", "-NonInteractive", "-Command", command],
        capture_output=True, text=True, errors="replace", timeout=timeout,
    )
    if completed.returncode:
        raise RuntimeError(f"PowerShell exit={completed.returncode}: {completed.stderr.strip()}")
    return json.loads(completed.stdout.lstrip("\ufeff")) if completed.stdout.strip() else None


def choose_main_game(rows):
    """Return a unique win64 game process; never select --type= CEF workers."""
    rows = rows if isinstance(rows, list) else ([rows] if rows else [])
    candidates = [
        row for row in rows
        if (row.get("ExecutablePath") or "").replace("/", "\\").lower().endswith(
            r"\bin\win64\gmod.exe")
        and "--type=" not in (row.get("CommandLine") or "").lower()
    ]
    if len(candidates) > 1:
        raise RuntimeError("multiple main gmod.exe processes: refusing to select one")
    return candidates[0] if candidates else None


def module_names(pid: int) -> set[str]:
    if not isinstance(pid, int) or pid <= 0:
        raise ValueError("invalid PID")
    result = ps_json(
        f"(Get-Process -Id {pid} -ErrorAction Stop).Modules | "
        "Select-Object -ExpandProperty ModuleName | ConvertTo-Json -Compress"
    )
    if not result:
        return set()
    return {str(name).lower() for name in (result if isinstance(result, list) else [result])}


def inspect_once() -> dict:
    rows = ps_json(PROCESS_QUERY)
    main = choose_main_game(rows)
    if not main:
        return {"state": "game_not_found"}
    pid = int(main["ProcessId"])
    names = module_names(pid)
    observed = sorted(name for name in names if "kirkware" in name or "bootstrap-b1" in name)
    return {
        "state": "observed", "pid": pid,
        "created": str(main.get("CreationDate") or ""),
        "executable": str(main.get("ExecutablePath") or ""),
        "client_loaded": "client.dll" in names,
        "engine_loaded": "engine.dll" in names,
        "named_modules": observed,
        "module_count": len(names),
        "note": "A standard module list cannot detect a manually mapped image or prove gameplay hooks.",
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--once", action="store_true", help="Inspect once, then exit")
    parser.add_argument("--interval", type=float, default=5.0)
    args = parser.parse_args()
    if args.interval < 1:
        parser.error("--interval must be at least 1 second")
    LOG_DIR.mkdir(parents=True, exist_ok=True)
    log_file = LOG_DIR / f"kirkware_observer_{datetime.now():%Y%m%d_%H%M%S}.jsonl"
    previous = None
    print(f"Read-only observer; log={log_file}", flush=True)
    while True:
        try:
            record = inspect_once()
        except (OSError, ValueError, RuntimeError, subprocess.TimeoutExpired) as exc:
            record = {"state": "observer_error", "error": str(exc)}
        if args.once or record != previous:
            line = json.dumps({"time": datetime.now().isoformat(timespec="milliseconds"), **record})
            print(line, flush=True)
            with log_file.open("a", encoding="utf-8") as handle:
                handle.write(line + "\n")
            previous = record
        if args.once:
            return 0 if record["state"] == "observed" else 1
        time.sleep(args.interval)


if __name__ == "__main__":
    raise SystemExit(main())
