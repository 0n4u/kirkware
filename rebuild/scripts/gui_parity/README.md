# GUI parity tooling

Scripts that recovered the menu contract, generate the recovered data, and
verify rendered parity. The pytest suite that exercises them lives in
`../../tests/gui_parity/`; the contract and inputs live in `../../parity/` and
`../../parity/inputs/menu-metadata/`.

---

## Recovery and contract

| Script | What it does |
|---|---|
| `derive_contract.py` | Derives the static, evidence-preserving GUI contract from repository metadata only; output is `parity/contract.json`. |
| `apply_menu_proofs.py` | Lands the menu proofs in the evidence seeds, then re-derives the contract. |
| `qualify_references.py` | Qualifies reference captures: checks required metadata (path, SHA-256, dimensions, semantic surface, visible presence, provenance, environment/font identity, confidence, reviewer decision, external reference id) and relocates stored `research/...` paths. |
| `promote_recovery.py` | Copies preserved source once and records verified per-file SHA-256 evidence; refuses unsafe overwrite/escape cases. |
| `generate_recovered_menu.py` | Reads `parity/contract.json`, `parity/config-coverage.csv`, and ImGui headers; writes `source/payload/menu/recovered_menu_data.h`, `recovered_menu_manifest.json`, and `recovered_menu_palette.h`. |
| `generate_recovered_fonts.py` | Verifies the extraction manifest, then embeds the two recovered font assets into generated headers. |

### Proof scripts

These close specific evidence gaps in the extracted contract:

| Script | Closes |
|---|---|
| `prove_combo_options.py` | Inferred combo option lists promoted from the decompilation. |
| `prove_config_bindings.py` | Seventeen control config bindings the extractor left unbound. |
| `prove_group_geometry.py` | Twenty-two group height expressions. |
| `prove_help_joins.py` | Eight help/text calls left unattached. |
| `prove_slider_ranges.py` | Four slider bounds. |

## Gates

| Script | What it does |
|---|---|
| `coverage_gate.py` | Fail-closed coverage checks for reconstruction inventory CSVs; reads the ledger from `../../parity/`. |
| `gate_policy.py` | Release-case census validator: requires an exact case-id set, every case PASS with verified evidence, accepted source/build identity, and artifact + input-manifest hashes. |
| `pixel_gate.py` | Exact RGB comparison. Exit 0 = equal-grid match, 1 = equal-grid pixel differences, 2 = invalid/non-comparable input (including unequal grids). Uses immutable byte snapshots for integrity and decode. |

## Rendering and probes

| Script | What it does |
|---|---|
| `render_recovered_preview.py` | Builds/runs the offline recovered-menu renderer, preserving raw unmodified framebuffer captures. |
| `capture_parity.py` | Pixel parity of the offline renderer against the original 1280x900 in-game captures. Needs the external capture archive (not shipped). |
| `button_probe.py` | Fits the logger option-button frame against the original capture (external capture needed). |
| `table_corner_probe.py` | Fits the logger table's rounded frame corner against the original capture (external capture needed). |

The offline renderers live in `../../tests/gui_parity/`:
`recovered_menu_preview.cpp`, `recovered_menu_runtime.cpp`,
`button_probe.cpp`, and `table_corner_probe.cpp`.
