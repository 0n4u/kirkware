# Symbolic execution: what was built, what it can do, and what it cannot

> **Correction, added after this report was written.** The measurement below
> that "0 point into this image" is **wrong**, and the conclusion drawn from it
> was too strong. It compares raw slot values against the image *size*, but
> this image is a dump of an already-relocated module, so a slot holds the
> absolute address the loader wrote -- a pointer to this module's own code is
> just as far "out of range" as a pointer into kernel32. Subtracting the known
> load base 0x1E5DCC00000 rebases **1,279 of the 3,482 sites to valid in-image
> RVAs, all 1,279 landing exactly on a recorded function start** (chance per
> site: 0.0858%). See `tools/resolve_indirect.py` and the plan document's
> section "The closure is incomplete, and 1,279 indirect sites were resolvable
> all along".
>
> What survives from this report, and matters: there are **zero
> jump-table-shaped sites** in this image, 1,735 slots really do point into
> other modules at other load bases, 468 are zero, and symbolic execution is
> genuinely not the tool that opens the remaining sites. The shape of the
> problem was right; one number was not.

Written 2026-11-28.  This document records a capability that now exists and
a limit that symbolic execution does not remove.  The short version is at
the bottom under **Verdict**; it is not an encouraging one, and the
measurements that make it so are above it.

## 1. The problem this was meant to solve

`docs/ONE_TO_ONE_PLAN.md` records two blocked quantities:

- **12,901 indirect transfer sites across 3,420 functions** -- calls and
  jumps through a register, a memory operand or a RIP-relative slot.
- **96 dispatch-shaped function bodies, 213,837 bytes**, in
  `priority-data/phase2-queue.csv`, which cannot be replayed under Unicorn
  because their callees are reached through those sites.

Both counts were re-derived here rather than trusted.  Running the same
decode rule `tools/build_full_callgraph.py` uses (Capstone linear sweep over
every body in `priority-data/functions-index.csv`, with one-byte stall
recovery; an operand that is not a single immediate is an indirect site)
reproduces **12,901 sites across 3,420 functions exactly**, and the
`shape == dispatch` rows of `phase2-queue.csv` come to **96 bodies,
213,837 bytes exactly**.

## 2. Why a second venv was needed

The pinned analysis venv `D:/new/research/tools/analysis-venv` has
angr 10.0.5.  `import angr` succeeds there.  angr 10.x ships no standalone
`claripy`; it is bundled as a Rust extension reached through
`from angr.rustylib import claripy`.  That import also succeeds, and so do
`claripy.BVS(...)`, `claripy.Solver()` and `Solver.add(...)`.

**`Solver.eval()` then kills the interpreter.**  Re-verified here:

```
python 3.12.10
angr 10.0.5
claripy imported <module 'angr.rustylib.claripy'>
bvs ok
solver ok
add ok
<segmentation fault>
EXIT=139
```

The crash is inside the Rust extension's z3 call, after `add` and before
`eval` returns anything.  Exit code **139**.  A segfault is not a pass, so
angr 10.0.5 in that venv has no usable solver, and therefore no usable
symbolic execution at all.

The analysis venv was **not modified**.  Its `pip freeze` still matches
`tools/analysis-freeze.txt` for every package that file lists, and
`import angr, unicorn, capstone` there still reports 10.0.5 / 2.1.4 /
capstone package 5.0.9 (whose `__version__` reports the bundled library
version 5.0.7).  Installing a standalone `claripy` into it was not
attempted: that is recorded as already tried and as breaking `import angr`
outright.

## 3. The new venv

**Location:** `D:/new/research/tools/angr-venv`

Created from the same interpreter the analysis venv uses --
`%LOCALAPPDATA%\Programs\Python\Python312\python.exe`,
CPython 3.12.10, taken from the `home` line of
`analysis-venv/pyvenv.cfg` rather than from whatever `python` resolves to.

**angr version: 9.2.112.**  The 9.2 line uses a standalone `claripy` on top
of the ordinary `z3-solver` wheel and has none of the Rust extension that
crashes in 10.x.

### Versions tried, and what each did

