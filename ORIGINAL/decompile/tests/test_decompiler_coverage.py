"""Check the recorded Ghidra ledger against separately verified retry/alternatives.

This proves pseudocode-file coverage of analyzer entries, not source or runtime parity.
"""
import csv
import hashlib
import json
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]
DECOMP = ROOT / "ghidra-decompilation"
ACTIVE_SIZE = 0x1162000
RECOVERIES = {
    0x30E9B5: DECOMP / "retry/0030E9B5_FUN_1e5dcf0e9b5.c",
    0x12EC00: DECOMP / "alternative/recovered/0012EC00.c",
    0x232C60: DECOMP / "alternative/recovered/00232C60_minimal_storevarnode.c",
}


class DecompilerCoverage(unittest.TestCase):
    def test_original_ledger_and_separate_exports(self):
        with (DECOMP / "functions.csv").open(newline="", encoding="utf-8") as stream:
            rows = list(csv.DictReader(stream))
        self.assertEqual(len(rows), 17198)
        rvas = [int(row["rva"], 16) for row in rows]
        self.assertEqual(len(set(rvas)), len(rows), "duplicate function RVA")
        self.assertEqual([rva for rva in rvas if rva >= ACTIVE_SIZE], [ACTIVE_SIZE])
        failed = {int(row["rva"], 16) for row in rows if row["status"] != "ok"}
        self.assertEqual(failed, set(RECOVERIES))
        successes = [row for row in rows if row["status"] == "ok"]
        self.assertEqual(len(successes), 17195)
        for row in successes:
            relative = Path(row["output_file"])
            self.assertEqual(relative.parts[0], "functions")
            self.assertTrue((DECOMP / relative).is_file(), relative)
        for rva in failed:
            self.assertTrue(RECOVERIES[rva].is_file(), hex(rva))
            header = RECOVERIES[rva].read_text(encoding="utf-8").splitlines()[:8]
            if rva != 0x30E9B5:
                self.assertTrue(any(f"original rva: 0x{rva:x}" in line.lower() for line in header))
            else:
                self.assertTrue(any("FUN_1e5dcf0e9b5" in line for line in header))
        self.assertEqual(len({rva for rva in rvas if rva < ACTIVE_SIZE}), 17197)

    def test_retry_and_alternative_provenance(self):
        with (DECOMP / "retry/retry-results.csv").open(newline="", encoding="utf-8") as stream:
            retry = {int(row["rva"], 16): row["status"] for row in csv.DictReader(stream)}
        self.assertEqual(retry, {0x12EC00: "failed", 0x232C60: "failed", 0x30E9B5: "ok"})
        report = json.loads((DECOMP / "alternative/verification.json").read_text(encoding="utf-8"))
        self.assertTrue(report["originals_unchanged"])
        self.assertEqual(report["successful_repeat_attempts"], 15)
        self.assertEqual(report["oracle_sha256"], "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e")
        self.assertEqual(len(report["listing_checks"]), 2)
        self.assertTrue(all(not row["oracle_mismatches"] for row in report["listing_checks"]))
        selected = {Path(row["file"]).name: row["sha256"] for row in report["selected_outputs"]}
        for rva in (0x12EC00, 0x232C60):
            path = RECOVERIES[rva]
            self.assertEqual(hashlib.sha256(path.read_bytes()).hexdigest(), selected[path.name])


if __name__ == "__main__":
    unittest.main()
