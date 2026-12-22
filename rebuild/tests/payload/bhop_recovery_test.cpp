// Recovered bunnyhop mode-zero branch: chance roll vs the grounded flag.
#include "gameplay-recovery/bhop_mode0_2f9181.hpp"

#include <cstdio>

using kirkware::recovered::gameplay::BhopModeZeroButtons;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    Check(BhopModeZeroButtons(0x0, 0, 100, 0) == 0x0, "no jump bit passes through");
    Check(BhopModeZeroButtons(0x4, 0, 100, 0) == 0x4, "other buttons pass through");

    Check(BhopModeZeroButtons(0x2, 1, 100, 0) == 0x2,
          "hit + grounded keeps jump");
    Check(BhopModeZeroButtons(0x2, 0, 100, 0) == 0x0,
          "hit + airborne strips jump");
    Check(BhopModeZeroButtons(0x2, 0, 100, 99) == 0x0, "99 rolls a hit at 100 chance");
    Check(BhopModeZeroButtons(0x2, 1, 0, 0) == 0x0,
          "failed roll + grounded strips jump");
    Check(BhopModeZeroButtons(0x2, 0, 0, 0) == 0x2,
          "failed roll + airborne keeps jump");
    Check(BhopModeZeroButtons(0x6, 1, 50, 49) == 0x6,
          "49 under 50 keeps grounded jump");
    Check(BhopModeZeroButtons(0x6, 1, 50, 50) == 0x4,
          "50 is not under 50");
    Check(BhopModeZeroButtons(0x2, 2, 100, 50) == 0x0,
          "grounded reads bit 0 only");
    Check(BhopModeZeroButtons(0x2, 3, 100, 50) == 0x2,
          "bit 0 plus bit 1 stays grounded");

    if (failures) { std::printf("FAIL bhop_recovery (%d)\n", failures); return 1; }
    std::printf("PASS bhop_recovery: mode-zero chance/grounded matrix\n");
    return 0;
}
