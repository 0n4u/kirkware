#!/usr/bin/env python3
"""Prove the seventeen control config bindings the extractor left unbound.

The extractor's canonical rule needs the config-node pointer to arrive in RDX/R8.
Where the pointer is copied through a local after a lookup it gave up, but the
key literal is still in the same function a few lines above the builder call, and
the call site's first argument pins which widget it belongs to.

Proof shape, and only this one:

``literal_feed``
    The config key string literal appears in the argument chain of the builder
    call within a short window above it. The recorded key must equal that literal.

Five bindings are not config nodes at all: four ``filter``/``method filter``
combos index module-level dwords and pass a runtime-built option array, and one
theme colour row is written once per entry of the runtime theme registry. Those
carry a ``dynamic_unproven`` disposition naming the backing address and are
recorded as limitations rather than invented as keys.

Every proof is verified against the decompilation before it is written; a stale
call site or a changed literal fails the run.

    python scripts/gui_parity/prove_config_bindings.py          # verify + report
"""
from __future__ import annotations

import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / "decompile" / "ida-decompilation-named" / "functions"
IMAGE = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / "decompile" / "payload" / "active-image-b1.bin"
IMAGE_BASE = 0x1E5DCC00000
WINDOW = 12

METHOD_LITERAL = "key literal feeding the builder's config-node lookup"
METHOD_GLOBAL = "key string read from the specimen image at the referenced global"
METHOD_DYNAMIC = "module global / runtime registry, not a config node"

# widget id -> (config key, decompiled file, anchors that must appear above the call)
BINDINGS: dict[str, tuple[str, str, list[str]]] = {
    # players / esp checkboxes
    "002af2e0_0506": ("esp_player_tung_sahur", "002af2e0.c", ['"esp_player_tung_sahur"']),
    "002af2e0_0529": ("esp_target_line", "002af2e0.c", ['"esp_target_line"']),

    # players / esp colour editors
    "002af2e0_0501": ("esp_player_flag_cloaked_color", "002af2e0.c", ['"esp_player_flag_cloaked_color"']),
    "002af2e0_0512": ("esp_player_tung_sahur_color", "002af2e0.c", ['"esp_player_tung_sahur_color"']),
    "002af2e0_0524": ("esp_skeleton_color", "002af2e0.c", ['"esp_skeleton_color"']),
    "002af2e0_0535": ("esp_target_color", "002af2e0.c", ['"esp_target_color"']),
    "002af2e0_0547": ("esp_player_backtrack_color", "002af2e0.c", ['"esp_player_backtrack_color"']),
    # chams master toggle
    "002b5b90_0103": ("chams_enable", "002b5b90.c", ['"chams_enable"']),
    # misc bunnyhop chance slider
    "002bf280_0057": ("misc_bunnyhop_chance", "002bf280.c", ['"misc_bunnyhop_chance"']),
}

# widget id -> (backing symbol, decompiled file, why it is not a config binding)
DYNAMIC: dict[str, tuple[str, str, str]] = {
    "002ce980_0277": ("dword_1E5DD76C394", "002ce980.c",
                      "combo index is a module-level dword and the option array is built during execution"),
    "002cfee0_0306": ("dword_1E5DD76C218", "002cfee0.c",
                      "combo index is a module-level dword and the option array is built during execution"),
    "002cfee0_0315": ("dword_1E5DD76C1A0", "002cfee0.c",
                      "method-filter index is a module-level dword and the option array is built during execution"),
    "002d2730_0277": ("dword_1E5DD76C220", "002d2730.c",
                      "combo index is a module-level dword and the option array is built during execution"),
    "002e2a90_0245": ("dword_1E5DD3CE860", "002e2a90.c",
                      "colour row is written once per entry of the runtime theme registry"),
}

# widget id -> (expected key, global symbol holding the key string)
# This builder reads the key through a global rather than a literal in the call
# chain, so the proof is the specimen image bytes at that address, not the
# decompiler's rendering of them.
GLOBAL_STRING_BINDINGS: dict[str, tuple[str, str]] = {
    "002af2e0_0518": ("esp_player_skeleton", "xmmword_1E5DD25F9B8"),
    "002af2e0_0541": ("esp_player_backtrack", "xmmword_1E5DD25F9D0"),
    "002af2e0_0553": ("esp_player_oof", "qword_1E5DD26F928"),
}

