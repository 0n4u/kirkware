// Offline round-trip for the payload's own config persistence: defaults, every
// setting type, the XOR envelope, and the refusal cases. No engine, no hooks.
#include "config/config_manager.hpp"

#include <array>
#include <cmath>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

namespace {

int failures = 0;

void Expect(bool condition, const char* what) {
    if (!condition) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

}  // namespace

int main() {
    using kirkware::config::ConfigManager;

    const std::filesystem::path dir =
        std::filesystem::temp_directory_path() / "kirkware-config-roundtrip";
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    const std::filesystem::path file = dir / "roundtrip.cfg";
    std::filesystem::remove(file, ec);

    ConfigManager source;
    source.ApplyDefaults();
    source.Set<bool>("legit_enable", true);
    source.Set<float>("legit_fov", 12.5f);
    source.Set<int>("legit_tpt", 2);
    source.Set<std::array<float, 4>>("chams_material_color", {0.25f, 0.5f, 0.75f, 1.0f});
    source.Set<std::string>("esp_player_hitsound_name", "ping");

    Expect(source.Save(file), "save writes the config file");
    Expect(std::filesystem::exists(file), "config file exists after save");
    Expect(std::filesystem::file_size(file) > 0, "config file is not empty");

    // The stored envelope is obfuscated: a plaintext key must not appear verbatim.
    {
        std::ifstream raw(file, std::ios::binary);
        const std::string bytes((std::istreambuf_iterator<char>(raw)),
                                std::istreambuf_iterator<char>());
        Expect(bytes.find("legit_enable") == std::string::npos,
               "saved bytes are not plaintext");
    }

    ConfigManager loaded;
    Expect(loaded.Load(file), "load reads back the saved config");
    Expect(loaded.Get<bool>("legit_enable").value_or(false), "bool round-trips");
    Expect(loaded.Get<float>("legit_fov").value_or(0.0f) == 12.5f, "float round-trips");
    Expect(loaded.Get<int>("legit_tpt").value_or(-1) == 2, "int round-trips");
    Expect(loaded.Get<std::string>("esp_player_hitsound_name").value_or("") == "ping",
           "string round-trips");

    if (auto color = loaded.Get<std::array<float, 4>>("chams_material_color")) {
        const auto& value = *color;
        Expect(value[0] <= 1.0f && value[1] <= 1.0f && value[2] <= 1.0f && value[3] <= 1.0f,
               "colour channels stay in [0,1]");
        // The storage contract quantizes channels to 8-bit integers, so a float
        // round-trip is expected to land on the nearest 1/255 step, not to be
        // bit-identical.
        const float expected[4] = {0.25f, 0.5f, 0.75f, 1.0f};
        bool quantized = true;
        for (int i = 0; i < 4; ++i) {
            const float step = std::abs(value[i] * 255.0f - expected[i] * 255.0f);
            if (step > 1.0f) quantized = false;
        }
        Expect(quantized, "colour round-trips within one 8-bit step");
    } else {
        Expect(false, "colour is present after load");
    }

    // Type confusion must fail closed, not reinterpret.
    Expect(!loaded.Get<int>("legit_enable").has_value(),
           "a bool read as int returns nothing");

    // Refusal cases.
    ConfigManager missing;
    std::filesystem::remove(dir / "absent.cfg", ec);
    Expect(!missing.Load(dir / "absent.cfg"), "missing file is refused");
    {
        const std::filesystem::path empty = dir / "empty.cfg";
        std::ofstream(empty, std::ios::binary).close();
        Expect(!missing.Load(empty), "empty file is refused");
    }

    std::filesystem::remove_all(dir, ec);

    if (failures != 0) {
        std::printf("FAIL config round-trip: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS config round-trip: defaults, bool/float/int/colour/string, envelope, refusals\n");
    return 0;
}
