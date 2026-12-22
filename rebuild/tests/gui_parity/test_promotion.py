"""Exercise the production one-time promotion utility using scratch-only fixtures."""
import hashlib
import importlib.util
import json
import os
import subprocess
import sys
import tempfile
from pathlib import Path

import pytest

SCRIPT = Path(__file__).resolve().parents[2] / "scripts/gui_parity/promote_recovery.py"


def production():
    assert SCRIPT.is_file(), "production promotion utility is missing"
    spec = importlib.util.spec_from_file_location("promote_recovery", SCRIPT)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@pytest.fixture
def workspace(monkeypatch):
    # Isolation requirement, not a workspace-layout one: TMPDIR must be set to a
    # dedicated scratch directory and must not be the system temp root.
    raw = os.environ.get("TMPDIR", "")
    assert raw, "run the suite with TMPDIR set to an isolated scratch directory"
    scratch = Path(raw)
    assert scratch.is_dir()
    # tempfile.gettempdir() honours TMPDIR, so compare against the OS temp roots
    # (TEMP/TMP, plus /tmp on POSIX) rather than against gettempdir().
    system_roots = {Path(os.environ[var]).resolve()
                    for var in ("TEMP", "TMP") if os.environ.get(var)}
    system_roots.add(Path("/tmp").resolve())
    assert scratch.resolve() not in system_roots, \
        "tests must use an isolated TMPDIR, not system temp"
    for variable in ("TMPDIR", "TEMP", "TMP"):
        monkeypatch.setenv(variable, str(scratch))
    with tempfile.TemporaryDirectory(prefix="promotion-test-", dir=scratch) as directory:
        yield Path(directory)


def source_tree(workspace):
    source = workspace / "recovered"
    source.mkdir()
    (source / "CMakeLists.txt").write_bytes(b"project(recovered)\n")
    (source / "main.cpp").write_bytes(b"int main() { return 0; }\n")
    return source


def snapshot(root):
    return {p.relative_to(root).as_posix(): p.read_bytes()
            for p in root.rglob("*") if p.is_file()}


def test_copies_source_with_verified_hash_manifest_without_changing_input(workspace):
    source = source_tree(workspace)
    before = snapshot(source)
    destination = workspace / "promoted"
    manifest = workspace / "promotion.json"

    result = production().promote(source, destination, manifest)

    assert snapshot(source) == before
    assert snapshot(destination) == before
    recorded = json.loads(manifest.read_text(encoding="utf-8"))
    assert result == recorded
    assert recorded["source"] == str(source.absolute())
    assert recorded["destination"] == str(destination.absolute())
    assert recorded["file_count"] == len(before)
    assert recorded["files"] == [
        {"path": name, "sha256": hashlib.sha256(data).hexdigest(), "bytes": len(data)}
        for name, data in sorted(before.items())
    ]


def test_source_allowlist_excludes_compiled_files_and_ignored_directories(workspace):
    source = source_tree(workspace)
    allowed = ["unit" + suffix for suffix in
               (".c", ".cc", ".cpp", ".cxx", ".h", ".hpp", ".hxx", ".inl",
                ".inc", ".cmake", ".txt", ".md")]
    allowed += ["LICENSE", "COPYING", "upper.CPP"]
    for name in allowed:
        path = source / "nested" / name
        path.parent.mkdir(exist_ok=True)
        path.write_text("preserved source\n", encoding="utf-8")
    for name in ("module.dll", "app.exe", "lib.a", "unit.o", "blob.bin", "image.png"):
        (source / name).write_bytes(b"MZ compiled payload")
    for directory in (".git", "__pycache__", "build", "out", "dist", ".pytest_cache"):
        path = source / "nested" / directory / "not-source.cpp"
        path.parent.mkdir(parents=True)
        path.write_bytes(b"MZ ignored")
    before = snapshot(source)

    result = production().promote(source, workspace / "promoted", workspace / "manifest.json")

    expected = {"CMakeLists.txt", "main.cpp"} | {"nested/" + name for name in allowed}
    assert {entry["path"] for entry in result["files"]} == expected
    assert set(snapshot(workspace / "promoted")) == expected
    assert result["file_count"] == len(expected)
    assert snapshot(source) == before


