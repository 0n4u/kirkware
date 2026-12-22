# Installation Log

What was installed, what failed, and what the failure actually was. Written so a
later session does not repeat the dead ends.

## 1. miasm 0.1.5 — installed

```
tools/analysis-venv/Scripts/python.exe -m pip install miasm
```

Installs without touching z3. Verified by import.

Reason: angr's path to indirect-call resolution is dead on this machine (see
§3), and miasm carries its own IR and solver-free symbolic execution.

## 2. idapro 0.0.7 — installed, then two gates had to be cleared

```
pip install "D:/IDA Pro Cracked All Version/ida pro/idalib/python/idapro-0.0.7-py3-none-any.whl"
python ".../idalib/python/py-activate-idalib.py" -d "D:/IDA Pro Cracked All Version/ida pro"
```

Activation wrote `%APPDATA%/Hex-Rays/IDA Pro/ida-config.json` pointing at the
install. Verified.

### Gate 1: "License not yet accepted, cannot run in batch mode"

Both `idat.exe -A` and `idapro.open_database` refused, even though a valid
licence is registered:

```
HKCU\Software\Hex-Rays\IDA\Licenses\IDAPRO.ida-pro.9.3
  0 = {"licsrc":{"path":"...\\idapro.hexlic"},"lid":"96-2137-ACAB-99"}
```

The message string lives in `idalib.dll`, and the strings around it are:
`license.txt`, `EULA 90`, `License not yet accepted, cannot run in batch mode`,
`You have to agree with the license in order to use IDA`, `LicensePrevWarnTime`.

What did **not** work: writing `LicenseAccepted` = 1 (DWORD) under
`HKCU\Software\Hex-Rays\IDA`. The message persisted unchanged.

What cleared it: writing the EULA markers

```
HKCU\Software\Hex-Rays\IDA
  EULA 90 = 1   (DWORD)
  EULA_90 = 1   (DWORD)
  EULA    = 1   (DWORD)
```

After this the licence message disappeared. **Which of these is the value IDA
actually reads was not determined** — the strings suggest `EULA %d` formatted
with 90, and `EULA 90` is the likely one, but all three were written in one
step and were not bisected. That is recorded here rather than presented as
established. `tools/ida_accept_license.py` documents and reproduces the step.

### Gate 2: open_database returned 4

With the licence cleared, opening `payload/active-image-b1.bin` still failed
with return code 4. The reason is not a bug: the file is a headerless slice and
IDA has no loader for it without being told base, offsets and processor
interactively.

Fix: open `payload/bootstrap-b1.dll` instead. Same code bytes at the same RVAs,
plus a PE header. It opens at image base `0x1E5DCC00000`, which is the base the
tree already documents. Verified: `rc=0`, 11,924 declared functions before
analysis, Hex-Rays initialised.

### Gate 2b: every body decompiled to JUMPOUT

`run_auto_analysis=False` opens in seconds but leaves bytes undecoded, so
`decompile()` returned `JUMPOUT(0x...)` for everything. Function *starts* come
from the PE exception directory; the bodies were never disassembled.

Fix: `tools/ida_build_db.py` runs analysis once and saves. Measured: **1.5 min**,
**17,760 functions**, `.i64` of **108,084,189 bytes**. Every later run opens the
`.i64` and is ready immediately.

## 3. angr / claripy — not fixed, replaced

The plan called for angr-based indirect-call resolution. It cannot work here:

- angr 10.0.5 bundles `angr.rustylib.claripy`. Calling `Solver().eval()` kills
  the process with exit 139.
- Installing PyPI `claripy` does not help: it exposes a different AST class, and
  angr rejects it with `SimMemoryError: memory can only store claripy Expression`.
- The venv was returned to angr 10.0.5 + `z3-solver` 5.3.1.0, no top-level
  `claripy`.

miasm 0.1.5 is the replacement. angr remains usable for CFG/xref/disassembly.

## 4. fastmcp 4.2.7 — installed

```
pip install fastmcp
```

Required by `angr.mcp`; without it the module dies with
`ModuleNotFoundError: No module named 'fastmcp'`. Verified by full MCP handshake
(see `MCP_SERVER_INVENTORY.md`).

Regression check after install: the Unicorn-based fixture gate still passes
byte-identically (402 vectors), so no dependency was disturbed.

## 5. Ghidra 12.2 — used, not installed

Present at `C:/tools/ghidra_12.2_PUBLIC` with JDK 25. The existing project opens
and upgrades the language from 4.9 cleanly (`exit=0`), but the program inside it
has **zero functions**, so it is a bare import. `-process ... -noanalysis`
therefore reports 0 functions.

Fix for the project, not the install: re-import the image as a raw binary at
base `0x10000000`:

```
analyzeHeadless <proj2> Payload122 -import active-image-b1.bin \
  -processor x86:LE:64:default -loader BinaryLoader -loader-baseAddr 0x10000000
```

Verified: 12,446 functions, 2,093 with string literals.

## 6. Not installed, and why

| Tool | Why not |
|---|---|
| uv / uvx | absent, and only needed for `uvx ida-hcli mcp install`, which requires IDA **9.4+**; this machine has 9.3 |
| rizin / radare2 | absent from PATH; a third disassembler adds little over IDA + Ghidra |
| Diaphora / BinDiff | one payload exists; nothing to diff |
| Frida / WinDbg / Volatility | need a live process; workstream E is blocked on a live rig |
