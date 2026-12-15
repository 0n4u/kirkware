"""Dead-key audit gate.

The feature matrix proves that every schema key has a row. This gate proves
the stronger claim: that a key is only counted as implemented when the payload
really fetches it. The checked-in ledger parity/dead-keys.csv lists every key
without a runtime read site, so a key cannot quietly stop being consumed.
"""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools"))

import dead_key_audit as audit  # noqa: E402


def test_audit_sees_every_schema_key() -> None:
    assert len(audit.schema_keys()) == 451


def test_checked_in_ledger_is_current() -> None:
    rows, _counts = audit.audit()
    expected = audit.render_csv(rows)
    actual = audit.OUTPUT.read_text(encoding="utf-8")
    assert actual == expected, (
        "parity/dead-keys.csv is stale; run tools/dead_key_audit.py --write"
    )


def test_ledger_only_lists_schema_keys() -> None:
    schema_keys = {key for _type, key in audit.schema_keys()}
    listed = {row["key"] for row in _read_ledger()}
    unknown = sorted(listed - schema_keys)
    assert unknown == [], "ledger lists keys outside the schema: " + ", ".join(unknown)


def test_every_ledger_row_has_a_state() -> None:
    for row in _read_ledger():
        assert row["state"] in {"pending", "ui-owned", "blocked", "unsupported"}, row


def test_pending_rows_have_no_runtime_read() -> None:
    """A pending row must really be unread, otherwise the ledger is stale."""
    import read_shapes

    consuming = read_shapes.classify(read_shapes.read_sites(read_shapes.payload_sources()))
    for row in _read_ledger():
        if row["state"] != "pending":
            continue
        assert row["key"] not in consuming, (
            f"{row['key']} is marked pending but the payload reads it"
        )


def _read_ledger() -> list[dict]:
    import csv

    with audit.OUTPUT.open(encoding="utf-8", newline="") as handle:
        return list(csv.DictReader(handle))
