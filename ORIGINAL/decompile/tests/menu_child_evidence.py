"""Static child-window oracle verifier. No DLL loading, GUI, or process access.

Run --check from any directory. RVAs index the mapped image, while original PE
reads are resolved independently through its section table (not ImageBase=0).
"""
import argparse
import hashlib
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parents[1]
IMAGE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
PE_SHA = "45f1d09bea088ecf75bb2ab8df0ef56180086f96ba534dcdd51b0e5e0299790b"

# Fixed code spans, not inferred function boundaries. Each is checked against
# both files; semantic assertions below independently decode critical operands.
SPANS = (
    (0x30E653, 0x30E6CE, "6e7644cef2975119640cc03eb6b3d9dda68610b734191bd2230d97b60b188bfc"),
    (0x30F0B8, 0x30F1EC, "5c9007cf743d4bc8ae26b28dbee9b1ab3059749cace0c5c15bb92e49c87ae847"),
    (0x30F1EC, 0x30F28A, "5b15644391a78075b2ba343898fb1372f73ce0a407cf9c254deb0af3df2fa170"),
    (0x30F28A, 0x30F533, "10135b4eb111a483c1e68237ae0d2bf295cf4f6be174463f6f2839fb2e5b0d51"),
    (0x30F533, 0x30F699, "f254d15d18d566550f97ae753011302d775d6a60a3ca92326362e0a68aa22335"),
    (0x1CDBE0, 0x1CDC30, "dd766eac5a9e4322eb259834dab0bb0d96138f2ca1d49b60151439613e1d38a2"),
    (0x1CD990, 0x1CDBE0, "06d341f5700bab088ceaf7d53c76ca40ffc34e60c05e3d39ae2a41727c9cea7b"),
    (0x1CDC50, 0x1CDF30, "516b636a7061b602a6319c1d0f56d4a6c838216d669c522f844cdf1f15ae3c05"),
    (0x292410, 0x292AB0, "07bb7d75ef5d8f7b68f9a539a4a0d212b06b6d5fb0516b7d9f0e219b7122f4cf"),
    (0x301330, 0x301510, "85614a02c2cc95d2d74a447b4f9eeba73d231792ca01d6d2546ede9a18aea2af"),
    (0x293990, 0x293EA0, "47e19a2887a3d11bdca63cee3275ec9f34ce07c37748ad71926f70c1aec67329"),
)


def expect(image, rva, hex_bytes):
    wanted = bytes.fromhex(hex_bytes)
    assert image[rva:rva + len(wanted)] == wanted, f"bytes at {rva:#x}"


def relative(image, rva, prefix, size):
    expect(image, rva, prefix)
    return rva + size + struct.unpack_from("<i", image, rva + size - 4)[0]


def call(image, rva, target):
    assert relative(image, rva, "e8", 5) == target, f"call at {rva:#x}"


def rip_float(image, rva, prefix, target, value):
    assert relative(image, rva, prefix, len(bytes.fromhex(prefix)) + 4) == target
    assert struct.unpack_from("<f", image, target)[0] == value


def original_read(pe, rva, length):
    assert pe[:2] == b"MZ"
    nt = struct.unpack_from("<I", pe, 0x3C)[0]
    assert pe[nt:nt + 4] == b"PE\0\0"
    count, optional_size = struct.unpack_from("<H", pe, nt + 6)[0], struct.unpack_from("<H", pe, nt + 20)[0]
    optional = nt + 24
    assert struct.unpack_from("<H", pe, optional)[0] == 0x20B
    assert struct.unpack_from("<Q", pe, optional + 24)[0] == 0x1E5DCC00000
    for index in range(count):
        section = optional + optional_size + index * 40
        va, raw_size, raw_offset = struct.unpack_from("<III", pe, section + 12)
        if va <= rva and rva + length <= va + raw_size:
            return pe[raw_offset + rva - va:raw_offset + rva - va + length]
    raise AssertionError(f"RVA not file-backed: {rva:#x}")