@pytest.mark.parametrize("invalid", ["empty", "missing-root-cmake", "nested-cmake", "wrong-case-cmake", "missing", "file"])
def test_rejects_invalid_source_before_creating_outputs(workspace, invalid):
    source = workspace / "recovered"
    if invalid == "file":
        source.write_text("not a directory", encoding="utf-8")
    elif invalid != "missing":
        source.mkdir()
        if invalid == "wrong-case-cmake":
            (source / "cmakelists.txt").write_text("project(wrong_case)", encoding="utf-8")
        elif invalid == "missing-root-cmake":
            (source / "main.cpp").write_text("source", encoding="utf-8")
        elif invalid == "nested-cmake":
            (source / "nested").mkdir()
            (source / "nested/CMakeLists.txt").write_text("project(nested)", encoding="utf-8")
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    with pytest.raises((ValueError, OSError)):
        production().promote(source, destination, manifest)
    assert not destination.exists()
    assert not manifest.exists()


@pytest.mark.parametrize("magic", [b"MZ", b"\x7fELF", b"!<arch>\n", b"!<thin>\n",
                                  b"PK\x03\x04", b"\x1f\x8b", b"\xfe\xed\xfa\xce"])
def test_rejects_binary_magic_under_permitted_source_name(workspace, magic):
    source = source_tree(workspace)
    (source / "disguised.hpp").write_bytes(magic + b"binary payload")
    before = snapshot(source)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    with pytest.raises(ValueError, match="binary"):
        production().promote(source, destination, manifest)
    assert snapshot(source) == before
    assert not destination.exists()
    assert not manifest.exists()


@pytest.mark.parametrize("target", ["directory", "file", "inside-source", "same-source"])
def test_rejects_existing_or_source_contained_destination(workspace, target):
    source = source_tree(workspace)
    destination = workspace / "promoted"
    if target == "directory":
        destination.mkdir()
    elif target == "file":
        destination.write_bytes(b"do not replace")
    elif target == "inside-source":
        destination = source / "promoted"
    else:
        destination = source
    before = snapshot(source)
    manifest = workspace / "manifest.json"
    with pytest.raises((ValueError, OSError)):
        production().promote(source, destination, manifest)
    assert snapshot(source) == before
    assert not manifest.exists()
    if target == "inside-source":
        assert not destination.exists()
    elif target == "file":
        assert destination.read_bytes() == b"do not replace"
    elif target == "directory":
        assert list(destination.iterdir()) == []


@pytest.mark.parametrize("target", ["existing-file", "existing-directory", "inside-source",
                                  "source-file", "missing-parent", "file-parent", "same-destination"])
def test_bad_manifest_target_does_not_create_destination(workspace, target):
    source = source_tree(workspace)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    if target == "existing-file":
        manifest.write_bytes(b"do not overwrite")
    elif target == "existing-directory":
        manifest.mkdir()
    elif target == "inside-source":
        manifest = source / "manifest.json"
    elif target == "source-file":
        manifest = source / "main.cpp"
    elif target == "missing-parent":
        manifest = workspace / "missing/manifest.json"
    elif target == "file-parent":
        (workspace / "parent-file").write_bytes(b"keep")
        manifest = workspace / "parent-file/manifest.json"
    else:
        manifest = destination
    before = snapshot(source)
    with pytest.raises((ValueError, OSError)):
        production().promote(source, destination, manifest)
    assert not destination.exists()
    assert snapshot(source) == before
    if target == "existing-file":
        assert manifest.read_bytes() == b"do not overwrite"


@pytest.fixture
def links():
    planted = []

    def plant(path, target, kind):
        if kind == "junction":
            assert os.name == "nt", "junction verification requires Windows"
            import _winapi
            _winapi.CreateJunction(str(target), str(path))
        else:
            try:
                os.symlink(target, path, target_is_directory=kind == "directory")
            except OSError as exc:
                if getattr(exc, "winerror", None) == 1314:
                    pytest.skip("symlink creation requires SeCreateSymbolicLinkPrivilege or Developer Mode")
                raise
        planted.append((path, kind))
        assert path.is_symlink() or (path.lstat().st_file_attributes & 0x400)
        return path

    yield plant
    for path, kind in reversed(planted):
        if kind == "junction":
            path.rmdir()
        else:
            path.unlink()


