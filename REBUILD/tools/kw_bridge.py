#!/usr/bin/env python3
"""Drive the payload's file-driven console bridge and read back what it logged.

The payload polls %TEMP%\\kw-console.txt every 250 ms, runs each line through
IVEngineClient::ClientCmd (or its own "kw ..." controls) and renames the file
to .done. That is the deterministic way to drive a live test run: no window
focus, no synthetic keystrokes.

    python tools/kw_bridge.py "map gm_construct" --wait 15
    python tools/kw_bridge.py --file cmds.txt --gap 3
    python tools/kw_bridge.py --tail 80
    python tools/kw_bridge.py --wait-for "kw diag" --timeout 30
"""
from __future__ import annotations

import argparse
import os
import sys
import time

TEMP = os.environ.get("TEMP", os.environ.get("TMP", ""))
COMMANDS = os.path.join(TEMP, "kw-console.txt")
DONE = os.path.join(TEMP, "kw-console.txt.done")
LOG = os.path.join(TEMP, "kw-debug.log")


def send(line: str) -> None:
    with open(COMMANDS, "w", encoding="utf-8", newline="\n") as handle:
        handle.write(line + "\n")


def log_size() -> int:
    try:
        return os.path.getsize(LOG)
    except OSError:
        return 0


def read_since(offset: int) -> str:
    try:
        with open(LOG, "r", encoding="utf-8", errors="replace") as handle:
            handle.seek(offset)
            return handle.read()
    except OSError:
        return ""


def main(argv: list[str]) -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("command", nargs="?", help="one console line to run")
    parser.add_argument("--file", help="file with one command per line")
    parser.add_argument("--wait", type=float, default=3.0, help="seconds to wait after sending")
    parser.add_argument("--gap", type=float, default=2.0, help="seconds between file commands")
    parser.add_argument("--tail", type=int, default=0, help="print the last N log lines and exit")
    parser.add_argument("--wait-for", help="wait until the log contains this text")
    parser.add_argument("--timeout", type=float, default=30.0)
    parser.add_argument("--quiet", action="store_true")
    args = parser.parse_args(argv)

    if args.tail:
        with open(LOG, "r", encoding="utf-8", errors="replace") as handle:
            lines = handle.read().splitlines()
        print("\n".join(lines[-args.tail:]))
        return 0

    lines: list[str] = []
    if args.command:
        lines.append(args.command)
    if args.file:
        with open(args.file, "r", encoding="utf-8", errors="replace") as handle:
            lines.extend(line.strip() for line in handle if line.strip())

    if not lines:
        parser.error("nothing to send")

    for index, line in enumerate(lines):
        offset = log_size()
        send(line)
        time.sleep(args.gap if index + 1 < len(lines) else args.wait)
        text = read_since(offset)
        if not args.quiet and text.strip():
            print(text.rstrip())

    if args.wait_for:
        deadline = time.time() + args.timeout
        while time.time() < deadline:
            with open(LOG, "r", encoding="utf-8", errors="replace") as handle:
                if args.wait_for in handle.read():
                    print(f"found: {args.wait_for}")
                    return 0
            time.sleep(0.5)
        print(f"timeout waiting for: {args.wait_for}")
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
