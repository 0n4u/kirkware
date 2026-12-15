// Offline fixture for off-screen arrow placement. Synthetic viewport numbers,
// no engine: passthrough, edge intersection, fallback directions, guards and
// distance scaling are pure geometry.
#include "esp/offscreen_arrows.hpp"

#include <cmath>
#include <cstdio>
#include <limits>

using namespace kirkware::esp;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (ok) return;
    std::printf("FAIL offscreen_arrows: %s\n", what);
    ++failures;
}

void CheckNear(float actual, float expected, float tolerance, const char* what) {
    if (std::fabs(actual - expected) <= tolerance) return;
    std::printf("FAIL offscreen_arrows: %s: got %.6f, expected %.6f\n",
                what, actual, expected);
    ++failures;
}

constexpr float kPi = 3.14159265358979323846f;

void TestOnScreen() {
    const ArrowPlacement passthrough =
        PlaceArrow(true, 400.0f, 300.0f, 1.0f, 0.0f, 1920, 1080, 24.0f);
    Check(passthrough.valid, "an on-screen point is placeable");
    Check(passthrough.on_screen, "an on-screen point stays on screen");
    CheckNear(passthrough.x, 400.0f, 0.0f, "on-screen x passes through");
    CheckNear(passthrough.y, 300.0f, 0.0f, "on-screen y passes through");
    CheckNear(passthrough.angle, 0.0f, 0.0001f,
              "on-screen angle follows the direction hint");

    const ArrowPlacement centered =
        PlaceArrow(true, 960.0f, 540.0f, 0.0f, 0.0f, 1920, 1080, 24.0f);
    Check(centered.valid && centered.on_screen,
          "a centered point is on screen");
    CheckNear(centered.angle, 0.0f, 0.0f,
              "a zero hint at the center angles at zero");
}

void TestRightEdge() {
    const ArrowPlacement placement =
        PlaceArrow(true, 5000.0f, 540.0f, 0.0f, 0.0f, 1920, 1080, 24.0f);
    Check(placement.valid, "an off-screen point is placeable");
    Check(!placement.on_screen, "an off-screen point is marked off screen");
    Check(placement.y >= 24.0f && placement.y <= 1056.0f,
          "a right-edge arrow keeps y inside the inset rect");
    Check(placement.x >= 24.0f && placement.x <= 1896.0f,
          "a right-edge arrow keeps x inside the inset rect");
    CheckNear(placement.x, 1896.0f, 0.001f,
              "a rightward target lands on the right edge");
    CheckNear(placement.y, 540.0f, 0.001f,
              "a horizontal ray holds the center y");
    CheckNear(placement.angle, 0.0f, 0.0001f,
              "a rightward target angles at zero");
}

void TestAbove() {
    const ArrowPlacement placement =
        PlaceArrow(true, 960.0f, -5000.0f, 0.0f, 0.0f, 1920, 1080, 24.0f);
    Check(placement.valid, "an above point is placeable");
    Check(!placement.on_screen, "an above point is marked off screen");
    CheckNear(placement.y, 24.0f, 0.001f,
              "an upward ray lands on the top edge");
    CheckNear(placement.angle, -kPi * 0.5f, 0.0001f,
              "an upward target angles at -pi/2");
    Check(placement.x >= 24.0f && placement.x <= 1896.0f,
          "a top-edge arrow keeps x inside the inset rect");
}

void TestFallbackDirection() {
    const ArrowPlacement placement =
        PlaceArrow(false, 0.0f, 0.0f, -1.0f, 0.0f, 1920, 1080, 24.0f);
    Check(placement.valid, "a fallback direction is placeable");
    Check(!placement.on_screen, "a fallback direction stays off screen");
    CheckNear(placement.x, 24.0f, 0.0f,
              "a leftward fallback lands on the left edge");
    Check(placement.y >= 24.0f && placement.y <= 1056.0f,
          "a fallback arrow keeps y inside the inset rect");
    CheckNear(placement.angle, kPi, 0.0001f,
              "a leftward fallback angles at pi");
}

void TestCollapsedMargin() {
    const float margins[] = {50.0f, 60.0f};
    for (float margin : margins) {
        const ArrowPlacement placement =
            PlaceArrow(false, 0.0f, 0.0f, 0.0f, 1.0f, 100, 100, margin);
        Check(placement.valid, "a margin at or past half the rect still places");
        Check(IsFinitePoint(placement.x, placement.y),
              "a collapsed inset keeps a finite point");
        Check(placement.x >= 0.0f && placement.x <= 100.0f &&
                  placement.y >= 0.0f && placement.y <= 100.0f,
              "a collapsed inset stays inside the viewport");
    }
}

void TestGuards() {
    const ArrowPlacement zero_direction =
        PlaceArrow(false, 0.0f, 0.0f, 0.0f, 0.0f, 1920, 1080, 24.0f);
    Check(!zero_direction.valid, "a zero fallback direction is rejected");

    const ArrowPlacement zero_width =
        PlaceArrow(true, 100.0f, 100.0f, 1.0f, 0.0f, 0, 1080, 24.0f);
    Check(!zero_width.valid, "a zero-width screen is rejected");

    const ArrowPlacement negative_margin =
        PlaceArrow(true, 100.0f, 100.0f, 1.0f, 0.0f, 1920, 1080, -1.0f);
    Check(!negative_margin.valid, "a negative margin is rejected");

    Check(IsFinitePoint(1.5f, -2.5f), "a finite point passes IsFinitePoint");
    const float nan = std::numeric_limits<float>::quiet_NaN();
    Check(!IsFinitePoint(nan, 0.0f), "a NaN x fails IsFinitePoint");
    Check(!IsFinitePoint(0.0f, nan), "a NaN y fails IsFinitePoint");
}

void TestArrowLength() {
    CheckNear(ArrowLengthForDistance(100.0f), 1.0f, 0.0f,
              "100 units is full length");
    CheckNear(ArrowLengthForDistance(256.0f), 1.0f, 0.0f,
              "256 units stays full length");
    CheckNear(ArrowLengthForDistance(2176.0f), 0.5f, 0.03f,
              "2176 units is about half length");
    CheckNear(ArrowLengthForDistance(4096.0f), 0.0f, 0.0f,
              "4096 units is zero length");
    CheckNear(ArrowLengthForDistance(9000.0f), 0.0f, 0.0f,
              "past 4096 stays zero length");
}

}  // namespace

int main() {
    TestOnScreen();
    TestRightEdge();
    TestAbove();
    TestFallbackDirection();
    TestCollapsedMargin();
    TestGuards();
    TestArrowLength();

    if (failures != 0) {
        std::printf("FAIL offscreen arrows: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS offscreen arrows: on-screen passthrough, edge clamp, angles, guards\n");
    return 0;
}
