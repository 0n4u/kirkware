#!/usr/bin/env python3
"""Classify closure members from Hex-Rays bodies instead of from strings alone.

Why this exists. `classify_by_strings.py` could only resolve 39 of the 875
unclassified closure members, and it said why: the remainder reference generic
format strings that carry no discriminating information. Call-graph and
decompiler evidence was the named next step, and until now there was none --
the Ghidra export was 17,195 bodies with no library identification, so every
callee was `FUN_...` and every global was `DAT_...`.

Three things changed that. A full Hex-Rays export exists for all 17,760
functions. The tree's earlier `.pat` FLIRT pass (`tools/apply_crt_flirt.py`)
produced 1,816 matches against boundaries Phase 0 established, 602 of them
inside the closure, and those are proof that a body came out of a statically
linked library. And a literal-proof table built from the payload's own 162
distinct strings identifies bodies the older rules missed.

Do not confuse that with an IDA-native signature build. `tools/build_ida_flirt.py`
produces valid MSVC 14.44 signatures and applying them to a fresh database
renamed 1 of 14,954 bodies: this payload links a CRT from a different toolset,
so 14.44's exact bytes do not occur in it. The working evidence is the `.pat`
match CSV and the literals, not `sigmake` output.

Two tiers, and the difference matters:

  identified  a library symbol appears in the body. `memcpy`,
              `mbedtls_ssl_read_record`, `??0?$basic_string@...` are names that
              only exist because a FLIRT pattern matched real bytes, or because
              the call target is an import with a name. This is proof the body
              belongs to that library family.

  inferred    no library name, but the body's literals and callees vote the same
              way. `"m_iClip1"` plus a `strcmp` shape says netvar access; it
              does not prove it. Recorded at lower confidence on purpose.

A name reference is not identity, and this file used to treat it as if it
were. `strcpy` appearing in a body proves the body *calls* strcpy; it says
nothing about who wrote the body, and cheat code copies strings as readily as
anyone. That mistake had a real cost: `0x2FC560`, the 5,808-byte CreateMove
orchestrator and the tree's own primary recovery target, was recorded as
`crt-stl` with the evidence column reading `strcpy`, which removed it from the
queue it belonged at the front of.

The size distributions show the same thing without needing a single body read.
Bodies identified by FLIRT -- actual matched library bytes -- have a median of
122 bytes, a 90th percentile of 430, and exactly one body above 4 KiB. Bodies
identified by a name reference have a median of 1,346 bytes and 18 above
4 KiB. A rule that fires on 5,808-byte bodies is not finding library leaves; it
is finding everything that ever allocated memory.

So name and prefix evidence now yields `inferred`, never `identified`, and is
refused outright above `NAME_PROOF_LIMIT` -- the practical ceiling of the FLIRT
distribution. Literal proof and FLIRT matching keep `identified`, because both
observe the body itself rather than its call list.

A body with no evidence stays `unknown`. Nothing here guesses to make a number
look better: the honest output is the count it actually resolves.

    python tools/classify_from_hexrays.py --export ida-decompilation-flirt
    python tools/classify_from_hexrays.py --export ida-decompilation-flirt --check
"""
from __future__ import annotations

import argparse
import csv
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CLOSURE = ROOT / "analysis/closure-boundaries.csv"
TRIAGE = ROOT / "analysis/triage.csv"
# `ida-decompilation`, not `ida-decompilation-flirt`. The latter is a partial
# export (6,022 of 17,916) of a database whose signature application failed, so
# its bodies are no better named than the full one and it is 12,000 files short.
DEFAULT_EXPORT = ROOT / "ida-decompilation"
EVIDENCE = ROOT / "analysis/hexrays-classification.csv"
FLIRT_MATCHES = ROOT / "priority-data/crt-flirt-matches.csv"

# A FLIRT name this short and this generic is a segment label, not a symbol.
# `crt-flirt-matches.csv` contains rows like `.text_mn_00_0x610`, which the
# `.pat` generator emits for anonymous chunks; they must never be read as a
# library identity.
FLIRT_JUNK = (".text_", ".data_", ".rdata_", ".pdata_")

