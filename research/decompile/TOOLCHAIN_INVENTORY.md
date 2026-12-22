# Toolchain Inventory

Every row was established by running the tool, not by finding a directory.
`Verified` states what was actually executed.

## Host

| | |
|---|---|
| OS | Windows, win32 (`wmic` is deprecated on this build and returns nothing) |
| C: | 954 GB total, 741 GB used, 214 GB free |
| D: | 932 GB total, 90 GB used, 843 GB free |

## Runtimes

| Tool | Installed | Version | Location | Verified |
|---|---|---|---|---|
| Python (venv) | yes | 3.12.10 | `research/tools/analysis-venv/Scripts/python.exe` | runs every tool in this tree |
| Python (PATH) | **no** | — | — | `python`, `python3`, `pip` all absent from PATH |
| Node | yes | 26.14.0 | PATH | `node --version` |
| npm | yes | 11.21.3 | PATH | `npm --version` |
| Rust | yes | 1.100.1 | PATH | `rustc --version`, `cargo --version` |
| Java | yes | 25.0.5.1 LTS | PATH | `java -version` |
| git | yes | 2.56.1.windows.1 | PATH | `git --version` |
| uv / uvx | **no** | — | — | both absent; blocks the `uvx ida-hcli` MCP route |
| Compiler | yes | clang++ (llvm-mingw) | `C:/tools/llvm-mingw/bin/clang++.exe` | builds the C++ unit tests |

## Binary analysis engines

| Tool | Installed | Version | Location | Verified |
|---|---|---|---|---|
| **IDA Pro** | yes | **9.3** | `D:\IDA Pro Cracked All Version\ida pro` | `idalib` opens the payload PE, **Hex-Rays decompiles**, 17,760 functions |
| idalib Python | yes | idapro 0.0.7 | venv site-packages | `open_database` rc=0, imagebase `0x1E5DCC00000` |
| **IDA flair** (`pcf`, `sigmake`, `plb`) | yes | ships with 9.3 | `<IDA>/tools/flair` | built 13,209 patterns from MSVC 14.44 and 4 `.sig` files; see below for the result |
| IDA bundled signatures | yes | ~160 `.sig` | `<IDA>/sig/pc` | already auto-applied at analysis time: `memcpy` appears in 134 bodies, `memset` in 131 |
| **Ghidra** | yes | **12.2** | `C:/tools/ghidra_12.2_PUBLIC` | headless import + analysis of the image succeeded; script compiles and runs |
| Ghidra (older) | yes | 11.4.3 | `C:/tools` | present, unused |
| PyGhidra | yes | ships with 12.2 | inside the 12.2 tree | `ghidra_scripts/PyGhidra` present |
| rizin | **no** | — | — | not on PATH |
| radare2 / r2 | **no** | — | — | not on PATH; `r2pipe` also not installed |
| Cutter | no | — | — | — |
| Binary Ninja | no | — | — | — |
| RetDec | no | — | — | — |

## Python analysis libraries (in `analysis-venv`)

All confirmed present by `importlib.util.find_spec`, and all exercised by tests
in this tree except where noted.

| Module | Role | Notes |
|---|---|---|
| `capstone` | disassembly | used by `tools/re_triage.py` for every measurement |
| `unicorn` | CPU emulation | powers every unit oracle |
| `keystone` | assembler | available |
| `lief` | PE/ELF parsing | available |
| `pefile` | PE parsing | used by earlier evidence scripts |
| `pypcode` 4.0.1 | Ghidra P-code from Python | available; no JVM needed |
| `miasm` 0.1.5 | symbolic execution, own IR | **installed this session** as the indirect-call route |
| `angr` 10.0.5 | symbolic execution | present but **its claripy segfaults** on `Solver().eval()` |
| `z3-solver` 5.3.1.0 | SMT | used by angr |
| `fastmcp` 4.2.7 | MCP framework | **installed this session**; required by `angr.mcp` |

### The angr/claripy situation, precisely

