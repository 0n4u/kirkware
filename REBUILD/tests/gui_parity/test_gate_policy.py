from pathlib import Path
import importlib.util
import sys

import pytest

PROJECT = Path(__file__).resolve().parents[2]


def policy():
    spec = importlib.util.spec_from_file_location("kw_policy", PROJECT / "scripts/gui_parity/gate_policy.py")
    assert spec is not None and spec.loader is not None
    module = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = module
    spec.loader.exec_module(module)
    return module.require_release


def artifact():
    return {"source_identity": "PASS", "build_graph": "PASS", "sha256": "test-artifact", "input_manifest_sha256": "test-manifest"}


def accepted():
    return {"id": "legit/global/enable", "status": "PASS", "evidence_verified": True}


def test_accepts_complete_named_case_set():
    result = policy()({"legit/global/enable"}, [accepted()], artifact())
    assert result == {"required": 1, "passed": 1, "blocked": 0, "failed": 0}


def test_empty_case_set_never_passes():
    with pytest.raises(ValueError, match="empty"):
        policy()(set(), [], artifact())


def test_missing_case_never_passes():
    with pytest.raises(ValueError, match="census mismatch"):
        policy()({"legit/global/enable"}, [], artifact())


def test_duplicate_result_never_passes():
    with pytest.raises(ValueError, match="duplicate"):
        policy()({"legit/global/enable"}, [accepted(), accepted()], artifact())


@pytest.mark.parametrize("status", ["BLOCKED", "FAIL", "SKIP", None])
def test_nonpass_status_never_passes(status):
    row = accepted()
    row["status"] = status
    with pytest.raises(ValueError, match="unaccepted"):
        policy()({row["id"]}, [row], artifact())


def test_unverified_evidence_never_passes():
    row = accepted()
    row["evidence_verified"] = False
    with pytest.raises(ValueError, match="unaccepted"):
        policy()({row["id"]}, [row], artifact())


def test_binary_backed_identity_never_passes():
    product = artifact()
    product["source_identity"] = "LEGACY"
    with pytest.raises(ValueError, match="identity"):
        policy()({"legit/global/enable"}, [accepted()], product)
