// Compile integration of the existing, individually tested gameplay models.
#include "gameplay-next/legit_smoothing.hpp"
#include "gameplay-next/anti_aim.hpp"
#include "gameplay-next/backtrack.hpp"
#include "gameplay-next/rage_spread.hpp"
#include "gameplay-next/no_recoil.hpp"
#include "gameplay-next/createmove_orchestration.hpp"
#include <cassert>
static_assert(sizeof(kirkware::gameplay::Vec3) == 3 * sizeof(float));
int main() {
    using namespace kirkware::gameplay;
    assert(NormalizePitch(100.0f) == 89.0f);
    assert(NormalizeAngle(540.0f) == 180.0f);
    assert(NormalizeYaw(-540.0f) == -180.0f);
}
