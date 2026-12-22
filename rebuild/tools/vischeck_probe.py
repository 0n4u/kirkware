#!/usr/bin/env python3
"""Live proof of the 0x8F20 visibility predicate (snapshot `trace.p` lines).

Scene: a fresh gm_construct. Bot A parks 320 units ahead, frozen. With nothing
between, A's trace row reads visible. Bot B is then parked on the local eye ->
A head segment, so the first MASK_SHOT trace hits B and A's head must read
hidden (target-hit arm no longer fires; B is not A). `kw class` reads B's client
class the way the predicate does (trimmed at '@'), `kw exclude` adds it to the
native ExcludedEnts set, and the retrace must see A again. Clearing the set
restores the block; removing B frees A entirely.

Requirements: game running with the payload, console bridge at %TEMP%.
"""
from __future__ import annotations

import os
import re
import sys
import tempfile
import time

TEMP = os.environ.get("TEMP", tempfile.gettempdir())
LOG = os.path.join(TEMP, "kw-debug.log")
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

TRACE_RE = re.compile(
    r"p(\d+) head_visible=(\d+) chest_visible=(\d+) pelvis_visible=(\d+) "
    r"head_frac=([0-9.]+) chest_frac=([0-9.]+) pelvis_frac=([0-9.]+)")
CLASS_RE = re.compile(r"kw class (\d+) = (\S+)")

failures: list[str] = []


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


def lua(command: str, secs: float = 5.0) -> None:
    batch([f"lua_run {command}"], secs)
    time.sleep(0.2)


def read_log() -> str:
    try:
        with open(LOG, "r", errors="replace") as handle:
            return handle.read()
    except FileNotFoundError:
        return ""


def rows_since(since: int, secs: float = 3.0) -> dict[int, tuple]:
    """Newest trace row per player index after byte offset `since`."""
    started = time.time()
    out: dict[int, tuple] = {}
    while time.time() - started < secs:
        text = read_log()[since:]
        for match in TRACE_RE.finditer(text):
            index = int(match.group(1))
            values = tuple(int(match.group(i)) for i in (2, 3, 4))
            fracs = tuple(float(match.group(i)) for i in (5, 6, 7))
            out[index] = (values, fracs)
        if out:
            break
        time.sleep(0.2)
    return out


def wait_row(index: int, since: int, secs: float = 4.0) -> tuple | None:
    started = time.time()
    while time.time() - started < secs:
        rows = rows_since(since, 0.6)
        if index in rows:
            return rows[index]
        time.sleep(0.2)
    return None


def wait_where(index: int, since: int, pred, secs: float = 5.0) -> tuple | None:
    """Newest row for `index` that satisfies pred(row)."""
    started = time.time()
    while time.time() - started < secs:
        rows = rows_since(since, 0.6)
        row = rows.get(index)
        if row and pred(row):
            return row
        time.sleep(0.2)
    return None


def collect_keys(secs: float = 2.6) -> set[int]:
    """Every player index that emits a trace row during a quiet window."""
    since = len(read_log())
    keys: set[int] = set()
    started = time.time()
    while time.time() - started < secs:
        keys.update(rows_since(since, 0.4).keys())
        time.sleep(0.2)
    return keys


def fail(reason: str) -> None:
    failures.append(reason)
    print("FAIL:", reason)