| Version | Outcome |
| --- | --- |
| `angr==10.0.5` (pre-existing, analysis venv) | imports; solver constructs; **`eval()` segfaults, exit 139**. Unusable. |
| `angr==9.2.112` (fresh venv, as resolved by pip) | `import angr` failed: `AttributeError: module 'bitstring' has no attribute 'ConstBitStream'` in `pyvex/lifting/util/instr_helper.py`. pip had resolved `bitstring==5.0.0`, which removed that class. |
| `angr==9.2.112` + `bitstring==4.2.3` | `import angr` failed further in: `AttributeError: property 'filename' of 'CLexer' object has no setter` in `angr/sim_type.py`. pip had resolved `pycparser==3.12`; angr 9.2 expects the 2.x API. |
| `angr==9.2.112` + `bitstring==4.2.3` + `pycparser==2.22` | `import angr` failed in `capstone/__init__.py`: `ModuleNotFoundError: No module named 'pkg_resources'`. angr 9.2.112 pins `capstone==5.0.0.post1`, which still imports `pkg_resources`, removed in setuptools 81+. |
| the above + `capstone==5.0.9` | **`import angr` succeeds and the solver works.** pip warns that angr 9.2.112 wants `capstone==5.0.0.post1`; the newer wheel behaves correctly here and matches the version the analysis venv uses. Unicorn support was still reported disabled for the same `pkg_resources` reason. |
| the above + `setuptools==75.8.0` | Clean import, no warnings, angr's Unicorn-backed engine enabled. **This is the installed state.** |
| `angr==9.2.223` (last of the 9.2 line) | Tested in a throwaway venv, to see whether a newer 9.2 avoids the three pins. Result in section 7. |

Nothing between 9.2.112 and 10.x was tried in the working venv, because
9.2.112 passed and there was no reason to disturb a validated environment.
9.2.112 was picked from the 9.2 line, not derived -- a different 9.2.x may
well need different pins.

### Installed state

```
ailment==9.2.112 angr==9.2.112 archinfo==9.2.112 bitarray==2.9.3
bitstring==4.2.3 cachetools==8.0.3 capstone==5.0.9 cart==1.2.3 cffi==2.1.1
claripy==9.2.112 cle==9.2.112 colorama==0.4.6 CppHeaderParser==2.7.4
decorator==5.3.2 dpkt==1.9.8 future==1.0.0 gitdb==4.0.12 GitPython==3.2.1
itanium-demangler==1.1 markdown-it-py==4.3.0 mdurl==0.1.2 mpmath==1.3.0
mulpyplexer==0.9 nampa==0.1.1 networkx==3.7 numpy==2.5.5 pefile==2024.8.26
plumbum==2.0.2 ply==3.11 protobuf==7.36.2 psutil==7.2.2 pycparser==2.22
pycryptodome==4.6.0 pydot==4.0.1 pyelftools==0.33 pyformlang==1.0.11
Pygments==2.21.0 pyparsing==3.3.3 PySMT==0.10.0 pyvex==9.2.112 rich==15.0.0
rpyc==6.0.2 setuptools==75.8.0 smmap==5.0.3 sortedcontainers==2.4.0
sympy==1.14.0 tibs==2.0.2 typing_extensions==4.16.0 unicorn==2.0.1.post1
unique_log_filter==0.1.0 z3-solver==4.13.0.0
```

The four pins that matter -- `bitstring==4.2.3`, `pycparser==2.22`,
`capstone==5.0.9`, `setuptools==75.8.0` -- are load-bearing.  A plain
`pip install angr==9.2.112` into a fresh venv does **not** import.

## 4. The smoke test

```
cd D:/new/research/decompile
D:/new/research/tools/angr-venv/Scripts/python.exe tools/symbolic_smoke.py --check
```

`--vectors N` changes how many fixture vectors are replayed concretely
(default 24; `--vectors 1356` replays all of them).  `--verbose` lets
angr's own logging through.  Exit status is 0 only if every step passes.

This script is **not** part of `tests/run_offline.py` and must not be run
with the analysis venv -- there it would segfault at step (a).

### Result, step by step

