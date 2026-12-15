#pragma once
// Source-built SEMANTIC config-store candidate, NOT a binary ABI replacement.
// Ghidra evidence: accessors F120/F280/F340 call FC90/10150/10600 respectively;
// each helper hashes key bytes with FNV-1a, returns an existing map-owned slot
// or inserts a zero-initialized slot while consuming a mutable key on a miss.
// See docs/RECOVERY_STATUS.md. Layout, allocator, growth, and persistence
// differ from the compiled payload until independently proven otherwise.
#include <cstddef>
#include <cstdint>
#include <array>
#include <string>
#include <unordered_map>
#include <utility>

namespace kirkware::config_research {
struct StringFnv1a {
    std::size_t operator()(const std::string& value) const noexcept {
        std::uint64_t hash = UINT64_C(0xcbf29ce484222325);
        for (unsigned char byte : value) {
            hash = (hash ^ byte) * UINT64_C(0x100000001b3);
        }
        return static_cast<std::size_t>(hash);
    }
};

struct Color4 { std::array<float, 4> rgba{}; };

class SemanticStore {
public:
    // On insertion only, consume key as observed in the three binary helpers.
    // Addresses refer to storage owned by this map, not by the caller.
    float* access_float(std::string& key) {
        return access(float_values_, key);
    }
    std::int32_t* access_int(std::string& key) {
        return access(int_values_, key);
    }
    std::uint8_t* access_byte(std::string& key) {
        return access(byte_values_, key);
    }
    Color4* access_color(std::string& key) {
        return access(color_values_, key);
    }
    std::string* access_string(std::string& key) {
        return access(string_values_, key);
    }
    // Semantic candidate: option index -> enabled byte, not a native map layout.
    using OptionSet = std::unordered_map<std::int32_t, std::uint8_t>;
    OptionSet* access_options(std::string& key) {
        return access(option_values_, key);
    }
    std::size_t option_set_count() const noexcept { return option_values_.size(); }
    std::size_t string_count() const noexcept { return string_values_.size(); }
    std::size_t color_count() const noexcept { return color_values_.size(); }
    std::size_t float_count() const noexcept { return float_values_.size(); }
    std::size_t int_count() const noexcept { return int_values_.size(); }
    std::size_t byte_count() const noexcept { return byte_values_.size(); }

private:
    template <typename Map>
    static typename Map::mapped_type* access(Map& map, std::string& key) {
        auto [it, inserted] = map.try_emplace(std::move(key), typename Map::mapped_type{});
        if (inserted) key.clear(); // post-move state is otherwise unspecified
        return &it->second;
    }
    std::unordered_map<std::string, float, StringFnv1a> float_values_;
    std::unordered_map<std::string, std::int32_t, StringFnv1a> int_values_;
    std::unordered_map<std::string, std::uint8_t, StringFnv1a> byte_values_;
    std::unordered_map<std::string, Color4, StringFnv1a> color_values_;
    std::unordered_map<std::string, std::string, StringFnv1a> string_values_;
    std::unordered_map<std::string, OptionSet, StringFnv1a> option_values_;
};
} // namespace kirkware::config_research
