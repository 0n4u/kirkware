#!/usr/bin/env python3
"""Find out where IDA records license acceptance.

`idapro.open_database` refuses batch mode with "License not yet accepted". IDA
records that acceptance somewhere persistent; this dumps every candidate store
so the fix is based on what is actually on this machine rather than a guess.

    python tools/ida_license_probe.py
"""
from __future__ import annotations

import os
import winreg
from pathlib import Path

KEYS = (
    r"Software\Hex-Rays",
    r"Software\Hex-Rays\IDA",
    r"Software\Hex-Rays\IDA\Licenses",
    r"Software\WOW6432Node\Hex-Rays\IDA",
    r"Software\Hex-Rays\IDA Pro",
)

# Names IDA has used for the acceptance flag across versions. We report every
# value we find, so the list only decides what gets highlighted.
INTERESTING = ("license", "accept", "agree", "eula", "agreed")


def dump(root: int, label: str) -> None:
    """Print every value under each key, recursing into subkeys.

    The tree is small (a handful of keys) so a full walk costs nothing and
    avoids assuming which level holds the flag.
    """

    def walk(path: str, depth: int) -> None:
        try:
            key = winreg.OpenKey(root, path)
        except OSError as error:
            print(f"{'  ' * depth}{label}\\{path}: <{error.winerror}>")
            return
        print(f"{'  ' * depth}{label}\\{path}:")
        index = 0
        while True:
            try:
                name, value, kind = winreg.EnumValue(key, index)
            except OSError:
                break
            mark = " <<<" if any(t in name.lower() for t in INTERESTING) else ""
            shown = value if len(repr(value)) < 120 else repr(value)[:117] + "..."
            print(f"{'  ' * depth}    {name} = {shown} ({kind}){mark}")
            index += 1
        index = 0
        while True:
            try:
                sub = winreg.EnumKey(key, index)
            except OSError:
                break
            walk(path + "\\" + sub, depth + 1)
            index += 1
        key.Close()

    for path in KEYS:
        walk(path, 0)


def main() -> int:
    for root, label in ((winreg.HKEY_CURRENT_USER, "HKCU"),
                        (winreg.HKEY_LOCAL_MACHINE, "HKLM")):
        dump(root, label)
        print()

    appdata = Path(os.environ.get("APPDATA", ""))
    for base in (appdata / "Hex-Rays", appdata / "Hex-Rays" / "IDA Pro",
                 Path(os.environ.get("LOCALAPPDATA", "")) / "Hex-Rays"):
        if not base.exists():
            print(f"{base}: absent")
            continue
        print(f"{base}:")
        for entry in sorted(base.rglob("*")):
            if entry.is_file():
                print(f"    {entry.stat().st_size:>8}  {entry}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
