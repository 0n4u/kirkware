"""Re-derive bounded persistence claims from pinned bytes and existing exports."""
import argparse
import csv
import hashlib
import json
from pathlib import Path

import capstone
from capstone.x86_const import X86_OP_IMM, X86_OP_MEM, X86_REG_RIP, X86_REG_RCX
import pefile

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT.parent / "Kirkware_Executable_Audit/bootstrap-b1-oracle.dll"
OUT = ROOT / "recovered-cpp/config-persistence"
PIN = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"


class Evidence:
    def __init__(self):
        self.raw = ORACLE.read_bytes()
        assert hashlib.sha256(self.raw).hexdigest() == PIN, "oracle pin mismatch"
        self.pe = pefile.PE(data=self.raw, fast_load=True)
        self.pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.cs.detail = True
        with (ROOT / "ghidra-decompilation/functions.csv").open(encoding="utf-8-sig") as handle:
            rows = sorted(csv.DictReader(handle), key=lambda row: int(row["rva"], 16))
        self.rows = {int(row["rva"], 16): row for row in rows}
        self.ends = {int(row["rva"], 16): int(rows[n+1]["rva"], 16) for n, row in enumerate(rows[:-1])}
        self.imports = {entry.name.decode(): entry.address - self.base
                        for library in self.pe.DIRECTORY_ENTRY_IMPORT for entry in library.imports if entry.name}
        self.used = {}

    def text(self, rva):
        row = self.rows[rva]
        assert row["status"] == "ok"
        path = ROOT / "ghidra-decompilation" / row["output_file"]
        data = path.read_bytes()
        text = data.decode("utf-8")
        assert f"RVA: 0x{rva:X}" in text
        self.used[str(path.relative_to(ROOT)).replace("\\", "/")] = hashlib.sha256(data).hexdigest()
        return text

    def ins(self, rva, size=None):
        size = self.ends[rva] - rva if size is None else size
        section = self.pe.get_section_by_rva(rva)
        assert section.Characteristics & 0x20000000, "instruction address not executable"
        return list(self.cs.disasm(self.pe.get_data(rva, size), self.base + rva))

    def cstring(self, rva):
        section = self.pe.get_section_by_rva(rva)
        assert not section.Characteristics & 0x20000000, "literal unexpectedly in executable section"
        offset = section.PointerToRawData + rva - section.VirtualAddress
        value = self.raw[offset:offset+128].split(b"\0", 1)[0]
        assert value == self.pe.get_data(rva, len(value)), "raw-offset/RVA disagreement"
        return {"rva": hex(rva), "file_offset": hex(offset), "ascii": value.decode("ascii")}

    def call(self, site, target):
        instruction = self.ins(site, 15)[0]
        assert instruction.mnemonic == "call"
        assert instruction.operands[0].type == X86_OP_IMM
        assert instruction.operands[0].imm == self.base + target
        return {"call_rva": hex(site), "callee_rva": hex(target), "bytes": instruction.bytes.hex()}

    def api_sections(self, start, api):
        instructions = self.ins(start)
        matches = []
        for n, instruction in enumerate(instructions):
            if instruction.mnemonic != "call" or instruction.operands[0].type != X86_OP_MEM:
                continue
            operand = instruction.operands[0].mem
            if operand.base != X86_REG_RIP or instruction.address + instruction.size + operand.disp != self.base + self.imports[api]:
                continue
            # Every observed section call loads RCX from a literal via LEA.
            load = next(candidate for candidate in reversed(instructions[max(0,n-10):n])
                        if candidate.mnemonic == "lea" and candidate.operands[0].reg == X86_REG_RCX)
            assert load.operands[1].mem.base == X86_REG_RIP
            literal = self.cstring(load.address + load.size + load.operands[1].mem.disp - self.base)
            matches.append({"call_rva": hex(instruction.address-self.base), "section": literal,
                            "iat_rva": hex(self.imports[api])})
        return matches


