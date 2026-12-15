# Investigation Plan

Priorities are ordered by what unblocks the most work, not by what is easiest.

## Where the time goes now

Measured facts that shape the plan:

- Closure: **1,600 members, 769,963 bytes**.
- **465 members are leaves or thunks** and total **50,988 bytes**. They are glue.
  They should never become units.
- **1,257 members** are neither, totalling **718,975 bytes** with **1,538
  internal indirect edges**.
- Recovered bodies: **5,596 bytes ≈ 2.7%** of cheat-classified bytes.
- Hex-Rays now produces all 17,760 functions at **38.9 functions/second**.
- A new unit costs a hook table, not 250 lines of scaffolding.

The bottleneck is no longer decompilation and no longer boilerplate. It is
**triaging 1,257 bodies into "worth recovering" and "not"**, and resolving
indirect calls so a body's contract is knowable.

## Phase 1 — Finish and validate the Hex-Rays corpus

**Why first:** everything else reads it.

- Let `--all` complete; ledger is `ida-decompilation/manifest.csv`.
- Compare a stratified sample (say 40 functions spanning size deciles) against
  the existing Ghidra exports and record where they disagree. The claim "Hex-Rays
  is better" is currently an assertion; make it a measurement.
- Record decompiler failures as findings. They are informative — the existing
  tree already documents three Ghidra refusals.

**Done when:** manifest exists with 0 unexplained failures, and a written
comparison exists.

## Phase 2 — Indirect-call resolution (miasm)

**Why second:** 1,538 edges inside the closure. Until these resolve, function
boundaries and contracts are guesses, and a unit built on a guess is worthless.

- Start from `analysis/triage.csv`, which already counts indirect edges per
  member and ranks by them.
- Resolve the *easy* majority first: an indirect call whose target set is a
  vtable slot with a single assigned function is decidable without a solver.
- Only then reach for miasm symbolic execution on the genuinely dynamic ones.

**Done when:** every closure indirect edge has an edge class —
`single-target`, `vtable-slot`, `symbolic`, or `unresolved` — and the unresolved
set is small enough to enumerate by hand.

## Phase 3 — Close whole bodies from the queue

**Why third:** this is the actual objective.

- `0x2FC560`, 5,798 bytes, CreateMove scheduler: the largest single target and
  the one that organises the gameplay path.
- Then `0x2FDE50` (ClientMode CreateMove hook) and `0x31CD70` (ESP per-frame).
- Use `kw_harness.py`; the oracle is a hook table plus a row builder.
- Register each unit in `tests/run_offline.py` and bump the doc totals through
  `tools/check_doc_totals.py`, which is the only sanctioned way to change them.

**Done when:** the plan's unit count and vectors move only through the gate.

## Phase 4 — Resolve the remaining unknowns without strings

String classification named 39 of 875. The rest reference only generic format
strings, so the next signal is structural:

- call-graph position (who calls it, what it calls),
- size and shape from `triage.csv`,
- whether it is reachable from a known hook (`0x2FDE50`, `0x31E550`,
  `0x31FC20`).

Reachability is the strongest cheap filter: a function nothing calls and nothing
points at is not worth a unit regardless of how large it is.

## Explicitly deferred

- **Live parity (workstream E).** `BLOCKED`: needs a live game rig. No amount of
  static work substitutes.
- **The two broken gates.** `check_integration_compile.py` and `run_offline.py`'s
  pytest stage fail on missing `research/patched-build/...` files that predate
  this work. Fixing them is a cleanup task, not investigation; it should not
  displace Phase 1-3.
- **Binary diffing.** One payload. Revisit when a second version appears.

## Standing constraints

- Status vocabulary is fixed by `docs/status-rules.md`: only `CONFIRMED`,
  `PARTIAL`, `MODEL_ONLY`, `MISSING`, `BLOCKED`. "Complete" is not a token.
- No parity claims without a live rig.
- Plan-doc totals are gated; hand-editing them fails the gate.
- Pseudocode is not source. Decompiler output of any engine is a hypothesis
  about behaviour until an oracle reproduces it.