# A name in this table is a library symbol: seeing it in a body is proof.
# Matched against bare identifiers, longest pattern first.
LIBRARY_NAMES: dict[str, str] = {
    # MSVC CRT and STL, by family name.
    "memcpy": "crt-stl", "memmove": "crt-stl", "memset": "crt-stl",
    "memcmp": "crt-stl", "strlen": "crt-stl", "strcpy": "crt-stl",
    "strncpy": "crt-stl", "strcmp": "crt-stl", "strncmp": "crt-stl",
    "strcat": "crt-stl", "strchr": "crt-stl", "strrchr": "crt-stl",
    "strstr": "crt-stl", "wcscmp": "crt-stl", "wcslen": "crt-stl",
    "sprintf": "crt-stl", "snprintf": "crt-stl", "vsnprintf": "crt-stl",
    "malloc": "crt-stl", "calloc": "crt-stl", "realloc": "crt-stl",
    "free": "crt-stl", "_malloc_base": "crt-stl", "_free_base": "crt-stl",
    "__stdio_common_vsprintf": "crt-stl", "__acrt_iob_func": "crt-stl",
    "__security_check_cookie": "crt-stl", "__security_init_cookie": "crt-stl",
    "_Init_thread_header": "crt-stl", "_Init_thread_footer": "crt-stl",
    "__std_exception_copy": "crt-stl", "__std_terminate": "crt-stl",
    "_CxxThrowException": "crt-stl", "_invalid_parameter_noinfo": "crt-stl",
    "deflate": "crt-stl", "inflate": "crt-stl",
    # mbedTLS.
    "mbedtls_ssl_read_record": "tls", "mbedtls_ssl_write": "tls",
    "mbedtls_aes_crypt_ecb": "tls", "mbedtls_sha256": "tls",
    "mbedtls_ctr_drbg_random": "tls", "mbedtls_entropy_func": "tls",
    # Lua / GLua.
    "lua_gettop": "lua-gmod", "lua_settop": "lua-gmod",
    "lua_pushnil": "lua-gmod", "lua_pushstring": "lua-gmod",
    "lua_pushnumber": "lua-gmod", "luaL_checklstring": "lua-gmod",
    "luaL_error": "lua-gmod", "luaL_checktype": "lua-gmod",
    "lua_tolstring": "lua-gmod", "lua_pcall": "lua-gmod",
    "lua_newuserdata": "lua-gmod", "lua_rawget": "lua-gmod",
    # imgui.
    "ImGui": "imgui", "igGetIO": "imgui", "ImDrawList": "imgui",
    # libpng.
    "png_read_info": "png", "png_read_update_info": "png",
    "png_create_read_struct": "png", "png_set_IHDR": "png",
}

# Prefixes that identify a family even without an exact name.
LIBRARY_PREFIXES: tuple[tuple[str, str], ...] = (
    ("mbedtls_", "tls"),
    ("psa_", "tls"),
    ("lua_", "lua-gmod"),
    ("luaL_", "lua-gmod"),
    ("luaV_", "lua-gmod"),
    ("png_", "png"),
    ("deflate", "crt-stl"),
    ("inflate", "crt-stl"),
    ("ImGui", "imgui"),
    # MSVC C++ mangled names: a '?' first character is the Itanium-free MSVC
    # scheme, and '?$' opens a template instantiation, which is STL or CRT STL.
    ("?$", "crt-stl"),
    ("?__", "crt-stl"),
    ("??_", "crt-stl"),
)

# Literals and identifier fragments that indicate a family without proving one.
INFERRED_TOKENS: tuple[tuple[str, str], ...] = (
    ("esp_player_", "cheat-config"), ("esp_", "cheat-config"),
    ("aim_", "cheat-config"), ("misc_", "cheat-config"),
    ("rage_", "cheat-config"), ("legit_", "cheat-config"),
    ("anti_aim", "cheat-config"), ("bhop", "cheat-config"),
    ("backtrack", "cheat-config"), ("chams", "cheat-config"),
    ("m_flNextPrimaryAttack", "engine-netvar"),
    ("m_iClip1", "engine-netvar"), ("m_nTickBase", "engine-netvar"),
    ("m_fFlags", "engine-netvar"), ("m_vec", "engine-netvar"),
    ("m_lifeState", "engine-netvar"), ("m_iHealth", "engine-netvar"),
    ("CreateInterface", "engine-sdk"), ("INetChannel", "engine-sdk"),
    ("CBaseEntity", "engine-sdk"), ("ConVar", "engine-sdk"),
    ("ConCommand", "engine-sdk"), ("KeyValues", "engine-sdk"),
    ("CUserCmd", "engine-sdk"), ("CVerifiedUserCmd", "engine-sdk"),
    ("##", "imgui"), ("ImGui", "imgui"),
    ("mbedtls", "tls"),
    ("lua_", "lua-gmod"), ("GLua", "lua-gmod"),
    ("png_", "png"), ("IHDR", "png"),
)