@pytest.mark.parametrize("kind", ["file", "directory", "junction"])
@pytest.mark.parametrize("location", ["root", "nested", "ignored"])
def test_rejects_source_links_and_junctions(workspace, links, kind, location):
    if location == "root" and kind == "file":
        # A root file link is invalid independently of its referent's contents.
        source = source_tree(workspace)
        link = links(workspace / "source-link", source / "main.cpp", kind)
        actual_source = source
        source = link
    else:
        actual_source = source_tree(workspace)
        source = actual_source
        if location == "root":
            source = links(workspace / "source-link", actual_source, kind)
        else:
            outside = workspace / "outside"
            outside.mkdir()
            (outside / "external.cpp").write_bytes(b"external source")
            name = ("ignored.exe" if kind == "file" else "build") if location == "ignored" else "linked.cpp"
            target = outside / "external.cpp" if kind == "file" else outside
            links(source / name, target, kind)
    before = snapshot(actual_source)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    with pytest.raises(ValueError, match="link|reparse"):
        production().promote(source, destination, manifest)
    assert snapshot(actual_source) == before
    assert not destination.exists()
    assert not manifest.exists()


@pytest.mark.parametrize("kind", ["file", "directory"])
@pytest.mark.parametrize("output", ["destination", "manifest"])
def test_rejects_dangling_output_links(workspace, links, kind, output):
    source = source_tree(workspace)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    link = destination if output == "destination" else manifest
    links(link, workspace / "absent-target", kind)
    before = snapshot(source)
    with pytest.raises((ValueError, OSError)):
        production().promote(source, destination, manifest)
    assert link.is_symlink()
    assert not (workspace / "absent-target").exists()
    assert snapshot(source) == before
    if output == "manifest":
        assert not destination.exists()
    else:
        assert not manifest.exists()


@pytest.mark.parametrize("kind", ["directory", "junction"])
@pytest.mark.parametrize("output", ["destination", "manifest", "missing-destination-parent"])
def test_rejects_linked_output_ancestors_without_writing_through_them(workspace, links, kind, output):
    source = source_tree(workspace)
    outside = workspace / "outside"
    outside.mkdir()
    alias = links(workspace / "alias", outside, kind)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    if output == "destination":
        destination = alias / "promoted"
    elif output == "missing-destination-parent":
        destination = alias / "missing/promoted"
    else:
        manifest = alias / "manifest.json"
    with pytest.raises(ValueError, match="link|reparse"):
        production().promote(source, destination, manifest)
    assert list(outside.iterdir()) == []
    assert not (workspace / "promoted").exists()
    assert not (workspace / "manifest.json").exists()


def cli(workspace, *arguments):
    environment = os.environ.copy()
    environment.update({name: str(workspace.parent) for name in ("TMPDIR", "TEMP", "TMP")})
    return subprocess.run([sys.executable, str(SCRIPT), *map(str, arguments)],
                          cwd=workspace, capture_output=True, text=True, env=environment,
                          encoding="utf-8", timeout=30, check=False)


def test_cli_promotes_relative_unicode_paths_and_refuses_second_run(workspace):
    source = source_tree(workspace)
    source = source.rename(workspace / "recovered source \u00fc")
    before = snapshot(source)
    arguments = ("--source", source.name, "--destination", "promoted source",
                 "--manifest", "manifest.json")
    completed = cli(workspace, *arguments)
    assert completed.returncode == 0, completed.stderr
    assert completed.stderr == ""
    manifest = json.loads((workspace / "manifest.json").read_text(encoding="utf-8"))
    assert json.loads(completed.stdout) == manifest
    assert snapshot(workspace / "promoted source") == before
    assert snapshot(source) == before
    second = cli(workspace, *arguments)
    assert second.returncode == 1
    assert second.stdout == ""
    assert "already exists" in second.stderr
    assert snapshot(workspace / "promoted source") == before
    assert snapshot(source) == before


@pytest.mark.parametrize("arguments", [(), ("--source", "missing")])
def test_cli_requires_all_three_options(workspace, arguments):
    completed = cli(workspace, *arguments)
    assert completed.returncode == 2
    assert "required" in completed.stderr
    assert completed.stdout == ""


def test_cli_help_is_non_mutating(workspace):
    completed = cli(workspace, "--help")
    assert completed.returncode == 0
    assert all(option in completed.stdout for option in ("--source", "--destination", "--manifest"))
    assert list(workspace.iterdir()) == []


def test_cli_failure_never_claims_success_or_creates_outputs(workspace):
    source = source_tree(workspace)
    (source / "main.cpp").write_bytes(b"MZ disguised executable")
    completed = cli(workspace, "--source", source, "--destination", workspace / "promoted",
                    "--manifest", workspace / "manifest.json")
    assert completed.returncode == 1
    assert completed.stdout == ""
    assert "binary" in completed.stderr
    assert not (workspace / "promoted").exists()
    assert not (workspace / "manifest.json").exists()


