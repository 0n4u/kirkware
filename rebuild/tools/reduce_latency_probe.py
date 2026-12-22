#!/usr/bin/env python3
"""Live proof of the reduce-latency consumer (0x2F9D60 lines 209-296, widget
0x2BB590): while enabled the desired-latency value is written to cl_cmdrate
whenever it changes; while disabled the original only acts on drift (drift ->
re-issue current value, clear the applied marker); a level init resets the
last-written value so the next in-game tick re-asserts it after a map load.

Ground truth is `kw latency`, which reads cl_cmdrate through the ICvar
interface (FindVar slot 12 on this client's VEngineCvar004) and reports the
engine's stored integer, plus the applier's own applied/last state. This
listen server clamps cl_cmdrate to 46..66 (measured: `cl_cmdrate 10` echoed
46, `cl_cmdrate 66` stayed 66), so the probe only writes values in that range.

Scene: fresh gm_construct. The console bridge (%TEMP%/kw-console.txt) drives
kw set / kw latency and cl_cmdrate.

Requirements: game running with the payload, exactly one main game process.
"""
from __future__ import annotations

import os
import re
import subprocess
import sys
import tempfile
import time

TEMP = os.environ.get("TEMP", tempfile.gettempdir())
LOG = os.path.join(TEMP, "kw-debug.log")
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

UTILITY_LINE = re.compile(r"utility: (cl_cmdrate \d+|cl_interp [0-9.]+)")
LATENCY_LINE = re.compile(
    r"latency applied=(\d+) last=(-?\d+) live=(-?\d+) amt=(-?\d+) cfg=(\d+)")

failures: list[str] = []


def fail(reason: str) -> None:
    failures.append(reason)
    print("FAIL:", reason)


def main_game_count() -> int:
    """Count real game processes; CEF spawns gmod_win64.exe --type= children."""
    try:
        out = subprocess.run(
            ["powershell", "-NoProfile", "-Command",
             "(Get-CimInstance Win32_Process -Filter \"Name='gmod_win64.exe'\" "
             "| Where-Object { $_.CommandLine -notmatch '--type=' } "
             "| Measure-Object).Count"],
            capture_output=True, text=True, timeout=20)
        return int((out.stdout or "0").strip() or "0")
    except Exception:
        return -1


def batch(lines: list[str], secs: float = 6.0) -> None:
    for path in (CONSOLE, DONE):
        try:
            os.remove(path)
        except FileNotFoundError:
            pass
    with open(CONSOLE, "w") as handle:
        handle.write("\n".join(lines) + "\n")
    started = time.time()
    while not os.path.exists(DONE) and time.time() - started < secs:
        time.sleep(0.2)
    time.sleep(0.3)
    for path in (CONSOLE, DONE):
        try:
            os.remove(path)
        except FileNotFoundError:
            pass


def read_log(since: int = 0) -> str:
    try:
        with open(LOG, "r", errors="replace") as handle:
            handle.seek(since)
            return handle.read()
    except FileNotFoundError:
        return ""


def log_size() -> int:
    try:
        return os.path.getsize(LOG)
    except OSError:
        return 0


def utility_lines(chunk: str) -> list[str]:
    return UTILITY_LINE.findall(chunk)


def latency_state(secs: float = 3.0) -> tuple[int, int, int, int, int] | None:
    """Read the latest `kw latency` line (applied, last, live, amt, cfg)."""
    mark = log_size()
    batch(["kw latency"])
    started = time.time()
    while time.time() - started < secs:
        matches = LATENCY_LINE.findall(read_log(mark))
        if matches:
            return tuple(int(x) for x in matches[-1])  # type: ignore[return-value]
        time.sleep(0.2)
    return None


def wait_live(target: int, secs: float = 6.0) -> int | None:
    started = time.time()
    last = None
    while time.time() - started < secs:
        state = latency_state(1.5)
        if state is not None:
            last = state[2]
            if last == target:
                return last
        time.sleep(0.4)
    return last


def wait_utility(pattern: str, since: int, secs: float = 8.0) -> bool:
    started = time.time()
    while time.time() - started < secs:
        if any(re.search(pattern, line) for line in utility_lines(read_log(since))):
            return True
        time.sleep(0.2)
    return False


def count_utility(pattern: str, chunk: str) -> int:
    return sum(1 for line in utility_lines(chunk) if re.search(pattern, line))