# Literals that one library family and nothing else emits. These are proof,
# not a vote, which is why they are matched as quoted strings and outrank the
# identifier tables below:
#
#   "unordered_map/set too long"   xhash's _Xlength_error
#   "#CLOSE" / "[popup] OpenPopup" ImGui's ini setting key and popup trace
#   "__newindex" / "_COL3F"       GLua userdata metamethod names
#   "cl_interp" / "m_iTeamNum"    engine cvar and netvar names
#
# Every entry below was read out of this payload's own 162 distinct literals
# rather than written from memory, and each was confirmed to appear as an exact
# quoted string in the Hex-Rays bodies. Matching is on the quote plus the
# literal (`"lit`), which covers both `"lit"` and the wide `L"lit"` form the
# UCRT API-set checks use. Unquoted substrings are never matched: "unknown",
# "string" and "index" would otherwise match inside every local variable name.
LITERAL_PROOF: tuple[tuple[str, str], ...] = (
    # MSVC STL and UCRT diagnostics, xmemory/xhash/xlocale/xfilesystem.
    ("unordered_map/set too long", "crt-stl"),
    ("invalid hash bucket count", "crt-stl"),
    ("invalid unordered_map<K, T> key", "crt-stl"),
    ("ios_base::badbit set", "crt-stl"),
    ("ios_base::eofbit set", "crt-stl"),
    ("ios_base::failbit set", "crt-stl"),
    ("bad locale name", "crt-stl"),
    ("bad allocation", "crt-stl"),
    ("bad array new length", "crt-stl"),
    ("bad cast", "crt-stl"),
    ("deque<T> too long", "crt-stl"),
    ("map/set too long", "crt-stl"),
    ("vector too long", "crt-stl"),
    ("string too long", "crt-stl"),
    ("invalid array<T, N> subscript", "crt-stl"),
    ("invalid random_device value", "crt-stl"),
    ("invalid stod argument", "crt-stl"),
    ("invalid stoul argument", "crt-stl"),
    ("invalid string position", "crt-stl"),
    ("invalid vector subscript", "crt-stl"),
    ("stod argument out of range", "crt-stl"),
    ("stoul argument out of range", "crt-stl"),
    ("Unknown exception", "crt-stl"),
    ("(null)", "crt-stl"),
    ("%*s%.*s", "crt-stl"),
    ("minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h", "crt-stl"),
    ("__crt_strtox::floating_point_value::as_double", "crt-stl"),
    ("__crt_strtox::floating_point_value::as_float", "crt-stl"),
    # MSVC's float->text rendering produces exactly these sentinels.
    ("1#QNAN", "crt-stl"), ("1#SNAN", "crt-stl"),
    ("1#IND", "crt-stl"), ("1#INF", "crt-stl"),
    # std::filesystem.
    ("directory_entry::status", "crt-stl"),
    ("directory_iterator::directory_iterator", "crt-stl"),
    ("directory_iterator::operator++", "crt-stl"),
    ("create_directories", "crt-stl"),
    # UCRT process, locale, console and security entry points.
    ("CorExitProcess", "crt-stl"),
    ("AppPolicyGetProcessTerminationMethod", "crt-stl"),
    ("AreFileApisANSI", "crt-stl"),
    ("EnumSystemLocalesEx", "crt-stl"),
    ("GetLocaleInfoEx", "crt-stl"),
    ("GetUserDefaultLocaleName", "crt-stl"),
    ("IsValidLocaleName", "crt-stl"),
    ("LCIDToLocaleName", "crt-stl"),
    ("LCMapStringEx", "crt-stl"),
    ("LocaleNameToLCID", "crt-stl"),
    ("CompareStringEx", "crt-stl"),
    ("GetDateFormatEx", "crt-stl"),
    ("GetTimeFormatEx", "crt-stl"),
    ("FlsGetValue", "crt-stl"),
    ("SystemFunction036", "crt-stl"),
    ("CONOUT$", "crt-stl"),
    ("UTF-16LEUNICODE", "crt-stl"),
    ("UTF-8", "crt-stl"),
    ("mscoree.dll", "crt-stl"),
    ("api-ms-", "crt-stl"),
    ("ext-ms-", "crt-stl"),
    # ImGui: ini setting keys and the popup/focus/nav trace strings.
    ("#CLOSE", "imgui"), ("#COLLAPSE", "imgui"), ("#MOVE", "imgui"),
    ("#RESIZE", "imgui"), ("#SCROLLX", "imgui"), ("#SCROLLY", "imgui"),
    ("SetActiveID() cancel MovingWindow", "imgui"),
    ("SetActiveID() old:0x%08X", "imgui"),
    ("[focus] FocusWindow", "imgui"),
    ("[focus] SetNavWindow", "imgui"),
    ("[nav] NavInitRequest", "imgui"),
    ("[popup] CloseCurrentPopup", "imgui"),
    ("[popup] ClosePopupToLevel", "imgui"),
    ("[popup] ClosePopupsOverWindow", "imgui"),
    ("[popup] OpenPopup", "imgui"),
    ("Alpha Bar", "imgui"),
    # GLua: userdata metatable and the runtime's own console text.
    ("__newindex", "lua-gmod"), ("__index", "lua-gmod"),
    ("__reference", "lua-gmod"), ("__class", "lua-gmod"),
    ("__tostring", "lua-gmod"), ("__type", "lua-gmod"),
    ("_COL3F", "lua-gmod"), ("_COL4F", "lua-gmod"),
    ("local _secret=secret;secret=nil;local secret=_secret;finalize();",
     "lua-gmod"),
    ("] autorun failed: ", "lua-gmod"),
    ("] autorun: ", "lua-gmod"),
    ("net call failed", "lua-gmod"),
    ("Entity", "lua-gmod"),
    # Engine: netvar and cvar names, read through the recv tables.
    ("m_iTeamNum", "engine-netvar"), ("m_fEffects", "engine-netvar"),
    ("m_nHitboxSet", "engine-netvar"),
    ("cl_interp", "engine-netvar"), ("cl_interp_ratio", "engine-netvar"),
    ("cl_interpolate", "engine-netvar"), ("cl_updaterate", "engine-netvar"),
    ("cl_forwardspeed", "engine-netvar"), ("cl_sidespeed", "engine-netvar"),
    ("cl_upspeed", "engine-netvar"),
    ("sv_gravity", "engine-netvar"), ("sv_maxupdaterate", "engine-netvar"),
    ("sv_minupdaterate", "engine-netvar"),
    ("sv_client_max_interp_ratio", "engine-netvar"),
    ("sv_client_min_interp_ratio", "engine-netvar"),
    ("cusercmd", "engine-netvar"),
    ("randomseed", "engine-netvar"), ("RandomSeed", "engine-netvar"),
    ("RandomFloat", "engine-netvar"), ("GetDispersion", "engine-netvar"),
    # Engine interfaces and the game window class.
    ("vstdlib.dll", "engine-sdk"), ("Valve001", "engine-sdk"),
    # Payload's own tag vocabulary, proven by the 0x2A6B40 unit.
    ("friend", "cheat"), ("priority", "cheat"), ("natural", "cheat"),
)

