# Source reconstruction baseline

> Historical snapshot (2026-10-30). Paths and counts below describe the old
> working tree; current status is in `HANDOFF.md` and the repository root README.

Date: 2026-10-30 (CDT). Execution approved by the user after the exact-GUI plan.

## Preserved starting point

- Initial branch: `reliability-20261030`.
- Initial commit: `3d9d4a05c57a3fb12b20015f99705bf07c9a39ff`.
- Initial tracked working tree: clean.
- Active implementation branch: `source-gui-parity-20261030`.
- Current executable: `build/kirkware.exe`.
- Recomputed SHA-256: `4cd439f86a79ba485522c7e8bb8f1a950110c7341ef70a24e29743294385c76c`.
- This executable is the binary-backed distribution, NOT the source-complete payload.

## Verified recovery checkpoint

`%USERPROFILE%/ORIGINAL/reconstruction-checkpoints/before-source-gui-20261030-172827/`

- `source-before-parity.bundle`: created from all local refs and verified with `git bundle verify`.
- `kirkware.exe`, `kirkware.exe.build.json`: copied and SHA-256 compared against originals.
- `manifest.json`: source commit, original branch, bundle hash, two copy records and 131 preserved recovered-source/metadata input hashes.
- Original research inputs were read, not rewritten. No cleanup or deletion.

The backup is recovery evidence, not a new build or game trial.

## Baseline test execution

The baseline jobs wrote commands, complete stdout/stderr and exit codes under ignored `build/parity-evidence/baseline/`:

- Existing loader unittest suite: **144 tests passed** in 93.602 seconds.
- GUI metadata: **10 passed**.
- Existing pixel comparer: **4 passed**.
- Payload forensic evidence: **5 passed, 2 failed**; both failures dereference historical pre-organization absolute paths.
- Initial recovery pytest collection: blocked by missing Unicorn in the new venv. Added the same pinned Unicorn 2.1.4 already installed in both preserved and host analysis environments.
- Recovery rerun with Unicorn: **62 passed, 10 failed, 16 subtests passed**. Failures include old `research/patched-build` source references and a reported long-color extraction drift.
- Read-only long-color diagnosis: the ONLY differing JSON field is the historical absolute `source` path. All **9 write records** and the source SHA-256 match exactly. No color semantics were changed to diagnose it.
- Explicit relocation/content checks: all **4 original specimen hashes** match at relocated research paths; all **338 available decompiled-copy references** match byte-for-byte. This does not claim every one of the 392 extracted functions has decompiled C.
- All **131 checkpointed research inputs** were rehashed and remain unchanged.

`results.json` preserves initial outcomes; `recovery-pytest-with-unicorn.log` preserves the subsequent full recovery run. These failures are a baseline, not a new all-green claim. Canonical-copy repairs must preserve the research originals and fail-closed hash/count checks.

## Scope guard

The loader appearance and current distribution remain unchanged while reconstructed payload source and GUI gates are promoted. No game/loader launches, injection, external service actions, or live trials are authorized by this initial work packet. The separately gated live phase requires its own preflight and user authorization.

Plan: `%USERPROFILE%/.hermes/plans/2026-10-30_171449-kirkware-source-reconstruction-and-exact-gui-parity.md`.