def check():
    e = Evidence()
    claims = {}
    claims["CP01"] = {"sha256": hashlib.sha256(e.raw).hexdigest(), "image_base": hex(e.base),
                       "machine": hex(e.pe.FILE_HEADER.Machine)}
    assert e.base == 0x1E5DCC00000 and e.pe.FILE_HEADER.Machine == 0x8664

    edges = [(0xB7FED,0x8FAF0),(0xB7C49,0x90F90),(0x2C39BF,0x8FAF0),(0x2C2115,0x90F90),
             (0xB7E83,0x93520),(0xB7A86,0x93520),(0xB7E0E,0x934C0),(0xB7A11,0x934C0),
             (0x914B3,0x92420),(0x914C0,0x92650)]
    claims["CP02"] = [e.call(site, target) for site, target in edges]
    for rva in (0xB7D90,0xB7990,0x2C3990,0x2C1490):
        e.text(rva)

    writes = e.api_sections(0x8FAF0, "WritePrivateProfileStringA")
    reads = e.api_sections(0x90F90, "GetPrivateProfileSectionA")
    assert [row["section"]["ascii"] for row in writes] == ["b","i","f","c","s","excluded_entities","m"]
    assert [row["section"]["ascii"] for row in reads] == ["b","i","f","c","m","s","excluded_entities"]
    assert e.imports["WritePrivateProfileStringA"] == 0x58F598
    assert e.imports["GetPrivateProfileSectionA"] == 0x58F5B0
    claims["CP03"] = {"container": "Win32 ANSI profile/INI behind cyclic XOR", "writer": writes, "reader": reads}
    writer, reader = e.text(0x8FAF0), e.text(0x90F90)
    assert writer.count("WritePrivateProfileStringA(") == 7
    assert reader.count("GetPrivateProfileSectionA") == 7

    keys = []
    for site in (0x8FBCD,0x90E25,0x910A6,0x91FEF):
        instruction = e.ins(site,10)[0]
        assert instruction.mnemonic == "movabs" and instruction.bytes[:2] == b"\x48\xb8"
        key = bytes(instruction.bytes[2:])
        assert key == b"51287373"
        keys.append({"rva": hex(site), "raw": instruction.bytes.hex(), "key_ascii": key.decode()})
    transform_edges = [e.call(site,0x8ECC0) for site in (0x8FC3D,0x90E90,0x91107,0x9204A)]
    assert int(transform_edges[0]["call_rva"],16) < int(writes[0]["call_rva"],16)
    assert int(transform_edges[1]["call_rva"],16) > int(writes[-1]["call_rva"],16)
    assert int(transform_edges[2]["call_rva"],16) < int(reads[0]["call_rva"],16)
    assert int(transform_edges[3]["call_rva"],16) > int(reads[-1]["call_rva"],16)
    claims["CP04"] = {"key_immediates": keys, "before_after_transform_calls": transform_edges}

    loop = e.ins(0x8EEE2,0x8EF37-0x8EEE2)
    assert loop[-1].address + loop[-1].size == e.base + 0x8EF37
    assert not any(i.mnemonic == "call" for i in loop)
    assert any(i.mnemonic == "xor" and i.op_str == "byte ptr [r8], cl" for i in loop)
    assert any(i.mnemonic == "add" and i.op_str == "rdx, qword ptr [rbx + 0x10]" for i in loop)
    assert "*pbVar2 = *pbVar2 ^ *pbVar1" in e.text(0x8ECC0)
    claims["CP05"] = {"range_half_open": ["0x8eee2","0x8ef37"],
                       "bytes": e.pe.get_data(0x8EEE2,0x55).hex(),
                       "instructions": [{"rva": hex(i.address-e.base), "asm": i.mnemonic+" "+i.op_str} for i in loop],
                       "write_length_forwarding": [{"rva":hex(i.address-e.base),"asm":i.mnemonic+" "+i.op_str}
                                                   for i in e.ins(0x8F06F,0xF)],
                       "write_call":e.call(0x8F079,0x867E0)}

    suffix = e.cstring(0x663A08)
    assert suffix["ascii"] == ".ss"
    assert "uVar2 - 3,3" in e.text(0x93520)
    assert "memcmp(" in e.text(0xCF750)
    assert e.ins(0x93545,6)[0].op_str.endswith(", 3")
    assert e.ins(0x9354B,2)[0].mnemonic == "jb"
    claims["CP06"] = {"suffix": suffix,"compare_call":e.call(0x9356B,0xCF750),
                       "append_call":e.call(0x935AB,0x2A020),"comparison":"case-sensitive memcmp of last three bytes"}

    assert '"C:/secretservice/configs"' in e.text(0x8E6F0)
    literals = [e.cstring(rva) for rva in (0x663BA4,0x663B94,0x66308C)]
    assert [row["ascii"] for row in literals] == ["/\\:","..","_"]
    assert "DAT_1e5dd263ba4" in e.text(0x934C0) and "DAT_1e5dd263b94" in e.text(0x934C0)
    assert "DAT_1e5dd26308c" in writer
    claims["CP07"] = {"base_directory":"C:/secretservice/configs", "rejection_and_filter_literals":literals,
                       "scope":"wrapper validation and underscore-prefix filtering observed; not implemented"}

    format_literals = [e.cstring(rva) for rva in (0x643B2C,0x663A9C,0x663B60,0x663B5C)]
    assert [row["ascii"] for row in format_literals] == ["%f",",",":","|"]
    assert "param_2[3] * 255.0" in e.text(0x8F1E0)
    assert "iVar2 != 0" in e.text(0x92420)
    assert "FUN_1e5dd0c6a98" in e.text(0x92650)
    claims["CP08"] = {"format_literals":format_literals,
                       "status":"partial formatting evidence only; locale, overflow, malformed-input and store ABI not recovered"}

    assert '"C:/secretservice/automations"' in e.text(0x19C6C0)
    assert '"C:/secretservice/automations/"' in e.text(0x19D190)
    assert '".json"' in e.text(0x19C6C0) and '".json"' in e.text(0x19D190)
    claims["CP09"] = {"excluded_json_automation_writer":"0x19c6c0", "excluded_json_automation_reader":"0x19d190"}

    ledger = (OUT / "EVIDENCE.md").read_text(encoding="utf-8")
    assert all(claim_id in ledger for claim_id in claims), "ledger missing a checked claim ID"
    assert set(__import__("re").findall(r"\bCP\d\d\b", ledger)) == set(claims), "ledger/checker claim coverage drift"
    assert hashlib.sha256(ORACLE.read_bytes()).hexdigest() == PIN
    return {"status":"PASS", "scope":"bounded persistence contract, NOT full config parity", "claims":claims,
            "source_export_sha256":e.used,"oracle_path":str(ORACLE),"oracle_unchanged":True}


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--check",action="store_true",required=True)
    parser.add_argument("--report",type=Path)
    args = parser.parse_args()
    report = check()
    if args.report:
        permitted = (ROOT / "tests/config-persistence").resolve()
        assert args.report.resolve().is_relative_to(permitted), "report path outside owned directory"
        args.report.write_text(json.dumps(report,indent=2)+"\n",encoding="utf-8")
    print(json.dumps({"status":report["status"],"claims":len(report["claims"]),
                      "oracle_unchanged":report["oracle_unchanged"],"report":str(args.report) if args.report else None}))
