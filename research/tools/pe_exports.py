"""Pure offline PE32+ export lookup; importing this module performs no I/O."""
import struct


def resolve_export_rva(data: bytes, name: str) -> int:
    """Return a case-sensitive named export RVA from an on-disk PE32+ image.

    ``data`` must be immutable ``bytes`` and ``name`` a nonempty ASCII ``str``
    without NULs. The result is an RVA, never a raw file offset or process
    address. Only export data-directory index 0 is consulted. Export ordinals
    index the address table directly; the directory's ordinal base is not added.

    Raises TypeError for argument types; LookupError for absent export directory,
    absent name, or a zero address-table slot; ValueError for malformed/truncated
    PE data, invalid names, ambiguous layouts, or a selected forwarded export.
    Forwarders are deliberately rejected, not followed or returned as addresses.

    This strict offline parser requires nonoverlapping sections, file-backed
    metadata ranges contained in a single header/section region, and a file-backed
    byte at the result RVA. It supports data exports as well as code exports;
    returning an RVA does not establish callability, ABI, image identity, or unload
    safety. It never opens a file, loads a DLL, or accesses a process.
    """
    if not isinstance(data, bytes) or not isinstance(name, str):
        raise TypeError("data must be bytes and name must be str")
    if not name or "\0" in name or not name.isascii():
        raise ValueError("name must be nonempty ASCII without NULs")
    wanted = name.encode("ascii")

    def require_file(offset, size):
        if offset < 0 or size < 0 or offset + size > len(data):
            raise ValueError("truncated PE file range")

    require_file(0, 64)
    if data[:2] != b"MZ":
        raise ValueError("invalid DOS signature")
    nt = struct.unpack_from("<I", data, 60)[0]
    if nt < 64:
        raise ValueError("NT headers overlap DOS header")
    require_file(nt, 24)
    if data[nt:nt + 4] != b"PE\0\0":
        raise ValueError("invalid PE signature")
    optional = nt + 24
    section_count = struct.unpack_from("<H", data, nt + 6)[0]
    optional_size = struct.unpack_from("<H", data, nt + 20)[0]
    require_file(optional, optional_size)
    if optional_size < 112 or struct.unpack_from("<H", data, optional)[0] != 0x20B:
        raise ValueError("expected PE32+ optional header")
    directory_count = struct.unpack_from("<I", data, optional + 108)[0]
    if directory_count > (optional_size - 112) // 8:
        raise ValueError("data directories exceed optional header")
    image_size, headers_size = struct.unpack_from("<II", data, optional + 56)
    section_table = optional + optional_size
    require_file(section_table, section_count * 40)
    if (not section_count or not image_size or headers_size > image_size
            or headers_size < section_table + section_count * 40):
        raise ValueError("invalid PE header or section sizes")
    require_file(0, headers_size)
    sections = [struct.unpack_from("<IIII", data, section_table + i * 40 + 8)
                for i in range(section_count)]
    virtual_ranges = [(0, headers_size)]
    raw_ranges = [(0, headers_size)]
    for virtual_size, virtual_address, raw_size, raw_offset in sections:
        require_file(raw_offset, raw_size)
        extent = max(virtual_size, raw_size)
        if virtual_address + extent > image_size:
            raise ValueError("section exceeds image size")
        if extent:
            virtual_ranges.append((virtual_address, virtual_address + extent))
        if raw_size:
            raw_ranges.append((raw_offset, raw_offset + raw_size))
    for ranges in (virtual_ranges, raw_ranges):
        ranges.sort()
        if any(left[1] > right[0] for left, right in zip(ranges, ranges[1:])):
            raise ValueError("overlapping PE sections or headers")

    def mapped_range(rva, size):
        if rva <= 0 or size <= 0 or rva + size > min(image_size, 0x100000000):
            raise ValueError("invalid RVA range")
        if rva < headers_size:
            if rva + size <= headers_size:
                return rva, headers_size
            raise ValueError("RVA range crosses header boundary")
        for virtual_size, virtual_address, raw_size, raw_offset in sections:
            delta = rva - virtual_address
            if 0 <= delta and delta + size <= raw_size:
                return raw_offset + delta, raw_offset + raw_size
        raise ValueError("RVA range is not fully file-backed")

    if not directory_count:
        raise LookupError("PE has no export directory")
    export_rva, export_size = struct.unpack_from("<II", data, optional + 112)
    if not export_rva and not export_size:
        raise LookupError("PE has no export directory")
    if not export_rva or export_size < 40:
        raise ValueError("invalid export directory range")
    directory, _ = mapped_range(export_rva, export_size)
    functions, names, functions_rva, names_rva, ordinals_rva = struct.unpack_from(
        "<IIIII", data, directory + 20)
    if not names:
        raise LookupError(f"export not found: {name}")
    if not functions:
        raise ValueError("named exports have no function table")
    function_table, _ = mapped_range(functions_rva, functions * 4)
    name_table, _ = mapped_range(names_rva, names * 4)
    ordinal_table, _ = mapped_range(ordinals_rva, names * 2)
    result = None
    seen_names = set()
    for i in range(names):
        name_rva = struct.unpack_from("<I", data, name_table + i * 4)[0]
        start, limit = mapped_range(name_rva, 1)
        end = data.find(b"\0", start, limit)
        if end <= start or not data[start:end].isascii():
            raise ValueError("export name is not nonempty NUL-terminated ASCII")
        exported_name = data[start:end]
        if exported_name in seen_names:
            raise ValueError("duplicate export name")
        seen_names.add(exported_name)
        ordinal = struct.unpack_from("<H", data, ordinal_table + i * 2)[0]
        if ordinal >= functions:
            raise ValueError("export ordinal exceeds function table")
        if exported_name == wanted:
            result = struct.unpack_from("<I", data, function_table + ordinal * 4)[0]
    if result is None or result == 0:
        raise LookupError(f"export not found: {name}")
    if export_rva <= result < export_rva + export_size:
        raise ValueError("forwarded export is not supported")
    mapped_range(result, 1)
    return result
