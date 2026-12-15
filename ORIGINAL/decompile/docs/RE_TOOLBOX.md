# The reverse-engineering toolbox

What is installed, what each thing is actually good for, what is **not**
available, and the exact commands. Written so an agent arriving cold can use
all of it without rediscovering the flags.

One rule governs everything below: **none of these tools produce evidence.**
Disassembly, pseudocode and symbolic results are reading aids. A function is
recovered when its oracle replays the original bytes against a frozen fixture
and every mutant dies with exit code 1 — never because the pseudocode looked
right.

## The convention that makes all of it line up

`payload/active-image-b1.bin` is 18,227,200 bytes,
sha256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`,
and **file offset == RVA**. Every tool here is configured to match that, so an
address printed by rizin, by Ghidra, by the call graph and by an oracle all
mean the same thing. The image is *not* a loadable PE — its `machine`,
`imagebase` and `sizeofimage` fields are zeroed — so anything that wants to
parse it as a PE will either fail or quietly lie. Load it as a raw blob at
base 0.

## Reading a function

    python tools/rz_function.py 0x192ab0
    python tools/rz_function.py 0x192ab0 --bytes --callers

Drives rizin with the raw-x86-64-at-base-0 flags baked in, because getting
those wrong disassembles the wrong bytes without saying so. Prints the body
sha256 from this tree's own boundary, the disassembly, optionally the raw body
hex and the recorded callers and callees — and shouts if rizin's own analysis
disagrees with the recorded boundary, since one of the two is then wrong about
that function.

rizin itself, if you need it directly, lives at
`D:/new/research/tools/rizin-v0.9.1/rizin-win-installer-clang_cl-64/bin/`
(`rizin.exe`, plus `rz-sign.exe` which built this tree's FLIRT signatures).
It has no decompiler: rizin 0.9's `pdc` does not exist, that is radare2.

## Pseudocode: Ghidra, headless

Already generated for **all 1,600 closure functions**, one file per RVA:

    analysis/ghidra-pseudocode/<RVA>.c          e.g. 0006CB0.c, 0192AB0.c
    analysis/ghidra-pseudocode/manifest.csv     per-function outcome

To regenerate, or to decompile a different set:

    export JAVA_HOME="/c/tools/jdk-21"
    "/c/tools/ghidra_11.4.3_PUBLIC/support/analyzeHeadless.bat" \
        "D:/new/research/tools/ghidra-proj" kirkware11 \
        -process "active-image-b1.bin" -noanalysis \
        -scriptPath "D:/new/research/tools/ghidra-scripts" \
        -postScript DecompileFromBoundaries.java \
            "D:/new/research/decompile/analysis/closure-boundaries.csv" \
            "D:/new/research/decompile/analysis/ghidra-pseudocode"

Two things about this setup are deliberate and should not be "simplified":

**Ghidra is not asked to find the functions.** The script creates functions at
this tree's own 1,600 recorded boundaries and decompiles those. Auto-analysis
would guess its own extents, and pseudocode for a different extent than the
oracles and fixtures are proved against is worse than none — it is plausible
and wrong. The manifest records both lengths per function so a disagreement
cannot hide.

**Do not read the manifest's agreement as corroboration.** On the full pass
Ghidra's extent matched the recorded boundary for all 1,600 functions, but the
script calls `setBody(extent)` before decompiling, so Ghidra was told the
boundary rather than asked for it. The two columns can only differ if
`setBody` fails. An earlier version of this document and of the plan called
that agreement independent evidence; it is not.

For an actual boundary check, use `python tools/check_boundaries.py`, which
reads only the image's own bytes. It finds **20 recorded functions whose
control flow escapes its extent** across 58 sites, including the UCRT
`sinf`/`cosf` wrappers at 0x569290 and 0x566ED0 -- whose recorded
`body_sha256` therefore hashes only a prefix of the function. 41 of those
sites land within 64 bytes of the function's own end, several at +0, which is
unambiguous continuation. No recovered unit is among the 20.

**It is Ghidra 11.4.3 on JDK 21, not 12.2.** Ghidra 12.2 is also on disk at
`C:/tools/ghidra_12.2_PUBLIC` and does not work here: it requires JDK 25, and
under the installed JDK 25 (`C:/tools/jdk-25.0.5.1+2`) its OSGi layer dies
during startup — `Bundle org.apache.felix.framework [0] The data file must be
inside the data dir`, then a null `dataFile` NPE in
`Felix.handleJavaVersionChange`. Clearing the Ghidra settings directory and
pre-creating the Felix cache both failed. 11.4.3 runs clean on the JDK 21 that
was already installed, so that is the one wired up.

## Concrete replay: Unicorn and Capstone

The backbone, and the thing that actually proves work. Analysis venv:

    D:/new/research/tools/analysis-venv/Scripts/python.exe

unicorn 2.1.4, capstone 5.0.9, pefile, lief, z3-solver 5.3.1.0, and
**keystone** (newly added — an assembler, for building patched byte sequences
rather than hand-encoding them).

Known Unicorn limits, each found the hard way and each documented in the plan:

- **NaN payload selection is not x86.** Proved natively with
  `tests/utility-recovery/nan_payload_probe.cpp`. Two-NaN operand rows are
  excluded from float fixtures for this reason.
- **AVX/FMA bodies will not execute.** The payload's own UCRT `sinf`/`cosf`
  wrappers die on `vfmadd213sd`. Units that need them inject host UCRT results
  instead — see `docs/UCRT_WRAPPER_EQUIVALENCE.md` for how far that
  substitution is actually established.
- **`reg_write(RIP)` inside a `UC_HOOK_CODE` callback does not redirect.** It
  silently fails and the call is taken. Use `emu_stop()` plus a recorded resume
  address and a restart loop. A unit's call-skipping hook was dead code for
  this reason, and its zero-angle rows had been "passing" only because the real
  code happens to be emulable at zero.
- **The translation-block cache defeats per-vector patching.** Patch once and
  vary a register instead.
- **Pick sentinel addresses deliberately.** A stop address that collides with
  the function's own start makes the emulation do nothing and look clean.

## Totals, derived rather than remembered

    python tools/evidence_totals.py

Reads every `*_validation.json` and prints per-unit and tree-wide vector and
mutant counts. Use it for any figure quoted anywhere. Remembered totals have
been wrong twice — once reported as 75 when the files said 69, and once as 313
because three units record their mutants under a `mutations` key and one
records them per-function. The tool handles all those shapes and reports any
unit whose evidence it cannot read.

## Before scheduling a recovery: the pre-flight check

    python tools/preflight_target.py 0x56f80
    python tools/preflight_target.py --ready --queue priority-data/phase2-queue.csv

**Run this on every candidate before any recovery is scheduled.** It exists
because 0x3B850 was scheduled, worked and fully proved -- 1,600 vectors, 53
mutants, all killed -- before anyone noticed it is MSVC's
`std::basic_ios<char>::init`, i.e. the compiler's standard library, which this
project does not hand-recover. Every signal below was available at the time and
none was looked at.

It reports: whether the `cheat` label is evidence or inference; whether the
body **references** a standard-library exception message (resolved through
rip-relative loads, not just bytes inside the body -- the string that
identifies 0x3B850 lives in `.rdata`); whether a FLIRT match is too short or
too ambiguous to trust; whether the function is already triaged; whether
near-identical twins exist (a template instantiated several times fills
several queue slots for one unit of work); and whether **all** of its callees
are vendored, which is the shape of a library entry point.

Screening the 29 ready candidates flagged 26. It found `std::sort` (0x347180,
whose only four callees are proven sort internals) and a three-way clone set
of 379-byte bodies that is one unit of work in three queue slots.

A function that *uses* the standard library is application code; a function
that *is* a library member is not. The tool reports that distinction rather
than deciding it -- the verdict is advisory, and only reading the body settles
what a function is.

## The work queue

    python tools/phase1_queue.py --min-size 128 --max-size 512 --hubs
    python tools/phase1_queue.py --min-size 128 --max-size 100000000 \
        --out priority-data/phase2-queue.csv

One tool for every size band. `--hubs` ranks unrecovered callees by how many
queued bodies each blocks, which is the only real ordering argument: recovering
a hub unblocks several bodies at once. The `true_leaf` column is the stronger
claim than the `dispatch` shape label — no call, no indirect branch, no
out-edge — and a true leaf's behaviour is its own, so it is replayable alone.

## Symbolic execution, and the indirect sites

**Use the separate venv, not the analysis venv.** angr 10.0.5 in the analysis
venv imports but its bundled solver (`from angr.rustylib import claripy`)
**segfaults** on evaluation -- exit 139. There is no standalone claripy package
in angr 10.x, and installing one pulls claripy 9.3.7, downgrades z3 and breaks
`import angr` outright; the analysis venv was repaired after exactly that
mistake and must be left pinned.

**angr 9.2.112 works**, in `D:/new/research/tools/angr-venv`:

    D:/new/research/tools/angr-venv/Scripts/python.exe tools/symbolic_smoke.py --check

That proves a solver, a blob load of the payload at base 0, and a replay of all
1,356 vectors of an independently proved body through angr's own engine -- a
genuine second opinion on recovered semantics, independent of Unicorn. Two
traps: claripy's bare `>=`/`<=` on a bitvector are **unsigned**, so a signed
window silently makes a state unsat with no error (use `SGE`/`SLE`), and even a
430-byte leaf needs a constrained input window and a step budget to terminate.
`docs/SYMBOLIC_EXECUTION.md` has the full account.

**What a solver will not do here is resolve the indirect sites**, and the
reason is structural: this image contains **zero jump-table-shaped sites** --
the one pattern a solver cracks outright -- and most indirect targets are in
other modules whose code is not in the file.

**The fixed-slot sites are a different matter, and need no solver.**

    python tools/resolve_indirect.py

The image is a dump of an already-relocated module, so a `[rip+disp]` slot
holds the absolute address the loader wrote, not an RVA. Comparing that value
against the image *size* is meaningless -- a pointer to this module's own code
looks as out-of-range as a pointer into kernel32. Subtract the load base
0x1E5DCC00000 and **1,279 of the 3,482 sites resolve, all 1,279 landing exactly
on a recorded function start** (only 0.0858% of addresses in this image are
one, so that is not chance). 468 slots are zero; 1,735 point into other
modules at other bases and are genuinely unrecoverable from this file.

**Fourteen of the 23 distinct targets are not in the recorded closure**,
because the closure was built from direct call edges only. Do not read more
into that than it carries: folding all 1,279 edges into the transitive closure
from the same 27 entry points grows it from 1,600 functions to **1,601**, one
two-byte function, because 384 of the 393 resolved callers are themselves
outside the closure. The edges' real value is call-site counts on targets the
direct graph understated -- 0x31FC20 (8,006 B) turns out to have 7 of them.

The remaining gap is still real: the other **9,419 indirect sites** and most of
the **96 dispatch bodies at 213,837 bytes** depend on runtime pointers, which
is where this tree's `tools/dump_live_vtables.py` and
`loader-hook-contracts.json` already point.

**Any decompiler-as-oracle.** Ghidra's output is not a model and not evidence.
Several of its readings have already been contradicted by fixtures — a cursor
that advances past the end rather than clamping, a type window whose prose
description was self-contradictory. The fixture wins, every time.

## Considered and not installed

**REA** (`morluto/rea`, MIT) is an MCP server that *drives* Hopper, Ghidra, IDA
or Kuna rather than analysing anything itself; its own README says setup "backs
up existing config and adds REA's MCP connection and investigation skill",
i.e. it rewrites the agent's configuration. Since the Ghidra decompiler it
would be driving is now wired up directly, it was not installed. Its README
also claims 400,000 GitHub stars, which is not credible for a new repository,
and a near-identical repository exists under a different owner.