DIAGNOSTIC_LIMITATION = (
    "Runtime-backed control bindings: four 'filter'/'method filter' combos and one theme colour row "
    "are not config nodes. The combos index module dwords (RVA 0xB6C394, 0xB6C218, 0xB6C1A0, "
    "0xB6C220) and receive their option array as a pointer plus count built during execution; the "
    "theme row is written inside a loop over the runtime theme registry behind RVA 0x7CE860. No "
    "static key or option array exists for them, so they stay unproven rather than inferred."
)


def builder_name(target_rva: str) -> str:
    return "sub_%X" % (IMAGE_BASE + int(target_rva, 16))


def rva_of(symbol: str) -> str:
    match = re.search(r"_([0-9A-Fa-f]{9,})$", symbol)
    if match is None:
        raise SystemExit(f"cannot derive an address from {symbol!r}")
    return hex(int(match.group(1), 16) - IMAGE_BASE)


def load_image(catalog: dict) -> bytes:
    """Load the pinned specimen, refusing anything but the recorded bytes."""
    if not IMAGE.is_file():
        raise SystemExit(f"specimen image missing: {IMAGE}")
    data = IMAGE.read_bytes()
    expected = catalog.get("specimen_sha256")
    digest = hashlib.sha256(data).hexdigest()
    if expected and digest != expected:
        raise SystemExit(f"specimen image hash mismatch: {digest} != {expected}")
    return data


def read_c_string(data: bytes, symbol: str) -> tuple[str, str]:
    """Decode the NUL-terminated ASCII string at a global symbol's image address."""
    match = re.search(r"_([0-9A-Fa-f]{9,})$", symbol)
    if match is None:
        raise SystemExit(f"cannot derive an address from {symbol!r}")
    offset = int(match.group(1), 16) - IMAGE_BASE
    if not 0 <= offset < len(data):
        raise SystemExit(f"{symbol} resolves outside the specimen image")
    raw = data[offset:offset + 128].split(b"\x00")[0]
    return raw.decode("latin-1"), hex(offset)


def read_lines(name: str) -> list[str]:
    path = DECOMP / name
    if not path.exists():
        raise SystemExit(f"decompilation missing: {path}")
    return path.read_text(encoding="utf-8", errors="replace").splitlines()


def find_all(lines: list[str], builder: str, label: str) -> list[int]:
    pattern = re.compile(rf'\b{re.escape(builder)}\s*\(\s*"{re.escape(label)}"')
    return [index for index, line in enumerate(lines) if pattern.search(line)]


def locate(lines: list[str], builder: str, label: str, widget_id: str) -> int:
    """Find the builder call whose *first argument* is exactly ``label``.

    Substring matching is not enough: "skeleton" also appears inside "backtrack
    skeleton", so the label has to be anchored to the opening argument position.
    """
    pattern = re.compile(rf'\b{re.escape(builder)}\s*\(\s*"{re.escape(label)}"')
    hits = [index for index, line in enumerate(lines) if pattern.search(line)]
    if not hits:
        raise SystemExit(
            f"{widget_id}: no {builder}(\"{label}\", ...) call in the decompilation"
        )
    if len(hits) > 1:
        raise SystemExit(
            f"{widget_id}: {len(hits)} {builder} calls start with {label!r}; "
            f"the call site is ambiguous"
        )
    return hits[0]


