"""Rank analysis targets from *observed* string XREF ownership, without dumping strings.

Generated CSV is research triage, not a feature map or source-equivalence claim.
Use --check to fail when tracked inputs and generated output disagree.
"""
import argparse
import csv
import io
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "priority-data" / "xref-owner-ranking.csv"


def rows(path):
    with path.open(newline="", encoding="utf-8-sig") as stream:
        return list(csv.DictReader(stream))


def generate():
    xrefs = rows(ROOT / "ghidra-export" / "string-xrefs.csv")
    batch = rows(ROOT / "ghidra-decompilation" / "functions.csv")
    retries = rows(ROOT / "ghidra-decompilation" / "retry" / "retry-results.csv")
    indexed = rows(ROOT / "priority-data" / "functions-index.csv")
    if not xrefs or not batch or not retries or not indexed:
        raise ValueError("empty evidence input is not a valid ranking")
    counts = Counter()
    unique = defaultdict(set)
    for item in xrefs:
        owner = item["owner_rva"]
        if not owner:
            continue
        rva = int(owner, 16)
        counts[rva] += 1
        unique[rva].add(int(item["string_rva"], 16))
    status = {int(item["rva"], 16): item["status"] for item in batch}
    for item in retries:
        if item["status"] == "ok":
            status[int(item["rva"], 16)] = "retry_ok"
    metadata = {int(item["rva"], 16): item for item in indexed}
    if len(batch) != len(status):
        raise ValueError("duplicate/decomp status mismatch")
    # Include the top 50 owners by XREFs plus all 28 annotated priority RVAs.
    import json
    priority = json.loads((ROOT / "priority-data" / "priority-rvas.json").read_text(encoding="utf-8"))
    selected = set(rva for rva, _ in counts.most_common(50))
    selected.update(int(item["rva"], 16) for item in priority)
    labels = {int(item["rva"], 16): item["label"] for item in priority}
    output = io.StringIO(newline="")
    writer = csv.writer(output, lineterminator="\n")
    writer.writerow(["rva", "known_annotation", "string_xrefs", "distinct_string_rvas", "body_bytes_index", "decompiler_status"])
    for rva in sorted(selected, key=lambda x: (-counts[x], x)):
        writer.writerow([f"0x{rva:X}", labels.get(rva, ""), counts[rva], len(unique[rva]),
                         metadata.get(rva, {}).get("body_bytes", ""), status.get(rva, "unknown")])
    return output.getvalue()


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    generated = generate()
    if args.check:
        if not OUT.exists() or OUT.read_text(encoding="utf-8") != generated:
            raise SystemExit("ranking is missing or stale")
        print("ranking verified")
    else:
        OUT.write_text(generated, encoding="utf-8", newline="")
        print("wrote", OUT, "rows", len(generated.splitlines()) - 1)

if __name__ == "__main__":
    main()
