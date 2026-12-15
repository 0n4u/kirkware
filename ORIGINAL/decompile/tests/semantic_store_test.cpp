#include "../recovered-cpp/config/semantic_store.hpp"
#include <cassert>
#include <cstdint>
#include <string>
using kirkware::config_research::SemanticStore;
using kirkware::config_research::StringFnv1a;

int main() {
    // Reference vector computed independently from the FNV-1a constants and
    // the ASCII bytes in Ghidra helper FC90/10150/10600.
    assert(StringFnv1a{}("aim_enabled") == UINT64_C(0x05da50d64f438b10));
    SemanticStore config;
    std::string float_key = "shared", int_key = "shared", byte_key = "shared";
    float* f = config.access_float(float_key);
    std::int32_t* i = config.access_int(int_key);
    std::uint8_t* b = config.access_byte(byte_key);
    assert(float_key.empty() && int_key.empty() && byte_key.empty());
    assert(*f == 0.0f && *i == 0 && *b == 0);
    assert(config.float_count() == 1 && config.int_count() == 1 && config.byte_count() == 1);
    *f = 3.5f; *i = 14; *b = 1;
    std::string f_hit = "shared", i_hit = "shared", b_hit = "shared";
    assert(config.access_float(f_hit) == f && *f == 3.5f && f_hit == "shared");
    assert(config.access_int(i_hit) == i && *i == 14 && i_hit == "shared");
    assert(config.access_byte(b_hit) == b && *b == 1 && b_hit == "shared");
    for (int n = 0; n < 200; ++n) {
        std::string new_key = "key" + std::to_string(n);
        assert(*config.access_float(new_key) == 0.0f);
        assert(new_key.empty());
    }
    assert(config.float_count() == 201 && config.int_count() == 1);
    assert(*f == 3.5f); // stable element pointer across std::unordered_map rehash
    return 0;
}
