// Offline coverage for the recovered RVA 0x7930 projection and its frame
// binding. Pins the exact contract in projection_7930.hpp: z carries w,
// near-zero w maps incoming x/y and preserves z, bounds are inclusive, and a
// negative w returns false while still mapping.
#include "esp/projection_7930.hpp"
#include "esp/projection_binding.hpp"

#include <cmath>
#include <cstdio>

using namespace kirkware::esp::recovered;
namespace integration = kirkware::esp::integration;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
bool Near(float a, float b, float eps = 0.0005f) { return std::fabs(a - b) <= eps; }
ProjectionMatrix4x4 Identity() {
    ProjectionMatrix4x4 m{};
    m.m[0][0] = 1.0f;
    m.m[1][1] = 1.0f;
    m.m[2][2] = 1.0f;
    m.m[3][3] = 1.0f;
    return m;
}
}

int main() {
    const ProjectionViewport vp{800, 600};
    ProjectionMatrix4x4 m = Identity();
    ProjectionVector3 s{};

    Check(ProjectWorldToScreen7930({0, 0, 0}, s, m, vp, true), "center is in front");
    Check(Near(s.x, 400.0f) && Near(s.y, 300.0f), "center maps to viewport center");
    Check(Near(s.z, 1.0f), "screen.z stores w");

    s = {};
    Check(!ProjectWorldToScreen7930({2, 0, 0}, s, m, vp, true), "right out of viewport");
    Check(Near(s.x, 1200.0f), "right clip math");

    s = {};
    Check(!ProjectWorldToScreen7930({-1.5f, 0, 0}, s, m, vp, true), "left out of viewport");
    Check(s.x < 0.0f, "left clip is negative");

    s = {};
    Check(!ProjectWorldToScreen7930({0, 1.1f, 0}, s, m, vp, true), "above viewport");
    Check(s.y < 0.0f, "above clip is negative");

    s = {};
    Check(ProjectWorldToScreen7930({0, -1.0f, 0}, s, m, vp, true),
          "bottom edge is inclusive");
    Check(Near(s.y, 600.0f), "bottom edge maps to height");

    ProjectionMatrix4x4 behind = Identity();
    behind.m[3][3] = -1.0f;
    s = {};
    Check(!ProjectWorldToScreen7930({0, 0, 0}, s, behind, vp, false),
          "negative w reports behind");
    Check(Near(s.z, -1.0f), "negative w is preserved in z");
    Check(Near(s.x, 400.0f) && Near(s.y, 300.0f), "behind still viewport-maps");

    ProjectionMatrix4x4 flat = Identity();
    flat.m[3][3] = 0.0f;
    s = {0.25f, -0.5f, 7.0f};
    Check(!ProjectWorldToScreen7930({50, 50, 50}, s, flat, vp, true),
          "near-zero w fails");
    Check(Near(s.x, 500.0f) && Near(s.y, 450.0f), "near-zero w maps incoming x/y");
    Check(Near(s.z, 7.0f), "near-zero w preserves incoming z");

    s = {};
    Check(ProjectWorldToScreen7930({0, 0, 0}, s, m, vp, false), "viewport check off");

    integration::ClearFrame();
    ProjectionViewport out{};
    ProjectionVector3 bs{};
    Check(!integration::Viewport(out), "binding: no frame");
    Check(!integration::Project({0, 0, 0}, bs, false), "binding: no frame project");
    integration::SetFrame(Identity(), {0, 600});
    Check(!integration::Viewport(out), "binding: invalid viewport rejected");
    integration::SetFrame(Identity(), vp);
    Check(integration::Viewport(out) && out.width == 800 && out.height == 600,
          "binding: frame viewport");
    Check(integration::Project({0, 0, 0}, bs, true), "binding: project through frame");
    Check(Near(bs.x, 400.0f) && Near(bs.y, 300.0f), "binding: projected center");
    integration::ClearFrame();
    Check(!integration::Viewport(out), "binding: clear");

    if (failures) { std::printf("FAIL projection (%d)\n", failures); return 1; }
    std::printf("PASS projection: 0x7930 contract and frame binding\n");
    return 0;
}
