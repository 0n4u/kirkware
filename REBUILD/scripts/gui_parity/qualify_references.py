#!/usr/bin/env python3
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path

from PIL import Image

REQUIRED = {
    "path",
    "sha256",
    "dimensions",
    "semantic_surface_id",
    "visible_presence_evidence",
    "capture_provenance",
    "environment_font_identity",
    "confidence",
    "reviewer_decision",
    "external_reference_id",
}


WORKSPACE = Path(__file__).resolve().parents[3]
# Reference paths are stored tree-relative (`research/...` in the working tree,
# `ORIGINAL/...` in a packaged copy). Resolve them against the workspace root,
# then fall back to the declared relocations for evidence that moved.
DEFAULT_RELOCATIONS = [
    ("research/gui-recovery",
     (WORKSPACE / "Kirkware-GUI-Evidence/03-gui-recovery").as_posix()),
    ("the workspace", WORKSPACE.as_posix()),
]


def parse_relocations(values: list[str]) -> list[tuple[str, str]]:
    mapping = []
    for value in values:
        old, sep, new = value.partition("=")
        if not sep or not old or not new:
            raise ValueError(f"relocation must be OLD=NEW, got {value!r}")
        mapping.append((old.replace("\\", "/").rstrip("/"), new.replace("\\", "/").rstrip("/")))
    return mapping


def resolve(recorded: str, relocations: list[tuple[str, str]]) -> Path:
    """Resolve a recorded reference path, applying a strict declared relocation.

    The index preserves the historical absolute paths verbatim (AUTHORITY.md); a
    relocated workspace may only be consulted through an explicit prefix mapping,
    and the hash check below still has to pass at the new location.
    """
    direct = Path(recorded)
    if direct.is_file():
        return direct
    normalized = recorded.replace("\\", "/")
    candidate = WORKSPACE / normalized
    if candidate.is_file():
        return candidate
    for old, new in relocations:
        if normalized == old or normalized.startswith(old + "/"):
            candidate = Path(new + normalized[len(old):])
            if candidate.is_file():
                return candidate
    raise ValueError(f"missing file {recorded}")


def check(path: Path, relocations: list[tuple[str, str]] | None = None) -> dict:
    relocations = relocations or []
    data = json.loads(path.read_text(encoding="utf-8"))
    refs = data["references"]
    accepted = []
    rejected = []
    relocated = []
    for ref in refs:
        missing = sorted(REQUIRED - set(ref))
        if missing:
            raise ValueError(f"{ref.get('external_reference_id', '?')}: missing {missing}")
        try:
            p = resolve(ref["path"], relocations)
        except ValueError as error:
            raise ValueError(f"{ref['external_reference_id']}: {error}") from error
        if p.as_posix() != ref["path"].replace("\\", "/"):
            relocated.append(ref["external_reference_id"])
        digest = hashlib.sha256(p.read_bytes()).hexdigest()
        if digest != ref["sha256"]:
            raise ValueError(f"{ref['external_reference_id']}: sha256 mismatch")
        with Image.open(p) as img:
            if list(img.size) != list(ref["dimensions"]):
                raise ValueError(f"{ref['external_reference_id']}: dimension mismatch")
        if ref["reviewer_decision"] == "appearance_reference_visible":
            accepted.append(ref["external_reference_id"])
        else:
            rejected.append(ref["external_reference_id"])
    return {"total": len(refs), "accepted": accepted, "rejected": rejected,
            "relocated": relocated}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--index", default="parity/reference-index.json")
    parser.add_argument(
        "--relocate", action="append", default=[], metavar="OLD=NEW",
        help="declared path prefix relocation; repeatable. Defaults to the historical "
             "workspace root mapped onto this checkout.")
    parser.add_argument("--no-default-relocation", action="store_true",
                        help="accept only references at their recorded absolute paths")
    args = parser.parse_args()
    relocations = parse_relocations(args.relocate)
    if not args.no_default_relocation:
        relocations.extend(DEFAULT_RELOCATIONS)
    print(f"relocations: {relocations or 'none'}")
    result = check(Path(args.index), relocations)
    print(result)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
PY