def test_source_enumeration_error_is_not_silently_omitted(workspace, monkeypatch):
    source = source_tree(workspace)
    nested = source / "unreadable"
    nested.mkdir()
    (nested / "important.cpp").write_bytes(b"must not omit")
    module = production()
    original_scandir = os.scandir

    def denied_scandir(path):
        if Path(path) == nested:
            raise PermissionError("injected source enumeration denial")
        return original_scandir(path)

    before = snapshot(source)
    with monkeypatch.context() as fault:
        fault.setattr(module.os, "scandir", denied_scandir)
        with pytest.raises(PermissionError, match="enumeration denial"):
            module.promote(source, workspace / "promoted", workspace / "manifest.json")
    assert snapshot(source) == before
    assert not (workspace / "promoted").exists()
    assert not (workspace / "manifest.json").exists()


def test_copy_write_failure_preserves_partial_copy_without_manifest(workspace, monkeypatch, capsys):
    source = source_tree(workspace)
    (source / "z.hpp").write_bytes(b"last source")
    before = snapshot(source)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    original_open = Path.open

    def failed_write(path, mode="r", *args, **kwargs):
        if path == destination / "z.hpp" and mode == "xb":
            raise OSError("injected copy write failure")
        return original_open(path, mode, *args, **kwargs)

    monkeypatch.setattr(Path, "open", failed_write)
    code = production().main(["--source", str(source), "--destination", str(destination),
                              "--manifest", str(manifest)])
    captured = capsys.readouterr()
    assert code == 1
    assert captured.out == ""
    assert "partial output is preserved" in captured.err
    assert "copy write failure" in captured.err
    assert snapshot(destination) == {name: data for name, data in before.items() if name != "z.hpp"}
    assert snapshot(source) == before
    assert not manifest.exists()


def test_copy_hash_mismatch_is_failure_with_partial_evidence_preserved(workspace, monkeypatch, capsys):
    source = source_tree(workspace)
    before = snapshot(source)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    original_read = Path.read_bytes

    def corrupt_copy_before_verification(path):
        if path == destination / "main.cpp":
            path.write_bytes(b"corrupted copied bytes")
        return original_read(path)

    monkeypatch.setattr(Path, "read_bytes", corrupt_copy_before_verification)
    code = production().main(["--source", str(source), "--destination", str(destination),
                              "--manifest", str(manifest)])
    captured = capsys.readouterr()
    assert code == 1
    assert captured.out == ""
    assert "hash mismatch" in captured.err
    assert original_read(destination / "main.cpp") == b"corrupted copied bytes"
    assert snapshot(source) == before
    assert not manifest.exists()


def test_manifest_write_failure_preserves_copied_source_but_reports_failure(workspace, monkeypatch, capsys):
    source = source_tree(workspace)
    before = snapshot(source)
    destination = workspace / "promoted"
    manifest = workspace / "manifest.json"
    original_open = Path.open

    def failed_manifest(path, mode="r", *args, **kwargs):
        if path == manifest and mode == "x":
            raise PermissionError("injected manifest write failure")
        return original_open(path, mode, *args, **kwargs)

    monkeypatch.setattr(Path, "open", failed_manifest)
    code = production().main(["--source", str(source), "--destination", str(destination),
                              "--manifest", str(manifest)])
    captured = capsys.readouterr()
    assert code == 1
    assert captured.out == ""
    assert "manifest write failure" in captured.err
    assert snapshot(destination) == before
    assert snapshot(source) == before
    assert not manifest.exists()


@pytest.mark.parametrize("kind", ["directory", "junction"])
def test_linked_ancestor_is_rejected_before_dotdot_normalization(workspace, links, kind):
    source = source_tree(workspace)
    outside = workspace / "outside"
    outside.mkdir()
    alias = links(workspace / "alias", outside, kind)
    destination = alias / ".." / "promoted"
    with pytest.raises(ValueError, match="link|reparse"):
        production().promote(source, destination, workspace / "manifest.json")
    assert not (workspace / "promoted").exists()
    assert not (workspace / "manifest.json").exists()


def test_normalized_destination_inside_source_is_rejected(workspace):
    source = source_tree(workspace)
    (source / "nested").mkdir()
    before = snapshot(source)
    with pytest.raises(ValueError, match="outside source"):
        production().promote(source, source / "nested/../promoted", workspace / "manifest.json")
    assert snapshot(source) == before
    assert not (source / "promoted").exists()
    assert not (workspace / "manifest.json").exists()
