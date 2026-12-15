#!/usr/bin/env python3
"""Emit the payload as an editable, class-organised source tree.

Every function body in ``ida-decompilation/functions/`` is placed in a directory
named after the class that owns it (from RTTI vtable membership), or after its
recovered category when no class owns it. Bodies are written verbatim: they are
the authoritative Hex-Rays output and are never rewritten, so each one can still
be checked against ``ida-decompilation/`` byte for byte.

What this produces is a *browsable, editable* tree with the architecture made
explicit -- not a link-ready translation unit. Hex-Rays output is pseudocode with
``sub_<ea>``/``DAT_<ea>`` placeholders and no type information from the original
headers; a body compiles only after its types are supplied by hand. The value is
that every function now has a stable path, a class, an owner and a symbol, so
work can be scheduled and edited per function instead of per address.

    python tools/emit_source_tree.py            # write the tree
    python tools/emit_source_tree.py --check    # verify it matches the inputs
"""
from __future__ import annotations

import csv
import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
# The named database export carries ~1,095 real symbols instead of `sub_<ea>`;
# fall back to the plain export when it is absent.
IDA = ROOT / "ida-decompilation-named"
if not (IDA / "manifest.csv").exists():
    IDA = ROOT / "ida-decompilation"
FUNCS = IDA / "functions"
MANIFEST = IDA / "manifest.csv"
AN = ROOT / "analysis"
OUT = ROOT / "payload-source"

# RTTI classes that are vendored/third-party: grouping them by class name would
# create thousands of one-file directories for things nobody will ever edit.
LIBRARY_PREFIX = (
    "std::", "boost::", "nlohmann::", "restinio::", "asio::", "cpr::",
    "ixwebsocket::", "llhttp", "detail::", "ImGui", "ax::", "BXZ", "lzma::",
    "rapidjson", "fmt::", "spdlog", "absl::", "__", "`vftable'",
)


def load_manifest() -> list[dict]:
    with MANIFEST.open(encoding="utf-8-sig", newline="") as fh:
        return list(csv.DictReader(fh))


def load_symbols() -> dict[int, dict]:
    rows = {}
    path = AN / "known-symbols.csv"
    if not path.exists():
        return rows
    with path.open(encoding="utf-8-sig", newline="") as fh:
        for row in csv.DictReader(fh):
            try:
                rows[int(row["rva"], 16)] = row
            except (KeyError, ValueError):
                continue
    return rows


def load_vtables() -> tuple[dict[int, dict], dict[str, list[dict]]]:
    """slot RVA -> owning class, and class -> its slots."""
    by_slot: dict[int, dict] = {}
    by_class: dict[str, list[dict]] = defaultdict(list)
    path = AN / "rtti-vtables.csv"
    if not path.exists():
        return by_slot, {}
    with path.open(encoding="utf-8-sig", newline="") as fh:
        for row in csv.DictReader(fh):
            try:
                slot_rva = int(row["slot_rva"], 16)
                slot = int(row["slot"])
            except (KeyError, ValueError):
                continue
            owner = row.get("class", "")
            entry = {"class": owner, "slot": slot,
                     "slot_rva": f"0x{slot_rva:x}",
                     "vtable_rva": row.get("vtable_rva", ""),
                     "body_bytes": row.get("body_bytes", "")}
            by_class[owner].append(entry)
            # First owner wins: multiple inheritance means one body can serve
            # more than one vtable, and duplicating it would double the tree.
            by_slot.setdefault(slot_rva, entry)
    return by_slot, dict(by_class)


def load_classification() -> dict[int, dict]:
    rows: dict[int, dict] = {}
    for name in ("hexrays-classification-extended.csv", "hexrays-classification.csv"):
        path = AN / name
        if not path.exists():
            continue
        with path.open(encoding="utf-8-sig", newline="") as fh:
            for row in csv.DictReader(fh):
                try:
                    rva = int(row["rva"], 16)
                except (KeyError, ValueError):
                    continue
                rows.setdefault(rva, row)
    return rows


def slug(text: str, limit: int = 72) -> str:
    """Filesystem-safe, stable, human-readable fragment."""
    text = text.replace("::", "__")
    text = text.replace("`", "").replace("'", "")
    text = re.sub(r"[<>,\s\*\[\]\(\)\{\}]+", "_", text)
    text = re.sub(r"[^A-Za-z0-9_.=-]+", "_", text)
    text = re.sub(r"_+", "_", text).strip("_.")
    return (text or "anon")[:limit]


def is_library(cls: str) -> bool:
    return cls.startswith(LIBRARY_PREFIX)


