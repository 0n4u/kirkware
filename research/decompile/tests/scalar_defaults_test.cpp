#include "../recovered-cpp/config/scalar_defaults.hpp"
#include <cassert>
#include <cstdint>
#include <cstring>
#include <string>
using namespace kirkware::config_research;
int main() {
    SemanticStore store;
    static_assert(sizeof(explicit_defaults) / sizeof(explicit_defaults[0]) == 284,
                  "explicit-default count changed: rerun the evidence review");
    apply_explicit_defaults(store);
    // One key has the same explicit write twice; duplicate is preserved as evidence.
    assert(store.float_count() + store.int_count() + store.byte_count() == 283);
    for (const ScalarDefault& row : explicit_defaults) {
        std::string key = row.key;
        if (row.kind == ScalarKind::Float) {
            float* value = store.access_float(key);
            std::uint32_t actual_bits = 0;
            std::memcpy(&actual_bits, value, sizeof(actual_bits));
            assert(actual_bits == row.bits);
        } else if (row.kind == ScalarKind::Int) {
            std::int32_t* value = store.access_int(key);
            assert(static_cast<std::uint32_t>(*value) == row.bits);
        } else {
            std::uint8_t* value = store.access_byte(key);
            assert(*value == row.bits);
        }
        assert(key == row.key); // accessing an existing key must not move it
    }
    std::string fov = "misc_fov_changer_deg";
    assert(*store.access_float(fov) == 30.0f);
    std::string freecam = "misc_freecam_forward_key";
    assert(*store.access_int(freecam) == 0x57);
    std::string api = "executor_api";
    assert(*store.access_byte(api) == 1);
}
