import csv
import importlib.util
import os
from pathlib import Path

import pytest

PROJECT = Path(__file__).resolve().parents[2]
SCRIPT = PROJECT / "scripts/gui_parity/coverage_gate.py"
FUNCTIONS = PROJECT / "parity/functions.csv"
def _ledger_path() -> Path:
    relative = Path("decompile/ghidra-decompilation/functions.csv")
    for base in (PROJECT.parent / "research", PROJECT / "research",
                 PROJECT.parent / "ORIGINAL"):
        candidate = base / relative
        if candidate.is_file():
            return candidate
    return PROJECT.parent / "research" / relative


LEDGER = _ledger_path()


def module():
    spec = importlib.util.spec_from_file_location("coverage_gate", SCRIPT)
    loaded = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(loaded)
    return loaded


def rows_from(path):
    with path.open("r", encoding="utf-8-sig", newline="") as stream:
        return list(csv.DictReader(stream))


def write_rows(path, rows):
    fieldnames = list(rows[0].keys())
    with path.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, fieldnames=fieldnames)
        writer.writeheader()
        writer.writerows(rows)


@pytest.fixture
def production_rows():
    return rows_from(FUNCTIONS)


def test_functions_inventory_matches_ledger_exactly():
    gate = module()
    rows = rows_from(FUNCTIONS)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    ledger_ids = [row["rva"] for row in ledger_rows]
    gate.validate_functions(rows, ledger_ids, PROJECT)
    assert len(rows) == len(ledger_rows) == 17198


def test_empty_inventory_fails(tmp_path):
    gate = module()
    empty = tmp_path / "empty.csv"
    empty.write_text("", encoding="utf-8")
    with pytest.raises(ValueError, match="empty|missing|no data"):
        gate.load_csv(empty)


def test_duplicate_range_identity_fails(tmp_path, production_rows):
    gate = module()
    rows = [dict(row) for row in production_rows]
    # Make two rows share an identical non-empty range.
    rows[0]["range_start"] = "0x1000"
    rows[0]["range_end"] = "0x2000"
    rows[1]["range_start"] = "0x1000"
    rows[1]["range_end"] = "0x2000"
    path = tmp_path / "functions.csv"
    write_rows(path, rows)
    loaded_rows = rows_from(path)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    with pytest.raises(ValueError, match="duplicate function range"):
        gate.validate_functions(loaded_rows, [r["rva"] for r in ledger_rows], PROJECT)


def test_unclassified_row_fails(tmp_path, production_rows):
    gate = module()
    rows = [dict(row) for row in production_rows]
    rows[0]["role"] = "unclassified"
    path = tmp_path / "functions.csv"
    write_rows(path, rows)
    loaded_rows = rows_from(path)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    with pytest.raises(ValueError, match="unclassified"):
        gate.validate_functions(loaded_rows, [r["rva"] for r in ledger_rows], PROJECT)


def test_fake_library_attribution_fails(tmp_path, production_rows):
    gate = module()
    rows = [dict(row) for row in production_rows]
    rows[0]["role"] = "compiler_runtime"
    rows[0]["unit_evidence"] = "none"
    rows[0]["replay_evidence"] = "none"
    path = tmp_path / "functions.csv"
    write_rows(path, rows)
    loaded_rows = rows_from(path)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    with pytest.raises(ValueError, match="library/runtime attribution"):
        gate.validate_functions(loaded_rows, [r["rva"] for r in ledger_rows], PROJECT)


def test_missing_implementation_file_fails(tmp_path, production_rows):
    gate = module()
    rows = [dict(row) for row in production_rows]
    rows[0]["implementation_status"] = "implemented"
    rows[0]["implementation_path"] = "source/payload/does-not-exist.cpp"
    path = tmp_path / "functions.csv"
    write_rows(path, rows)
    loaded_rows = rows_from(path)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    with pytest.raises(ValueError, match="missing implementation file"):
        gate.validate_functions(loaded_rows, [r["rva"] for r in ledger_rows], PROJECT)


def test_implemented_source_excluded_from_target_fails(tmp_path, production_rows):
    gate = module()
    rows = [dict(row) for row in production_rows]
    # Use a known existing source path so the gate reaches the linked-target check.
    rows[0]["implementation_status"] = "implemented"
    rows[0]["implementation_path"] = "source/payload/core.cpp"
    rows[0]["linked_targets"] = "none"
    path = tmp_path / "functions.csv"
    write_rows(path, rows)
    loaded_rows = rows_from(path)
    ledger_rows = list(csv.DictReader(LEDGER.open(encoding="utf-8-sig", newline="")))
    with pytest.raises(ValueError, match="not linked to a target"):
        gate.validate_functions(loaded_rows, [r["rva"] for r in ledger_rows], PROJECT)