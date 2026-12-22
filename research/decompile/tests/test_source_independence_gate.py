from pathlib import Path
import subprocess
import sys

import pytest


def add_test(root):
    tests = root / "tests"
    tests.mkdir(exist_ok=True)
    (tests / "test_smoke.py").write_text("def test_smoke():\n    assert 1 == 1\n")


@pytest.mark.parametrize("content", [None, "# not a test\n", "def helper():\n    pass\n"])
def test_empty_test_suite_fails(tmp_path, content):
    tests = tmp_path / "tests"
    tests.mkdir()
    if content is not None:
        (tests / "test_empty.py").write_text(content)
    result = run_gate(tmp_path)
    assert result.returncode == 1, result.stdout + result.stderr
    assert "no test cases" in result.stdout


def test_missing_root_fails(tmp_path):
    result = run_gate(tmp_path / "typo")
    assert result.returncode == 1
    assert "scan root" in result.stdout


GATE = Path(__file__).resolve().parents[1] / "tools" / "source_independence_gate.py"


def run_gate(root: Path, allow=()):
    cmd = [sys.executable, str(GATE), "--root", str(root)]
    for item in allow:
        cmd += ["--allow", item]
    return subprocess.run(cmd, capture_output=True, text=True)


def test_clean_tree_passes(tmp_path):
    add_test(tmp_path)
    (tmp_path / "src").mkdir()
    (tmp_path / "src" / "main.cpp").write_text("int main(){return 0;}\n")
    (tmp_path / "tests" / "t.cpp").write_text("int main(){return 0;}\n")
    (tmp_path / "CMakeLists.txt").write_text("add_executable(x src/main.cpp)\n")
    r = run_gate(tmp_path)
    assert r.returncode == 0, r.stdout + r.stderr


def test_binary_artifact_fails(tmp_path):
    (tmp_path / "tests").mkdir()
    (tmp_path / "payload.bin").write_bytes(b"\x00")
    r = run_gate(tmp_path)
    assert r.returncode == 1
    assert "forbidden binary artifact" in (r.stdout + r.stderr)


def test_build_script_reference_fails(tmp_path):
    (tmp_path / "tests").mkdir()
    (tmp_path / "CMakeLists.txt").write_text("add_library(x payload.bin)\n")
    r = run_gate(tmp_path)
    assert r.returncode == 1
    assert "build script references binary artifact" in (r.stdout + r.stderr)


def test_allowlisted_artifact_passes(tmp_path):
    add_test(tmp_path)
    (tmp_path / "evidence.bin").write_bytes(b"\x00")
    r = run_gate(tmp_path, allow=("evidence.bin",))
    assert r.returncode == 0, r.stdout + r.stderr


@pytest.mark.parametrize("name, text", [
    ("build.py", '# old payload.bin\n"""Retired oracle.dll."""\nx = 1\n'),
    ("CMakeLists.txt", '# payload.bin\n#[=[\nold.dll\n]=]\nproject(clean)\n'),
    ("build.sh", '# old payload.bin\nprintf "clean" # old.dll\n'),
    ("build.bat", '@REM old payload.bin\n:: old.dll\n'),
    ("build.ps1", '<# retired\npayload.bin\n#>\n# old.dll\n'),
])
def test_comments_are_not_binary_references(tmp_path, name, text):
    add_test(tmp_path)
    (tmp_path / name).write_text(text)
    result = run_gate(tmp_path)
    assert result.returncode == 0, result.stdout + result.stderr


@pytest.mark.parametrize("name, text", [
    ("build.py", 'data = open("payload.bin", "rb").read() # comment\n'),
    ("CMakeLists.txt", 'target_link_libraries(app PRIVATE vendor.lib)\n'),
    ("build.sh", 'cp "payload.dll" destination\n'),
])
def test_executable_references_still_fail(tmp_path, name, text):
    add_test(tmp_path)
    (tmp_path / name).write_text(text)
    result = run_gate(tmp_path)
    assert result.returncode == 1
    assert "build script references binary artifact" in result.stdout


def init_git(root):
    subprocess.run(["git", "init", "-q", str(root)], check=True, capture_output=True)
    (root / ".gitignore").write_text("scratch/\n*.dll\n")


def test_ignored_scratch_outputs_pass(tmp_path):
    add_test(tmp_path)
    init_git(tmp_path)
    scratch = tmp_path / "scratch"
    scratch.mkdir()
    (scratch / "probe.exe").write_bytes(b"MZ")
    (scratch / "build.py").write_text('open("oracle.bin", "rb")\n')
    result = run_gate(tmp_path)
    assert result.returncode == 0, result.stdout + result.stderr


