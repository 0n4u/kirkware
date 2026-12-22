#pragma once
#include <imgui.h>
#include "palette.h"

namespace secretservice { namespace payload {
// Apply the recovered 57-slot evidence palette to an ImGui style.
void ApplyEvidencePalette(ImGuiStyle& style);

// Font atlas builder: Tahoma 13/14 + FontAwesome 12/10 + TahomaBD 12 + Pixel-7 10
// FreeType 2.13.3, flags 0x90
void BuildFontAtlas(ImGuiIO& io);

// Window alpha animation: +/- dt*10 clamped [0,1]
void UpdateWindowAlpha(float dt, float& alpha, bool open);

// Group height ease: dt*20 toward target/collapsed height
void UpdateGroupHeight(float dt, float& height, float target, bool collapsed);

// Checkbox animation: dt*10 toward checked state
void UpdateCheckboxAnim(float dt, float& anim, bool checked);
} }