def main() -> int:
    count = main_game_count()
    if count == 0:
        print("gmod_win64 not running; relaunch first")
        return 2
    if count != 1:
        print(f"{count} main gmod_win64 instances share console.log; "
              "relaunch to a single instance first")
        return 2

    print("fresh map")
    batch(["map gm_construct"], 12.0)
    time.sleep(10.0)
    if main_game_count() != 1:
        fail("game died during the fresh-map load")
        return 1

    # Wait for the payload to answer again: `kw latency` doubles as a liveness
    # probe (the bridge only exists while the payload runs).
    state = None
    for _ in range(10):
        state = latency_state(2.0)
        if state is not None:
            break
        time.sleep(1.0)
    if state is None:
        fail("payload did not answer `kw latency` after the map load")
        return 1

    baseline = state[2]
    if baseline < 1:
        fail(f"baseline live cl_cmdrate unreadable ({state})")
        return 1
    print("baseline cl_cmdrate =", baseline)
    # All writes stay inside the measured listen-server clamp [46, 66].
    first = 50 if baseline != 50 else 58
    second = 58 if first == 50 else 50
    drift = 66 if second != 66 else 62
    manual = 62 if drift != 62 else 64

    # A: park the feature off, reset the applier to the level-init state, then
    # enable -> one write.
    batch(["kw set misc_reduce_latency 0", "kw latency reset",
           f"kw set misc_reduce_latency_amt {first}"])
    time.sleep(1.0)
    state = latency_state()
    if state != (0, -1, baseline, first, 0):
        fail(f"reset state {state}, want applied=0 last=-1 live={baseline} amt={first} cfg=0")
    mark = log_size()
    batch(["kw set misc_reduce_latency 1"])
    if not wait_utility(rf"cl_cmdrate {first}$", mark):
        fail(f"enable did not write cl_cmdrate {first}")
    live = wait_live(first)
    print(f"after enable cl_cmdrate = {live} (want {first})")
    if live != first:
        fail(f"enable left cl_cmdrate at {live}, want {first}")
    state = latency_state()
    if state is None or state != (1, first, first, first, 1):
        fail(f"enabled state {state}, want applied=1 last={first} live={first} amt={first} cfg=1")
    if "utility: cl_interp" in read_log(mark):
        fail("reduce latency still writes cl_interp")

    # B: amt change while enabled -> one new write.
    mark = log_size()
    batch([f"kw set misc_reduce_latency_amt {second}"])
    if not wait_utility(rf"cl_cmdrate {second}$", mark):
        fail(f"amt change did not write cl_cmdrate {second}")
    live = wait_live(second)
    print(f"after amt change cl_cmdrate = {live} (want {second})")
    if live != second:
        fail(f"amt change left cl_cmdrate at {live}, want {second}")

    # C: disable with no drift -> no restore, no re-issue, marker stays armed.
    mark = log_size()
    batch(["kw set misc_reduce_latency 0"])
    time.sleep(2.0)
    live = wait_live(second)
    print(f"after disable cl_cmdrate = {live} (want {second}, no restore)")
    if live != second:
        fail(f"disable restored cl_cmdrate to {live}, want {second} (no restore)")
    if count_utility(r"^cl_cmdrate", read_log(mark)):
        fail("disable re-issued cl_cmdrate without drift")
    state = latency_state()
    if state is None or state[0] != 1:
        fail(f"marker cleared without drift ({state})")

    # D: external drift while disabled -> one repair, then the marker clears.
    mark = log_size()
    batch([f"cl_cmdrate {drift}"])
    live = wait_live(drift)
    print(f"after external drift cl_cmdrate = {live} (want {drift})")
    if live != drift:
        fail(f"external cl_cmdrate write did not stick ({live})")
    if not wait_utility(rf"cl_cmdrate {drift}$", mark):
        fail(f"drift was not repaired (no cl_cmdrate {drift} re-issue)")
    state = latency_state()
    if state is None or state[0] != 0 or state[1] != drift:
        fail(f"post-repair state {state}, want applied=0 last={drift}")

    # D2: marker cleared -> a later manual change is left alone.
    mark = log_size()
    batch([f"cl_cmdrate {manual}"])
    live = wait_live(manual)
    print(f"after manual change cl_cmdrate = {live} (want {manual})")
    if live != manual:
        fail(f"manual change did not stick ({live})")
    time.sleep(3.0)
    if count_utility(rf"cl_cmdrate {manual}$", read_log(mark)):
        fail("applier repaired a drift after its marker was cleared")

    # E: level init resets last -> re-assert after a map load.
    if main_game_count() != 1:
        fail("game died before the map-load step")
        return 1
    batch([f"kw set misc_reduce_latency_amt {first}", "kw set misc_reduce_latency 1"])
    time.sleep(1.0)
    mark = log_size()
    batch(["map gm_construct"], 12.0)
    if not wait_utility(rf"cl_cmdrate {first}$", mark, 30.0):
        fail(f"map load did not re-assert cl_cmdrate {first}")
    live = wait_live(first, 10.0)
    print(f"after map load cl_cmdrate = {live} (want {first})")
    if live != first:
        fail(f"map load left cl_cmdrate at {live}, want {first}")

    batch(["kw set misc_reduce_latency 0"])

    if failures:
        print(f"\n{len(failures)} failure(s)")
        return 1
    print("\nPASS reduce-latency cl_cmdrate applier")
    return 0


if __name__ == "__main__":
    sys.exit(main())
