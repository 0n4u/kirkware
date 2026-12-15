#include "config_manager.hpp"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <charconv>
#include <cstdio>
#include <cmath>

namespace kirkware::config {

bool ConfigManager::Load(const std::filesystem::path& path) {
    std::ifstream file(path, std::ios::binary);
    if (!file) return false;
    
    // Read entire file
    std::vector<std::uint8_t> data((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
    if (data.empty()) return false;
    
    // Decrypt XOR
    auto decrypted = config_persistence::xor_bytes(std::span<const std::uint8_t>(data));
    
    // Parse INI
    std::string content(decrypted.begin(), decrypted.end());
    std::istringstream stream(content);
    std::string line;
    std::string current_section;

    // 0x90F90 replaces membership even when the section has no entries.
    excluded_entities_.clear();
    
    while (std::getline(stream, line)) {
        // Trim
        line.erase(0, line.find_first_not_of(" \t\r\n"));
        line.erase(line.find_last_not_of(" \t\r\n") + 1);
        
        if (line.empty() || line[0] == ';' || line[0] == '#') continue;
        
        // Section header
        if (line[0] == '[' && line.back() == ']') {
            current_section = line.substr(1, line.size() - 2);
            continue;
        }
        
        // Key=value
        auto eq_pos = line.find('=');
        if (eq_pos == std::string::npos) continue;
        
        std::string key = line.substr(0, eq_pos);
        std::string value = line.substr(eq_pos + 1);
        
        // Trim key/value
        key.erase(0, key.find_first_not_of(" \t"));
        key.erase(key.find_last_not_of(" \t") + 1);
        value.erase(0, value.find_first_not_of(" \t"));
        value.erase(value.find_last_not_of(" \t") + 1);
        
        // 0x90F90 consumes the name before '=', regardless of the value.
        if (current_section == "excluded_entities") {
            excluded_entities_.insert(key);
            continue;
        }

        // Parse based on section type
        if (auto parsed = ParseSetting(current_section, value)) {
            settings_[key] = *parsed;
        }
    }
    
    dirty_ = false;
    return true;
}

bool ConfigManager::Save(const std::filesystem::path& path) const {
    std::string ini_content = Serialize();
    std::vector<std::uint8_t> data(ini_content.begin(), ini_content.end());
    auto encrypted = config_persistence::xor_bytes(std::span<const std::uint8_t>(data));
    
    std::ofstream file(path, std::ios::binary);
    if (!file) return false;
    
    file.write(reinterpret_cast<const char*>(encrypted.data()), encrypted.size());
    return file.good();
}

void ConfigManager::ApplyDefaults() noexcept {
    for (const auto& setting : kirkware::menu::kSettings) {
        if (settings_.find(std::string(setting.config_key)) != settings_.end()) continue;
        
        switch (setting.type) {
            case kirkware::menu::SettingType::Bool:
                settings_[std::string(setting.config_key)] = false;
                break;
            case kirkware::menu::SettingType::Int:
                settings_[std::string(setting.config_key)] = setting.int_min;
                break;
            case kirkware::menu::SettingType::Float:
                // 0x340590 explicitly initializes these keys, not their UI minima.
                settings_[std::string(setting.config_key)] =
                    (setting.config_key == "legit_fov" || setting.config_key == "rage_fov" ||
                     setting.config_key == "legit_smoothing_speed") ? 1.0f : setting.float_min;
                break;
            case kirkware::menu::SettingType::Color:
                settings_[std::string(setting.config_key)] = std::array<float, 4>{1.0f, 1.0f, 1.0f, 1.0f};
                break;
            case kirkware::menu::SettingType::String:
                settings_[std::string(setting.config_key)] = std::string{};
                break;
            case kirkware::menu::SettingType::MultiSelect:
                settings_[std::string(setting.config_key)] = std::vector<int>{};
                break;
            case kirkware::menu::SettingType::KeyBind:
                settings_[std::string(setting.config_key)] = setting.int_min;
                break;
        }
    }
    dirty_ = true;
}

void ConfigManager::ParseSection([[maybe_unused]] std::string_view section, [[maybe_unused]] std::string_view content) {
    // Not used directly - parsing happens in Load
}

std::string ConfigManager::Serialize() const {
    std::ostringstream out;
    
    // Write sections in order: b, i, f, c, s, excluded_entities, m
    const std::vector<std::pair<std::string, char>> sections = {
        {"b", 'b'}, {"i", 'i'}, {"f", 'f'}, {"c", 'c'}, 
        {"s", 's'}, {"excluded_entities", 'e'}, {"m", 'm'}
    };
    
    for (const auto& [section_name, type_char] : sections) {
        out << "[" << section_name << "]\n";

        if (type_char == 'e') {
            for (const auto& name : excluded_entities_) out << name << "=1\n";
            out << "\n";
            continue;
        }
        
        for (const auto& [key, value] : settings_) {
            auto setting = kirkware::menu::FindSetting(key);
            if (!setting) continue;
            
            // Check if setting type matches section type
            bool matches = false;
            switch (type_char) {
                case 'b': matches = (setting->type == kirkware::menu::SettingType::Bool); break;
                case 'i': matches = (setting->type == kirkware::menu::SettingType::Int || setting->type == kirkware::menu::SettingType::KeyBind); break;
                case 'f': matches = (setting->type == kirkware::menu::SettingType::Float); break;
                case 'c': matches = (setting->type == kirkware::menu::SettingType::Color); break;
                case 's': matches = (setting->type == kirkware::menu::SettingType::String); break;
                case 'm': matches = (setting->type == kirkware::menu::SettingType::MultiSelect); break;
            }
            
            if (!matches) continue;
            
            if (auto str = SettingToString(key, value); !str.empty()) {
                out << key << "=" << str << "\n";
            }
        }
        out << "\n";
    }
    
    return out.str();
}

std::string ConfigManager::SettingToString(std::string_view key, const SettingValue& value) const {
    // Find setting definition to know type
    auto setting = kirkware::menu::FindSetting(key);
    if (!setting) return "";
    
    try {
        switch (setting->type) {
            case menu::SettingType::Bool:
                return std::get<bool>(value) ? "1" : "0";
            case menu::SettingType::Int:
                return std::to_string(std::get<int>(value));
            case menu::SettingType::Float: {
                float f = std::get<float>(value);
                char buf[64];
                // 0x8FAF0 passes the fixed %f literal to the formatter.
                std::snprintf(buf, sizeof(buf), "%f", static_cast<double>(f));
                return buf;
            }
            case menu::SettingType::Color: {
                auto arr = std::get<std::array<float, 4>>(value);
                // Defensive model boundary, not recovered native edge semantics.
                for (const auto channel : arr) {
                    if (!std::isfinite(channel) || channel < 0.0f || channel > 1.0f) return "";
                }
                char buf[128];
                // 0x8F1E0: single-precision scaling and truncation, not rounding.
                std::snprintf(buf, sizeof(buf), "%d,%d,%d,%d",
                    static_cast<int>(arr[0] * 255.0f), static_cast<int>(arr[1] * 255.0f),
                    static_cast<int>(arr[2] * 255.0f), static_cast<int>(arr[3] * 255.0f));
                return buf;
            }
            case menu::SettingType::String:
                return std::get<std::string>(value);
            case menu::SettingType::MultiSelect: {
                // Compatibility model only; native index:value|... mapping is unresolved.
                auto vec = std::get<std::vector<int>>(value);
                std::ostringstream oss;
                for (size_t i = 0; i < vec.size(); ++i) {
                    if (i > 0) oss << ",";
                    oss << vec[i];
                }
                return oss.str();
            }
            case menu::SettingType::KeyBind:
                return std::to_string(std::get<int>(value));
        }
    } catch (const std::bad_variant_access&) {
        return "";
    }
    return "";
}

std::optional<SettingValue> ConfigManager::ParseSetting(std::string_view type_char, std::string_view value_str) {
    try {
        switch (type_char[0]) {
            case 'b': {  // bool
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val != 0);
                break;
            }
            case 'i': {  // int
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val);
                break;
            }
            case 'f': {  // float
                float val = 0.0f;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val);
                break;
            }
            case 'c': {  // Bounded color contract: four byte-valued decimal integers.
                std::array<float, 4> arr{};
                std::string_view remaining = value_str;
                for (int i = 0; i < 4; ++i) {
                    const auto comma = remaining.find(',');
                    if ((i < 3) != (comma != std::string_view::npos)) return std::nullopt;
                    const auto token = remaining.substr(0, comma);
                    int val = 0;
                    auto [ptr, ec] = std::from_chars(token.data(), token.data() + token.size(), val);
                    if (ec != std::errc() || ptr != token.data() + token.size() || val < 0 || val > 255)
                        return std::nullopt;
                    arr[i] = static_cast<float>(val) / 255.0f;
                    if (i < 3) remaining.remove_prefix(comma + 1);
                }
                return SettingValue(arr);
            }
            case 's': {  // string
                return SettingValue(std::string(value_str));
            }
            case 'e': {  // Legacy scalar helper only; Load handles membership separately.
                int val = 0;
                auto [ptr, ec] = std::from_chars(value_str.data(), value_str.data() + value_str.size(), val);
                if (ec == std::errc()) return SettingValue(val != 0);
                break;
            }
            case 'm': {  // Compatibility model, not native [m] wire-format parity.
                std::vector<int> vec;
                std::string_view remaining = value_str;
                while (!remaining.empty()) {
                    auto comma = remaining.find(',');
                    std::string_view token = (comma == std::string_view::npos) ? remaining : remaining.substr(0, comma);
                    int val = 0;
                    auto [ptr, ec] = std::from_chars(token.data(), token.data() + token.size(), val);
                    if (ec != std::errc()) return std::nullopt;
                    vec.push_back(val);
                    if (comma == std::string_view::npos) break;
                    remaining = remaining.substr(comma + 1);
                }
                return SettingValue(vec);
            }
        }
    } catch (...) {
        return std::nullopt;
    }
    return std::nullopt;
}

} // namespace kirkware::config