# Longest first, so `ios_base::badbit set` is tested before nothing shorter can
# shadow it. Stable ordering also makes the recorded evidence deterministic.
LITERAL_PROOF = tuple(sorted(LITERAL_PROOF, key=lambda item: -len(item[0])))

IDENTIFIER = re.compile(r"[A-Za-z_?$@][A-Za-z0-9_?$@:<>~.+-]*")
HEADER_LINES = 4

# Above this body size a name reference cannot identify a body. Measured, not
# chosen: FLIRT-matched library bodies in this payload top out at 7,424 bytes
# with a median of 122 and a 90th percentile of 430, while the name-reference
# population has a median of 1,346 and 18 members above this limit. Every one
# of those 18 is a caller that happens to allocate, not a library leaf.
NAME_PROOF_LIMIT = 4096

# Tokens that no vendored library emits but cheat and engine-facing code does.
# A body carrying one of these is high-level code whatever its call list says,
# so it outranks a name reference without outranking a literal or a FLIRT hit.
HIGH_LEVEL_TOKENS: tuple[tuple[str, str], ...] = (
    ("esp_player_", "cheat"), ("aim_", "cheat"),
    ("misc_", "cheat"), ("rage_", "cheat"), ("legit_", "cheat"),
    ("anti_aim", "cheat"), ("bhop", "cheat"), ("backtrack", "cheat"),
    ("chams", "cheat"),
    ("CreateInterface", "engine-sdk"), ("INetChannel", "engine-sdk"),
    ("CBaseEntity", "engine-sdk"), ("CUserCmd", "engine-sdk"),
    ("CVerifiedUserCmd", "engine-sdk"),
)


