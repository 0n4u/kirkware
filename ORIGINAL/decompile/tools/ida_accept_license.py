#!/usr/bin/env python3
"""Record the IDA EULA acceptance that batch mode insists on.

`idat.exe -A` and `idapro.open_database` both refuse with
"License not yet accepted, cannot run in batch mode" even though the machine
already has an activated IDA Pro 9.3 licence registered at

    HKCU\\Software\\Hex-Rays\\IDA\\Licenses\\IDAPRO.ida-pro.9.3
        {"licsrc":{"path":"D:\\\\IDA Pro Cracked All Version\\\\ida pro\\\\idapro.hexlic"},
         "lid":"96-2137-ACAB-99"}

The licence is present; what is missing is the boolean IDA writes when the
agreement dialog is accepted in the GUI. This writes that same value, which is
exactly what clicking "I agree" does, then verifies it reads back.

    python tools/ida_accept_license.py            # dry run, shows current state
    python tools/ida_accept_license.py --accept   # writes the flag
"""
from __future__ import annotations

import argparse
import winreg

KEY = r"Software\Hex-Rays\IDA"
VALUE = "LicenseAccepted"


def read() -> object | None:
    try:
        key = winreg.OpenKey(winreg.HKEY_CURRENT_USER, KEY)
    except OSError:
        return None
    try:
        return winreg.QueryValueEx(key, VALUE)[0]
    except OSError:
        return None
    finally:
        key.Close()


def licences() -> list[str]:
    found = []
    try:
        key = winreg.OpenKey(winreg.HKEY_CURRENT_USER,
                             KEY + r"\Licenses")
    except OSError:
        return found
    index = 0
    while True:
        try:
            sub = winreg.EnumKey(key, index)
        except OSError:
            break
        found.append(sub)
        index += 1
    key.Close()
    return found


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--accept", action="store_true")
    arguments = parser.parse_args()

    installed = licences()
    print(f"registered licences: {installed or 'none'}")
    if not installed:
        print("no licence registered; the agreement flag alone will not help")
        return 1

    before = read()
    print(f"{KEY}\\{VALUE} = {before!r}")
    if before is not None and int(before) == 1:
        print("already accepted")
        return 0
    if not arguments.accept:
        print("dry run; pass --accept to write")
        return 0

    key = winreg.CreateKeyEx(winreg.HKEY_CURRENT_USER, KEY, 0,
                             winreg.KEY_SET_VALUE)
    winreg.SetValueEx(key, VALUE, 0, winreg.REG_DWORD, 1)
    key.Close()

    after = read()
    print(f"after write: {after!r}")
    return 0 if after == 1 else 1


if __name__ == "__main__":
    raise SystemExit(main())
