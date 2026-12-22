"""Offline, hash-pinned original-byte replay for projection RVA 0x7930.

No LoadLibrary, imports, game process, GUI, fake ImGui or DLL entry point.
Only the inspected leaf and its RIP-relative data pages execute in Unicorn.
Generated vectors and all compiler/mutation outputs stay in Hermes scratch.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import os
from pathlib import Path
import random
import shutil
import struct
import subprocess
import sys

import capstone
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_REG_RIP
import pefile
import unicorn
from unicorn import x86_const as reg

ROOT = Path(__file__).resolve().parents[1]
PROD = ROOT / "recovered-cpp/esp"
ORACLE = ROOT.parent / "Kirkware_Executable_Audit/bootstrap-b1-oracle.dll"
SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
RVA, LENGTH = 0x7930, 0x1CB
EVIDENCE = ROOT / "tests/esp_projection_evidence.json"
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/esp-projection-7930"


def require(ok, message):
    if not ok:
        raise RuntimeError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def bits(value):
    return struct.unpack("<I", struct.pack("<f", value))[0]


def f32(value):
    return struct.unpack("<f", struct.pack("<f", value))[0]


def frombits(value):
    return struct.unpack("<f", struct.pack("<I", value))[0]


def inspect_original():
    raw = ORACLE.read_bytes()
    require(sha(raw) == SHA, "original DLL hash mismatch")
    pe = pefile.PE(data=raw)
    base = pe.OPTIONAL_HEADER.ImageBase
    require(base == 0x1E5DCC00000 and pe.FILE_HEADER.Machine == 0x8664, "wrong PE")
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cs.detail = True
    code = pe.get_data(RVA, LENGTH)
    section = pe.get_section_by_rva(RVA)
    require(section.Characteristics & 0x20000000, "leaf is not executable code")
    instructions = list(cs.disasm(code, base + RVA))
    require(len(instructions) == 100 and sum(i.size for i in instructions) == LENGTH,
            "unexpected disassembly extent")
    refs = {}
    for i in instructions:
        require(i.mnemonic not in {"call", "syscall", "sysenter", "int", "int3"},
                "external execution instruction")
        if i.mnemonic.startswith("j"):
            require(i.operands[0].type == X86_OP_IMM and
                    base + RVA <= i.operands[0].imm < base + RVA + LENGTH,
                    "branch escapes original leaf")
        for operand in i.operands:
            if operand.type == X86_OP_MEM and operand.mem.base == X86_REG_RIP:
                rva = i.address + i.size + operand.mem.disp - base
                refs[rva] = max(refs.get(rva, 0), operand.size)
    expected_refs = {0x683164, 0x683220, 0x684050, 0x684080, 0x7D4A5C, 0x7D4A60}
    expected_refs.update(range(0x7D49D8, 0x7D49F8, 4))
    expected_refs.update(range(0x7D4A08, 0x7D4A18, 4))
    require(set(refs) == expected_refs, "RIP dependency set changed")
    require(pe.get_data(0x683164, 4).hex() == "6f12833a", "epsilon is not binary32 0.001")
    require(pe.get_data(0x683220, 4).hex() == "0000003f", "half constant changed")

    def window(start, length):
        body = pe.get_data(start, length)
        return {"rva": hex(start), "length": length, "code_hex": body.hex(),
                "sha256": sha(body), "assembly": [
                    {"rva": hex(i.address - base), "bytes": i.bytes.hex(),
                     "mnemonic": i.mnemonic, "operands": i.op_str}
                    for i in cs.disasm(body, base + start)]}

    windows = {
        "esp_caller": window(0x33D15, 0x25),
        "lua_caller": window(0x140921, 0x15),
        "viewport_outputs": window(0x30D979, 0x1A),
        "viewport_vtable_thunk": window(0x301140, 0x11),
        "matrix_output": window(0x31F7D1, 0x56),
    }
    # Resolve exact call/LEA operands independently of pseudocode names.
    caller = list(cs.disasm(pe.get_data(0x33D20, 0x18), base + 0x33D20))
    require(caller[0].mnemonic == "mov" and caller[0].op_str == "r8b, 1", "bounds caller")
    require(caller[-1].address == base + 0x33D33 and
            caller[-1].operands[0].imm == base + RVA, "ESP call target")
    require(pe.get_data(0x140931, 5) == bytes.fromhex("e8fa6fecff"), "Lua call target")
    for at, target in [(0x30D979, 0x7D4A60), (0x30D980, 0x7D4A5C),
                       (0x31F802, 0x7D49D8)]:
        i = next(cs.disasm(pe.get_data(at, 7), base + at))
        require(i.mnemonic == "lea" and
                i.address + i.size + i.operands[1].mem.disp == base + target,
                "matrix/viewport address provenance")
    sources = []
    for name in ["00007930_FUN_1e5dcc07930.c", "00030E10_FUN_1e5dcc30e10.c",
                 "0030D600_FUN_1e5dcf0d600.c", "00301140_FUN_1e5dcf01140.c",
                 "0031E550_FUN_1e5dcf1e550.c"]:
        path = ROOT / "ghidra-decompilation/functions" / name
        sources.append({"path": path.relative_to(ROOT).as_posix(), "sha256": sha(path.read_bytes())})
    evidence = {"oracle_sha256": sha(raw), "image_base": hex(base),
                "leaf": window(RVA, LENGTH), "file_offset": hex(pe.get_offset_from_rva(RVA)),
                "section": section.Name.decode().strip("\0"),
                "rip_reads": [{"rva": hex(r), "size": n, "original_hex": pe.get_data(r, n).hex()}
                              for r, n in sorted(refs.items())],
                "provenance_windows": windows, "ghidra_sources": sources}
    return pe, code, refs, evidence


class OriginalLeaf:
    def __init__(self, pe, code, refs):
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.base = pe.OPTIONAL_HEADER.ImageBase
        self.start = self.base + RVA
        self.stack, self.data, self.stop = 0x2000000, 0x3000000, 0x4000000
        pages = {(self.start & ~0xFFF)} | {(self.base + r) & ~0xFFF for r in refs}
        for page in sorted(pages):
            self.uc.mem_map(page, 0x1000)
            self.uc.mem_write(page, pe.get_data(page - self.base, 0x1000))
        self.uc.mem_protect(self.start & ~0xFFF, 0x1000, unicorn.UC_PROT_READ | unicorn.UC_PROT_EXEC)
        for page in pages - {self.start & ~0xFFF}:
            self.uc.mem_protect(page, 0x1000, unicorn.UC_PROT_READ)
        for page in [self.stack, self.data, self.stop]:
            self.uc.mem_map(page, 0x1000, unicorn.UC_PROT_READ | unicorn.UC_PROT_WRITE)
        self.uc.mem_write(self.stack + 0x800, struct.pack("<Q", self.stop))
        self.readable = [(self.base + r, n) for r, n in refs.items()]
        self.readable += [(self.data, 12), (self.data + 0x100, 12), (self.stack + 0x800, 8)]
        self.uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, self.check_memory)
        require(bytes(self.uc.mem_read(self.start, LENGTH)) == code, "mapped leaf byte mismatch")

    def check_memory(self, uc, access, address, size, value, user):
        allowed = [(self.data + 0x100, 12)] if access == unicorn.UC_MEM_WRITE else self.readable
        require(any(lo <= address and address + size <= lo + length for lo, length in allowed),
                f"unexpected emulated memory access {access} {address:x}+{size}")

    def run(self, case):
        uc = self.uc
        matrix, world, seed, width, height, check = case
        uc.mem_write(self.base + 0x7D49D8, struct.pack("<16f", *matrix))
        uc.mem_write(self.base + 0x7D4A5C, struct.pack("<ii", width, height))
        uc.mem_write(self.data, struct.pack("<3f", *world))
        uc.mem_write(self.data + 0x100, struct.pack("<3f", *seed))
        uc.reg_write(reg.UC_X86_REG_RCX, self.data)
        uc.reg_write(reg.UC_X86_REG_RDX, self.data + 0x100)
        uc.reg_write(reg.UC_X86_REG_R8, check)
        uc.reg_write(reg.UC_X86_REG_RAX, 0xDEADBEEFDEADBEEF)
        uc.reg_write(reg.UC_X86_REG_RSP, self.stack + 0x800)
        uc.reg_write(reg.UC_X86_REG_MXCSR, 0x1F80)  # nearest-even, no FTZ/DAZ
        uc.reg_write(reg.UC_X86_REG_EFLAGS, 2)
        uc.emu_start(self.start, self.stop, count=160)
        require(uc.reg_read(reg.UC_X86_REG_RIP) == self.stop, "instruction budget exhausted")
        return uc.reg_read(reg.UC_X86_REG_RAX) & 0xFF, list(struct.unpack("<3I", uc.mem_read(self.data + 0x100, 12)))


def corpus():
    cases = {}
    identity = [float(i // 4 == i % 4) for i in range(16)]

    def add(name, world=(0.0, 0.0, 0.0), w=1.0, viewport=(1920, 1080), check=1,
            seed=(2.0, -3.0, 17.0), matrix=None):
        m = list(identity if matrix is None else matrix)
        if matrix is None:
            m[15] = w
        cases[name] = (m, list(world), list(seed), *viewport, check)

    add("center")
    add("top_left", (-1, 1, 0))
    add("bottom_right", (1, -1, 0))
    add("outside_unchecked", (2, 3, 0), check=0)
    add("outside_checked", (2, 3, 0))
    add("behind", (1, 2, 3), w=-2)
    add("near_zero_seed", w=0)
    eps = bits(0.001)
    for sign in [-1, 1]:
        for delta in [-1, 0, 1]:
            add(f"epsilon_{sign}_{delta}", (0.25, -0.5, 3), sign * frombits(eps + delta))
    for width, height in [(801, 603), (1, 1), (0, 0), (-640, 480),
                          (2147483647, -2147483648)]:
        for check in [0, 1]:
            for point in [(0, 0, 0), (-1, 1, 0), (1, -1, 0), (1.0000001192092896, 0, 0)]:
                add(f"viewport_{width}_{height}_{check}_{point}", point,
                    viewport=(width, height), check=check)
    asymmetric = [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53]
    add("asymmetric_rows", (0.25, -0.5, 0.75), matrix=asymmetric, check=0)
    for special in [math.inf, -math.inf, math.nan, -0.0]:
        for check in [0, 1]:
            add(f"special_w_{special}_{check}", (0.5, 0.25, 0), w=special, check=check)
    rng = random.Random(0x7930)
    for i in range(2048):
        m = [f32(rng.randint(-500, 500) * 2.0 ** rng.randint(-12, 6)) for _ in range(16)]
        world = [f32(rng.randint(-500, 500) * 2.0 ** rng.randint(-12, 6)) for _ in range(3)]
        seed = [f32(rng.randint(-100, 100) / 8) for _ in range(3)]
        viewport = rng.choice([(1920, 1080), (801, 603), (3840, 2160), (0, 0), (-1, 600)])
        add(f"random_{i}", world, viewport=viewport, check=i % 2, seed=seed, matrix=m)
    return cases


def run(command):
    command = [str(v) for v in command]
    env = dict(os.environ)
    env.update({key: str(SCRATCH) for key in ("TEMP", "TMP", "TMPDIR")})
    p = subprocess.run(command, capture_output=True, text=True, timeout=120, env=env)
    return {"command": command, "exit_code": p.returncode, "stdout": p.stdout, "stderr": p.stderr}


def compile_probe(source, optimization, output):
    return run([COMPILER, "-std=c++20", optimization, "-Wall", "-Wextra", "-Werror", "-static",
                "-ffp-contract=off", "-fno-fast-math", "-I", PROD,
                ROOT / "tests/esp_projection_test.cpp", source, "-o", output])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--capture", action="store_true")
    parser.add_argument("--phase", choices=["red", "green"], default="green")
    parser.add_argument("--report", type=Path)
    parser.add_argument("--mutations", action="store_true")
    args = parser.parse_args()
    pe, code, refs, evidence = inspect_original()
    if args.capture:
        require(not EVIDENCE.exists(), "refusing to overwrite frozen evidence")
        EVIDENCE.write_text(json.dumps(evidence, indent=2) + "\n", encoding="utf-8")
    else:
        require(json.loads(EVIDENCE.read_text(encoding="utf-8")) == evidence, "frozen evidence drift")
    oracle = OriginalLeaf(pe, code, refs)
    cases = corpus()
    results = {name: oracle.run(case) for name, case in cases.items()}
    require(results["center"] == (1, [bits(960), bits(540), bits(1)]), "center characterization")
    require(results["top_left"] == (1, [bits(0), bits(0), bits(1)]), "inclusive top left")
    require(results["bottom_right"] == (1, [bits(1920), bits(1080), bits(1)]), "inclusive bottom right")
    require(results["near_zero_seed"] == (0, [bits(2880), bits(2160), bits(17)]), "near-zero seed mutation")
    require(results["behind"] == (0, [bits(1440), bits(0), bits(-2)]), "negative w characterization")
    require(results["outside_unchecked"][0] == 1 and results["outside_checked"][0] == 0,
            "bounds option characterization")
    SCRATCH.mkdir(parents=True, exist_ok=True)
    fixture = SCRATCH / "original_vectors.txt"
    rows = [str(len(cases))]
    for name, (matrix, world, seed, width, height, check) in cases.items():
        result, out = results[name]
        rows.append(" ".join(map(str, [name.replace(" ", ""), *map(bits, matrix), *map(bits, world),
                                      *map(bits, seed), width, height, check, result, *out])))
    fixture.write_text("\n".join(rows) + "\n", encoding="ascii")
    report = {"phase": args.phase, "oracle_sha256": SHA, "rva": hex(RVA),
              "code_sha256": sha(code), "original_vectors": len(results),
              "fixture_sha256": sha(fixture.read_bytes()),
              "comparison": "exact float bits except NaNs compared by classification",
              "tools": {"python": sys.version, "capstone": capstone.__version__,
                        "unicorn": unicorn.__version__, "pefile": pefile.__version__}, "checks": []}
    source = PROD / "projection_7930.cpp"
    if args.phase == "red":
        require(not source.exists(), "RED requires implementation absent")
        red_source = SCRATCH / "red_decl_only.cpp"
        red_source.write_text('#include "projection_7930.hpp"\n', encoding="ascii")
        result = compile_probe(red_source, "-O0", SCRATCH / "red.exe")
        report["checks"].append(result)
        require(result["exit_code"] != 0 and "undefined symbol" in result["stderr"]
                and "ProjectWorldToScreen7930" in result["stderr"], "RED is not expected missing implementation")
    else:
        report["production_sha256"] = sha(source.read_bytes())
        report["header_sha256"] = sha((PROD / "projection_7930.hpp").read_bytes())
        report["driver_sha256"] = sha(Path(__file__).read_bytes())
        report["compiler"] = run([COMPILER, "--version"])
        for optimization in ["-O0", "-O2"]:
            exe = SCRATCH / ("projection" + optimization + ".exe")
            built = compile_probe(source, optimization, exe)
            report["checks"].append(built)
            require(built["exit_code"] == 0, built["stderr"])
            tested = run([exe, fixture])
            report["checks"].append(tested)
            require(tested["exit_code"] == 0, tested["stderr"])
        if args.mutations:
            original = source.read_text(encoding="utf-8")
            mutations = {
                "reject_epsilon_equality": ("std::fabs(w) < 0.001f", "std::fabs(w) <= 0.001f"),
                "accept_behind": ("if (w < 0.0f)", "if (false)"),
                "ignore_bounds": ("if (!check_viewport)", "if ((static_cast<void>(check_viewport), true))"),
                "exclusive_right_edge": ("screen.x > width", "screen.x >= width"),
                "wrong_y_direction": ("height * 0.5f -", "height * 0.5f +"),
                "fixed_viewport": ("static_cast<float>(viewport.width)", "(static_cast<void>(viewport.width), 1920.0f)"),
                "erase_nearzero_z": ("if (std::fabs(w) < 0.001f) {", "if (std::fabs(w) < 0.001f) { screen.z = w;"),
                "transpose_w_row": ("m[3][0]", "m[0][3]"),
            }
            report["mutations"] = []
            for name, (old, new) in mutations.items():
                require(original.count(old) == 1, f"ambiguous mutation {name}")
                mutant = SCRATCH / (name + ".cpp")
                mutant.write_text(original.replace(old, new), encoding="utf-8")
                exe = SCRATCH / (name + ".exe")
                built = compile_probe(mutant, "-O2", exe)
                require(built["exit_code"] == 0, f"inconclusive mutation {name}: " + built["stderr"])
                tested = run([exe, fixture])
                require(tested["exit_code"] == 1 and "FAIL " in tested["stderr"], f"survived mutation {name}")
                report["mutations"].append({"name": name, "build": built, "test": tested})
            # Rerun the pristine executable after mutation probes.
            clean = run([SCRATCH / "projection-O2.exe", fixture])
            require(clean["exit_code"] == 0, "pristine rerun failed")
            require(source.read_text(encoding="utf-8") == original, "production source modified")
            report["checks"].append(clean)
    if args.report:
        require(args.report.parent.resolve() == (ROOT / "tests").resolve()
                and args.report.name.startswith("esp_"), "report must be an owned tests/esp_* file")
        args.report.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({"phase": args.phase, "original_vectors": len(results),
                      "code_sha256": sha(code), "mutations_killed": len(report.get("mutations", [])),
                      "status": "PASS"}))


if __name__ == "__main__":
    main()
