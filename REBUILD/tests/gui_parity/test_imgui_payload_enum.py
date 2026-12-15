import csv
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def test_imgui_payload_enum_mapping():
    rows = list(csv.DictReader((ROOT / "parity/inputs/payload-evidence/mappings/imgui_enum_mapping.csv").open(encoding="utf-8")))
    assert len(rows) == 58
    assert sum(r["status"] == "matched" for r in rows) == 54
    assert {r["payload_name"] for r in rows if r["status"] == "payload_specific"} == {"ChildBg2", "EditorBg", "Shadow", "TextUnsafe"}
    # Loader ordinals are unique for matched names.
    ordinals = [r["loader_ordinal"] for r in rows if r["status"] == "matched"]
    assert len(set(ordinals)) == len(ordinals)
