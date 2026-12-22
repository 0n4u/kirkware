#!/usr/bin/env python3
"""One-shot orchestrator for the single big in-game test (research/reconstruction/BIG_TEST.md).

Assumes the payload is already injected and init_complete was logged (launch with
%TEMP%\\kwdump\\ourlaunch.ps1 first). Never launches or kills the game.

    python tools/bigtest_run.py               # full run: smoke, map, surface, screens
    python tools/bigtest_run.py --skip-map    # already on a map
    python tools/bigtest_run.py --no-screens  # console checks only

Every step's bridge output is printed and appended to BIGTEST-REPORT.txt in TEMP.
Screenshots go to %TEMP%\\kwdump\\bigtest-*.png via tools/input_probe.py.
"""
from __future__ import annotations

import argparse
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
PY = sys.executable
TEMP = Path(os.environ.get("TEMP", os.environ.get("TMP", ".")))
KWD = TEMP / "kwdump"
REPORT = TEMP / "BIGTEST-REPORT.txt"
SMOKE = KWD / "bigtest1.txt"
SURFACE = KWD / "bigtest2.txt"
LOG = TEMP / "kw-debug.log"

VK_INSERT = "0x2D"
VK_HOME = "0x24"


def log(text: str) -> None:
    print(text, flush=True)
    with open(REPORT, "a", encoding="utf-8") as handle:
        handle.write(text + "\n")


def game_running() -> bool:
    out = subprocess.run(
        ["tasklist", "/FI", "IMAGENAME eq gmod_win64.exe", "/NH"],
        capture_output=True, text=True, check=False)
    return "gmod_win64" in out.stdout.lower()


def bridge(args: list[str]) -> int:
    cmd = [PY, str(ROOT / "tools" / "kw_bridge.py"), *args]
    out = subprocess.run(cmd, capture_output=True, text=True, check=False)
    text = (out.stdout + out.stderr).rstrip()
    if text:
        log(text)
    return out.returncode


def send(line: str, wait: float = 3.0) -> int:
    log(f"\n>>> {line}")
    return bridge([line, "--wait", str(wait)])


def send_file(path: Path, gap: float, wait: float) -> int:
    log(f"\n>>> file {path.name} (gap {gap}s, wait {wait}s)")
    return bridge(["--file", str(path), "--gap", str(gap), "--wait", str(wait)])


def key(vk: str) -> None:
    subprocess.run([PY, str(ROOT / "tools" / "input_probe.py"), "key", vk],
                   capture_output=True, text=True, check=False)


def capture(name: str) -> None:
    out = KWD / f"bigtest-{name}.png"
    subprocess.run([PY, str(ROOT / "tools" / "input_probe.py"), "capture",
                    str(out), "--window", "Garry's Mod"],
                   capture_output=True, text=True, check=False)
    log(f"capture -> {out}")


def tail_log(lines: int) -> None:
    try:
        text = LOG.read_text(encoding="utf-8", errors="replace").splitlines()
    except OSError:
        return
    log(f"\n--- log tail ({lines}) ---")
    log("\n".join(text[-lines:]))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--skip-map", action="store_true")
    parser.add_argument("--no-screens", action="store_true")
    parser.add_argument("--map", default="gm_construct")
    args = parser.parse_args()

    REPORT.write_text("", encoding="utf-8")
    log(f"bigtest report {time.strftime('%Y-%m-%d %H:%M:%S')}")

    if not game_running():
        log("ERROR: gmod_win64 is not running; launch via %TEMP%\\kwdump\\ourlaunch.ps1 first")
        return 2
    try:
        if "init_complete" not in LOG.read_text(encoding="utf-8", errors="replace"):
            log("ERROR: kw-debug.log has no init_complete; payload not ready")
            return 2
    except OSError:
        log("ERROR: kw-debug.log missing; payload not ready")
        return 2

    failures = 0

    # 1. Surface smoke in the menu/main state.
    if not SMOKE.exists():
        log(f"ERROR: missing {SMOKE}")
        return 2
    failures += send_file(SMOKE, gap=1.5, wait=2.5) != 0

    # 2. Map load (the console bridge returns immediately; the map takes time).
    if not args.skip_map:
        if send(f"map {args.map}", wait=25) != 0:
            failures += 1
        if not args.no_screens:
            capture("after-map")

    # 3. Post-map surface: diag, vis, class, path, esp.
    if SURFACE.exists():
        failures += send_file(SURFACE, gap=2.0, wait=3.0) != 0

    # 4. Overlay/menu + console windows via real key events.
    if not args.no_screens:
        log("\n>>> INSERT (menu toggle)")
        key(VK_INSERT)
        time.sleep(1.5)
        capture("menu-open")
        key(VK_INSERT)
        time.sleep(0.5)
        log(">>> HOME (payload console toggle)")
        key(VK_HOME)
        time.sleep(1.5)
        capture("console-open")
        send("kw diag counters", wait=2.5)
        key(VK_HOME)
        time.sleep(0.5)

    # 5. Lua hooks in both states.
    send("kw lua run menu print('engine-lua-ok')", wait=2.5)
    send("kw lua run client print('client-state-ok')", wait=2.5)

    tail_log(30)
    log(f"\nbigtest report done, failures={failures}")
    return 0 if failures == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
