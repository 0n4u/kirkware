#!/usr/bin/env python3
"""Smoke test: idalib opens the payload PE and Hex-Rays decompiles it.

The raw `active-image-b1.bin` has no headers, so IDA's loader refuses it
(open_database returns 4). `bootstrap-b1.dll` carries the same .text and .vmp
bytes at identical RVAs, and it opens cleanly at image base 0x1E5DCC00000,
which is the base every document in this tree already assumes. So the address
to use is

    ea = 0x1E5DCC00000 + rva

    python tools/ida_smoke.py [rva ...]

Exit codes: 0 everything decompiled, 1 something failed, 2 idalib unavailable.
"""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PE = ROOT / "payload/bootstrap-b1.dll"
BASE = 0x1E5DCC00000

DEFAULT = (0x19DE0, 0x1A55B0, 0x10600)


def main() -> int:
    try:
        import idapro
        import ida_hexrays
        import ida_funcs
    except Exception as error:  # noqa: BLE001 - reporting it is the point
        print(f"idalib unavailable: {type(error).__name__}: {error}")
        return 2

    if not PE.exists():
        print(f"missing PE: {PE}")
        return 1

    rvas = [int(a, 0) for a in sys.argv[1:]] or list(DEFAULT)

    status = idapro.open_database(str(PE), run_auto_analysis=False)
    if status != 0:
        print(f"open_database returned {status}")
        return 1

    try:
        if not ida_hexrays.init_hexrays_plugin():
            print("hexrays plugin failed to initialise")
            return 2
        failures = 0
        for rva in rvas:
            ea = BASE + rva
            function = ida_funcs.get_func(ea)
            if function is None:
                print(f"[{rva:#x}] no function at {ea:#x}")
                failures += 1
                continue
            pseudocode = ida_hexrays.decompile(function.start_ea)
            if pseudocode is None:
                print(f"[{rva:#x}] decompile failed at {function.start_ea:#x}")
                failures += 1
                continue
            text = str(pseudocode)
            print(f"[{rva:#x}] func {function.start_ea - BASE:#x} "
                  f"size {function.end_ea - function.start_ea} "
                  f"pseudocode {len(text)} chars / "
                  f"{text.count(chr(10)) + 1} lines")
            for line in text.splitlines()[:8]:
                print("    " + line)
        print(f"{len(rvas) - failures}/{len(rvas)} decompiled")
        return 0 if failures == 0 else 1
    finally:
        idapro.close_database(save=False)


if __name__ == "__main__":
    raise SystemExit(main())