```
angr 9.2.112 on python 3.12.10
[a] solver
    claripy 9.2.112 -> eval(x) = (7,)
    PASS: x = 7, uniquely
[b] image load
    22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac  18227200 bytes
    backend Blob  arch AMD64  min 0x0  max 0x1161fff
    PASS: file offset == RVA, body sha256 matches
[c] lift and explore 0x192AB0
    lifted first block: 6 instructions, jumpkind Ijk_Boring
    fixture: 1356 vectors, replaying 1356
    PASS: 1356/1356 concrete replays match the frozen fixture and the reference model exactly
    symbolic cursor (index constrained to [-2, 8], step budget 400): 5 paths found, 0 active left, 0 deadended, 0 errored
        return 0x00 from 1 path(s), index witnesses [5]
        return 0x01 from 4 path(s), index witnesses [-2, -1, 0, 8]
    PASS: 5 solver witnesses across 2 distinct return values all replay correctly through the reference model
symbolic_smoke: ALL STEPS PASS
```

Exit code 0.

What each step actually establishes:

- **(a)** `x * 3 == 21` solves to 7, and the solver also confirms `x != 7`
  is unsatisfiable, so the answer is unique rather than merely one model.
  This is the exact operation that segfaults under angr 10.0.5.
- **(b)** `payload/active-image-b1.bin` loads through angr's `blob` backend
  at base 0 with arch AMD64, spanning `0x0 .. 0x1161fff`, so file offset
  equals RVA.  The PE backend is not used and would not work: the image's
  PE header fields are zeroed.  Checked by sha256 of the whole file
  (`2267953358...e56ac`) and by reading 430 bytes back out of the loaded
  project at RVA `0x192AB0` and confirming they hash to the body sha256
  `28055850f4...41e63c` the existing oracle records.
- **(c)** RVA `0x192AB0` -- the 430-byte path-cursor advance, a true leaf --
  lifts to VEX and executes.  All **1,356** vectors of the frozen fixture
  `tests/utility-recovery/p2_192ab0_vectors.txt` were replayed through
  angr's engine and compared field by field against both the fixture's
  recorded `(ret, cursor, selected, enabled)` and an independent
  reimplementation of the proved reference model.  All 1,356 agree.  Then
  the cursor index was left as a free 32-bit variable: angr found 5 distinct
  paths to the return, the solver produced witness indices for each, and
  every witness replays through the reference model to the return value
  angr claimed.

Two real findings came out of writing it, both worth knowing before
anyone writes more angr code here:

- **claripy's bare `>=` and `<=` on a bitvector are unsigned.**
  `index_var >= -2` on a 32-bit BVS means `>= 0xFFFFFFFE`, which combined
  with `<= 8` is instantly unsatisfiable -- and the failure mode is a
  simulation manager with two `unsat` states and no error message.
  Signed windows must be spelled `claripy.SGE` / `claripy.SLE`.
- **A 430-byte leaf already needs a step budget.** The body contains a
  forward scan loop whose trip count is the symbolic index, so an
  unbounded `explore()` on a free index does not terminate.  The index has
  to be constrained to a window and the explorer given a step cap.  If a
  leaf needs that, a 2 KB dispatch body needs much more.

## 5. The three indirect sites

All three were attacked the same way: start a symbolic state at the
containing function's entry, set `rsp` to a scratch stack with a sentinel
return address, point the MSVC x64 argument registers `rcx/rdx/r8/r9` at a
scratch region, and leave **all** unmapped memory and every other register
symbolic (`SYMBOL_FILL_UNCONSTRAINED_MEMORY`, not zero-fill -- a
silently-zero read would turn "I do not know" into a confident wrong
answer).  Explore to the site, then ask the solver what the call target
can be.

### Site 1 -- function `0x0136A0`, site `0x0136D1`, `call rdx`

Reached on one path in 0.4s.  **Unresolved: unconstrained target.**

The read chain, instruction by instruction:

```
insn 0x0136B4  read [0x7EA8B8] (inside image)  -> 0x00007FF9C46D4E90
insn 0x0136BB  read [0x7FF9C46D4EB0] (OUTSIDE image) -> undefined
insn 0x0136C0  read [0x7EA8A8] (inside image)  -> 0x00007FF9C469B3D0
insn 0x0136C7  read [0x7FF9C469B3D0] (OUTSIDE image) -> undefined
insn 0x0136CA  read [... + 0x240]  (OUTSIDE image) -> undefined
-> UNCONSTRAINED jump target
```

