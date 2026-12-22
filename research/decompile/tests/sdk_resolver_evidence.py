"""Read-only PE/signature evidence. Never load a DLL or call its code."""
import hashlib
import json
from pathlib import Path
import re
import struct

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT.parent / "patched-build/source/core/resolve_kirkware_interfaces.cpp"
GAME = Path("C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/bin/win64")

def signature(text, start, end):
    body = text.split(start, 1)[1].split(end, 1)[0]
    return [int(x, 0) for x in re.findall(r"0x[0-9A-Fa-f]+|-1", body)]

def collect():
    source_bytes = SOURCE.read_bytes()
    text = source_bytes.decode()
    client = signature(text, "client_mode_pattern = std::to_array<int>({", "});")
    globals_ = signature(text, "std::array<int, 42> pattern{", "};")
    result = {"scope": "raw files only; RVAs are not live pointers; payload ABI unproven",
              "source": str(SOURCE), "source_sha256": hashlib.sha256(source_bytes).hexdigest(),
              "source_lines": {"globals": "250-319", "client_mode": "1387-1406,1432-1433"},
              "images": []}
    for name, pat, disp, end, extent in [("client", client, 44, 48, 8), ("engine", globals_, 10, 14, 0x3c)]:
        path = GAME / (name + ".dll")
        if not path.is_file():
            result["images"].append({"path": str(path), "missing": True})
            continue
        data = path.read_bytes()
        nt = struct.unpack_from("<I", data, 60)[0]
        machine, count = struct.unpack_from("<HH", data, nt + 4)
        optional_size = struct.unpack_from("<H", data, nt + 20)[0]
        opt = nt + 24
        image_base = struct.unpack_from("<Q", data, opt + 24)[0]
        size_image = struct.unpack_from("<I", data, opt + 56)[0]
        sections = []
        matches = []
        for i in range(count):
            at = opt + optional_size + 40 * i
            vs, va, rs, raw = struct.unpack_from("<IIII", data, at + 8)
            flags = struct.unpack_from("<I", data, at + 36)[0]
            sec = {"name": data[at:at+8].rstrip(b"\0").decode(), "virtual_size": vs,
                   "rva": va, "raw_size": rs, "raw_offset": raw, "flags": hex(flags)}
            sections.append(sec)
            if not flags & 0x20000000:
                continue
            body = data[raw:raw + min(vs, rs)]
            # Anchor search keeps the independent scan bounded and fast.
            anchor = bytes(pat[:next((j for j, x in enumerate(pat) if x < 0), len(pat))])
            pos = body.find(anchor)
            while pos >= 0:
                if pos + len(pat) <= len(body) and all(x < 0 or body[pos+j] == x for j, x in enumerate(pat)):
                    signed_disp = struct.unpack_from("<i", body, pos + disp)[0]
                    target = va + pos + end + signed_disp
                    matches.append({"match_rva": va + pos, "raw_offset": raw + pos,
                                    "displacement": signed_disp, "target_rva": target,
                                    "instruction_end_rva": va + pos + end,
                                    "match_hex": body[pos:pos + len(pat)].hex()})
                pos = body.find(anchor, pos + 1)
        for match in matches:
            match["target_sections"] = [s["name"] for s in sections if s["rva"] <= match["target_rva"] and match["target_rva"] + extent <= s["rva"] + s["virtual_size"]]
        result["images"].append({"path": str(path), "size": len(data), "sha256": hashlib.sha256(data).hexdigest(),
                                 "machine": hex(machine), "image_base": hex(image_base), "size_of_image": size_image,
                                 "signature_size": len(pat), "matches": matches, "sections": sections})
    return result

if __name__ == "__main__":
    result = collect()
    output = ROOT / "tests/sdk_resolver_evidence.json"
    output.write_text(json.dumps(result, indent=2) + "\n")
    for image in result["images"]:
        print(json.dumps({k: v for k, v in image.items() if k != "sections"}))
    print("Evidence:", output)
