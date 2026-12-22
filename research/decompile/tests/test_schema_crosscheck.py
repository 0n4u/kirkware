"""Cross-check new default evidence against the retained partial schema model.

The retained SettingsCatalog is not the binary oracle: a mismatch is a lead,
not proof that either source is complete. This test pins the observed delta.
"""
import json
import re
import unittest
from collections import Counter
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
SCHEMA=ROOT/'recovered-source/src/SettingsCatalog.cpp'
SCALAR=ROOT/'priority-data/explicit-scalar-defaults.json'
COLOR=ROOT/'priority-data/explicit-color-defaults.json'

class SchemaCrosscheck(unittest.TestCase):
    def test_typed_overlap_and_explicit_mismatch(self):
        source=SCHEMA.read_text(encoding='utf-8')
        match=re.search(r'R"larpware_SCHEMA\((.*?)\)larpware_SCHEMA"', source, re.S)
        self.assertIsNotNone(match)
        pairs=[tuple(line.split(maxsplit=1)) for line in match[1].splitlines() if line.strip()]
        self.assertEqual(len(pairs),451)
        schema={key:kind for kind,key in pairs}
        self.assertEqual(len(schema),451)
        self.assertEqual(dict(Counter(schema.values())),{'b':181,'i':152,'f':42,'c':66,'s':3,'m':7})
        scalar=json.loads(SCALAR.read_text(encoding='utf-8'))['records']
        colors=json.loads(COLOR.read_text(encoding='utf-8'))['records']
        types={'byte':'b','int32':'i','float':'f'}
        self.assertEqual([(r['key'],r['type']) for r in scalar
                          if schema.get(r['key'])!=types[r['type']]],[])
        absent={r['key'] for r in colors if schema.get(r['key'])!='c'}
        self.assertEqual(absent,{'playerlist_secretservice_color'})
        # A known omission in the retained model is not license to invent defaults.
        self.assertEqual(len(set(schema)-{r['key'] for r in scalar}-{r['key'] for r in colors}),124)

    def test_text_option_typed_overlap(self):
        source=SCHEMA.read_text(encoding='utf-8')
        match=re.search(r'R"larpware_SCHEMA\((.*?)\)larpware_SCHEMA"', source, re.S)
        self.assertIsNotNone(match)
        schema={key:kind for kind,key in (line.split(maxsplit=1)
                for line in match[1].splitlines() if line.strip())}
        strings=json.loads((ROOT/'priority-data/explicit-string-defaults.json').read_text())
        options=json.loads((ROOT/'priority-data/explicit-multiselect-defaults.json').read_text())
        self.assertEqual(len(strings),3)
        self.assertEqual(len(options),4)
        self.assertEqual([row['key'] for row in strings if schema.get(row['key'])!='s'],[])
        self.assertEqual([row['key'] for row in options if schema.get(row['key'])!='m'],[])
        scalar=json.loads(SCALAR.read_text())['records']
        colors=json.loads(COLOR.read_text())['records']
        covered={row['key'] for row in scalar+colors+strings+options}
        self.assertEqual(len(set(schema)-covered),117)

if __name__=='__main__': unittest.main()