def load_previous(path: Path) -> dict[int, str]:
    classes: dict[int, str] = {}
    if not path.is_file():
        return classes
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                classes[int(row["rva"], 0)] = row.get("class", "unknown")
            except (KeyError, TypeError, ValueError):
                continue
    return classes


def load_flirt(path: Path) -> dict[int, str]:
    """RVA -> matched symbol, for rows where the pattern length agrees.

    `length_agrees` is not advisory. `apply_crt_flirt.py` establishes that
    treating the pattern's length field as optional matched 9,258 unrelated
    functions, because a 7-concrete-byte pattern is 25 wildcards and matches
    everything. Only rows whose recorded body size equals the pattern's own
    length field are accepted here.
    """
    matches: dict[int, str] = {}
    if not path.is_file():
        return matches
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            if (row.get("length_agrees") or "") != "yes":
                continue
            name = (row.get("flirt_name") or "").strip()
            if not name or any(tag in name for tag in FLIRT_JUNK):
                continue
            try:
                matches[int(row["rva"], 0)] = name
            except (KeyError, TypeError, ValueError):
                continue
    return matches


def load_closure(path: Path) -> list[tuple[int, int]]:
    members: list[tuple[int, int]] = []
    with path.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                members.append((int(row["rva"], 0), int(row["size"], 0)))
            except (KeyError, TypeError, ValueError):
                continue
    return members


def body_text(export: Path, rva: int) -> tuple[str, str]:
    """Return (kind, text) for a member: ('c'|'asm'|'missing', body)."""
    decompiled = export / "functions" / f"{rva:08x}.c"
    if decompiled.is_file():
        lines = decompiled.read_text(encoding="utf-8",
                                     errors="replace").splitlines()
        return "c", "\n".join(lines[HEADER_LINES:])
    listing = export / "functions" / f"{rva:08x}.asm"
    if listing.is_file():
        lines = listing.read_text(encoding="utf-8",
                                  errors="replace").splitlines()
        return "asm", "\n".join(lines[HEADER_LINES:])
    return "missing", ""


def classify(text: str, size: int = 0) -> tuple[str, str, list[str]]:
    """Return (category, tier, evidence). Tier is 'identified', 'inferred',
    or 'unknown'.

    A literal in LITERAL_PROOF is checked first and is treated as proof: the
    string only exists in that one library's compiled text. It is matched with
    its opening quote so `L"api-ms-"` and `"api-ms-"` both hit and a local
    variable called `Entity` never does.

    A high-level token beats a name reference for the same reason: a body that
    names `esp_player_*` is cheat code, and a vendored CRT body never does.
    """
    for literal, category in LITERAL_PROOF:
        if f'"{literal}' in text:
            return category, "identified", [f'lit:{literal[:44]}']

    identifiers = set(IDENTIFIER.findall(text))

    for token, category in HIGH_LEVEL_TOKENS:
        if token in text:
            return category, "inferred", [f"token:{token}"]

    proof: list[str] = []
    proof_votes: Counter[str] = Counter()
    # Sorted, not in set order. Iterating a set of strings follows the process's
    # hash seed, so two identical runs disagreed on the order of the evidence
    # column and `--check` reported drift on an unchanged payload. Sorting makes
    # the recorded evidence reproducible, and it also makes Counter.most_common's
    # tie-break stable instead of seed-dependent.
    for name in sorted(identifiers):
        bare = name.split("(")[0]
        if bare in LIBRARY_NAMES:
            proof_votes[LIBRARY_NAMES[bare]] += 1
            proof.append(NAME_EVIDENCE.get(bare, bare))
            continue
        for prefix, category in LIBRARY_PREFIXES:
            if bare.startswith(prefix):
                proof_votes[category] += 1
                proof.append(bare[:28])
                break

    # A call to a library function is not a claim about the caller. Only bodies
    # small enough to *be* a library leaf are classified this way, and even then
    # at `inferred` confidence.
    if proof_votes and size <= NAME_PROOF_LIMIT:
        category = proof_votes.most_common(1)[0][0]
        return category, "inferred", proof[:4]

    guesses: Counter[str] = Counter()
    hints: list[str] = []
    lowered = text
    for token, category in INFERRED_TOKENS:
        if token in lowered:
            guesses[category] += 1
            hints.append(token)
    if guesses:
        category, votes = guesses.most_common(1)[0]
        return category, "inferred", hints[:4]

    return "unknown", "unknown", []


