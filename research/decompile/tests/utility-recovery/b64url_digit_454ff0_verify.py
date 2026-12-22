"""Read-only oracle extraction, isolated instruction emulation, and C++ verification.

Only --capture writes frozen evidence/fixture files. Normal verification never loads
or executes the DLL on Windows; Unicorn executes the single relocation-free leaf.
Compiler outputs and mutation copies live only in Hermes scratch.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import shutil
from pathlib import Path
import subprocess
import sys
import tempfile

RVA = 0x454FF0
ORACLE_SHA256 = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ROOT = Path(__file__).resolve().parents[2]
PROD = ROOT / "recovered-cpp/utility-recovery"
TEST = ROOT / "tests/utility-recovery"
EVIDENCE = PROD / "b64url_digit_454ff0_evidence.json"
FIXTURE = TEST / "b64url_digit_454ff0_oracle.hpp"
SOURCE = PROD / "b64url_digit_454ff0.cpp"
HEADER = PROD / "b64url_digit_454ff0.hpp"
TEST_SOURCE = TEST / "b64url_digit_454ff0_test.cpp"


def require(condition, message):
    if not condition:
        raise RuntimeError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def extract(oracle):
    import capstone
    import pefile
    import unicorn
    from unicorn.x86_const import UC_X86_REG_ECX, UC_X86_REG_RAX, UC_X86_REG_RIP, UC_X86_REG_RSP

    raw = oracle.read_bytes()
    require(sha(raw) == ORACLE_SHA256, "oracle identity mismatch")
    pe = pefile.PE(data=raw)
    require(pe.FILE_HEADER.Machine == 0x8664, "oracle is not AMD64")
    offset = pe.get_offset_from_rva(RVA)
    disassembler = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    insns = []
    length = None
    for insn in disassembler.disasm(raw[offset:offset + 160], RVA):
        insns.append({"rva": hex(insn.address), "bytes": insn.bytes.hex(),
                      "mnemonic": insn.mnemonic, "operands": insn.op_str})
        if insn.mnemonic == "ret":
            length = insn.address + insn.size - RVA
            break
        require(insn.mnemonic not in {"call", "jmp", "syscall", "sysenter"}
                and not insn.mnemonic.startswith("j"), "unexpected control flow")
    require(length is not None and length > 0, "no leaf return found")
    code = raw[offset:offset + length]
    require(len(code) == length, "truncated oracle body")
    # Relocate the inspected leaf, not the DLL; no DLL imports/entry point/hooks.
    start, stack, stop = 0x1000000, 0x2000000, 0x3000000
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    uc.mem_map(start, 0x1000)
    uc.mem_write(start, code)
    uc.mem_map(stack, 0x1000)
    uc.mem_map(stop, 0x1000)
    output, signed_output = [], []
    for sign_extend, target in [(False, output), (True, signed_output)]:
        for byte in range(256):
            argument = byte | 0xFFFFFF00 if sign_extend and byte >= 128 else byte
            uc.reg_write(UC_X86_REG_ECX, argument)
            uc.reg_write(UC_X86_REG_RAX, 0xDEADBEEFDEADBEEF)
            uc.reg_write(UC_X86_REG_RSP, stack + 0x800)
            uc.mem_write(stack + 0x800, stop.to_bytes(8, "little"))
            uc.emu_start(start, stop, count=128)
            require(uc.reg_read(UC_X86_REG_RIP) == stop, "instruction budget exhausted")
            result = uc.reg_read(UC_X86_REG_RAX)
            require(result <= 0xFF, "unexpected return width")
            target.append(result)
    require(signed_output == [value if byte < 128 else 63 for byte, value in enumerate(output)],
            "unexpected signed promotion contract")
    alphabet = b"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
    expected = [alphabet.index(i) if i in alphabet else 255 for i in range(256)]
    require(output == expected, "semantic naming is not justified by all byte inputs")
    decompile = ROOT / "ghidra-decompilation/functions/00454FF0_FUN_1e5dd054ff0.c"
    caller = ROOT / "ghidra-decompilation/functions/00455090_FUN_1e5dd055090.c"
    snapshots = []
    for path in (decompile, caller):
        content = path.read_bytes()
        snapshots.append({"relative_path": path.relative_to(ROOT).as_posix(),
                          "sha256": sha(content), "text": content.decode("utf-8")})
    # Preserve assembly at the actual caller, independently of decompiler signedness.
    caller_off = pe.get_offset_from_rva(0x455090)
    caller_asm = [{"rva": hex(i.address), "bytes": i.bytes.hex(),
                   "mnemonic": i.mnemonic, "operands": i.op_str}
                  for i in disassembler.disasm(raw[caller_off:caller_off + 0x120], 0x455090)]
    evidence = {
        "oracle_name": oracle.name, "oracle_sha256": sha(raw), "oracle_size": len(raw),
        "machine": hex(pe.FILE_HEADER.Machine), "image_base": hex(pe.OPTIONAL_HEADER.ImageBase),
        "rva": hex(RVA), "file_offset": hex(offset), "length": length,
        "code_sha256": sha(code), "code_hex": code.hex(), "instructions": insns,
        "caller_instructions_prefix": caller_asm, "ghidra_source_proof": snapshots,
        "zero_extended_results": output, "sign_extended_results": signed_output,
        "scope": "All 256 byte inputs, each zero- and sign-extended into ECX. Not arbitrary uint32_t inputs."
    }
    def fixture_array(name, values):
        rows = [", ".join(str(x) for x in values[i:i + 16]) for i in range(0, 256, 16)]
        return (f"inline constexpr std::array<std::uint8_t, 256> {name} = {{\n    "
                + ",\n    ".join(rows) + "\n};\n")
    fixture = ("#pragma once\n#include <array>\n#include <cstdint>\n\n"
               "// Captured from original leaf instructions using Unicorn; not generated from C++.\n"
               + fixture_array("b64url_digit_454ff0_oracle", output) + "\n"
               + fixture_array("b64url_digit_454ff0_signed_oracle", signed_output))
    return evidence, fixture, {"capstone": capstone.__version__, "unicorn": unicorn.__version__,
                               "pefile": pefile.__version__}


def run(command, cwd=None):
    result = subprocess.run([str(x) for x in command], cwd=cwd, capture_output=True,
                            text=True, timeout=120)
    return {"command": [str(x) for x in command], "exit_code": result.returncode,
            "stdout": result.stdout, "stderr": result.stderr}


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--oracle", type=Path,
                        default=ROOT.parent / "Kirkware_Executable_Audit/bootstrap-b1-oracle.dll")
    parser.add_argument("--compiler", type=Path,
                        default=Path("C:/tools/llvm-mingw/bin/clang++.exe"))
    parser.add_argument("--deps", type=Path)
    parser.add_argument("--capture", action="store_true")
    parser.add_argument("--expect-red", action="store_true")
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    if args.deps:
        sys.path.insert(0, str(args.deps))
    evidence, fixture, versions = extract(args.oracle)
    if args.capture:
        require(not EVIDENCE.exists() and not FIXTURE.exists(), "refusing to replace frozen evidence")
        EVIDENCE.write_text(json.dumps(evidence, indent=2) + "\n", encoding="utf-8")
        FIXTURE.write_text(fixture, encoding="utf-8")
        print(f"CAPTURED {evidence['length']} bytes, {len(evidence['instructions'])} instructions, 512 oracle evaluations")
    else:
        require(json.loads(EVIDENCE.read_text(encoding="utf-8")) == evidence, "frozen evidence drift")
        require(FIXTURE.read_text(encoding="utf-8") == fixture, "frozen fixture drift")
    scratch_root = Path.home() / "AppData/Local/hermes/cache/scratch"
    require(scratch_root.is_dir(), "Hermes scratch directory missing")
    scratch = Path(tempfile.mkdtemp(prefix="b64url-digit-454ff0-", dir=scratch_root))
    report = {"oracle_sha256": evidence["oracle_sha256"], "code_sha256": evidence["code_sha256"],
              "oracle_evaluations": 512, "tool_versions": versions, "scratch": str(scratch),
              "compiler_version": run([args.compiler, "--version"])}
    flags = [args.compiler, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-static", "-O2"]
    exe = scratch / "b64url_digit_454ff0_test.exe"
    if args.expect_red:
        result = run(flags + [TEST_SOURCE, "-o", exe])
        require(result["exit_code"] != 0 and "undefined symbol" in result["stderr"]
                and "base64url_digit_454ff0" in result["stderr"], "RED was not the expected undefined symbol")
        report["red_link"] = result
        print("RED confirmed: test links fail on the missing base64url_digit_454ff0 implementation")
    else:
        before = sha(SOURCE.read_bytes())
        compile_result = run(flags + [TEST_SOURCE, SOURCE, "-o", exe])
        report["build"] = compile_result
        require(compile_result["exit_code"] == 0, json.dumps(compile_result))
        report["unit"] = run([exe], cwd=scratch)
        require(report["unit"]["exit_code"] == 0, json.dumps(report["unit"]))
        report["dump"] = run([exe, "--dump"], cwd=scratch)
        require(report["dump"]["exit_code"] == 0, "dump failed")
        observed = [int(s) for s in report["dump"]["stdout"].splitlines()]
        require(observed == evidence["zero_extended_results"] + evidence["sign_extended_results"],
                "C++ differs from original instructions")
        report["cpp_oracle_comparisons"] = len(observed)
        import pefile
        built = pefile.PE(str(exe))
        imports = sorted(entry.dll.decode("ascii") for entry in built.DIRECTORY_ENTRY_IMPORT)
        report["test_executable_import_dlls"] = imports
        require(not any(s in name.lower() for name in imports for s in ["libc++", "libstdc++", "libgcc", "winpthread"]),
                "compiler runtime unexpectedly dynamically linked")
        original = SOURCE.read_text(encoding="utf-8")
        mutations = [
            ("uppercase endpoint", "0x5aU", "0x59U"),
            ("lowercase start", "0x61U", "0x62U"),
            ("digit endpoint", "0x39U", "0x38U"),
            ("URL dash changed to standard plus", "0x2dU", "0x2bU"),
            ("URL underscore changed to standard slash", "0x5fU", "0x2fU"),
            ("invalid sentinel removed", "invalid | value", "(invalid & 0U) | value"),
            ("A exception changed", "input ^ 0x41U", "input ^ 0x42U"),
            ("range logical shift removed", "return ~(bounds >> 8U);", "return ~bounds;"),
            ("signed-promotion behavior normalized away",
             "std::uint8_t base64url_digit_454ff0(std::uint32_t input) noexcept {",
             "std::uint8_t base64url_digit_454ff0(std::uint32_t input) noexcept {\n    input &= 0xffU;"),
        ]
        report["mutations"] = []
        for index, (name, old, new) in enumerate(mutations):
            require(original.count(old) == 1, f"mutation not unique: {name}")
            path = scratch / f"mutant_{index}.cpp"
            path.write_text(original.replace(old, new), encoding="utf-8")
            mutant_exe = scratch / f"mutant_{index}.exe"
            compiled = run(flags + ["-I", PROD, TEST_SOURCE, path, "-o", mutant_exe])
            require(compiled["exit_code"] == 0, f"inconclusive noncompiling mutant: {name}: {compiled}")
            outcome = run([mutant_exe], cwd=scratch)
            require(outcome["exit_code"] != 0 and "FAIL " in outcome["stderr"], f"surviving mutant: {name}")
            report["mutations"].append({"name": name, "build": compiled, "test": outcome})
        require(sha(SOURCE.read_bytes()) == before, "production source changed during mutations")
        report["restored_green"] = run([exe], cwd=scratch)
        require(report["restored_green"]["exit_code"] == 0, "final pristine execution failed")
        report["source_files_sha256"] = {p.name: sha(p.read_bytes()) for p in
                                          (SOURCE, HEADER, TEST_SOURCE, FIXTURE, Path(__file__).resolve())}
        report["test_executable_sha256"] = sha(exe.read_bytes())
        # Clean source-only mirror: no oracle DLL, Ghidra export, or Python dependency.
        mirror = scratch / "source-only"
        for path in (SOURCE, HEADER, TEST_SOURCE, FIXTURE):
            target = mirror / path.relative_to(ROOT)
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(path, target)
        clean_exe = mirror / "source_only_test.exe"
        clean_build = run(flags + [mirror / TEST_SOURCE.relative_to(ROOT),
                                   mirror / SOURCE.relative_to(ROOT), "-o", clean_exe], cwd=mirror)
        require(clean_build["exit_code"] == 0, f"source-only mirror compile failed: {clean_build}")
        clean_run = run([clean_exe], cwd=mirror)
        require(clean_run["exit_code"] == 0, f"source-only mirror execution failed: {clean_run}")
        report["source_only_build"] = clean_build
        report["source_only_run"] = clean_run
        print(report["unit"]["stdout"].strip())
        print(f"PASS 512 isolated oracle evaluations; {len(observed)} C++/oracle comparisons; {len(mutations)} compiling mutants killed")
        print("Static-runtime PE imports:", ", ".join(imports))
    if args.report:
        require(args.report.resolve().parent in (PROD.resolve(), TEST.resolve()), "report outside owned roots")
        require(not args.report.exists(), "refusing to overwrite an existing report")
        args.report.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        print("REPORT", args.report)


if __name__ == "__main__":
    main()
