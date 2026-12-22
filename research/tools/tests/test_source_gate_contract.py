"""CLI contracts for the active top-level gate; never load a DLL or injector."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


WORKSPACE = Path(__file__).resolve().parents[2]
GATE = WORKSPACE / "tools" / "source_independence_gate.py"


class SourceGateContractTests(unittest.TestCase):
    def setUp(self):
        # Only this newly-created disposable directory is ever removed.
        scratch = Path.home() / "AppData" / "Local" / "hermes" / "cache" / "scratch"
        scratch.mkdir(parents=True, exist_ok=True)
        self.temp = tempfile.TemporaryDirectory(prefix="source-gate-contract-", dir=scratch)
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.source = self.root / "source"
        self.source.mkdir()
        self.write("CMakeLists.txt", "add_library(payload SHARED main.cpp)\n")
        self.write("main.cpp", "int value() { return 1; }\n")

    def write(self, relative, content):
        path = self.source / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(content, encoding="utf-8")
        return path

    def run_gate(self, *extra, source=None):
        result = subprocess.run(
            [sys.executable, "-B", str(GATE), "--source-dir", str(source or self.source), *map(str, extra)],
            capture_output=True, text=True, encoding="utf-8", errors="replace", timeout=30,
        )
        return result.returncode, result.stdout + result.stderr

    def test_compiled_gameplay_next_binary_reference_fails(self):
        self.write("CMakeLists.txt", "add_library(payload SHARED main.cpp gameplay-next/tainted.cpp)\n")
        self.write("gameplay-next/tainted.cpp", 'const char *image = "active-image-b1.bin";\n')
        code, output = self.run_gate()
        self.assertEqual(1, code, output)
        self.assertIn("tainted.cpp:1", output)
        self.assertIn("active-image-b1.bin", output)

    def test_unknown_runtime_dll_reference_fails(self):
        self.write("main.cpp", 'void load() { LoadLibraryA("unknown-legacy-gameplay.dll"); }\n')
        code, output = self.run_gate()
        self.assertEqual(1, code, output)
        self.assertIn("unknown-legacy-gameplay.dll", output)

    def test_nonexistent_build_directory_is_an_error(self):
        code, output = self.run_gate("--build-dir", self.root / "missing-build")
        self.assertEqual(2, code, output)
        self.assertIn("build-dir", output)
        self.assertNotIn("[GATE] PASS", output)

    def test_clean_source_only_pass_is_explicitly_not_build_verified(self):
        # Sibling historical evidence and this scanner's fixtures are not inputs.
        evidence = self.root / "historical-evidence"
        evidence.mkdir()
        (evidence / "old.cpp").write_text('const char *old = "active-image-b1.bin";', encoding="utf-8")
        self.write("gameplay-next/evidence.json", '{"image": "active-image-b1.bin"}')
        self.write("gameplay-next/README.md", "Historical active-image-b1.bin evidence")
        code, output = self.run_gate()
        self.assertEqual(0, code, output)
        self.assertIn("SOURCE-ONLY", output)
        self.assertIn("build not verified", output)
        self.assertNotIn("references in build graph", output)

    def test_empty_build_directory_cannot_pass(self):
        build = self.root / "empty-build"
        build.mkdir()
        code, output = self.run_gate("--build-dir", build)
        self.assertEqual(2, code, output)
        self.assertIn("build", output.lower())
        self.assertNotIn("[GATE] PASS", output)

    def test_provenance_comments_are_not_binary_dependencies(self):
        self.write("main.cpp", '/* Program: bootstrap-b1-oracle.dll\n * active-image-b1.bin */\n'
                   '// Source: unknown-legacy-gameplay.dll\nint value() { return 1; }\n')
        self.write("CMakeLists.txt", '# History: active-image-b1.bin\nadd_library(payload SHARED main.cpp)\n')
        code, output = self.run_gate()
        self.assertEqual(0, code, output)

    def test_lib_prefix_does_not_exempt_unknown_dlls(self):
        self.write("main.cpp", 'void load() { LoadLibraryA("libunknown-legacy-gameplay.dll"); }\n')
        code, output = self.run_gate()
        self.assertEqual(1, code, output)
        self.assertIn("libunknown-legacy-gameplay.dll", output)

    def test_dll_strings_include_ascii_eof_and_utf16(self):
        build = self.root / "build"
        build.mkdir()
        (build / "build.ninja").write_text("build libkirkware_payload.dll: link main.o\n", encoding="utf-8")
        dll = build / "libkirkware_payload.dll"
        # Synthetic string containers only: these fixtures are never loaded.
        for encoding, terminator in (("ascii", b"\0"), ("ascii", b""), ("utf-16le", b"\0\0")):
            with self.subTest(encoding=encoding, terminator=terminator):
                dll.write_bytes(b"MZ\0" + "unknown-legacy-gameplay.dll".encode(encoding) + terminator)
                code, output = self.run_gate("--build-dir", build)
                self.assertEqual(1, code, output)
                self.assertIn("unknown-legacy-gameplay.dll", output)

    def test_build_audit_scopes_binary_strings_to_payload_not_allowed_runtime(self):
        build = self.root / "build"
        build.mkdir()
        (build / "build.ninja").write_text("build libkirkware_payload.dll: link main.o\n", encoding="utf-8")
        (build / "libkirkware_payload.dll").write_bytes(b"MZ\0kernel32.dll\0libc++.dll\0")
        # Import hints can abut ASCII names in system/runtime binaries. They
        # are not recovered payload strings or a reason to whitelist new DLLs.
        (build / "libc++.dll").write_bytes(b"MZ\0lapi-ms-win-core-synch-l1-2-0.dll\0")
        code, output = self.run_gate("--build-dir", build)
        self.assertEqual(0, code, output)
        self.assertNotIn("SOURCE-ONLY", output)
        self.assertIn("Static reference audit only", output)

    def test_runtime_only_directory_is_not_a_payload_build(self):
        build = self.root / "build"
        build.mkdir()
        (build / "build.ninja").write_text("rule link\n", encoding="utf-8")
        (build / "libc++.dll").write_bytes(b"MZ\0kernel32.dll\0")
        code, output = self.run_gate("--build-dir", build)
        self.assertEqual(2, code, output)
        self.assertNotIn("[GATE] PASS", output)

    def test_generated_build_metadata_unknown_dll_fails(self):
        build = self.root / "build"
        build.mkdir()
        (build / "build.ninja").write_text("build libkirkware_payload.dll: link main.o\n", encoding="utf-8")
        (build / "libkirkware_payload.dll").write_bytes(b"MZ\0kernel32.dll\0")
        for name in ("rules.cmake", "compile_commands.json", "Makefile"):
            with self.subTest(metadata=name):
                path = build / name
                path.write_text('"unknown-legacy-gameplay.dll"\n', encoding="utf-8")
                code, output = self.run_gate("--build-dir", build)
                self.assertEqual(1, code, output)
                self.assertIn(name, output)
                path.unlink()  # A fixture we just created, never live evidence.

    def test_current_recovered_source_is_only_a_scoped_static_audit(self):
        current = WORKSPACE / "decompile" / "recovered-cpp"
        code, output = self.run_gate(source=current)
        self.assertEqual(0, code, output)
        self.assertIn(str(current), output)
        self.assertIn("SOURCE-ONLY", output)
        self.assertIn("build not verified", output)
        self.assertIn("not proof of runtime safety", output)


if __name__ == "__main__":
    unittest.main()