This is the whole story of the project's indirect-call problem in six
lines.  The globals at `0x7EA8A8` and `0x7EA8B8` are **inside** the image
and **non-zero** -- but what they hold is `0x00007FF9C469B3D0`, a live
pointer into another module, captured when this image was dumped from a
running process.  The vtable it points at is in the host game's modules,
not in `active-image-b1.bin`.  The solver is working perfectly; there is
simply nothing in the image to constrain `[[0x7EA8A8] + 0x240]` to.

### Site 2 -- function `0x03B6B0`, site `0x03B6D6`, `call qword ptr [rax + 0x68]`

Reached on one path in 0.9s, with 3 other states still active.
**Unresolved: unconstrained target.**

```
insn 0x03B6B9  reads a symbolic address            (this->vptr)
insn 0x03B6BC  reads a symbolic address
insn 0x03B6C0  reads a symbolic address
insn 0x03B6C7  read [0x60001018] -> undefined      (this + 0x18, flags byte)
insn 0x03B6CE  read [0x60001048] -> undefined      (this + 0x48, sub-object)
insn 0x03B6D3  read [undefined]  -> undefined      (sub-object vptr)
insn 0x03B6D6  read [undefined + 0x68] -> undefined
-> UNCONSTRAINED jump target
```

Here the chain starts from the `this` pointer in `rcx`, which is a function
argument.  Nothing in the function constrains which class `this` is, so the
vptr, the vtable and slot `+0x68` are all free.  Resolving this one is not
a solver problem: it needs the *callers* to say what object is passed, i.e.
a whole-program points-to analysis, and the callers are themselves reached
through indirect dispatch.

### Site 3 -- function `0x02FA00`, site `0x02FA62`, `call rdx`

Reached on one path in 0.3s.  **Unresolved: unconstrained target.**

```
insn 0x02FA5B  read [0x60001000] -> undefined   (this->vptr, rcx is an argument)
insn 0x02FA5E  read [undefined + 0x20] -> undefined
-> UNCONSTRAINED jump target
```

Same shape as site 2, two reads shorter.

### Summary of the three

| Containing function | Site | Instruction | Outcome | Reason |
| --- | --- | --- | --- | --- |
| `0x0136A0` | `0x0136D1` | `call rdx` | unresolved | vtable lives in another module; the in-image global holds a dump-time pointer `0x7FF9C469B3D0` outside the image |
| `0x03B6B0` | `0x03B6D6` | `call [rax+0x68]` | unresolved | target derives from the `this` argument; no caller context, so the vptr is unconstrained |
| `0x02FA00` | `0x02FA62` | `call rdx` | unresolved | same as above |

Three for three unresolved, each for a *data* reason rather than a solver
reason, and each in under a second.

## 6. How general is that? Two whole-image measurements

Rather than generalise from three sites, the 12,901 were classified by
operand shape and the statically-decidable ones were checked directly.

**Shape census of all 12,901 sites:**

| shape | count |
| --- | --- |
| `call [base+disp]` (vtable slot off an object pointer) | 5,686 |
| `call [rip+disp]` (fixed slot in the image) | 3,383 |
| `call reg` | 3,105 |
| `jmp reg` | 552 |
| `jmp [rip+disp]` | 99 |
| `jmp [base+disp]` | 74 |
| `call [base+index*scale]` | 2 |

**There are zero jump-table-shaped sites** (`index*scale + absolute
displacement`), which is the one pattern symbolic execution classically
cracks.  There is no switch-table dispatch to recover here.

**The 3,482 `[rip+disp]` sites** are the only class whose target is a fixed
address decidable from the image alone, so every one of those slots was
read out of the static image:

| slot contents | count |
| --- | --- |
| points **outside** the image (`0x1E5...` / `0x7FF...` -- other modules) | 3,014 |
| zero (never initialised in the dump) | 468 |
| points **inside** the image | **0** |

Not one of the 3,482 fixed-slot indirect sites targets code in this image.
They are bound import thunks and live interface pointers frozen at dump
time, aimed at modules that are not part of the payload.  No solver can
turn those into RVAs, because the answer is not in the file.

That leaves the remaining 9,419 register- and object-relative sites, which
are C++ virtual dispatch off a `this` pointer -- the case sites 2 and 3
demonstrate, and the one that needs caller context rather than a solver.

A broader sampled run over the dispatch-shaped bodies is in section 7.

## 7. Sampled batch over the dispatch bodies

Same setup as section 5, run over the first indirect site of each of the
96 `dispatch` bodies in queue order, with a 60-step budget and a 24-state
path-explosion cap.  **The run was aborted after 8 sites**, because it
stalled:

```
0x0065E0 0x00680E  call qword ptr [rip + 0x589064]  path-explosion
0x006CB0 0x006CE5  call r8                          unconstrained
0x007160 0x007178  call r8                          unconstrained
0x007470 0x00748C  call r8                          unconstrained
0x007500 0x00760E  call qword ptr [rip + 0x588004]  never-reached
0x0077E0 0x00780F  call rdx                         unconstrained
0x007EB0 0x007F71  call rdx                         unconstrained
0x008F20 0x0090E7  call rdx                         never-reached
0x0098C0 ...                                        >15 min, no verdict, killed
```

Eight sites: **5 unconstrained, 2 never-reached, 1 path explosion, 0
resolved.**  Then the ninth body, `0x98C0`, ran for over fifteen minutes on
a single site without producing a verdict, and the run was killed.

That stall is the more important number than the eight verdicts.  A
60-step budget and a 24-state cap are not enough to bound the cost: a
single site can consume quarter-hour wall time, so any serious attempt at
scale needs a per-site wall-clock timeout, and the throughput that implies
for 12,901 sites is not a throughput at all.

An earlier variant of the same run that took *every* site in queue order
rather than one per function spent its whole time inside `0x0065E0` (1,623
bytes, 61 call sites) and returned `path-explosion` for both of the first
two sites it tried.

### Also tested: `angr==9.2.223`

The last release of the 9.2 line, installed into a throwaway venv to see
whether a newer 9.2 avoids the pins.  It does not -- `import angr` fails
with exactly the same first error:

```
AttributeError: module 'bitstring' has no attribute 'ConstBitStream'
  in pyvex/lifting/util/instr_helper.py line 421
EXIT=1
```

So the `bitstring` / `pycparser` / `capstone` / `setuptools` pins are a
property of the 9.2 line against current wheels, not of 9.2.112 in
particular, and 9.2.112 was as good a choice as any.  The throwaway venv
was deleted.

## 8. Verdict

**Symbolic execution now works here, and it is not the tool that opens the
12,901 indirect sites.**

What is genuinely new and genuinely usable:

- A working solver, in its own venv, with the pinned analysis venv
  untouched.
- angr lifting and executing this payload as a raw blob at base 0, with
  1,356/1,356 fixture vectors of a real 430-byte body reproducing the
  frozen oracle exactly.  That is a real second opinion on recovered
  semantics, independent of Unicorn, and it is worth having: it can
  cross-check future recovered bodies, and it can answer "which inputs
  reach this path" questions that concrete replay cannot.

What it does not do:

- It does not resolve the indirect sites, and the reason is structural, not
  configurational.  For **3,482** of them the target is a fixed slot whose
  value, measured, is in another module or zero -- **0 point into this
  image**.  For the remaining **9,419** the target derives from a `this`
  pointer supplied by a caller, so resolving them is a whole-program
  points-to problem whose inputs are themselves indirect calls.  There are
  **0** jump tables, the one pattern a solver would crack outright.
- Cost confirms it from the other side.  A 430-byte leaf with one symbolic
  integer already needs a constrained input window and a step budget to
  terminate.  The first dispatch-shaped body tried (`0x0065E0`, 1,623
  bytes, 61 call sites) hit the path-explosion cap before reaching its
  first indirect site at all.  And a sampled run over the dispatch queue
  managed **8 sites -- 5 unconstrained, 2 never-reached, 1 path explosion,
  0 resolved** -- before the ninth body burned fifteen minutes on one site
  and had to be killed.

So: **good enough for a hand-picked few, not for 12,901.**  Honestly, not
even for a hand-picked few of the *interesting* ones -- the three sites
picked here are representative, and all three failed for lack of bytes
rather than lack of solving.  Treat the capability as a semantics
cross-checker and a path-condition oracle for bodies that are already
replayable, not as an answer to the dispatch problem.

The dispatch problem's real inputs are runtime: the vtables these sites
read belong to the host process's modules.  `tools/dump_live_vtables.py`
and the loader-hook contracts in
`priority-data/loader-hook-contracts.json` are pointed at that data, and
that is where the 96 dispatch bodies and 213,837 bytes will actually be
resolved -- from an observed process, not from this image plus a solver.
