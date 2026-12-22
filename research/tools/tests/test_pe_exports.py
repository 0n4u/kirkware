"""Offline export parsing tests; never import the injector or load the DLL."""
import importlib.util
from pathlib import Path
import struct
import unittest


def image():
    """One-section PE32+ with RVA 0x1000 mapped to file offset 0x200."""
    data = bytearray(0x600)
    data[:2] = b"MZ"
    struct.pack_into("<I", data, 0x3C, 0x80)
    data[0x80:0x84] = b"PE\0\0"
    struct.pack_into("<HH", data, 0x84, 0x8664, 1)
    struct.pack_into("<H", data, 0x94, 0xF0)
    struct.pack_into("<H", data, 0x98, 0x20B)
    struct.pack_into("<II", data, 0x98 + 56, 0x2000, 0x200)
    struct.pack_into("<I", data, 0x98 + 108, 16)
    struct.pack_into("<II", data, 0x98 + 112, 0x1100, 0x90)
    data[0x188:0x190] = b".test\0\0\0"
    struct.pack_into("<IIII", data, 0x190, 0x400, 0x1000, 0x400, 0x200)
    struct.pack_into("<I", data, 0x188 + 36, 0x60000020)
    struct.pack_into("<IIHHIIIIIII", data, 0x300,
                     0, 0, 0, 0, 0x1150, 7, 1, 1, 0x1140, 0x1144, 0x1148)
    struct.pack_into("<IIH", data, 0x340, 0x1020, 0x1180, 0)
    data[0x350:0x35A] = b"test.dll\0\0"
    data[0x380:0x392] = b"Kirkware_Shutdown\0"
    return bytes(data)


def changed(data, offset, fmt, *values):
    result = bytearray(data)
    struct.pack_into(fmt, result, offset, *values)
    return bytes(result)

ROOT = Path(__file__).resolve().parents[2]
PARSER = ROOT / "tools" / "pe_exports.py"
FIXTURE = ROOT / "audit-20261027-2332" / "clean-build" / "libkirkware_payload.dll"


