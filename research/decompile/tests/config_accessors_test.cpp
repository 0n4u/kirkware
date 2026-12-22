#include "../recovered-cpp/config/config.hpp"
#include <cassert>
#include <cstdint>
#include <stdexcept>
using kirkware::config_research::Lookups;
using namespace kirkware::config_research;

static int called = 0;
static void* expected_map;
static void* expected_key;
static std::uintptr_t sample_node = 0x12340000;
static void* f120(void* map, void* output, void* key) {
    assert(map == expected_map && key == expected_key);
    called = 120;
    *static_cast<std::uintptr_t*>(output) = sample_node;
    return output;
}
static void* f280(void* map, void* output, void* key) {
    assert(map == expected_map && key == expected_key);
    called = 280;
    *static_cast<std::uintptr_t*>(output) = sample_node;
    return output;
}
static void* f340(void* map, void* output, void* key) {
    assert(map == expected_map && key == expected_key);
    called = 340;
    *static_cast<std::uintptr_t*>(output) = sample_node;
    return output;
}
int main() {
    int map = 1, key = 2;
    expected_map = &map; expected_key = &key;
    const Lookups lookups{f120, f280, f340};
    assert(access_f120(&map, &key, lookups) == sample_node + 0x30 && called == 120);
    assert(access_f280(&map, &key, lookups) == sample_node + 0x30 && called == 280);
    assert(access_f340(&map, &key, lookups) == sample_node + 0x30 && called == 340);
    bool threw = false;
    try { access_f120(&map, &key, Lookups{}); }
    catch (const std::invalid_argument&) { threw = true; }
    assert(threw);
}
