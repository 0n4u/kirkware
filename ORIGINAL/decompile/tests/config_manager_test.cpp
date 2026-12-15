#include "config/config_manager.hpp"
#include "menu/menu_config.hpp"
#include <cassert>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <limits>
#include <vector>

int main() {
    using namespace kirkware::config;
    
    // Test 1: XOR roundtrip
    {
        ConfigManager mgr;
        std::vector<std::uint8_t> test_data = {'t', 'e', 's', 't', '=', '1', '\n'};
        auto encrypted = config_persistence::xor_bytes(test_data);
        auto decrypted = config_persistence::xor_bytes(encrypted);
        assert(decrypted == test_data);
    }
    
    // Test 2: .ss suffix helper
    {
        assert(config_persistence::with_storage_suffix("config") == "config.ss");
        assert(config_persistence::with_storage_suffix("config.ss") == "config.ss");
        assert(config_persistence::with_storage_suffix("myconfig.ss") == "myconfig.ss");
        assert(config_persistence::with_storage_suffix("config.cfg") == "config.cfg.ss");
        assert(config_persistence::with_storage_suffix("") == ".ss");
    }
    
    // Test 3: ConfigManager basic operations
    {
        ConfigManager mgr;
        mgr.Set("legit_enable", true);
        mgr.Set("legit_fov", 45.0f);
        mgr.Set("esp_box_color", std::array<float, 4>{1.0f, 0.0f, 0.0f, 1.0f});
        mgr.Set("menu_key", 0x2D);
        
        assert(mgr.Get<bool>("legit_enable").value_or(false) == true);
        assert(mgr.Get<float>("legit_fov").value_or(0.0f) == 45.0f);
        auto color_opt = mgr.Get<std::array<float, 4>>("esp_box_color");
        assert(color_opt.has_value() && color_opt.value()[0] == 1.0f);
        assert(mgr.Get<int>("menu_key").value_or(0) == 0x2D);
        assert(!mgr.Get<bool>("nonexistent").has_value());
    }
    
    // Test 4: ConfigManager ApplyDefaults
    {
        ConfigManager mgr;
        mgr.ApplyDefaults();
        
        // Check some known defaults from 0x340590
        assert(mgr.Get<bool>("legit_enable").value_or(true) == false);
        assert(mgr.Get<bool>("rage_enable").value_or(true) == false);
        // Bounded initializer evidence: 0x340590 lines 287-297 writes 0x3f800000.
        for (const auto key : {"legit_fov", "rage_fov", "legit_smoothing_speed"}) {
            assert(mgr.Get<float>(key) == 1.0f);
        }
        mgr.Set("legit_fov", 0.0f);
        mgr.Set("rage_fov", 32.5f);
        mgr.Set("legit_smoothing_speed", 0.75f);
        mgr.ApplyDefaults();
        assert(mgr.Get<float>("legit_fov") == 0.0f);
        assert(mgr.Get<float>("rage_fov") == 32.5f);
        assert(mgr.Get<float>("legit_smoothing_speed") == 0.75f);
    }
    
    // Native float writer 0x8FAF0 uses %f (literal RVA 0x643B2C), not UI precision.
    {
        ConfigManager mgr;
        mgr.Set("legit_fov", 1.234567f);
        mgr.Set("rage_fov", 0.0f);
        mgr.Set("legit_smoothing_speed", 0.125f);
        const auto ini = mgr.Serialize();
        assert(ini.find("legit_fov=1.234567\n") != std::string::npos);
        assert(ini.find("rage_fov=0.000000\n") != std::string::npos);
        assert(ini.find("legit_smoothing_speed=0.125000\n") != std::string::npos);
    }

    // Defensive model policy outside the normalized finite color domain.
    // This is deliberately NOT a claim about native malformed-input behavior.
    {
        ConfigManager mgr;
        for (const float invalid : {1.1f, -0.1f, std::numeric_limits<float>::infinity(),
                                    std::numeric_limits<float>::quiet_NaN()}) {
            for (std::size_t channel = 0; channel < 4; ++channel) {
                std::array<float, 4> color{0.0f, 0.5f, 1.0f, 0.75f};
                color[channel] = invalid;
                mgr.Set("esp_box_color", color);
                assert(mgr.Serialize().find("esp_box_color=") == std::string::npos);
            }
        }
        for (const auto invalid : {"", "0,1,2", "0,1,2,3,4", "0,1,2,", "0,1,2,3x",
                                    "-1,0,0,0", "256,0,0,0", "1.0 0.5 0.0 1.0"}) {
            assert(!ConfigManager::ParseSetting("c", invalid));
        }
    }

    // Bounded reader evidence, independent of this model's serializer.
    // 0x8F6C0 divides integer channels by 255; cover all byte-valued channels.
    for (int channel = 0; channel <= 255; ++channel) {
        const auto token = std::to_string(channel);
        const auto parsed = ConfigManager::ParseSetting("c", token + "," + token + "," + token + "," + token);
        assert(parsed.has_value());
        const auto color = std::get<std::array<float, 4>>(*parsed);
        for (const auto actual : color) assert(actual == static_cast<float>(channel) / 255.0f);
    }

    // Bounded wire evidence: 0x8F1E0 multiplies channels by 255, truncates,
    // and joins decimal integers with commas. No native process is executed.
    {
        ConfigManager mgr;
        mgr.Set("esp_box_color", std::array<float, 4>{1.0f, 0.5f, 0.0f, 1.0f});
        assert(mgr.Serialize().find("esp_box_color=255,127,0,255\n") != std::string::npos);
        mgr.Set("esp_box_color", std::array<float, 4>{0.25f, 0.75f, 0.5f, 0.0f});
        assert(mgr.Serialize().find("esp_box_color=63,191,127,0\n") != std::string::npos);
    }

    // Test 5: INI serialization structure (not a native execution oracle)
    {
        ConfigManager mgr;
        mgr.Set("legit_enable", true);
        mgr.Set("legit_fov", 45.0f);
        mgr.Set("esp_box_color", std::array<float, 4>{1.0f, 0.5f, 0.0f, 1.0f});
        mgr.Set("menu_key", 0x2D);
        
        std::string ini = mgr.Serialize();
        assert(ini.find("[b]") != std::string::npos);
        assert(ini.find("legit_enable=1") != std::string::npos);
        assert(ini.find("[f]") != std::string::npos);
        assert(ini.find("legit_fov=") != std::string::npos);
        assert(ini.find("[c]") != std::string::npos);
        assert(ini.find("esp_box_color=") != std::string::npos);
        assert(ini.find("[i]") != std::string::npos);
        assert(ini.find("menu_key=45") != std::string::npos); // 0x2D = 45
    }
    
    // Test 6: ParseSetting
    {
        auto val = ConfigManager::ParseSetting("b", "1");
        assert(val.has_value() && std::get<bool>(*val) == true);
        
        val = ConfigManager::ParseSetting("i", "42");
        assert(val.has_value() && std::get<int>(*val) == 42);
        
        val = ConfigManager::ParseSetting("f", "3.14159");
        assert(val.has_value() && std::abs(std::get<float>(*val) - 3.14159f) < 0.001f);
        
        // Reader 0x8F6C0 parses decimal integers and divides by 255.
        val = ConfigManager::ParseSetting("c", "255,127,0,255");
        assert(val.has_value());
        auto arr = std::get<std::array<float, 4>>(*val);
        assert(arr[0] == 1.0f && arr[1] == 127.0f / 255.0f && arr[2] == 0.0f && arr[3] == 1.0f);
        
        val = ConfigManager::ParseSetting("s", "test string");
        assert(val.has_value() && std::get<std::string>(*val) == "test string");
        
        val = ConfigManager::ParseSetting("m", "1,2,3,4");
        assert(val.has_value());
        auto vec = std::get<std::vector<int>>(*val);
        assert(vec.size() == 4 && vec[0] == 1 && vec[3] == 4);
    }
    
    // Test 7: Model self-roundtrip, not independent native parity evidence.
    {
        ConfigManager mgr;
        mgr.Set("legit_enable", true);
        mgr.Set("legit_fov", 45.0f);
        mgr.Set("esp_box_color", std::array<float, 4>{1.0f, 0.5f, 0.0f, 1.0f});
        mgr.Set("menu_key", 0x2D);
        mgr.MarkClean();
        
        std::filesystem::path test_path = "test_config.ss";
        assert(mgr.Save(test_path));
        
        ConfigManager mgr2;
        assert(mgr2.Load(test_path));
        
        assert(mgr2.Get<bool>("legit_enable").value_or(false) == true);
        assert(std::abs(mgr2.Get<float>("legit_fov").value_or(0.0f) - 45.0f) < 0.001f);
        auto color = mgr2.Get<std::array<float, 4>>("esp_box_color");
        assert(color.has_value());
        assert(color.value()[0] == 1.0f && color.value()[1] == 127.0f / 255.0f && color.value()[2] == 0.0f && color.value()[3] == 1.0f);
        assert(mgr2.Get<int>("menu_key").value_or(0) == 0x2D);
        
        std::filesystem::remove(test_path);
    }
    
    // Independent native-shape fixture: 0x8FAF0 writes a separate membership
    // collection as name=1; 0x90F90 clears it and reads keys, ignoring values.
    {
        const std::filesystem::path path = "test_excluded_entities.ss";
        const auto write_fixture = [&path](const std::string& text) {
            const std::vector<std::uint8_t> plain(text.begin(), text.end());
            const auto wire = config_persistence::xor_bytes(plain);
            std::ofstream file(path, std::ios::binary);
            file.write(reinterpret_cast<const char*>(wire.data()), wire.size());
            assert(file.good());
        };
        ConfigManager mgr;
        mgr.Set("legit_enable", true);
        assert(mgr.Serialize().find("[excluded_entities]\n\n") != std::string::npos);

        write_fixture("[b]\nlegit_enable=0\n[excluded_entities]\nclass_player=0\nclass_prop=ignored\nclass_empty=\nlegit_enable=0\n");
        assert(mgr.Load(path));
        assert(mgr.Get<bool>("legit_enable") == false);
        assert(mgr.AllSettings().find("class_player") == mgr.AllSettings().end());
        assert(mgr.AllSettings().find("class_prop") == mgr.AllSettings().end());
        const auto ini = mgr.Serialize();
        const auto section_start = ini.find("[excluded_entities]\n");
        assert(section_start != std::string::npos);
        const auto section_end = ini.find("\n\n", section_start);
        assert(section_end != std::string::npos);
        const auto excluded = ini.substr(section_start, section_end - section_start + 1);
        assert(excluded.find("\nclass_player=1\n") != std::string::npos);
        assert(excluded.find("\nclass_prop=1\n") != std::string::npos);
        assert(excluded.find("\nclass_empty=1\n") != std::string::npos);
        assert(excluded.find("\nlegit_enable=1\n") != std::string::npos);

        write_fixture("[excluded_entities]\nclass_replacement=0\n");
        assert(mgr.Load(path));
        const auto replacement = mgr.Serialize();
        assert(replacement.find("class_player=") == std::string::npos);
        assert(replacement.find("class_prop=") == std::string::npos);
        assert(replacement.find("class_replacement=1\n") != std::string::npos);
        write_fixture("[b]\nlegit_enable=1\n");
        assert(mgr.Load(path));
        assert(mgr.Serialize().find("[excluded_entities]\n\n") != std::string::npos);
        std::filesystem::remove(path);
    }

    return 0;
}