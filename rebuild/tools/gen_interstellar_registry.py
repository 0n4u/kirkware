"""Generate source/payload/lua/interstellar_registry.hpp from the measured
module/member JSON plus the nesting recovered from the 0x2516B0 build graph.

The 49 measured module tables and their 470 slots live in
research/reconstruction/evidence/interstellar_registry.json. The four objects whose
insertion parent is not a named module (signal listener, sodium, net events,
root) are placed by their measured member content:
  * unnamed_v113 (27 keys) -> root
  * unnamed_v76 (version..aead) -> sodium
  * unnamed_v80 (GetList..GetEntity) -> linker.net-event table
  * unnamed_v6 (connec/call/fire) -> signal listener table
"""
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
J = json.loads((ROOT.parent / "research/reconstruction/evidence/interstellar_registry.json").read_text(encoding="utf-8"))
by_key = {m["key"]: m["members"] for m in J["modules"]}

root = by_key["unnamed_v113"]

# duplicates: two measured tables are keyed "net" (JSON keeps both entries;
# dict-by-key would drop one). Order 1348 = net-channel bits API
# (GetList/IDToString/Start/SendToServer/Write*), order 1522 = net events
# (choked/bsendpacket/...). 0x2516B0's tail builds the events table as a root
# child (container v785 in the ui/config/playerlist/steam/net sequence), so:
#   root net   = events (order 1522)
#   linker net = bits   (order 1348)  -- linker.members literally lists "net"
mods_all = J["modules"]
net_bits = next(m["members"] for m in mods_all
                if m["key"] == "net" and m.get("order") == 1348)
net_events = next(m["members"] for m in mods_all
                  if m["key"] == "net" and m.get("order") == 1522)

# sodium's measured member list names hex/base64/signature/hash/hmac/aead; the
# corresponding child tables were captured as separate JSON keys and belong
# under sodium (parent member list is the evidence, not a guess).
spec = {
    "fs": by_key["fs"],
    "memory": {
        "aob": by_key["aob"],
        "read": by_key["read"],
        "write": by_key["write"],
        "own": by_key["memory"],
    },
    "lxz": {"encode": by_key["encode"], "decode": by_key["decode"], "own": by_key["lxz"]},
    "iot": {"method": by_key["method"], "own": by_key["iot"]},
    "paint": {
        "stack": by_key["stack"], "point": by_key["point"], "color": by_key["color"],
        "circle": by_key["circle"], "tri": by_key["tri"], "rect": by_key["rect"],
        "qrot": by_key["qrot"], "quad": by_key["quad"], "text": by_key["text"],
        "image": by_key["image"], "poly": by_key["poly"], "own": by_key["paint"],
    },
    "sodium": {
        "hex": by_key["hex"],
        "base64": by_key["base64"],
        "signature": by_key["signature"],
        "hash": by_key["hash"],
        "hmac": by_key["hmac"],
        "aead": {
            "chachapoly": by_key["chachapoly"], "gcm": by_key["gcm"],
            "aegis": by_key["aegis"], "own": by_key["aead"],
        },
        "own": by_key["unnamed_v76"],
    },
    "linker": {
        "hook": by_key["hook"],
        "nvar": by_key["nvar"],
        "net": net_bits,
        "own": by_key["linker"],
    },
    "config": by_key["config"],
    "playerlist": by_key["playerlist"],
    "steam": by_key["steam"],
    "net": net_events,
    "automation": by_key["automation"],
    "ec": by_key["ec"],
    "console": by_key["console"],
    "misc": by_key["misc"],
    # 0x2516B0 builds debug.hook as a 9-name subtable using the same child
    # names measured for linker/hook (contracts/debug.md; gmod_surface_port.md
    # line 48). Without this row InstallApi installs `hook` as a closure and
    # the documented debug.hook.sync/... surface is unreachable.
    "debug": {"hook": by_key["hook"], "own": by_key["debug"]},
    "ui": by_key["ui"],
}
# unnamed_v80 (GetList/GetBool/.../GetEntity, 8 slots, container "?") has no
# parent member-name anchor in any measured table: linker.nvar is already the
# seven-getter table and every other parent list lacks a name that matches a
# Get* accessor table. It is therefore NOT emitted (an invented path would be
# worse than an honest exclusion); recorded here and in PROGRESS.md.

# root table: every measured root key, with child modules where they exist.
# The nine passthrough names (reflection/base/coroutine/string/table/math/bit/
# os/listener) had no member table in the measured build graph; InstallApi
# aliases the real Lua stdlib tables for the stdlib ones and leaves the rest as
# empty tables (measured: no slot range was built for them).
full_root = {}
for key in root:
    if key in spec:
        full_root[key] = spec[key]
    elif key == "signal":
        full_root[key] = {"own": by_key["unnamed_v6"]}
    else:
        full_root[key] = {"own": []}

emit = []
readme = []


def walk(path, node, indent):
    own = node.get("own", []) if isinstance(node, dict) else node
    children = {k: v for k, v in node.items() if k != "own"} if isinstance(node, dict) else {}
    readme.append(("  " * indent) + ("/".join(path) or "Interstellar") + f" ({len(own)} members)")
    if own:
        emit.append("    api_entry{ \"" + "/".join(path) + "\", nullptr },")
    for key, child in children.items():
        walk(path + [key], child, indent + 1)


emit.append("    // path, member count follows the measured build order")
header = []
header.append("// GENERATED by tools/gen_interstellar_registry.py - do not edit.")
header.append("// Source of truth: research/reconstruction/evidence/interstellar_registry.json")
header.append("// (extracted from the 0x2516B0 body; 49 captured tables, 470 raw slots; ")
header.append("// both measured `net` tables and sodium's named children restored -> 435).")
header.append("#pragma once")
header.append("#include <array>")
header.append("#include <string_view>")
header.append("")
header.append("namespace kirkware::lua::registry {")
header.append("")
header.append("struct Module {")
header.append("    std::string_view path;")
header.append("    std::string_view members;")
header.append("};")
header.append("")

lines = []
def render(path, node):
    own = node.get("own", []) if isinstance(node, dict) else node
    children = {k: v for k, v in node.items() if k != "own"} if isinstance(node, dict) else {}
    joined = ",".join(own)
    lines.append(f'    Module{{ "{"/".join(path)}", "{joined}" }},')
    for key, child in children.items():
        render(path + [key], child)

render([], {"own": [], **full_root})

out = header + ["inline constexpr Module kModules[] = {"] + lines + ["};", "",
                "inline constexpr std::size_t kModuleCount = sizeof(kModules)/sizeof(kModules[0]);",
                "", "}  // namespace kirkware::lua::registry", ""]
(ROOT / "source/payload/lua/interstellar_registry.hpp").write_text("\n".join(out), encoding="utf-8")
total = sum(len(m.split(",")) if m else 0 for m in [l.split('"')[3] for l in lines])
print(f"wrote interstellar_registry.hpp: {len(lines)} modules, ~{total} member slots")
print("\n".join(readme))
