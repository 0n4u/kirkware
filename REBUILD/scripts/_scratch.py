"""Shared scratch directory for the carrier/loader tests.

The tests used to hardcode a scratch root under a different user profile. One
helper keeps every temporary witness file inside a single, self-creating
directory instead of duplicating a path expression in each test.
"""
from pathlib import Path
import tempfile

_NAME = 'kw-tests'


def scratch_dir() -> Path:
    path = Path(tempfile.gettempdir()) / _NAME
    path.mkdir(parents=True, exist_ok=True)
    return path
