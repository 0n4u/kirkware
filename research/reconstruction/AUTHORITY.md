# Reconstruction evidence authority

## Product tracks

Paths in this document are relative to the repository root (`research/`, `original/`, `rebuild/`).

1. `rebuild/source/ui` and `rebuild/source/core`: current editable loader and binary-backed native chain. Existing build/injection evidence is not source-payload completeness.
2. `research/decompile/recovered-cpp`: preserved reconstruction. Promote source into `rebuild/source/payload` with a copy/hash manifest before changing canonical code; never erase this work or silently reset to a stock menu.
3. `research/gui-recovery/menu-port`: safe semantic preview and useful test techniques. It is not the original payload GUI and is not pixel-qualified.

## Specification hierarchy

- Readable source whose component and provenance are established; hash-pinned original bytes/assembly and actual callers; per-field recovered metadata; qualified runtime observations.
- A loader's source/fork does not automatically specify the in-game payload's fork.
- The current recovered `menu/menu_render.cpp` eight-tab catalog and stock widgets are a legacy approximation. They do not override the later original typed catalog.
- Unknown/inferred fields remain unknown/inferred. A null default is not false/zero/first-option. Lexical scopes are not proven full runtime predicates.
- A source scan, object filename, test count or cached DLL is not a target-specific implementation/readiness verdict.

## Tracked seeds and provenance

The contract lane owns `rebuild/parity/inputs`, `rebuild/parity/source-inputs.json` and `rebuild/parity/contract.json`. Inputs must preserve original bytes/hashes and original provenance strings. Canonical generation/check mode must operate on tracked seeds without silently consulting external research.

## Preserved paths after workspace organization

Research evidence can contain old absolute paths under `ORIGINAL/decompile` or `ORIGINAL/Kirkware_Executable_Audit`. Those records are historical and should remain byte-identical. The original handout trees now live in `original/` (original cheat only) and `research/` (decompilation corpus), with `rebuild/` holding the product and verification suite. A canonical verification tool may resolve a declared, strict relocation mapping and verify content hashes at the new locations; it must not rewrite the old ledgers, search arbitrary lookalike files, weaken hashes, or classify missing paths as success.

The first baseline confirms two payload-evidence failures are old-path lookups. The full recovery pytest collection was initially blocked by missing Unicorn in the newly created project environment; both preserved/host analysis environments have Unicorn 2.1.4. These are recorded setup defects, not proof that recovered semantics are wrong or recovered source is absent.

## References must actually contain the GUI

Planning-time visual inspection, hashes recomputed during execution:

| Reference | SHA-256 | Qualification |
|---|---|---|
| `research/gui-recovery/reference-preflight/captures/original/07-tab-legit-20261028-200539.png` | `2ecfab255239775e3b0ad9e3239dd4fafe36157a5dda841792c0730023b7e572` | Cheat GUI absent; negative reference |
| `research/gui-recovery/reference-preflight/captures/original/menu-opened-20261028-200328.png` | `b8601477a58bd288b935f1866cf5e5befbac953db1c563e05bddec82bb5bea73` | Cheat GUI absent; negative reference |
| `research/docs/reliability-20261030/trial-093257/injected-menu.png` | `9df8fa3c512e1b54047d38d46cab4ff3c92445cab18dea2e0b85be58a3cb3ddb` | Cheat GUI visible; appearance-only until runtime/font/config provenance qualified |

No other capture is qualified merely by its filename. Raw pixel equality alone proves neither GUI presence nor source authenticity. Final exact-pixel comparisons require matched state, fonts, backend/environment and validated capture regions; no auto-resizing, broad masks or candidate-generated goldens.