def main() -> int:
    heartbeat = read_log()
    if len(heartbeat) == 0:
        fail("no payload log; is the game running with the payload?")
        return 1

    # Fresh level: no leftover bots from earlier failed runs can shadow the ray.
    batch(["cl_drawhud 0", "kw set legit_enable 0", "kw set rage_enable 0"], 8)
    batch(["map gm_construct"], 8)
    time.sleep(18)
    batch(["cl_drawhud 0"], 6)

    lua('player.CreateNextBot("Alpha")', 4)
    time.sleep(0.8)
    lua('local p=Entity(1) local b=player.GetBots()[1] if IsValid(b) then '
        'b:Spawn() b:SetPos(p:GetPos()+p:GetAimVector()*320) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) end', 4)
    time.sleep(0.8)
    lua('local b=player.GetBots()[1] if IsValid(b) then '
        'local a=(b:GetPos()+Vector(0,0,40)-Entity(1):GetShootPos()):Angle() '
        'Entity(1):SetEyeAngles(Angle(a.x, a.y, 0)) end', 4)
    time.sleep(1.2)

    since = len(read_log())
    rows = rows_since(since)
    bot_a = next((i for i in rows if i != 1), None)
    if bot_a is None:
        fail("no trace row for bot A")
        return 1
    keys_before = collect_keys()
    state, fracs = rows[bot_a]
    print(f"bot A index={bot_a} visible(head,chest,pelvis)={state} fracs={fracs}")
    if state[0] != 1:
        fail(f"open view: A head not visible (row {state})")
        batch([f"kw vis {bot_a}"], 5)
        time.sleep(0.6)
        for line in [ln for ln in read_log()[since:].splitlines() if "kw vis" in ln][-3:]:
            print("  ", line)

    # blocker B on the local eye -> A head segment, 140 units out
    lua('player.CreateNextBot("Blocker")', 4)
    time.sleep(1.0)
    lua('local p=Entity(1) local eye=p:GetShootPos() local bots=player.GetBots() '
        'local a=bots[1] local b=bots[#bots] '
        'if IsValid(a) and IsValid(b) and a~=b then '
        'local target=a:GetPos()+Vector(0,0,40) '
        'local dir=(target-eye):GetNormalized() '
        'b:Spawn() b:SetHealth(100) '
        'b:SetPos(eye+dir*140-Vector(0,0,40)) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) end', 4)
    time.sleep(1.2)
    lua('local b=player.GetBots()[1] if IsValid(b) then '
        'local a=(b:GetPos()+Vector(0,0,40)-Entity(1):GetShootPos()):Angle() '
        'Entity(1):SetEyeAngles(Angle(a.x, a.y, 0)) end', 4)
    time.sleep(1.2)

    since = len(read_log())
    rows = rows_since(since)
    new_keys = set(rows) - keys_before - {1, bot_a}
    blocker = max(new_keys) if new_keys else None
    if blocker is None:
        # Fall back to the bot list: newest bot index not A.
        fail(f"no new trace row for blocker (rows={sorted(rows)})")
        return 1
    blocked = wait_where(
        bot_a, since,
        lambda row: row[0][0] == 0 and row[1][0] > 0.05, 6.0)
    if blocked is None:
        state, fracs = rows.get(bot_a, ((0, 0, 0), (0.0, 0.0, 0.0)))
        fail(f"blocked view: no hidden row with a real fraction (last {state} {fracs})")
        batch([f"kw vis {bot_a}"], 5)
        time.sleep(0.6)
        for line in [ln for ln in read_log()[since:].splitlines() if "kw vis" in ln][-3:]:
            print("  ", line)
    else:
        state_blocked, fracs_blocked = blocked
        print(f"blocked: A row={state_blocked} fracs={fracs_blocked} blocker={blocker}")
        if state_blocked[0] != 0:
            fail(f"blocked view: A head still visible (row {state_blocked})")

    # the exclusion key is the predicate's own trimmed classname
    since = len(read_log())
    batch([f"kw class {blocker}"], 5)
    time.sleep(0.5)
    match = CLASS_RE.search(read_log()[since:])
    if not match:
        fail("kw class produced no line")
        return 1
    classname = match.group(2)
    print(f"blocker {blocker} predicate class = {classname}")
    if not classname.startswith("C_"):
        fail(f"class name is not a client class: {classname}")

    # excluded arm: the retrace must see A through the blocker. The first trace
    # still stops at the blocker (fraction < 0.9), so a visible row proves the
    # second trace is what recovered the answer.
    batch([f"kw exclude {classname}"], 5)
    time.sleep(1.0)
    since = len(read_log())
    row_excluded = wait_where(
        bot_a, since, lambda row: row[0][0] == 1 and row[1][0] < 0.9, 6.0)
    print(f"excluded {classname}: A row={row_excluded}")
    if not row_excluded:
        fail("excluded retrace: A head not visible")
        batch([f"kw vis {bot_a}"], 5)
        time.sleep(0.6)
        for line in [ln for ln in read_log()[since:].splitlines() if "kw vis" in ln][-3:]:
            print("  ", line)

    # clearing the set restores the block
    batch(["kw exclude clear"], 5)
    time.sleep(1.0)
    since = len(read_log())
    row_cleared = wait_where(bot_a, since, lambda row: row[0][0] == 0, 6.0)
    print(f"exclude cleared: A row={row_cleared}")
    if not row_cleared:
        fail("after clear: A head not hidden")

    # kick the blocker; A must be visible again (Remove is a no-op on bots)
    lua(f"local b=Entity({blocker}) if IsValid(b) then b:Kick() end", 4)
    time.sleep(1.0)
    since = len(read_log())
    row_free = wait_where(
        bot_a, since, lambda row: row[0][0] == 1 and row[1][0] > 0.9, 6.0)
    print(f"blocker kicked: A row={row_free}")
    if not row_free or row_free[0][0] != 1:
        fail(f"after kick: A head not visible (row {row_free})")

    lua("for k,b in pairs(player.GetBots()) do if IsValid(b) then b:Kick() end end", 4)
    if failures:
        print(f"FAIL vischeck live: {len(failures)} failure(s)")
        return 1
    print("PASS vischeck live: open / blocked / excluded-retrace / restore / free")
    return 0


if __name__ == "__main__":
    sys.exit(main())
