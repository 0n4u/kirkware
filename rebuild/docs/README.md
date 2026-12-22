# Rebuild docs

| File | What it is |
|---|---|
| `CODEBASE_MAP.md` | Short orientation map for the rebuilt tree: tree layout, active gameplay suite, module map, hard rules. |
| `../source/docs/CODEBASE_MAP.md` | The long-form 58 KB architecture map with RVA/module/feature detail. `source/AGENTS.md` points here. |

Research audits that used to sit in this folder were moved to
`../../research/reconstruction/audits/` on 2026-12-22:

- `gui-capture-parity.md` — historical GUI capture parity snapshot (2026-11-19).
- `kirkware-gui-parity-audit.md` — historical GUI parity audit (2026-11-02).

The rebuild's proof records stay with the rebuild:

- `../parity/` — ledgers, coverage, dispositions, contract, reference index.
- `../tests/` — replay suites, vectors, pytest GUI parity.
- `../tools/` — original-byte oracles and mutation verifiers.
- `../../research/reconstruction/` — handoff, progress, feature matrix,
  contracts, live evidence.
