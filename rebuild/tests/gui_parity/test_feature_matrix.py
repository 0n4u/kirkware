"""Feature-matrix gate.

Every key in the native schema must have a runtime consumer, an explicit
disposition, or a tracked backlog entry in parity/dead-keys.csv. The
checked-in matrix must equal the generator output, so a new config key cannot
land without a row and a consumer decision.
"""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools"))

import feature_matrix as fm  # noqa: E402


def test_schema_key_count_is_451() -> None:
    assert len(fm.load_schema()) == 451


def test_every_key_has_consumer_disposition_or_backlog() -> None:
    rows = fm.build_rows()
    backlog = fm.load_backlog()
    unaccounted = [row.key for row in rows
                   if row.status == "INERT" and row.key not in backlog]
    assert unaccounted == [], (
        "keys with no consumer, no disposition and no backlog entry: "
        + ", ".join(unaccounted)
    )


def test_consumer_points_at_a_real_read_not_a_definition_file() -> None:
    """A consumer must be a config read, never a declaration table."""
    definition_files = set(fm.DEFINITION_FILES)
    for row in fm.build_rows():
        if row.consumer == "-":
            continue
        path = row.consumer.rsplit(":", 1)[0]
        assert path not in definition_files, (
            f"{row.key} points at the definition file {path}"
        )


def test_dispositions_reference_real_schema_keys() -> None:
    schema_keys = {key for _type, key in fm.load_schema()}
    dispositions = fm.load_dispositions()
    stale = sorted(set(dispositions) - schema_keys)
    assert stale == [], "dispositions for keys not in the schema: " + ", ".join(stale)


def test_live_rows_carry_a_proof() -> None:
    for row in fm.build_rows():
        if row.status == "LIVE":
            assert row.proof != "-", f"{row.key} is LIVE without a proof tag"


def test_checked_in_matrix_is_current() -> None:
    expected = fm.render(fm.build_rows())
    actual = fm.OUTPUT.read_text(encoding="utf-8")
    assert actual == expected, "research/reconstruction/FEATURE_MATRIX.md is stale; run tools/feature_matrix.py"


def test_matrix_has_one_row_per_key() -> None:
    rows = fm.build_rows()
    keys = [row.key for row in rows]
    assert len(keys) == len(set(keys)) == 451
