# Payload Source-Reconstruction Scope

## Deliverable boundary

The deliverable is the tracked repository plus artifacts built from its source.
Original payload images, repaired DLLs, BSS/mask dumps, templates, object files,
static archives, and bootstrap blobs are excluded from the repository and from
the final build graph. The hash-verified originals remain in an external
rollback archive for evidence work only.

`payload/` is the active implementation. `recovered/` contains retained legacy
behavioral models and is not a standalone build root. Optional local
`decompiled/` material is untracked and must never be required by a clean build.

## Evidence policy

- Evidence may establish a signature, layout, default, call order, or behavioral
  contract; it does not authorize guessed semantics.
- Generated ledgers must be deterministic and fail closed on missing, unreadable,
  or empty required inputs.
- Oracle-backed recomputation accepts explicit external paths. Clean checkouts
  skip only tests whose intrinsic evidence is unavailable, with a stated reason.
- Capability flags remain false until the associated behavior exists and has
  passed the required source, integration, and live checks.

## Source requirements

1. The payload DLL and every linked dependency are built from editable source.
2. No build, test, runtime, packaging, or manifest step reads a forbidden binary
   input from the repository.
3. Hook wrappers use only mechanically supported calling conventions and
   preserve pass-through behavior when disabled.
4. Runtime, Lua, automation, and ImGui ownership/lifecycle rules fail closed and
   have deterministic unit or integration coverage.
5. Vendored source is checksum-pinned; owned wrapper translation units may
   narrow import surfaces without changing vendor bytes.
- Generated manifests and evidence CSVs reproduce byte-identically on two
  consecutive runs.

Historical plans proposed a one-for-one `src_full/` tree and a separate `vmp/`
behavioral layer. Those planned trees are not present. They are not counted as
source-owned implementations, and their absence cannot be hidden by placeholder
functions or binary-derived build inputs.

## Completion rules

Recovery is complete when every rule below is satisfied by a source-independent
clean build AND a live feature-matrix pass, not by cached artifacts or binary
contract tests alone:

1. `tools/source_independence.py` exits zero with no forbidden input or reference
   findings in both the working tree and a clean archive.
2. Top-level CMake configures from a clean checkout, builds the payload, and
   registers a nonzero CTest suite.
3. All **37** current CTest targets pass from that clean build.
4. Python tests, Ruff, lockfile checks, security and coverage artifact checks,
   and the completeness gate pass.
5. The repository manifest regenerates byte-identically and matches its pinned
   row census.
6. The required source-independence gate replaces the retired overlay/hash
   binary-contract acceptance test.
7. The live feature matrix shows every supported feature, hook, and setting row
   passing its required unit, integration, and live checks; no supported row is
   silently omitted or represented by an unconditional-success stub.
8. Live validation is passive and user-driven: automation does not launch the
   game/loader, inject input, or manipulate the user interface.
9. `tools/verify_recovery.py` reports `RECOVERY_VERIFY_PASS`.
10. Protected or ambiguous items remain explicitly bounded rather than guessed.

## Current status

The source-independence gate passes and the active CTest suite passes 39/39. The
remaining project-level blocker is live parity: the matrices still contain 981
`needs_evidence` rows (451 feature, 79 hook, 451 setting), so completion is not
claimed.
