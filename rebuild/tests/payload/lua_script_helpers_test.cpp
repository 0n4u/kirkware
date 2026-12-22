// Replay check for the two script helpers (0x1BC700 gravity scale, 0x1BC630
// max height). The constants are the measured immediates from the bodies.
#include <cstdio>

#include "lua/lua_script_helpers.hpp"

int main() {
    using kirkware::lua::GravityScaled;
    using kirkware::lua::MaxHeightForContents;
    int failures = 0;
    if (GravityScaled(600.0f, 0.5f) != 300.0f) { ++failures; std::printf("FAIL gravity\n"); }
    if (GravityScaled(800.0f, 1.0f) != 800.0f) { ++failures; std::printf("FAIL gravity 2\n"); }
    if (MaxHeightForContents(0x20) != 1500.0f) { ++failures; std::printf("FAIL blocked height\n"); }
    if (MaxHeightForContents(0x20 | 0x1) != 1500.0f) { ++failures; std::printf("FAIL flag combo\n"); }
    if (MaxHeightForContents(0x0) != 3500.0f) { ++failures; std::printf("FAIL open height\n"); }
    if (failures) return 1;
    std::printf("script helper vectors passed\n");
    return 0;
}
