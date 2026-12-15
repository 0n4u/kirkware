#pragma once
// Generated bounded initializer evidence from RVA 0x340590.
// Semantic model only: not native map/allocator/persistence parity.
#include "semantic_store.hpp"
#include <cstdint>
#include <string>
namespace kirkware::config_research {
struct StringDefault { const char* key; const char* value; };
struct OptionDefault { const char* key; std::int32_t option; std::uint8_t enabled; };
inline constexpr StringDefault explicit_string_defaults[3] = {
    {"esp_player_hitsound_name", "full path"},
    {"executor_source_name", "my_script"},
    {"esp_font_path", "C:\\Windows\\Fonts\\verdana.ttf"},
};
inline constexpr OptionDefault explicit_option_defaults[5] = {
    {"esp_other_tracer_visualization", 0, 1},
    {"esp_other_tracer_visualization", 1, 1},
    {"legit_ignore", 0, 1},
    {"legit_triggerbot_ignore", 0, 1},
    {"rage_ignore", 0, 1},
};
inline void apply_explicit_text_option_defaults(SemanticStore& store) {
    for (const StringDefault& row : explicit_string_defaults) {
        std::string key = row.key;
        *store.access_string(key) = row.value;
    }
    for (const OptionDefault& row : explicit_option_defaults) {
        std::string key = row.key;
        (*store.access_options(key))[row.option] = row.enabled;
    }
}
} // namespace kirkware::config_research
