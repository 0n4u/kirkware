from __future__ import annotations


def require_release(required_cases: set[str], results: list[dict], artifact: dict) -> dict:
    if not required_cases:
        raise ValueError("required case set is empty")
    ids = [row["id"] for row in results]
    if len(ids) != len(set(ids)):
        raise ValueError("duplicate case results")
    actual = set(ids)
    if actual != required_cases:
        raise ValueError(f"case census mismatch: missing={sorted(required_cases - actual)}, extra={sorted(actual - required_cases)}")
    bad = [row["id"] for row in results if row.get("status") != "PASS" or not row.get("evidence_verified")]
    if bad:
        raise ValueError(f"unaccepted cases: {sorted(bad)}")
    if artifact.get("source_identity") != "PASS" or artifact.get("build_graph") != "PASS":
        raise ValueError("source-built artifact identity is not accepted")
    if not artifact.get("sha256") or not artifact.get("input_manifest_sha256"):
        raise ValueError("missing artifact identity hashes")
    return {"required": len(required_cases), "passed": len(results), "blocked": 0, "failed": 0}