def derive_structure(image):
    for site, name in ((0x30E6C9, b"header"), (0x30F1E7, b"groups"), (0x30F52E, b"subtabs")):
        call(image, site, 0x1CDBE0)
        label = relative(image, site - 7, "488d0d", 7)
        assert image[label:label + len(name) + 1] == name + b"\0"
    # Header width getter and 45*d height. Parent padding = (15*d, 0).
    call(image, 0x30E686, 0x1D3550)
    rip_float(image, 0x30E65B, "f30f590d", 0x683538, 15.0)
    rip_float(image, 0x30E693, "f3440f100d", 0x6835A4, 45.0)
    expect(image, 0x30E6B1, "41b9800001004533c0")
    call(image, 0x30E681, 0x1C7AC0)
    expect(image, 0x30E67C, "b902000000")
    # Header finishes before groups; subtabs is nested inside groups.
    for site in (0x30F0B8, 0x30F625, 0x30F68A):
        call(image, site, 0x1CDC50)
    call(image, 0x30F920, 0x1D2910)
    for site, count in ((0x30F0C0, 1), (0x30F62D, 1), (0x30F694, 2)):
        call(image, site, 0x1C7B50)
        if count == 2:
            expect(image, site - 5, "b902000000")
        else:
            expect(image, site - 3, "418bcf")  # r15d=1 on these paths
    # Groups geometry/style and popup-dependent flags; never fixed 0x10000.
    for site, prefix, target, value in (
        (0x30F0CD, "f30f590d", 0x683530, 13.0),
        (0x30F0FF, "f30f590d", 0x683520, 10.0),
        (0x30F131, "f3440f1005", 0x683538, 15.0),
        (0x30F16F, "f30f5905", 0x683574, 30.0),
        (0x30F19F, "f3440f100d", 0x683520, 10.0),
    ):
        rip_float(image, site, prefix, target, value)
    expect(image, 0x30F11F, "b90e000000")
    call(image, 0x30F124, 0x1C7AC0)
    call(image, 0x30F13F, 0x1D6A50)
    expect(image, 0x30F144, "ba80010000")
    call(image, 0x30F150, 0x1D7DF0)
    expect(image, 0x30F155, "0fb6d8c1e3040fbaeb10")
    expect(image, 0x30F1AD, "f30f5cf1f30f5c7050f3410f59d8f30f5cf3")
    expect(image, 0x30F1D2, "448bcb41b001")
    # Runtime-selected subtab table emptiness gates the animation/child.
    call(image, 0x30F24E, 0x79490)
    expect(image, 0x30F253, "4885c0")
    assert relative(image, 0x30F256, "0f84", 6) == 0x30F685
    rip_float(image, 0x30F265, "f30f5915", 0x683534, 14.0)
    assert relative(image, 0x30F26D, "f30f100d", 8) == 0xB6C918
    assert relative(image, 0x30F275, "f30f1005", 8) == 0xB6C998
    call(image, 0x30F27D, 0x318CB0)
    expect(image, 0x318CB0, "f30f5cc8f30f59caf30f58c80f28c1c3")
    rip_float(image, 0x30F418, "0f2f0d", 0x683178, struct.unpack("<f", bytes.fromhex("0ad7233c"))[0])
    assert relative(image, 0x30F41F, "0f86", 6) == 0x30F632
    expect(image, 0x30F516, "41b9800000004533c0")
    expect(image, 0x30F453, "f3440f104014")
    call(image, 0x30F4F5, 0x301330)
    call(image, 0x30F4FD, 0x318CA0)
    expect(image, 0x318CA0, "f30f5dc1c3")
    call(image, 0x30F551, 0x1D6A50)
    call(image, 0x30F66E, 0x1D6A90)
    call(image, 0x30F685, 0x293990)
    return {
        "C02": "BeginChild -> 0x1CDBE0; EndChild -> 0x1CDC50; main End -> 0x1D2910",
        "C03": "header: (GetWindowWidth(),45*d), border=false, flags=0x10080; padding=(15*d,0)",
        "C04": "groups: padding=(13*d,13*d), item-spacing=(10*d,10*d), cursor-X=15*d; popup-dependent flags",
        "C05": "main > header/end; main > groups > conditional subtabs/end > callback/end; main/end",
        "C06": "subtabs: nonempty-table and COMISS/JBE threshold gates, font[1] height, measured/clamped width, animated cursor",
    }


