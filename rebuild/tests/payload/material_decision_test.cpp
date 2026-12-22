// Chams material selection: the recovered byte fragment maps 0/1/2 to the
// three recovered slots and anything else to null.
#include "chams/material_decision.hpp"

#include <cstdio>

using namespace kirkware::chams::recovered;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    const MaterialSlots slots{0xAA, 0xBB, 0xCC};
    Check(SelectMaterial(0, slots) == 0xAA, "selection 0 -> slot 0");
    Check(SelectMaterial(1, slots) == 0xBB, "selection 1 -> slot 1");
    Check(SelectMaterial(2, slots) == 0xCC, "selection 2 -> slot 2");
    Check(SelectMaterial(3, slots) == 0, "selection 3 -> null");
    Check(SelectMaterial(-1, slots) == 0, "negative selection -> null");
    Check(SelectMaterial(0x7fffffff, slots) == 0, "large selection -> null");

    const MaterialSlots empty{0, 0, 0};
    Check(SelectMaterial(0, empty) == 0 && SelectMaterial(1, empty) == 0 &&
              SelectMaterial(2, empty) == 0,
          "empty slots stay null");

    if (failures) { std::printf("FAIL material_decision (%d)\n", failures); return 1; }
    std::printf("PASS material_decision: 0/1/2 slots and null fallback\n");
    return 0;
}
