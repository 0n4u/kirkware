// X2 script dump: the bounded file policy (tree walk, duplicate naming,
// protection) against a synthetic garrysmod tree. No engine.
#include "gameplay-next/script_dump.hpp"

#include <cstdio>
#include <filesystem>
#include <fstream>
#include <string>

namespace fs = std::filesystem;
using kirkware::gameplay::ScriptDumpOptions;
using kirkware::gameplay::ScriptDumper;

static int failures = 0;
#define CHECK(x)                                                       \
    do {                                                               \
        if (!(x)) {                                                    \
            std::printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #x);   \
            ++failures;                                                \
        }                                                              \
    } while (0)

static void WriteFile(const fs::path& path, const std::string& contents) {
    fs::create_directories(path.parent_path());
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    out.write(contents.data(), static_cast<std::streamsize>(contents.size()));
}

static std::string ReadFile(const fs::path& path) {
    std::ifstream in(path, std::ios::binary);
    return std::string(std::istreambuf_iterator<char>(in),
                       std::istreambuf_iterator<char>());
}

int main() {
    const fs::path root = fs::temp_directory_path() / "kirkware_script_dump_test";
    fs::remove_all(root);

    WriteFile(root / "garrysmod/lua/autorun/client/known.lua",
              "print('known client script')\n");
    WriteFile(root / "garrysmod/addons/myaddon/lua/client/foo.lua",
              "-- addon client script\n");

    ScriptDumper dumper;
    ScriptDumpOptions options;
    options.protection = true;
    options.duplicates = 2;

    const auto first = dumper.Run(root, options);
    CHECK(first.ran);
    CHECK(first.scanned == 2);
    CHECK(first.written == 2);
    CHECK(ReadFile(root / "garrysmod/data/kirkware_dump/lua/autorun/client/known.lua") ==
          "print('known client script')\n");
    CHECK(fs::exists(root /
          "garrysmod/data/kirkware_dump/addons/myaddon/lua/client/foo.lua"));

    const auto second = dumper.Run(root, options);
    CHECK(second.written == 0);
    CHECK(second.protected_skips == 2);
    CHECK(!fs::exists(root /
          "garrysmod/data/kirkware_dump/lua/autorun/client/known_1.lua"));

    options.protection = false;
    const auto third = dumper.Run(root, options);
    CHECK(third.written == 2);
    CHECK(fs::exists(root /
          "garrysmod/data/kirkware_dump/lua/autorun/client/known_1.lua"));
    CHECK(!fs::exists(root /
          "garrysmod/data/kirkware_dump/lua/autorun/client/known_2.lua"));

    const auto fourth = dumper.Run(root, options);
    CHECK(fourth.written == 2);
    CHECK(fs::exists(root /
          "garrysmod/data/kirkware_dump/lua/autorun/client/known_2.lua"));
    CHECK(!fs::exists(root /
          "garrysmod/data/kirkware_dump/lua/autorun/client/known_3.lua"));

    const auto fifth = dumper.Run(root, options);
    CHECK(fifth.written == 0);
    CHECK(fifth.limit_skips == 2);

    options.duplicates = 0;
    const auto sixth = dumper.Run(root, options);
    CHECK(sixth.written == 0);
    CHECK(sixth.limit_skips == 2);

    fs::remove_all(root);
    if (failures == 0) std::printf("PASS script dump bounded tree + duplicate policy\n");
    return failures == 0 ? 0 : 1;
}
