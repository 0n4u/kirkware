#include "../recovered-cpp/config/color_defaults.hpp"
#include <cassert>
#include <cstdint>
#include <cstring>
#include <string>
using namespace kirkware::config_research;
int main() {
    SemanticStore store;
    static_assert(sizeof(explicit_color_defaults)/sizeof(explicit_color_defaults[0]) == 45,
                  "short-key color coverage changed: review source evidence");
    apply_explicit_color_defaults(store);
    assert(store.color_count() == 45);
    for (const ColorDefault& row : explicit_color_defaults) {
        std::string key = row.key;
        const Color4* color = store.access_color(key);
        assert(key == row.key);
        for (unsigned lane = 0; lane < 4; ++lane) {
            std::uint32_t bits = 0;
            std::memcpy(&bits, &color->rgba[lane], sizeof(bits));
            assert(bits == row.bits[lane]);
        }
    }
    std::string menu = "menu_scheme";
    const Color4* scheme = store.access_color(menu);
    std::uint32_t first = 0;
    std::memcpy(&first, &scheme->rgba[0], sizeof(first));
    assert(first == 0x3f2d9168u && scheme->rgba[3] == 1.0f);
}
