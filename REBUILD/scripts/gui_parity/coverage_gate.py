"""Fail-closed coverage checks for reconstruction inventory CSVs."""
from __future__ import annotations

import argparse
import csv
import json
from pathlib import Path

FORBIDDEN_ROLES = {"", "unclassified", "unknown", "todo", "tbd"}
ALLOWED_IMPLEMENTATION_STATUSES = {"not_implemented", "evidence_only", "implemented"}
RUNTIME_ROLES = {"compiler_runtime", "library_dependency", "runtime_library", "compiler_or_runtime"}


def load_csv(path: Path) -> tuple[list[str], list[dict[str, str]]]:
    if not path.is_file() or path.stat().st_size == 0:
        raise ValueError(f"coverage inventory is empty or missing: {path}")
    with path.open("r", encoding="utf-8-sig", newline="") as stream:
        reader = csv.DictReader(stream)
        if reader.fieldnames is None:
            raise ValueError(f"coverage inventory has no header: {path}")
        rows = list(reader)
    if not rows:
        raise ValueError(f"coverage inventory has no data rows: {path}")
    return list(reader.fieldnames), rows


def validate_functions(rows, ledger_ids, repo_root: Path):
    required = {
        "identity", "rva", "range_start", "range_end", "range_size",
        "decomp_status", "export_status", "alternate_export", "role",
        "implementation_status", "implementation_path", "symbol",
        "linked_targets", "unit_evidence", "replay_evidence",
        "integration_evidence", "live_evidence", "blocker",
    }
    fieldnames = set(rows[0].keys()) if rows else set()
    # fieldnames are supplied by caller in tests; keep this function row-oriented.
    missing = required - set(rows[0].keys()) if rows else required
    if missing:
        raise ValueError(f"functions inventory missing columns: {sorted(missing)}")

    identities = [row["identity"] for row in rows]
    if len(identities) != len(set(identities)):
        raise ValueError("duplicate function identity")
    if set(identities) != set(ledger_ids):
        missing_ids = sorted(set(ledger_ids) - set(identities))
        extra_ids = sorted(set(identities) - set(ledger_ids))
        raise ValueError(f"function inventory/ledger set mismatch: missing={missing_ids[:10]}, extra={extra_ids[:10]}")

    ranges = []
    for row in rows:
        if row["role"] in FORBIDDEN_ROLES:
            raise ValueError(f"unclassified function row: {row['identity']}")
        if row["implementation_status"] not in ALLOWED_IMPLEMENTATION_STATUSES:
            raise ValueError(f"invalid implementation status for {row['identity']}: {row['implementation_status']}")
        if not row["blocker"].strip():
            raise ValueError(f"missing blocker for {row['identity']}")
        if not row["linked_targets"].strip():
            raise ValueError(f"missing linked target classification for {row['identity']}")
        if row["role"] in RUNTIME_ROLES and row["unit_evidence"] == "none" and row["replay_evidence"] == "none":
            raise ValueError(f"fake or unsupported library/runtime attribution: {row['identity']}")
        if row["implementation_path"].strip():
            path = (repo_root / row["implementation_path"]).resolve()
            allowed_root = repo_root.resolve().parent
            try:
                path.relative_to(allowed_root)
            except ValueError as exc:
                raise ValueError(f"implementation path escapes allowed root: {row['identity']}") from exc
            if not path.is_file():
                raise ValueError(f"missing implementation file for {row['identity']}: {row['implementation_path']}")
        if row["implementation_status"] == "implemented":
            if not row["implementation_path"].strip():
                raise ValueError(f"implemented function lacks implementation path: {row['identity']}")
            if row["linked_targets"] == "none":
                raise ValueError(f"implemented function is not linked to a target: {row['identity']}")
        if row["range_start"].strip() and row["range_end"].strip():
            try:
                start = int(row["range_start"], 16) if row["range_start"].lower().startswith("0x") else int(row["range_start"])
                end = int(row["range_end"], 16) if row["range_end"].lower().startswith("0x") else int(row["range_end"])
            except ValueError as exc:
                raise ValueError(f"invalid function range for {row['identity']}") from exc
            if end < start:
                raise ValueError(f"invalid function range for {row['identity']}")
            ranges.append((row["range_start"], row["range_end"]))
    if len(ranges) != len(set(ranges)):
        raise ValueError("duplicate function range identity")


REPO_ROOT = Path(__file__).resolve().parents[2]


def default_ledger() -> Path:
    """The decomp ledger lives outside this repo in some workspaces.

    Try the in-repo location first, then the sibling `research/` tree; fall back to
    the in-repo path so a missing ledger still fails with a precise message.
    """
    relative = Path("decompile/ghidra-decompilation/functions.csv")
    for base in (REPO_ROOT / "research", REPO_(ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL"),
                 REPO_ROOT.parent / "ORIGINAL"):
        candidate = base / relative
        if candidate.is_file():
            return candidate
    return REPO_(ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / relative


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--functions", type=Path, default=Path("parity/functions.csv"))
    parser.add_argument("--ledger", type=Path, default=default_ledger())
    parser.add_argument("--repo-root", type=Path, default=Path("."))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    try:
        _, rows = load_csv(args.functions)
        ledger_rows = list(csv.DictReader(args.ledger.open("r", encoding="utf-8-sig", newline="")))
        ledger_ids = [row["rva"] for row in ledger_rows]
        validate_functions(rows, ledger_ids, args.repo_root)
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"coverage error: {error}", file=__import__("sys").stderr)
        return 1
    print(f"coverage OK: {len(rows)} function rows")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())