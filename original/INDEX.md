# Original index

Annotated map of the untouched originals. Nothing in this folder is edited,
rebuilt in place, or regenerated. It is the reference against which `rebuild/`
and `research/` are verified.

The overview is [`README.md`](README.md).

---

## Top-level map

| Path | Files | What it is |
|---|---:|---|
| [`payload/`](payload/) | 8 | Frozen binaries extracted from the original cheat package: mapped payload image, bootstrap DLLs, reconstructed BSS and mask, MBCS template, icon, and splash image. |
| [`SSORIG/`](SSORIG/) | 93 | The recovered SecretService loader: source, assets, build script, and the prebuilt `SecretServiceOriginalOffline.exe`. |
| [`kirkware-superior/`](kirkware-superior/) | 134 | Upstream Kirkware loader reference tree kept for comparison with the rebuilt loader: `source/core/`, `source/ui/`, `source/generated/`, `source/payload_imgui/`, `source/third_party/`, and `scripts/`. |

---

## `payload/` — frozen binaries

All eight files are hash-pinned. `rebuild/source/assets/` must match them byte
for byte, and `BUILD.ps1` verifies that before compiling.

| File | Bytes | SHA-256 | Role |
|---|---:|---|---|
| `active-image-b1.bin` | 18,227,200 | `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac` | Mapped GMod payload image, base `0x1E5DCC00000`. The primary measurement target. |
| `bootstrap-b1.dll` | 18,227,712 | `45f1d09bea088ecf75bb2ab8df0ef56180086f96ba534dcdd51b0e5e0299790b` | Bootstrap stage 1 PE. |
| `bootstrap-b2.dll` | 18,227,712 | `f20754893504955b9cd1c831af66a7623552db8f0d6cbf6c496c4567044fe8da` | Bootstrap stage 2 PE. |
| `reconstructed-bss.bin` | 3,793,632 | `91a018e36198ab386d087e491f22699d630a77e02665e3262e7349080f542e0f` | Reconstructed BSS image. |
| `reconstructed-bss.mask.bin` | 3,793,632 | `be398e8d90596aa32a6e816ca17d79cc5b1eec891b8cf98bb14cfdd8bbd37666` | Byte-validity mask for the BSS image. |
| `mbcinfo-template.bin` | 1,024 | `5961c808737fb64beb30cbe80838deb4c2806f4ab9cde4dd98ceafee921134b7` | MBCS info template used by the loader. |
| `garrys-mod.png` | 21,246 | `fe08f972935a461f5a1d8b103b185b0d685deda71572aaf084fad94ccd7610b1` | Splash image resource. |
| `kirkware-icon.ico` | 370,070 | `637d753177e11917737c35af1a0bc127e233111ea3f4cfa6034babc1874bea62` | Icon resource. |

Copies exist elsewhere by design:

- `rebuild/source/assets/` — build-time copies checked against this folder.
- `research/decompile/payload/` — byte-identical copies so standalone oracle
  scripts resolve `decompile/payload/...` without junctions or path tricks.
- `original/SSORIG/source/assets/` and `original/kirkware-superior/source/assets/`
  — assets that belong to the original loader trees.

`original/payload/` is canonical. If a copy ever differs, this is the one that
wins.

---

## `SSORIG/` — recovered SecretService loader

| Path | Contents |
|---|---|
| `BUILDING.txt` | Build requirements, exact invocation, output location, and runtime notes. |
| `BUILD.ps1` | LLVM-MinGW build script for the offline loader; verifies assets and prints Build ID + SHA-256. |
| `SecretServiceOriginalOffline.exe` | Prebuilt offline loader, 65,104,896 bytes, SHA-256 `a362afb7859675118b24afd7d0667d9b8b68d3ab17d5a50299c996226534f9`. |
| `source/app.manifest` | Loader manifest. |
| `source/assets/` | Copies of the eight frozen payload assets for this loader tree. |
| `source/core/` | Loader core: manual mapper (`manual_map_secretservice_active.cpp`), entry envelope, offline handoff, carrier thread, interface resolution, Lua export resolution, game hook installation, locale, network idle/guard, Steam offline guard, VEH, config schema/sanitizer, hook fingerprints/normalization, import rebuilder, native chain/main, scanner/retarget helpers, deferred event worker (C++ + `.S`), and both bone-access and cleanup-trace compatibility layers. |
| `source/ui/` | Loader UI: `secretservice_ui.cpp/.h`, D3D9 texture layer, native-chain bridge, resource IDs, `main.cpp`. |
| `source/third_party/` | Vendored ImGui/FreeType used by the loader. |

The source names here use the `secretservice_*` prefix. The rebuild's
`source/core/` carries the equivalent `kirkware_*` implementation.

---

## `kirkware-superior/` — upstream loader reference

Upstream Kirkware loader tree used as a structural comparison for the rebuilt
loader. It is reference material, not a build target for this repository.

| Path | Contents |
|---|---|
| `BUILD.ps1`, `BUILDING.txt` | Upstream build entry points. |
| `source/core/` | Upstream loader core. |
| `source/ui/` | Upstream loader UI. |
| `source/generated/` | Generated loader tables. |
| `source/payload_imgui/` | Payload-side ImGui material. |
| `source/third_party/` | Upstream vendored dependencies. |
| `scripts/` | Upstream build/identity scripts; contains a nested `scripts/scripts/` copy from the original tree. |
| `source/assets/` | Frozen assets carried by the upstream tree. |

The nested `scripts/scripts/` path is preserved as received. Do not "clean" it:
this folder is a frozen reference, not our code.

---

## Path rules for tooling

- Research oracles read the frozen copy under
  `research/decompile/payload/`.
- `rebuild/BUILD.ps1` reads `rebuild/source/assets/` and compares hashes to the
  expected values above.
- The rebuild's loader/UI contract tests in `rebuild/scripts/test_ssorig_*.py`
  read `original/SSORIG/BUILD.ps1`, `original/SSORIG/BUILDING.txt`, and
  `original/SSORIG/source/` directly.
- No script writes into `original/`.
