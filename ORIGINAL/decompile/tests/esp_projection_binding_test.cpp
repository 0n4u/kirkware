// Tests an explicitly supplied per-frame matrix/viewport, not engine bindings.
#include "esp/projection_binding.hpp"
#include <cassert>
using namespace kirkware::esp;
int main() {
    using recovered::ProjectionMatrix4x4;
    using recovered::ProjectionVector3;
    using recovered::ProjectionViewport;
    const ProjectionMatrix4x4 identity{{{1,0,0,0},{0,1,0,0},{0,0,1,0},{0,0,0,1}}};
    ProjectionViewport viewport{};
    ProjectionVector3 result{2.0f, -3.0f, 17.0f};
    integration::ClearFrame();
    assert(!integration::Viewport(viewport));
    assert(!integration::Project({0,0,0}, result));
    assert(result.x == 2.0f && result.y == -3.0f && result.z == 17.0f);
    integration::SetFrame(identity, {801,603});
    assert(integration::Viewport(viewport) && viewport.width == 801 && viewport.height == 603);
    assert(integration::Project({0,0,0}, result));
    assert(result.x == 400.5f && result.y == 301.5f && result.z == 1.0f);
    assert(!integration::Project({2,0,0}, result)); // checked screen edge
    assert(integration::Project({2,0,0}, result, false)); // caller can opt out of bounds
    integration::SetFrame(identity, {0,603}); // invalid frame is fail-closed adapter policy
    assert(!integration::Viewport(viewport));
    result = {3,4,5};
    assert(!integration::Project({0,0,0}, result));
    assert(result.x == 3 && result.y == 4 && result.z == 5);
    integration::ClearFrame();
    assert(!integration::Viewport(viewport));
}
