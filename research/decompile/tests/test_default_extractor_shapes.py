"""Adversarial fixtures: typed initializer writes must be adjacent and matched."""
from importlib.util import module_from_spec, spec_from_file_location
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]


def load(name):
    path = ROOT / "ghidra-scripts" / f"extract_{name}_defaults.py"
    spec = spec_from_file_location(f"strict_{name}", path)
    module = module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


STRING = load("string")
MULTI = load("multiselect")


def test_string_requires_matching_helper_and_no_intervening_key():
    text = '''
    FUN_1e5dcc0ca20(&local_188,"first");
    uVar13 = FUN_1e5dcccf5d0(&DAT_1e5dd76e260,&local_188);
    FUN_1e5dcc2d530(uVar13,"valid");
    FUN_1e5dcc10ce0(&local_188);
    FUN_1e5dcc0ca20(&local_188,"second");
    FUN_1e5dcc0ca20(&local_188,"third");
    uVar13 = FUN_1e5dcccf5d0(&DAT_1e5dd76e260,&local_188);
    FUN_1e5dcc2d530(uVar13,"only third");
    FUN_1e5dcc10ce0(&local_188);
    FUN_1e5dcc0ca20(&local_188,"wrongvar");
    uVar13 = FUN_1e5dcccf5d0(&DAT_1e5dd76e260,&local_188);
    FUN_1e5dcc2d530(uVar15,"unrelated");
    FUN_1e5dcc10ce0(&local_188);
    '''
    assert STRING.extract(text) == [
        {"key": "first", "value": "valid"},
        {"key": "third", "value": "only third"},
    ]


def test_multiselect_requires_value_store_not_bare_index():
    text = '''
    uVar13 = FUN_1e5dcc0ca20(&local_188,"custom_option");
    uVar13 = FUN_1e5dcc0ef00(uVar13,&local_188);
    local_res8[0] = 2;
    puVar8 = (undefined1 *)FUN_1e5dcccf610(uVar13,local_res8);
    *puVar8 = 1;
    FUN_1e5dcc10ce0(&local_188);
    uVar13 = FUN_1e5dcc0ca20(&local_188,"no_store");
    uVar13 = FUN_1e5dcc0ef00(uVar13,&local_188);
    local_res8[0] = 4;
    FUN_1e5dcc10ce0(&local_188);
    '''
    assert MULTI.extract(text) == [{"key": "custom_option", "options": [2]}]


def test_extractors_fail_on_empty_input():
    with pytest.raises(ValueError):
        STRING.extract("")
    with pytest.raises(ValueError):
        MULTI.extract("")
