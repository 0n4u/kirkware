"""Copy preserved source once and record verified per-file SHA256 evidence."""
import argparse
import hashlib
import json
import os
import stat
import sys
from pathlib import Path

SOURCE_EXTENSIONS = {".c", ".cc", ".cpp", ".cxx", ".h", ".hpp", ".hxx", ".inl",
                     ".inc", ".cmake", ".txt", ".md"}
SOURCE_NAMES = {"CMakeLists.txt", "LICENSE", "COPYING"}
IGNORED_DIRECTORIES = {".git", "__pycache__", "build", "out", "dist", ".pytest_cache"}


def _reject_reparse(path):
    try:
        info = path.lstat()
    except FileNotFoundError:
        return
    if stat.S_ISLNK(info.st_mode) or getattr(info, "st_file_attributes", 0) & 0x400:
        raise ValueError(f"link/reparse point is not permitted: {path}")


def _checked_absolute(path):
    raw = Path(path).absolute()
    for component in (raw, *raw.parents):
        _reject_reparse(component)
    return Path(os.path.abspath(raw))


BINARY_MAGICS = (
    b"MZ",
    b"\x7fELF",
    b"!<arch>\n",
    b"!<thin>\n",
    b"PK\x03\x04",
    b"PK\x05\x06",
    b"PK\x07\x08",
    b"\x1f\x8b",
    b"Rar!\x1a\x07",
    b"7z\xbc\xaf\x27\x1c",
    b"\xca\xfe\xba\xbe",
    b"\xbe\xba\xfe\xca",
    b"\xfe\xed\xfa\xce",
    b"\xce\xfa\xed\xfe",
    b"\xfe\xed\xfa\xcf",
    b"\xcf\xfa\xed\xfe",
)


def _binary_magic(data):
    return any(data.startswith(magic) for magic in BINARY_MAGICS)


def promote(source, destination, manifest):
    """Promote in a quiescent workspace, not across a hostile filesystem race.

    Output parents must already exist. Existing outputs are never replaced;
    copy or manifest I/O failures leave partial output available for diagnosis.
    """
    source, destination, manifest = (_checked_absolute(p) for p in (source, destination, manifest))
    if destination.is_relative_to(source):
        raise ValueError("destination must be outside source")
    if manifest.is_relative_to(source):
        raise ValueError("manifest must be outside source")
    if os.path.lexists(destination):
        raise ValueError(f"destination already exists: {destination}")
    if os.path.lexists(manifest):
        raise ValueError(f"manifest already exists: {manifest}")
    if manifest == destination or not manifest.parent.is_dir():
        raise ValueError("manifest requires an existing directory parent distinct from destination")
    files = []

    def walk_error(error):
        raise error

    for root, directories, names in os.walk(source, onerror=walk_error):
        for name in directories + names:
            _reject_reparse(Path(root) / name)
        directories[:] = [name for name in directories if name.lower() not in IGNORED_DIRECTORIES]
        files.extend(Path(root) / name for name in names
                     if Path(name).suffix.lower() in SOURCE_EXTENSIONS or name in SOURCE_NAMES)
    files.sort(key=lambda p: p.relative_to(source).as_posix())
    if not source.is_dir() or not files:
        raise ValueError("source must be a nonempty source directory")
    if not any(path.parent == source and path.name == "CMakeLists.txt" for path in files):
        raise ValueError("source requires a root CMakeLists.txt")
    for path in files:
        with path.open("rb") as stream:
            if _binary_magic(stream.read(8)):
                raise ValueError(f"binary magic in permitted source file: {path}")
    destination.mkdir()
    records = []
    for path in files:
        relative = path.relative_to(source)
        data = path.read_bytes()
        copied = destination / relative
        copied.parent.mkdir(parents=True, exist_ok=True)
        with copied.open("xb") as stream:
            stream.write(data)
        digest = hashlib.sha256(data).hexdigest()
        if hashlib.sha256(copied.read_bytes()).hexdigest() != digest:
            raise ValueError(f"copy hash mismatch: {relative}")
        records.append({"path": relative.as_posix(), "sha256": digest, "bytes": len(data)})
    result = {"source": str(source), "destination": str(destination),
              "file_count": len(records), "files": records}
    with manifest.open("x", encoding="utf-8") as stream:
        json.dump(result, stream, indent=2)
        stream.write("\n")
    return result


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", required=True, type=Path)
    parser.add_argument("--destination", required=True, type=Path)
    parser.add_argument("--manifest", required=True, type=Path)
    arguments = parser.parse_args(argv)
    try:
        result = promote(arguments.source, arguments.destination, arguments.manifest)
    except (ValueError, OSError) as error:
        print(f"promotion failed; any partial output is preserved: {error}", file=sys.stderr)
        return 1
    print(json.dumps(result))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
