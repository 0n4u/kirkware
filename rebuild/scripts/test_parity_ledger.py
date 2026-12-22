"""Parity ledger integrity: every row has the seven documented columns, unique
feature keys, a known status and non-empty evidence. Guards the hand-edited CSV
against the legacy 8-column rows that had silently accumulated."""
import csv
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CSV = ROOT / 'parity' / 'feature-parity.csv'
STATUSES = {
    'live-verified', 'LIVE', 'OFFLINE', 'PARTIAL', 'partial', 'INERT', 'STUB',
    'MISSING', 'BLOCKED', 'blocked', 'UNSUPPORTED', 'unsupported',
    # historical labels kept by the original ledger
    'replay', 'existing', 'wired',
}
COLUMNS = ['feature', 'kernel', 'kernel_source', 'wired_at', 'status', 'evidence', 'notes']


class ParityLedgerTest(unittest.TestCase):
    def rows(self):
        with CSV.open(encoding='utf-8', newline='') as handle:
            reader = csv.reader(handle)
            header = next(reader)
            return header, list(reader)

    def test_header(self):
        header, _ = self.rows()
        self.assertEqual(header, COLUMNS)

    def test_seven_columns(self):
        _, rows = self.rows()
        bad = [row[0] for row in rows if len(row) != len(COLUMNS)]
        self.assertEqual(bad, [], f'legacy/malformed rows: {bad}')

    def test_unique_features(self):
        _, rows = self.rows()
        seen = set()
        duplicates = []
        for row in rows:
            if row[0] in seen:
                duplicates.append(row[0])
            seen.add(row[0])
        self.assertEqual(duplicates, [])

    def test_status_and_evidence(self):
        _, rows = self.rows()
        for row in rows:
            self.assertIn(row[4], STATUSES, row[0])
            self.assertTrue(row[5].strip(), row[0])
            self.assertTrue(row[2].strip(), row[0])


if __name__ == '__main__':
    unittest.main()
