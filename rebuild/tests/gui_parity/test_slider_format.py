import importlib.util
from pathlib import Path
import pytest

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location('menu_generator', ROOT / 'scripts/gui_parity/generate_recovered_menu.py')
generator = importlib.util.module_from_spec(spec)
spec.loader.exec_module(generator)

@pytest.mark.parametrize('fmt,precision,suffix', [
    ('%.3f s', 3, ' s'), ('%.1f px', 1, ' px'), ('%.0f%%', 0, '%'), ('%.2f', 2, ''),
])
def test_recovered_numeric_precision_and_units(fmt, precision, suffix):
    widget = {'id': 'format-case', 'type': {'value': 'slider'}, 'format': {'status': 'recovered', 'value': fmt}}
    row = generator.make_data(widget, {}, {}, {})
    assert row['precision'] == precision
    assert row['suffix'] == suffix