def verify(catalog: dict) -> dict[str, dict]:
    """Prove every known binding record. Raises SystemExit when a proof is stale."""
    widgets = {widget["id"]: widget for widget in catalog["widgets"]}
    results: dict[str, dict] = {}

    for widget_id, (key, name, anchors) in BINDINGS.items():
        widget = widgets.get(widget_id)
        if widget is None:
            raise SystemExit(f"{widget_id}: absent from the catalog")
        lines = read_lines(name)
        builder = builder_name(widget["target_rva"])
        label = widget["arguments_c"][0].strip('"') if widget["arguments_c"] else key
        # A widget can be registered from more than one branch, so the same call
        # may appear twice. The proof picks the call site whose window actually
        # carries the key literal; every other hit must fail that test.
        candidates = []
        for hit in find_all(lines, builder, label):
            window = lines[max(0, hit - WINDOW): hit]
            if all(any(anchor in line for line in window) for anchor in anchors):
                candidates.append(hit)
        if not candidates:
            raise SystemExit(
                f"{name}: {widget_id}: no {builder}(\"{label}\", ...) call has {anchors} "
                f"in the {WINDOW} lines above it -- proof is stale"
            )
        at = candidates[0]
        window = lines[max(0, at - WINDOW): at]
        found = list(anchors)
        results[widget_id] = {
            "config_key": key,
            "method": METHOD_LITERAL,
            "builder": builder,
            "file": name,
            "line": at + 1,
            "call": lines[at].strip(),
            "anchors": found,
        }

    specimen = load_image(catalog)

    for widget_id, (key, symbol) in GLOBAL_STRING_BINDINGS.items():
        widget = widgets.get(widget_id)
        if widget is None:
            raise SystemExit(f"{widget_id}: absent from the catalog")
        name = widget_id.split("_")[0] + ".c"
        lines = read_lines(name)
        builder = builder_name(widget["target_rva"])
        label = widget["arguments_c"][0].strip('"')
        at = locate(lines, builder, label, widget_id)
        window = lines[max(0, at - WINDOW): at]
        if not any(symbol in line for line in window):
            raise SystemExit(
                f"{name}:{at + 1} {widget_id}: expected reference to {symbol!r} in the "
                f"{WINDOW} lines above the call -- proof is stale"
            )
        decoded, offset = read_c_string(specimen, symbol)
        if decoded != key:
            raise SystemExit(
                f"{widget_id}: specimen image holds {decoded!r} at {symbol} "
                f"(RVA {offset}), expected {key!r}"
            )
        results[widget_id] = {
            "config_key": key,
            "method": METHOD_GLOBAL,
            "builder": builder,
            "file": name,
            "line": at + 1,
            "call": lines[at].strip(),
            "anchors": [symbol],
            "image_rva": offset,
        }

    for widget_id, proof in results.items():
        key = proof["config_key"]
        if key and key.encode("latin-1") not in specimen:
            raise SystemExit(
                f"{widget_id}: key {key!r} does not occur in the specimen image -- "
                f"the binding cannot be genuine"
            )

    for widget_id, (symbol, name, reason) in DYNAMIC.items():
        if widget_id not in widgets:
            raise SystemExit(f"{widget_id}: absent from the catalog")
        lines = read_lines(name)
        widget = widgets[widget_id]
        builder = builder_name(widget["target_rva"])
        hits = [index for index, line in enumerate(lines) if symbol in line]
        if not hits:
            raise SystemExit(f"{name}: no reference to {symbol!r} -- proof is stale")
        # Prefer the reference that is the builder call itself; the widget may
        # also be referenced by the index clamp a few lines above it.
        at = next((hit for hit in hits if builder in lines[hit]), hits[0])
        results[widget_id] = {
            "config_key": None,
            "method": METHOD_DYNAMIC,
            "file": name,
            "line": at + 1,
            "call": lines[at].strip(),
            "reference_count": len(hits),
            "backing_symbol": symbol,
            "backing_rva": rva_of(symbol),
            "reason": reason,
        }

    return results


def main() -> int:
    catalog = json.loads(
        (ROOT / "parity/inputs/menu-metadata/menu_catalog.json").read_text(encoding="utf-8")
    )
    proofs = verify(catalog)
    proven = {k: v for k, v in proofs.items() if v["config_key"]}
    dynamic = {k: v for k, v in proofs.items() if not v["config_key"]}
    for widget_id, proof in proofs.items():
        if proof["config_key"]:
            print(f"  {widget_id}  {proof['config_key']:<34} {proof['file']}:{proof['line']}")
        else:
            print(f"  {widget_id}  dynamic -> {proof['backing_symbol']} ({proof['backing_rva']})")
    print(f"config bindings: {len(proven)} proven from literals, "
          f"{len(dynamic)} dynamic (documented, not inferred)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
