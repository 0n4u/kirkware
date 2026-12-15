"""The kill rule is load-bearing now, so it gets its own test.

Every mutation gate credits a mutant as killed only when its probe exits 1, a
real comparison failure. A segfault was once counted as a kill (exit 139), and
before that a probe that never ran at all. A rule that has never been seen to
fire is not a rule, so this imports the guard out of each verify script and
checks all three outcomes against it.

Importing those modules executes only constants and function definitions; none
of them compiles or runs anything at import time.
"""
from __future__ import annotations

import importlib.util
from pathlib import Path

import pytest

HERE = Path(__file__).resolve().parent
GATES = sorted(path.name for path in HERE.glob("verify_*.py"))


class FakeResult:
    """Just enough of subprocess.CompletedProcess for the guard."""

    def __init__(self, returncode: int) -> None:
        self.returncode = returncode
        self.stdout = "fake stdout"
        self.stderr = "fake stderr"


def load(name: str):
    spec = importlib.util.spec_from_file_location("gate_" + name.replace(".", "_"),
                                                  HERE / name)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def test_every_gate_has_the_rule():
    assert GATES, "no verify scripts found"
    missing = [name for name in GATES if not hasattr(load(name), "check_exit")]
    assert missing == [], f"gates without the kill rule: {missing}"


@pytest.mark.parametrize("name", GATES)
def test_clean_exit_is_not_a_kill(name):
    assert load(name).check_exit(1, FakeResult(0)) is False


@pytest.mark.parametrize("name", GATES)
def test_comparison_failure_is_a_kill(name):
    assert load(name).check_exit(1, FakeResult(1)) is True


@pytest.mark.parametrize("name", GATES)
@pytest.mark.parametrize("code", [2, 139, 3221225477, -11])
def test_anything_else_raises(name, code):
    """A crash, a usage error or a parse failure must not read as a kill."""
    with pytest.raises(SystemExit) as caught:
        load(name).check_exit(7, FakeResult(code))
    message = str(caught.value)
    assert "mutant 7" in message
    assert str(code) in message
    assert "not a comparison failure" in message
