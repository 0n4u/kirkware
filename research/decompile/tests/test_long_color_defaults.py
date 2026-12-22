import json
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MANIFEST = ROOT / "priority-data/long-color-defaults.json"
SCRIPT = ROOT / "ghidra-scripts/extract_long_color_defaults.py"


class LongColorDefaults(unittest.TestCase):
    def test_manifest_shape(self):
        data = json.loads(MANIFEST.read_text(encoding="utf-8"))
        self.assertEqual(data["scope"].startswith("long-key"), True)
        records = data["records"]
        self.assertEqual(len(records), 9)
        keys = [r["key"] for r in records]
        self.assertEqual(keys.count("entities_name_color"), 4)
        self.assertEqual(keys.count("entities_distance_color"), 4)
        self.assertEqual(keys.count("entities_index_color"), 1)
        for record in records:
            self.assertEqual(record["value_bits"], "0x3f800000")
            self.assertIn(record["offset"], {"0x30", "0x34", "0x38", "0x3c"})
        self.assertEqual([r["offset"] for r in records if r["key"] == "entities_index_color"], ["0x30"])

    def test_extractor_check(self):
        result = subprocess.run([sys.executable, str(SCRIPT), "--check"], cwd=ROOT, capture_output=True, text=True)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("verified: 9 writes", result.stdout)


if __name__ == "__main__":
    unittest.main()