def derive_fonts(image):
    for site in (0x292559, 0x292627, 0x2926C3):
        call(image, site, 0x1FD710)
    for site in (0x2925FE, 0x29269A, 0x292742):
        call(image, site, 0x1FD380)
    for site, target, label in ((0x29254E, 0x67A640, b"C:\\Windows\\Fonts\\tahoma.ttf\0"),
                                (0x29261C, 0x67A640, b"C:\\Windows\\Fonts\\tahoma.ttf\0"),
                                (0x2926B8, 0x67A620, b"C:\\Windows\\Fonts\\tahomabd.ttf\0")):
        assert relative(image, site, "488d15", 7) == target
        assert image[target:target + len(label)] == label
    for site, target, value in ((0x292536, 0x683530, 13.0), (0x29260B, 0x683534, 14.0),
                                (0x2926A7, 0x683528, 12.0)):
        rip_float(image, site, "f30f5915", target, value)
    assert struct.unpack_from("<9H", image, 0x670178) == (0x20, 0xFF, 0x400, 0x52F, 0x2DE0, 0x2DFF, 0xA640, 0xA69F, 0)
    assert struct.unpack_from("<3H", image, 0x678EC8) == (0xE005, 0xF8FF, 0)
    for rva, size, digest in (
        (0x6FAD30, 0xBA660, "6d553fdfa726bb47fc2ebf01a6b22da7417645e51ad69b17f90ad9a1a5941939"),
        (0x7B5450, 0x6400, "0e71338a9ae45df2ede080567cfab831627bac9a83be601521ddbace4cbed11e"),
    ):
        assert hashlib.sha256(image[rva:rva + size]).hexdigest() == digest
    return {"C07": "payload font initializer 0x292410: Tahoma 13*d/14*d, bold 12*d, two embedded font blobs/ranges pinned"}


def derive_callbacks(image):
    call(image, 0x293CE2, 0x2E4840)
    expect(image, 0x293CFE, "488b48604885c97406488b01ff5010")
    for ordinal, offset in ((2, 8), (14, 76)):
        assert struct.unpack_from("<III", image, 0x656270 + ordinal * 12) == (8, 2, offset)
    # Wrapper's int truncation is explicit, not the decompiler's guessed type.
    expect(image, 0x1CDA06, "f3410f2c00")
    expect(image, 0x1CDA27, "f3410f2c4004")
    return {"C08": "0x293990 selects/sorts original group metadata then calls object+0x60 vtable+0x10; wrapper CVTTSS2SI preserved"}


def verify():
    image = (ROOT / "payload/active-image-b1.bin").read_bytes()
    pe = (ROOT / "payload/bootstrap-b1.dll").read_bytes()
    assert hashlib.sha256(image).hexdigest() == IMAGE_SHA
    assert hashlib.sha256(pe).hexdigest() == PE_SHA
    for start, end, digest in SPANS:
        assert hashlib.sha256(image[start:end]).hexdigest() == digest
        assert original_read(pe, start, end - start) == image[start:end]
    for start, size in ((0x656270, 15 * 12), (0x670178, 18), (0x678EC8, 6),
                        (0x6FAD30, 0xBA660), (0x7B5450, 0x6400), (0x683178, 4),
                        (0x683520, 0x88)):
        assert original_read(pe, start, size) == image[start:start + size]
    claims = {"C01": "original PE base=0x1E5DCC00000; independent section mapping and both full SHA-256 values match"}
    claims.update(derive_structure(image))
    claims.update(derive_fonts(image))
    claims.update(derive_callbacks(image))
    report = (ROOT / "recovered-cpp/menu/menu_child_evidence.md").read_text()
    assert all(f"{key}" in report for key in claims)
    return claims


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", required=True)
    parser.parse_args()
    claims = verify()
    for key, detail in claims.items():
        print(f"{key} PASS: {detail}")
    print(f"{len(claims)} static evidence claims PASS; no rendering/runtime parity claim")


if __name__ == "__main__":
    main()