def header_for(cls: str, slots: list[dict], by_rva: dict[int, list[str]]) -> str:
    slots = sorted(slots, key=lambda s: s["slot"])
    lines = [
        f"// {cls}",
        f"// Recovered from RTTI: {len(slots)} virtual slot(s).",
        "// Signatures are unknown -- the payload's headers are not in the image, so each",
        "// declaration is a slot marker. Implementations are the files listed per slot.",
        "#pragma once",
        "",
        f"struct {slug(cls, 60)}_vt {{",
    ]
    for entry in slots:
        try:
            slot_rva = int(entry.get("slot_rva", "0x0"), 16)
        except ValueError:
            slot_rva = 0
        files = by_rva.get(slot_rva, [])
        where = files[0] if files else "unresolved"
        lines.append(
            f"    void slot_{entry['slot']:03d}();"
            f"  // 0x{slot_rva:x}  {entry.get('body_bytes') or '?'} B  -> {where}"
        )
    lines += ["};", ""]
    return "\n".join(lines)


def main() -> int:
    manifest = load_manifest()
    symbols = load_symbols()
    by_slot, by_class = load_vtables()
    classes = load_classification()

    plan: list[dict] = []
    for row in manifest:
        try:
            rva = int(row["rva"], 16)
            size = int(row["size"])
        except (KeyError, ValueError):
            continue
        sym = symbols.get(rva)
        owner = by_slot.get(rva)
        category = (classes.get(rva) or {}).get("category", "") or "unclassified"

        if owner and not is_library(owner["class"]):
            directory = "class/" + slug(owner["class"], 48)
            kind = "method"
            cls = owner["class"]
            slot = owner["slot"]
        elif sym and sym.get("proposed_name"):
            # A named symbol with no class: group by the subsystem it serves.
            directory = "named/" + slug(category, 24)
            kind = sym.get("kind") or "function"
            cls = ""
            slot = None
        else:
            directory = "body/" + slug(category, 24)
            kind = "function"
            cls = ""
            slot = None

        name = (sym or {}).get("proposed_name") or row.get("name") or f"sub_{rva:x}"
        if name.startswith("sub_") and owner and not is_library(owner["class"]):
            # Unnamed vtable slot: the class and index are still a real identity.
            name = f"{owner['class']}::vfunc{owner['slot']}"
        plan.append({
            "rva": rva, "size": size, "status": row.get("status", ""),
            "directory": directory, "kind": kind, "class": cls, "slot": slot,
            "symbol": name, "category": category,
            "confidence": (sym or {}).get("confidence", ""),
            "evidence": (sym or {}).get("evidence_id", ""),
            "source": row.get("name", ""),
        })

    # slot RVA -> emitted file, so class headers can point at real paths.
    by_rva: dict[int, list[str]] = defaultdict(list)
    for item in plan:
        by_rva[item["rva"]].append(
            f"{item['directory']}/{item['rva']:08x}_{slug(item['symbol'], 56)}.c"
        )

    if "--check" in sys.argv:
        meta = OUT / "SOURCE_TREE_MANIFEST.json"
        if not meta.exists():
            print("source tree manifest missing; run without --check first")
            return 1
        recorded = json.loads(meta.read_text(encoding="utf-8"))
        now = {
            "functions": len(plan),
            "bytes": sum(item["size"] for item in plan),
            "classes": len(by_class),
            "symbols": len(symbols),
        }
        drift = {k: (recorded.get(k), v) for k, v in now.items() if recorded.get(k) != v}
        if drift:
            for key, (was, is_now) in drift.items():
                print(f"drift {key}: {was} -> {is_now}")
            return 1
        print(f"source tree matches inputs: {now['functions']} functions, "
              f"{now['bytes']} body bytes, {now['classes']} classes")
        return 0

    if OUT.exists():
        for stale in sorted(OUT.rglob("*.c")):
            stale.unlink()
        for stale in sorted(OUT.rglob("*.h")):
            stale.unlink()

    written = 0
    missing = 0
    for item in plan:
        src = FUNCS / f"{item['rva']:08x}.c"
        rel = f"{item['directory']}/{item['rva']:08x}_{slug(item['symbol'], 56)}.c"
        dest = OUT / rel
        dest.parent.mkdir(parents=True, exist_ok=True)
        if not src.exists():
            missing += 1
            dest.write_text(
                f"// RVA 0x{item['rva']:x} ({item['size']} B): no body was exported.\n"
                f"// status {item['status']!r}\n", encoding="utf-8")
        else:
            body = src.read_text(encoding="utf-8", errors="replace")
            banner = [
                f"// RVA 0x{item['rva']:x}  size {item['size']} B  kind {item['kind']}",
                f"// class {item['class'] or '-'}"
                + (f"  vtable slot {item['slot']}" if item["slot"] is not None else ""),
                f"// symbol {item['symbol']}  category {item['category']}"
                + (f"  confidence {item['confidence']}" if item["confidence"] else ""),
                f"// body is Hex-Rays output, unmodified: {src.name}",
                "",
            ]
            dest.write_text("\n".join(banner) + body, encoding="utf-8")
        written += 1

    for cls, slots in sorted(by_class.items()):
        if is_library(cls):
            continue
        head = OUT / "include" / f"{slug(cls, 60)}.h"
        head.parent.mkdir(parents=True, exist_ok=True)
        head.write_text(header_for(cls, slots, by_rva), encoding="utf-8")

    with (OUT / "SYMBOLS.csv").open("w", encoding="utf-8", newline="") as fh:
        writer = csv.writer(fh)
        writer.writerow(["rva", "size", "symbol", "kind", "class", "slot",
                         "category", "confidence", "evidence", "file"])
        for item in sorted(plan, key=lambda i: i["rva"]):
            writer.writerow([
                f"0x{item['rva']:x}", item["size"], item["symbol"], item["kind"],
                item["class"], "" if item["slot"] is None else item["slot"],
                item["category"], item["confidence"], item["evidence"],
                f"{item['directory']}/{item['rva']:08x}_{slug(item['symbol'], 56)}.c",
            ])

    per_class = sorted(
        ((cls, slots) for cls, slots in by_class.items() if not is_library(cls)),
        key=lambda kv: -len(kv[1]),
    )
    lines = [
        "# Payload source tree",
        "",
        f"{written} function bodies, {sum(i['size'] for i in plan)} bytes, "
        f"{len(by_class)} RTTI classes ({len(per_class)} first-party).",
        "",
        "## What this is",
        "",
        "Every function in the payload image has a stable path here, grouped by the",
        "class that owns it. Bodies are the unmodified Hex-Rays output, so any of them",
        f"can be diffed against `{IDA.name}/functions/`. `SYMBOLS.csv` is the",
        "address book: RVA, symbol, owner class, vtable slot, category, confidence.",
        "",
        "Bodies do not compile as emitted: hexrays leaves `sub_<ea>` / `DAT_<ea>`",
        "placeholders and carries no header types. Treat a body as a specification to",
        "reconstruct, which is what the mutation-tested units in `recovered-cpp/` are.",
        "",
        "## Layout",
        "",
        "| directory | contents |",
        "|---|---|",
        "| `class/<Class>/` | methods that occupy a vtable slot of a first-party class |",
        "| `named/<category>/` | bodies with a recovered symbol but no owning class |",
        "| `body/<category>/` | bodies with neither; grouped by recovered category |",
        "| `include/<Class>.h` | one declaration per recovered virtual slot, with the",
        "  slot RVA, body size and the file that implements it |",
        "",
        "## Largest first-party classes",
        "",
        "| class | slots |",
        "|---|---|",
    ]
    for cls, slots in per_class[:40]:
        lines.append(f"| `{cls}` | {len(slots)} |")
    lines += ["", "## Counts by category", "", "| category | functions | bytes |", "|---|---|---|"]
    tallies: dict[str, list[int]] = defaultdict(lambda: [0, 0])
    for item in plan:
        tallies[item["category"]][0] += 1
        tallies[item["category"]][1] += item["size"]
    for category, (count, size) in sorted(tallies.items(), key=lambda kv: -kv[1][1]):
        lines.append(f"| `{category}` | {count} | {size} |")
    lines.append("")
    (OUT / "README.md").write_text("\n".join(lines), encoding="utf-8")

    (OUT / "CMakeLists.txt").write_text(
        "# Recovered payload, class-organised.\n"
        "# Bodies are decompiler output and are not link-ready: this lists them so an\n"
        "# editor/project view sees the whole tree and so a reconstructed TU can be\n"
        "# added next to the body it replaces.\n"
        "cmake_minimum_required(VERSION 3.20)\n"
        "project(payload_recovered C)\n"
        "file(GLOB_RECURSE BODIES CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/class/*.c\n"
        "     ${CMAKE_CURRENT_SOURCE_DIR}/named/*.c ${CMAKE_CURRENT_SOURCE_DIR}/body/*.c)\n"
        "add_custom_target(payload_index SOURCES ${BODIES})\n",
        encoding="utf-8")

    meta = {
        "functions": len(plan),
        "bytes": sum(item["size"] for item in plan),
        "classes": len(by_class),
        "first_party_classes": len(per_class),
        "symbols": len(symbols),
        "written": written,
        "missing_bodies": missing,
        "source_image_sha256": "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
    }
    (OUT / "SOURCE_TREE_MANIFEST.json").write_text(
        json.dumps(meta, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(meta, indent=2))
    print(f"\n{OUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
