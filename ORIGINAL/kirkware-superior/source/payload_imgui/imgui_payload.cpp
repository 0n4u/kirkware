#include "imgui_payload.h"
#include <imgui.h>
#include <imgui_internal.h>

namespace secretservice { namespace payload {
void BuildFontAtlas(ImGuiIO& io) {
    // Placeholder: fonts loaded from assets; FreeType flags 0x90
    (void)io;
}
void UpdateWindowAlpha(float dt, float& alpha, bool open) {
    if (open) alpha = (alpha + dt*10.0f > 1.0f) ? 1.0f : alpha + dt*10.0f;
    else alpha = (alpha - dt*10.0f < 0.0f) ? 0.0f : alpha - dt*10.0f;
}
void UpdateGroupHeight(float dt, float& height, float target, bool collapsed) {
    float tgt = collapsed ? 0.0f : target;
    height += (tgt - height) * (dt*20.0f > 1.0f ? 1.0f : dt*20.0f);
}
void UpdateCheckboxAnim(float dt, float& anim, bool checked) {
    float tgt = checked ? 1.0f : 0.0f;
    anim += (tgt - anim) * (dt*10.0f > 1.0f ? 1.0f : dt*10.0f);
}
} }