`angr` 10.0.5 bundles `angr.rustylib.claripy`. Calling `Solver().eval()` with it
terminates the process (exit 139). Installing PyPI `claripy` does not help: it
exposes a different AST class, so angr rejects it with
`SimMemoryError: memory can only store claripy Expression`. The venv was
returned to angr 10.0.5 + `z3-solver`, no top-level `claripy`.

Consequence: angr is usable for things that do not need concrete solving
(disassembly, CFG, xrefs), and **not** usable for constraint solving. miasm is
the replacement.

### FLIRT: built, applied, and it did not transfer

`tools/build_ida_flirt.py` unpacks the COFF members of the four static
libraries with `llvm-ar`, runs `pcf` over them, and drives `sigmake` until it
converges. The merged signature kept failing on a residue that no `.exc` edit
could clear, because the same CRT body exists in three libraries; splitting per
library removed that class and produced four signatures (`libcmt` 46 KB,
`libucrt` 358 KB, `libcpmt` 442 KB, `libvcruntime` 49 KB). They are installed
in `<IDA>/sig/pc` as `kwmsvc144_*.sig`.

Applied to a freshly analysed database via `ida_funcs.plan_to_apply_idasgn`,
the four signatures renamed **1 of 14,954** unnamed bodies.

That is the honest answer, not a build failure: the payload links a CRT from a
different toolset, so MSVC 14.44's exact bytes do not occur in it. What IDA had
already named came from its **own bundled** signatures during auto-analysis, and
that is why bodies call `memcpy` and `memset` by name without any help from
this pass.

The pass that does work on this payload is the older Python `.pat` matcher
(`tools/apply_crt_flirt.py`), which tests patterns against boundaries Phase 0
already established instead of letting a disassembler guess starts. It produced
1,816 matches, 602 inside the closure, and those are now the largest single
source of `identified` closure members. Its `.pat` input was in scratch and was
not preserved. See `tools/build_ida_flirt.py` for the negative result in full.

## IDA install detail

```
D:\IDA Pro Cracked All Version\ida pro\
  idat.exe              batch / headless entry
  ida.dll               34,590,720 bytes
  idalib.dll            exposes the licence gate strings
  idalib\python\idapro-0.0.7-py3-none-any.whl
  idalib\python\py-activate-idalib.py
  idapro.hexlic         3,957 bytes
  license.txt           EULA text, 27,614 bytes
  xxxxxx.exe            GUI binary (IDA Pro Binary Analyzers)
```
Licence registered at
`HKCU\Software\Hex-Rays\IDA\Licenses\IDAPRO.ida-pro.9.3`
→ `{"licsrc":{"path":"...idapro.hexlic"},"lid":"96-2137-ACAB-99"}`.

## Other tooling found on the box

`%USERPROFILE%\Documents\RE ToolKit` holds a mixed collection: dnSpy
(`dnSpy-net-win64\dnSpy.Console.exe`), Detect It Easy
(`die_win64_portable_3.10_x64`), PE-bear 0.7.0, HxD, a kernel driver loader
(`bin\vmloader.sys` with install/uninstall scripts), injectors (Extreme
Injector v3, Xenos64), VMPDump, IOCTL_Monitor. None of it is wired into this
investigation and none of it was executed; it is recorded so a later session
does not rediscover it.

`D:` also holds `IDA Pro 7.7 SP1 & 7.6`, `8.3`, `9.2 Beta 3/4`, `9.3 Beta 1`,
and unrelated project trees. Only `ida pro` (9.3) was used.

## Deliberately not installed

- **Rizin / radare2.** Would add a third disassembler. The case for it was
  "independent validation", but IDA and Ghidra already disagree often enough to
  catch errors, and rizin's decompiler adds nothing Hex-Rays does not.
- **Diaphora / BinDiff.** Binary diffing matters only when comparing two
  payload versions. There is one payload. `IDA Pro 8.3` does ship `BinDiff`
  compatibility, but there is nothing to diff against.
- **Volatility, Frida, WinDbg.** All require a live process. Workstream E is
  `BLOCKED` on a live rig, so installing them would produce an unused toolchain
  that looks like progress.
