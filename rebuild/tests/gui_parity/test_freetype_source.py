"""C03 only: official dependency provenance, not product/pixel parity."""
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "source/third_party/freetype-src"
MANIFEST = ROOT / "tools/gui_parity/freetype-source.json"


def test_full_official_source_version_licenses_and_no_prebuilt_inputs():
    required = [
        "CMakeLists.txt", "include/freetype/freetype.h", "include/ft2build.h",
        "src/base/ftinit.c", "src/base/ftobjs.c", "src/truetype/truetype.c",
        "src/smooth/smooth.c", "src/autofit/autofit.c", "src/sfnt/sfnt.c",
        "LICENSE.TXT", "docs/FTL.TXT", "docs/GPLv2.TXT",
    ]
    missing = [name for name in required if not (SOURCE / name).is_file()]
    assert not missing, f"Complete source/headers/licenses missing: {missing}"
    header = (SOURCE / "include/freetype/freetype.h").read_text()
    for name, value in [("MAJOR", 2), ("MINOR", 13), ("PATCH", 3)]:
        assert re.search(rf"#define\s+FREETYPE_{name}\s+{value}\b", header)
    manifest = json.loads(MANIFEST.read_text())
    assert manifest["version"] == "2.13.3"
    assert manifest["archive"]["sha256"] == (
        "0550350666d427c74daeb85d5ac7bb353acba5f76956395995311a9c6f063289"
    )
    assert manifest["archive"]["publisher_url"] == (
        "https://mail.gnu.org/archive/html/freetype-announce/2024-08/msg00000.html"
    )
    actual = {}
    forbidden = {".a", ".lib", ".o", ".obj", ".dll", ".exe", ".so", ".dylib", ".bin"}
    for path in SOURCE.rglob("*"):
        assert not path.is_symlink(), path
        if path.is_file():
            assert path.suffix.lower() not in forbidden, path
            data = path.read_bytes()
            assert not data.startswith((b"MZ", b"\x7fELF", b"!<arch>\n")), path
            actual[path.relative_to(SOURCE).as_posix()] = hashlib.sha256(data).hexdigest()
    assert actual == manifest["files"], "Full upstream inventory drift"
    assert len(actual) == manifest["file_count"]
    assert sum(name.endswith(".c") for name in actual) > 200
