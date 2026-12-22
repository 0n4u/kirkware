# M20 — config profiles, share strings, repair

Status: implemented in the config persistence surface. Menu state save/load is
unchanged; profiles, export/import and repair are additive.

Files touched:

- `source/payload/config/config_manager.hpp` / `.cpp` — core implementation
- `source/payload/menu/config_persistence.hpp` — menu-aware wrappers
- `source/payload/config/config_io.hpp` — convenience aliases on `ConfigIO`
- `source/payload/config/config_io.cpp` — directory resolution now shares
  `ConfigManager::ConfigDirectory()`; `ApplyDefaults` consumes the recovered
  default tables with schema-correct value types
- `tests/payload/config_profiles_test.cpp` — offline test
- this document

## API summary

### `kirkware::config::ConfigManager`

```cpp
bool SaveProfile(std::string_view name) const;
bool LoadProfile(std::string_view name);
static std::vector<std::string> ListProfiles();
static bool DeleteProfile(std::string_view name);

static bool IsValidProfileName(std::string_view name) noexcept;
static std::filesystem::path ConfigDirectory();
static std::filesystem::path ProfilePath(std::string_view name);

std::string ExportConfigString() const;
bool ImportConfigString(std::string_view blob);

bool LoadFromString(std::string_view content);
std::size_t DropUnknownSettings();
RepairReport RepairConfig(const std::filesystem::path& path);
```

`RepairReport` carries `loaded`, `saved`, `kept`, `dropped`, and
`total() == kept + dropped`. A failed load or write leaves the caller's
manager untouched.

### `kirkware::menu::ConfigPersistence`

The same names are available on the menu-facing singleton. `SaveProfile`
first copies live menu state into the manager; `LoadProfile`, `ImportConfigString`
and a successful `RepairConfig` push the result back into menu state and, in the
real-ImGui profile, re-pull the widget cache.

```cpp
GetConfigPersistence().SaveProfile("legit-main");
GetConfigPersistence().LoadProfile("legit-main");
GetConfigPersistence().ListProfiles();
GetConfigPersistence().DeleteProfile("legit-main");
GetConfigPersistence().ExportConfigString();
GetConfigPersistence().ImportConfigString(blob);
GetConfigPersistence().RepairConfig(path);
```

`ConfigIO` forwards to the same manager methods (`SaveProfile`,
`LoadProfile`, `ListProfiles`, `DeleteProfile`).

## Profile names

Profiles are separate `.ss` files under the kirkware config directory
(`%LOCALAPPDATA%\kirkware` by default; `KIRKWARE_CONFIG_DIR` overrides it for
tests/portable runs). Names are accepted only when they are 1–32 characters of
ASCII letters, digits, `-` or `_`. Empty names, `.`, `..`, path separators,
spaces and every other character are refused; they are never rewritten into a
different on-disk name. `ListProfiles()` returns sorted stems and hides files
whose names do not satisfy the same rule.

## Share string envelope

`ExportConfigString()` produces one text line:

```
KIRKWARE-CONFIG-V1:<16 hex FNV-1a of INI>:<hex of the XOR envelope>
```

The hex payload is byte-for-byte the same `xor_bytes(Serialize())` envelope
`Save()` writes to a `.ss` file. The checksum is over the plaintext INI.
`ImportConfigString()` strips spaces/newlines, validates the version tag,
checksum, hex, section order and every key against the recovered schema, then
parses into a temporary `ConfigManager`. Current values are replaced only after
the whole blob validates and parses; malformed input returns `false` and leaves
the manager unchanged.

## Repair

`RepairConfig(path)` loads the envelope, removes settings whose key is not in
the recovered menu schema, writes the file back through the normal `Save()`
path, and reports kept/dropped counts. The repaired state is adopted only when
the write succeeds. Excluded-entity membership is not a schema-key collection
and is preserved.

## Test

```bash
C:/tools/llvm-mingw/bin/clang++.exe -std=c++20 -O1 -static -Wall \
  -I source/payload tests/payload/config_profiles_test.cpp \
  source/payload/config/config_manager.cpp \
  -o build/payload-tests/config_profiles_test.exe
build/payload-tests/config_profiles_test.exe
```

Coverage: profile round-trip and listing, invalid-name refusal, share-string
export/import (including line-wrapped input), malformed-envelope refusal with
an unchanged manager, and repair dropping an unknown key from disk.