class ExportResolverTests(unittest.TestCase):
    def resolver(self):
        self.assertTrue(PARSER.is_file(), "the pure PE export resolver is not implemented")
        spec = importlib.util.spec_from_file_location("offline_pe_exports", PARSER)
        module = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(module)
        return module.resolve_export_rva

    def test_source_built_shutdown_export(self):
        resolve = self.resolver()
        self.assertEqual(resolve(FIXTURE.read_bytes(), "Kirkware_Shutdown"), 6464)

    def test_nonidentity_section_mapping_returns_rva_not_file_offset(self):
        self.assertEqual(self.resolver()(image(), "Kirkware_Shutdown"), 0x1020)

    def test_rejects_invalid_or_truncated_headers(self):
        resolve = self.resolver()
        valid = image()
        cases = {
            "empty": b"",
            "DOS header": valid[:63],
            "DOS signature": changed(valid, 0, "2s", b"NO"),
            "NT offset": changed(valid, 0x3C, "I", 0xFFFFFFF0),
            "NT in DOS header": changed(valid, 0x3C, "I", 2),
            "NT signature": changed(valid, 0x80, "4s", b"NOPE"),
            "COFF header": valid[:0x90],
            "optional header": valid[:0x120],
            "optional size": changed(valid, 0x94, "H", 112),
            "PE32 instead of PE32+": changed(valid, 0x98, "H", 0x10B),
            "too many directories": changed(valid, 0x98 + 108, "I", 17),
            "section table": valid[:0x1AF],
            "no sections": changed(valid, 0x86, "H", 0),
            "headers too small": changed(valid, 0x98 + 60, "I", 0x100),
            "headers beyond file": changed(valid, 0x98 + 60, "I", 0x700),
            "zero image size": changed(valid, 0x98 + 56, "I", 0),
            "section raw bytes truncated": valid[:-1],
            "section raw offset": changed(valid, 0x19C, "I", 0xFFFFFFF0),
            "section beyond image": changed(valid, 0x194, "I", 0x3000),
        }
        for label, malformed in cases.items():
            with self.subTest(label=label), self.assertRaises(ValueError):
                resolve(malformed, "Kirkware_Shutdown")

    def test_absent_export_directory(self):
        resolve = self.resolver()
        for data in (changed(image(), 0x98 + 112, "II", 0, 0),
                     changed(image(), 0x98 + 108, "I", 0)):
            with self.subTest(data=data[:0x110]), self.assertRaises(LookupError):
                resolve(data, "Kirkware_Shutdown")

    def test_directory_7_cannot_supply_missing_exports(self):
        data = changed(image(), 0x98 + 112, "II", 0, 0)
        data = changed(data, 0x98 + 112 + 7 * 8, "II", 0x1100, 0x90)
        with self.assertRaises(LookupError):
            self.resolver()(data, "Kirkware_Shutdown")

    def test_rejects_malformed_export_metadata(self):
        resolve = self.resolver()
        valid = image()
        unterminated = bytearray(valid)
        unterminated[0x380:] = b"X" * len(unterminated[0x380:])
        cases = {
            "RVA without size": changed(valid, 0x98 + 116, "I", 0),
            "size without RVA": changed(valid, 0x98 + 112, "I", 0),
            "short directory": changed(valid, 0x98 + 116, "I", 39),
            "unmapped directory": changed(valid, 0x98 + 112, "I", 0x1800),
            "directory spans raw end": changed(valid, 0x98 + 116, "I", 0x400),
            "directory RVA overflow": changed(valid, 0x98 + 112, "II", 0xFFFFFFF0, 0x90),
            "function table at raw end": changed(valid, 0x31C, "I", 0x13FF),
            "name table at raw end": changed(valid, 0x320, "I", 0x13FF),
            "ordinal table at raw end": changed(valid, 0x324, "I", 0x13FF),
            "huge function count": changed(valid, 0x314, "I", 0xFFFFFFFF),
            "huge name count": changed(valid, 0x318, "I", 0xFFFFFFFF),
            "names but no functions": changed(valid, 0x314, "I", 0),
            "zero function table RVA": changed(valid, 0x31C, "I", 0),
            "zero name table RVA": changed(valid, 0x320, "I", 0),
            "zero ordinal table RVA": changed(valid, 0x324, "I", 0),
            "ordinal beyond function table": changed(valid, 0x348, "H", 1),
            "name RVA treated as file offset": changed(valid, 0x344, "I", 0x380),
            "zero name RVA": changed(valid, 0x344, "I", 0),
            "unterminated name": bytes(unterminated),
            "non-ASCII name": changed(valid, 0x380, "B", 255),
            "unmapped function RVA": changed(valid, 0x340, "I", 0x1800),
            "function RVA overflow": changed(valid, 0x340, "I", 0xFFFFFFFF),
        }
        for label, malformed in cases.items():
            with self.subTest(label=label), self.assertRaises(ValueError):
                resolve(malformed, "Kirkware_Shutdown")

    def test_forwarded_export_is_not_returned_as_callable_rva(self):
        data = changed(image(), 0x340, "I", 0x1160)
        data = changed(data, 0x360, "16s", b"other.Shutdown\0")
        with self.assertRaisesRegex(ValueError, "forward"):
            self.resolver()(data, "Kirkware_Shutdown")

    def test_zero_function_slot_is_not_an_export_address(self):
        with self.assertRaises(LookupError):
            self.resolver()(changed(image(), 0x340, "I", 0), "Kirkware_Shutdown")

    def test_zero_names_is_missing_export(self):
        with self.assertRaises(LookupError):
            self.resolver()(changed(image(), 0x318, "I", 0), "Kirkware_Shutdown")

    def test_virtual_zero_fill_is_not_read_from_unrelated_file_bytes(self):
        data = changed(image(), 0x190, "I", 0x600)
        data = changed(data, 0x344, "I", 0x1450)
        with self.assertRaises(ValueError):
            self.resolver()(data, "Kirkware_Shutdown")

    def test_header_backed_exports(self):
        original = image()
        data = bytearray(0x800)
        data[:0x200] = original[:0x200]
        data[0x400:] = original[0x200:]
        struct.pack_into("<I", data, 0x98 + 60, 0x300)
        struct.pack_into("<I", data, 0x19C, 0x400)
        struct.pack_into("<II", data, 0x98 + 112, 0x1B0, 0x90)
        struct.pack_into("<IIHHIIIIIII", data, 0x1B0,
                         0, 0, 0, 0, 0x200, 7, 1, 1, 0x1F0, 0x1F4, 0x1F8)
        struct.pack_into("<IIH", data, 0x1F0, 0x1020, 0x230, 0)
        data[0x230:0x242] = b"Kirkware_Shutdown\0"
        self.assertEqual(self.resolver()(bytes(data), "Kirkware_Shutdown"), 0x1020)

    def test_rejects_invalid_arguments(self):
        resolve = self.resolver()
        for data in (None, "MZ", bytearray(image()), memoryview(image())):
            with self.subTest(type=type(data).__name__), self.assertRaises(TypeError):
                resolve(data, "Kirkware_Shutdown")
        for name in (None, b"Kirkware_Shutdown", 1):
            with self.subTest(name=name), self.assertRaises(TypeError):
                resolve(image(), name)
        for name in ("", "Kirkware_Shutdown\0", "\N{SNOWMAN}"):
            with self.subTest(name=name), self.assertRaises(ValueError):
                resolve(image(), name)

    def test_rejects_ambiguous_section_layouts(self):
        resolve = self.resolver()
        for label, va, raw in (("virtual overlap", 0x1100, 0x600),
                               ("raw overlap", 0x1800, 0x400)):
            data = bytearray(image() + bytes(0x100))
            struct.pack_into("<H", data, 0x86, 2)
            struct.pack_into("<IIII", data, 0x1B8, 0x100, va, 0x100, raw)
            with self.subTest(label=label), self.assertRaises(ValueError):
                resolve(bytes(data), "Kirkware_Shutdown")
        data = changed(image(), 0x19C, "I", 0x100)
        with self.assertRaises(ValueError):
            resolve(data, "Kirkware_Shutdown")

    def test_empty_export_name_is_malformed(self):
        with self.assertRaises(ValueError):
            self.resolver()(changed(image(), 0x380, "B", 0), "Kirkware_Shutdown")

    def test_duplicate_export_name_is_ambiguous(self):
        data = changed(image(), 0x318, "I", 2)
        data = changed(data, 0x320, "II", 0x11A0, 0x11B0)
        data = changed(data, 0x3A0, "II", 0x1180, 0x1180)
        data = changed(data, 0x3B0, "HH", 0, 0)
        with self.assertRaises(ValueError):
            self.resolver()(data, "Kirkware_Shutdown")

    def test_named_aliases_use_zero_based_ordinals_not_export_base(self):
        data = changed(image(), 0x318, "I", 2)
        data = changed(data, 0x320, "II", 0x11A0, 0x11B0)
        data = changed(data, 0x3A0, "II", 0x1180, 0x11C0)
        data = changed(data, 0x3B0, "HH", 0, 0)
        data = changed(data, 0x3C0, "6s", b"Alias\0")
        self.assertEqual(self.resolver()(data, "Alias"), 0x1020)

    def test_export_lookup_is_case_sensitive(self):
        with self.assertRaises(LookupError):
            self.resolver()(image(), "kirkware_shutdown")

    def test_every_truncated_prefix_is_rejected(self):
        resolve = self.resolver()
        valid = image()
        for cut in range(len(valid)):
            with self.subTest(cut=cut), self.assertRaises(ValueError):
                resolve(valid[:cut], "Kirkware_Shutdown")

    def test_import_needs_no_io_or_process_capabilities(self):
        import builtins
        source = PARSER.read_text(encoding="utf-8")
        code = compile(source, str(PARSER), "exec")
        allowed = vars(builtins).copy()

        def import_only_struct(name, *args, **kwargs):
            self.assertEqual(name, "struct", "parser must not import runtime capabilities")
            return __import__(name, *args, **kwargs)

        def no_io(*args, **kwargs):
            self.fail("parser performed I/O during import")

        allowed.update(__import__=import_only_struct, open=no_io)
        namespace = {"__builtins__": allowed, "__name__": "isolated_pe_exports"}
        exec(code, namespace)
        self.assertEqual(namespace["resolve_export_rva"](image(), "Kirkware_Shutdown"), 0x1020)

    def test_missing_export(self):
        with self.assertRaises(LookupError):
            self.resolver()(image(), "NotExported")

    def test_directory_7_decoy_is_not_used(self):
        data = changed(image(), 0x98 + 112 + 7 * 8, "II", 0x1200, 0x90)
        data = changed(data, 0x400, "IIHHIIIIIII",
                       0, 0, 0, 0, 0x1150, 1, 1, 1, 0x1240, 0x1244, 0x1248)
        data = changed(data, 0x440, "IIH", 0x1030, 0x1180, 0)
        self.assertEqual(self.resolver()(data, "Kirkware_Shutdown"), 0x1020)


if __name__ == "__main__":
    unittest.main()
