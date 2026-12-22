# Exact-pixel gate — first independent specification review

Status: REQUEST_CHANGES. Code-quality review has NOT started; specification fixes and re-review must precede it.

Reviewed files:
- `scripts/gui_parity/pixel_gate.py`
- `tests/gui_parity/test_pixel_gate.py`

Independent reviewer reran 15 tests successfully, then reported these adversarial findings:
1. PNG IDAT checksum corruption and missing IEND could decode and produce PASS. Integrity checks must use the same immutable byte snapshots as the hash/decode path.
2. A very large declared PNG dimension could raise Pillow's decompression-bomb exception outside the invalid-input handler, returning mismatch exit 1 instead of invalid exit 2.
3. The parent's review brief described dimension handling ambiguously. The approved plan explicitly treats different image grids as non-comparable, exit 2 with no comparison report. That policy is retained and must be explicit in help/docs; do not crop or invent a differing-pixel count for unequal grids.

Reviewer reproduction (scratch only):
`%TEMP%/hermes/cache/scratch/kw-pixel-spec-6d49a1-probe.py`

A fresh implementation-fix lane owns the two files plus optional `research/reconstruction/PIXEL-GATE.md`, with regression-first CRC/missing-IEND/oversize tests. Its results must be independently checked and spec-reviewed again before quality review or commit. These findings concern a test utility, not a launched game, the current EXE or proof of GUI parity.