# Short, readable evidence for the common library names. A truncated mangled
# name is worse than useless in a report.
NAME_EVIDENCE: dict[str, str] = {
    "memcpy": "memcpy", "memmove": "memmove", "memset": "memset",
    "strlen": "strlen", "strcmp": "strcmp", "free": "free",
    "malloc": "malloc", "_CxxThrowException": "_CxxThrowException",
    "__security_check_cookie": "__security_check_cookie",
}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--export", default=str(DEFAULT_EXPORT),
                        help="Hex-Rays export directory to read")
    parser.add_argument("--check", action="store_true",
                        help="fail if the written evidence would change")
    parser.add_argument("--closure", default=str(CLOSURE),
                        help="membership file (rva,size[,source]); defaults to "
                             "the frozen closure")
    parser.add_argument("--out", default=str(EVIDENCE),
                        help="where the evidence rows are written")
    arguments = parser.parse_args()

    closure = Path(arguments.closure)
    if not closure.is_absolute():
        closure = ROOT / closure
    evidence_path = Path(arguments.out)
    if not evidence_path.is_absolute():
        evidence_path = ROOT / evidence_path

    export = Path(arguments.export)
    if not export.is_absolute():
        export = ROOT / export
    if not (export / "functions").is_dir():
        raise SystemExit(f"no functions/ directory in {export}")

    members = load_closure(closure)
    previous = load_previous(TRIAGE)
    flirt = load_flirt(FLIRT_MATCHES)

    rows = []
    tiers: Counter[str] = Counter()
    categories: Counter[str] = Counter()
    changed = 0
    still_unknown = 0
    kinds: Counter[str] = Counter()

    for rva, size in sorted(members):
        kind, text = body_text(export, rva)
        kinds[kind] += 1
        if kind == "missing":
            category, tier, evidence = "unknown", "missing", []
        else:
            category, tier, evidence = classify(text, size)
            # A FLIRT match is proof the body came out of a statically linked
            # library, so it only has to speak for bodies nothing else could
            # name. A literal or a named identifier is a closer observation and
            # keeps precedence.
            if category == "unknown" and rva in flirt:
                category, tier = "crt-stl", "identified"
                evidence = [f"flirt:{flirt[rva][:44]}"]
        was = previous.get(rva, "unknown")
        if was == "unknown" and category != "unknown":
            changed += 1
        if category == "unknown" and was == "unknown":
            still_unknown += 1
        tiers[tier] += 1
        if category != "unknown":
            categories[category] += 1
        rows.append({
            "rva": f"0x{rva:x}",
            "size": size,
            "previous_class": was,
            "category": category,
            "tier": tier,
            "evidence": "|".join(evidence),
        })

    temporary = evidence_path.with_suffix(".csv.tmp")
    with temporary.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=["rva", "size",
                                                    "previous_class", "category",
                                                    "tier", "evidence"])
        writer.writeheader()
        writer.writerows(rows)

    print(f"closure members: {len(members)}")
    print(f"bodies read: {dict(kinds)}")
    print(f"tiers: {dict(tiers)}")
    print(f"FLIRT matches consulted: {len(flirt)}")
    print(f"previously unknown now classified: {changed}")
    print(f"still unknown: {still_unknown}")
    print("categories: " + ", ".join(f"{name} {count}"
                                     for name, count in
                                     categories.most_common()))

    if arguments.check:
        if not evidence_path.is_file():
            raise SystemExit(f"missing {evidence_path}")
        if evidence_path.read_text(encoding="utf-8") != temporary.read_text(
                encoding="utf-8"):
            temporary.unlink()
            raise SystemExit("classification drift")
        temporary.unlink()
        print("no drift")
        return 0

    temporary.replace(evidence_path)
    written = evidence_path.relative_to(ROOT) if evidence_path.is_relative_to(ROOT) else evidence_path
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
