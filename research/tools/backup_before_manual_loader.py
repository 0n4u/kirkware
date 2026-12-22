"""Back up known Kirkware state before the user's manual GUI Load trial."""
import hashlib
import json
import os
from datetime import datetime
from pathlib import Path
import shutil

ROOT = Path(__file__).resolve().parents[1]
DEST = ROOT / "backups" / ("pre-manual-loader-" + datetime.now().strftime("%Y%m%d-%H%M%S"))
SOURCES = {
    "product": Path("C:/kirkware"),
    "local_cache": Path(os.environ["LOCALAPPDATA"]) / "kirkware",
}
GAME_CFG = Path("C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/cfg")
CFG_BACKUP = ROOT / "backups/cfg-before-next-live-test"
CANDIDATE = ROOT / "build/kirkware-mouse-retarget-RVA275ED0-CANDIDATE.exe"
CANDIDATE_SHA = "3ba6730f37e2ed6f6c82a984288f9eb3ad2b29042ad90aa748a2ad28876f2d3b"


def hashes(tree):
    if not tree.exists():
        return None
    if tree.is_symlink():
        raise RuntimeError(f"linked root, refusing backup: {tree}")
    items = {}
    for node in tree.rglob("*"):
        if node.is_symlink():
            raise RuntimeError(f"linked child, refusing backup: {node}")
        if node.is_file():
            items[node.relative_to(tree).as_posix()] = hashlib.sha256(node.read_bytes()).hexdigest()
    return items


def main():
    if hashlib.sha256(CANDIDATE.read_bytes()).hexdigest() != CANDIDATE_SHA:
        raise RuntimeError("candidate loader changed")
    cfg = hashes(GAME_CFG)
    if cfg is None or cfg != hashes(CFG_BACKUP):
        raise RuntimeError("GMod cfg backup missing or does not match live data")
    if DEST.exists():
        raise RuntimeError("refusing to overwrite an existing backup")
    source_hashes = {key: hashes(src) for key, src in SOURCES.items()}
    DEST.mkdir(parents=True)
    for key, src in SOURCES.items():
        if src.exists():
            shutil.copytree(src, DEST / key, symlinks=True)
        if hashes(DEST / key) != source_hashes[key]:
            raise RuntimeError(f"{key} backup hash mismatch")
    report = {
        "candidate_sha256": CANDIDATE_SHA,
        "cfg_hashes": cfg,
        "sources": {key: str(src) for key, src in SOURCES.items()},
        "copied_hashes": source_hashes,
        "note": "Copies of known file state only; game-memory mutation has no exact rollback.",
    }
    (DEST / "manifest.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"backup={DEST} candidate_sha256={CANDIDATE_SHA} cfg_files={len(cfg)} "
          f"product_files={len(source_hashes['product'] or {})} "
          f"cache_files={len(source_hashes['local_cache'] or {})} hashes_match=true")


if __name__ == "__main__":
    main()
