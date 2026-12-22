"""Offline differential gate. Never loads or calls the oracle DLL."""
import hashlib
import json
import importlib.util
import os
from pathlib import Path
import random
import struct
import subprocess
import sys
import tempfile
import unittest

import pefile
from unicorn import Uc, UC_ARCH_X86, UC_MODE_64
from unicorn.x86_const import UC_X86_REG_RBX, UC_X86_REG_RDI, UC_X86_REG_R15, UC_X86_REG_RIP

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "recovered-cpp/config-persistence/storage_contract.hpp"
ORACLE = ROOT.parent / "Kirkware_Executable_Audit/bootstrap-b1-oracle.dll"
PIN = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")


def native_xor(data):
    """Run ONLY 0x8EEE2..0x8EF37 in Unicorn with synthetic, valid SSO key."""
    raw = ORACLE.read_bytes()
    if hashlib.sha256(raw).hexdigest() != PIN:
        raise AssertionError("oracle pin mismatch")
    pe = pefile.PE(data=raw, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    code = pe.get_data(0x8EEE2, 0x8EF37 - 0x8EEE2)
    machine = Uc(UC_ARCH_X86, UC_MODE_64)
    machine.mem_map(base + 0x8E000, 0x2000)
    machine.mem_write(base + 0x8EEE2, code)
    key_at, data_at = 0x200000, 0x300000
    machine.mem_map(key_at, 0x1000)
    machine.mem_map(data_at, max(0x1000, (len(data) + 0xFFF) & ~0xFFF))
    # Exact 8-byte immediate from the writer, not a decompiler-transcribed key.
    immediate = pe.get_data(0x8FBCD, 10)
    assert immediate[:2] == b"\x48\xb8"
    key = immediate[2:10]
    machine.mem_write(key_at, key + b"\0" * 8 + struct.pack("<QQ", 8, 15))
    if data:
        machine.mem_write(data_at, data)
    machine.reg_write(UC_X86_REG_RBX, key_at)
    machine.reg_write(UC_X86_REG_RDI, data_at)
    machine.reg_write(UC_X86_REG_R15, len(data))
    machine.emu_start(base + 0x8EEE2, base + 0x8EF37, count=100 + len(data) * 25)
    assert machine.reg_read(UC_X86_REG_RIP) == base + 0x8EF37, "loop did not terminate"
    return bytes(machine.mem_read(data_at, len(data))) if data else b""


class ContractTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.pin_before = hashlib.sha256(ORACLE.read_bytes()).hexdigest()
        if cls.pin_before != PIN:
            raise AssertionError("oracle pin mismatch")
        if not SOURCE.exists():
            return
        scratch = Path(os.environ["LOCALAPPDATA"]) / "hermes" / "cache" / "scratch"
        scratch.mkdir(parents=True, exist_ok=True)
        cls.temp = tempfile.TemporaryDirectory(prefix="config-persistence-", dir=scratch)
        cls.binary = Path(cls.temp.name) / "contract_probe.exe"
        command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-static",
                   "-I", str(SOURCE.parent), str(Path(__file__).with_name("contract_probe.cpp")),
                   "-o", str(cls.binary)]
        built = subprocess.run(command, text=True, capture_output=True, cwd=cls.temp.name, timeout=60)
        if built.returncode:
            raise AssertionError(f"compile failed: {built.stdout}{built.stderr}")
        print("BUILD " + json.dumps(command), flush=True)

    @classmethod
    def tearDownClass(cls):
        assert hashlib.sha256(ORACLE.read_bytes()).hexdigest() == cls.pin_before == PIN
        if hasattr(cls, "temp"):
            cls.temp.cleanup()

    def probe(self, commands):
        self.assertTrue(SOURCE.exists(), "bounded C++ contract has not been implemented")
        result = subprocess.run([str(self.binary)], input="\n".join(commands) + "\n", text=True,
                                capture_output=True, cwd=self.temp.name, timeout=30)
        self.assertEqual(result.returncode, 0, result.stderr)
        return result.stdout.splitlines()

    def test_all_ledger_claims_are_rederived(self):
        path = Path(__file__).with_name("evidence_queries.py")
        spec = importlib.util.spec_from_file_location("config_persistence_evidence", path)
        module = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(module)
        report = module.check()
        self.assertEqual(report["status"], "PASS")
        self.assertEqual(len(report["claims"]), 9)
        self.assertTrue(report["oracle_unchanged"])
        print("EVIDENCE 9 live claims passed; oracle pin unchanged", flush=True)

    def test_suffix_is_case_sensitive_and_only_checks_the_end(self):
        names = [b"", b"a", b".ss", b"a.ss", b"a.SS", b"a.ss.bak", b"x.ss.ss", b"..", b"folder/name", b"x\0.ss"]
        expected = [(name if name.endswith(b".ss") else name + b".ss").hex() for name in names]
        self.assertEqual(self.probe(["N " + name.hex() for name in names]), expected)
        print(f"SUFFIX {len(names)} cases matched static helper contract (not native full-file execution)", flush=True)

    def test_xor_matches_pinned_machine_loop(self):
        self.assertTrue(SOURCE.exists(), "bounded C++ contract has not been implemented")
        rng = random.Random(0x8ECC0)
        vectors = [b"", b"\0", b"[b]\r\nflag=1\r\n", bytes(range(256))]
        vectors += [rng.randbytes(n) for n in (7, 8, 9, 15, 16, 17, 31, 32, 33, 255, 256, 257, 4095, 4096)]
        vectors += [bytes([n]) for n in range(256)]
        # Unicorn's Windows native engine can raise handled access violations
        # during repeated mapping; keep them out of the pytest interpreter.
        child = subprocess.run([sys.executable, str(Path(__file__).with_name('oracle_xor_vectors.py'))],
                               input=json.dumps([value.hex() for value in vectors]),
                               text=True, capture_output=True, timeout=120)
        self.assertEqual(child.returncode, 0, child.stderr)
        self.assertEqual(child.stderr, '')
        expected = json.loads(child.stdout)
        actual = self.probe(["X " + data.hex() for data in vectors])
        self.assertEqual(actual, expected)
        decoded = self.probe(["X " + value for value in actual])
        self.assertEqual(decoded, [data.hex() for data in vectors])
        print(f"DIFFERENTIAL {len(vectors)} vectors matched pinned x64 instructions; roundtrip matched", flush=True)


if __name__ == "__main__":
    unittest.main(verbosity=2)