def test_ignored_application_input_still_fails(tmp_path):
    add_test(tmp_path)
    init_git(tmp_path)
    (tmp_path / "oracle.dll").write_bytes(b"MZ")
    result = run_gate(tmp_path)
    assert result.returncode == 1
    assert "forbidden binary artifact: oracle.dll" in result.stdout


def test_reference_into_ignored_scratch_still_fails(tmp_path):
    add_test(tmp_path)
    init_git(tmp_path)
    (tmp_path / "CMakeLists.txt").write_text('add_library(app scratch/payload.dll)\n')
    result = run_gate(tmp_path)
    assert result.returncode == 1
    assert "build script references binary artifact" in result.stdout


@pytest.mark.parametrize("reference", ["kernel32.lib", "USER32.LIB", "C:/tools/llvm-mingw/bin/clang.exe"])
def test_platform_sdk_and_compiler_references_pass(tmp_path, reference):
    add_test(tmp_path)
    (tmp_path / "build.py").write_text(f'INPUT = "{reference}"\n')
    result = run_gate(tmp_path)
    assert result.returncode == 0, result.stdout + result.stderr


@pytest.mark.parametrize("reference", ["vendor/kernel32.lib", "application.exe", "payload++.exe"])
def test_application_inputs_are_not_sdk_exemptions(tmp_path, reference):
    add_test(tmp_path)
    (tmp_path / "build.py").write_text(f'INPUT = "{reference}"\n')
    result = run_gate(tmp_path)
    assert result.returncode == 1, result.stdout + result.stderr
    assert "build script references binary artifact" in result.stdout


@pytest.mark.parametrize("name", ["cmakelists.txt", "MAKEFILE"])
def test_build_script_names_are_case_insensitive(tmp_path, name):
    add_test(tmp_path)
    (tmp_path / name).write_text('link payload.bin\n')
    result = run_gate(tmp_path)
    assert result.returncode == 1, result.stdout + result.stderr
    assert "build script references binary artifact" in result.stdout


@pytest.mark.parametrize("name, data", [
    ("payload.bin.gz", b"compressed"),
    ("payload.dat", b"MZ" + b"\x00" * 64),
    ("payload.data", b"\x7fELF" + b"\x00" * 64),
    ("payload.archive", b"!<arch>\n"),
])
def test_disguised_binary_input_fails(tmp_path, name, data):
    add_test(tmp_path)
    (tmp_path / name).write_bytes(data)
    result = run_gate(tmp_path)
    assert result.returncode == 1, result.stdout + result.stderr
    assert "forbidden binary artifact" in result.stdout


def test_scanner_fixtures_are_exempt_only_at_exact_path(tmp_path):
    add_test(tmp_path)
    source = Path(__file__).read_text()
    target = tmp_path / "tests" / "test_source_independence_gate.py"
    target.write_text(source)
    result = run_gate(tmp_path)
    assert result.returncode == 0, result.stdout + result.stderr
    (tmp_path / "build.py").write_text('INPUT = "payload.bin"\n')
    result = run_gate(tmp_path)
    assert result.returncode == 1
    assert "build.py: payload.bin" in result.stdout


def test_collection_error_is_not_a_positive_test_count(tmp_path):
    add_test(tmp_path)
    (tmp_path / "tests" / "test_broken.py").write_text('raise RuntimeError("cannot collect")\n')
    result = run_gate(tmp_path)
    assert result.returncode == 1
    assert "no test cases collected successfully" in result.stdout


def test_scanner_module_can_be_imported():
    result = subprocess.run(
        [sys.executable, "-c", "import runpy,sys; assert callable(runpy.run_path(sys.argv[1])['scan'])", str(GATE)],
        capture_output=True, text=True,
    )
    assert result.returncode == 0, result.stdout + result.stderr


@pytest.mark.parametrize("prose", ["prose", "é" * 50])
def test_same_line_docstring_does_not_hide_executable_reference(tmp_path, prose):
    add_test(tmp_path)
    (tmp_path / "build.py").write_text(f'"{prose}"; open("payload.bin", "rb")\n', encoding="utf-8")
    result = run_gate(tmp_path)
    assert result.returncode == 1, result.stdout + result.stderr
    assert "build.py: payload.bin" in result.stdout


def test_missing_tests_fails(tmp_path):
    (tmp_path / "src").mkdir()
    (tmp_path / "src" / "main.cpp").write_text("int main(){return 0;}\n")
    r = run_gate(tmp_path)
    assert r.returncode == 1
    assert "no tests/ directory" in (r.stdout + r.stderr)
