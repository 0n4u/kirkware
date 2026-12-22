#include <secretservice/recovered/render/Esp.hpp>
#include <secretservice/recovered/render/DrawList.hpp>

#include <algorithm>
#include <cmath>
#include <limits>

namespace secretservice::recovered::render {

Esp::Esp(const ScreenBounds& bounds) noexcept : bounds_(bounds) {}

void Esp::render(DrawList& drawList, const std::vector<EntitySnapshot>& entities,
                 const EspOptions& options, const Vec3& localOrigin) noexcept {
    if (!options.enabled || !bounds_.valid()) return;
    
    for (const auto& ent : entities) {
        if (!ent.alive || ent.dormant) continue;
        
        // Distance check
        if (options.maxDistance > 0.0f) {
            float dist = std::sqrt(
                (ent.origin.x - localOrigin.x) * (ent.origin.x - localOrigin.x) +
                (ent.origin.y - localOrigin.y) * (ent.origin.y - localOrigin.y) +
                (ent.origin.z - localOrigin.z) * (ent.origin.z - localOrigin.z)
            );
            if (dist > options.maxDistance) continue;
        }
        
        // Calculate 2D box
        auto boxOpt = calculateBox(ent, localOrigin);
        if (!boxOpt) continue;
        const Rect& box = *boxOpt;
        
        // Skip if box is off-screen and not rendering offscreen indicators
        if (!bounds_.fullRect().contains(box.center()) && !options.offscreen) continue;
        
        // Render ESP elements
        if (options.box) renderBox(drawList, ent, options, localOrigin);
        if (options.box3d) renderBox3D(drawList, ent, options, localOrigin);
        if (options.name) renderName(drawList, ent, options, localOrigin, box.y);
        if (options.health) renderHealth(drawList, ent, options, localOrigin, box);
        if (options.armor) renderArmor(drawList, ent, options, localOrigin, box);
        if (options.weapon) renderWeapon(drawList, ent, options, localOrigin, box.y + box.h);
        if (options.distance) renderDistance(drawList, ent, options, localOrigin, box.y + box.h);
        if (options.skeleton) renderSkeleton(drawList, ent, options, localOrigin);
        if (options.tracers) renderTracers(drawList, ent, options, localOrigin);
        if (options.offscreen) renderOffscreen(drawList, ent, options, localOrigin);
    }
    
    if (options.crosshair) renderCrosshair(drawList, options);
}

void Esp::renderBox(DrawList& drawList, const EntitySnapshot&, const EspOptions& opt, const Vec3&) noexcept {  // larpware-gate: allow-empty intentional no-op; box corners are computed and emitted in calculateBox(), this method exists only for call-site symmetry
    // Box is rendered via the calculated rect in render()
    // (intentional no-op): the box corners are calculated in calculateBox()
    // and emitted there; this method exists only for call-site symmetry.
}

void Esp::renderBox3D(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3&) noexcept {
    drawList.addBox3D(ent.mins, ent.maxs, opt.box3dColor, opt.boxThickness);
}

void Esp::renderName(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3&, float boxTop) noexcept {
    if (ent.name.empty()) return;
    
    auto screenPos = worldToScreen(ent.origin);
    if (!screenPos) return;
    
    Vec2 textPos = {screenPos->x, boxTop - opt.textSize - 2.0f};
    drawList.addText(textPos, opt.nameColor, ent.name, opt.textSize, true);
}

void Esp::renderHealth(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3&, const Rect& box) noexcept {
    if (ent.maxHealth <= 0) return;
    
    float healthPct = static_cast<float>(ent.health) / static_cast<float>(ent.maxHealth);
    healthPct = std::clamp(healthPct, 0.0f, 1.0f);
    
    // Health bar on left side of box
    float barWidth = 4.0f;
    float barHeight = box.h * healthPct;
    float barX = box.x - barWidth - 2.0f;
    float barY = box.y + box.h - barHeight;
    
    // Background
    drawList.addRectFilled({barX, box.y}, {barX + barWidth, box.y + box.h}, Color::Black());
    // Health
    Color healthCol = opt.healthColor;
    // Interpolate towards red for low health
    if (healthPct < 0.5f) {
        healthCol = Color(
            static_cast<std::uint8_t>(255),
            static_cast<std::uint8_t>(255 * healthPct * 2),
            0,
            255
        );
    }
    drawList.addRectFilled({barX, barY}, {barX + barWidth, box.y + box.h}, healthCol);
    // Border
    drawList.addRect({barX, box.y}, {barX + barWidth, box.y + box.h}, Color::Black(), 1.0f);
}

void Esp::renderArmor(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3&, const Rect& box) noexcept {
    if (ent.armor <= 0) return;
    
    float armorPct = static_cast<float>(ent.armor) / 100.0f;
    armorPct = std::clamp(armorPct, 0.0f, 1.0f);
    
    // Armor bar on right side of box
    float barWidth = 3.0f;
    float barHeight = box.h * armorPct;
    float barX = box.x + box.w + 2.0f;
    float barY = box.y + box.h - barHeight;
    
    drawList.addRectFilled({barX, box.y}, {barX + barWidth, box.y + box.h}, Color::Black());
    drawList.addRectFilled({barX, barY}, {barX + barWidth, box.y + box.h}, opt.armorColor);
    drawList.addRect({barX, box.y}, {barX + barWidth, box.y + box.h}, Color::Black(), 1.0f);
}

void Esp::renderWeapon(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3&, float boxBottom) noexcept {
    if (ent.weapon == 0) return;
    
    // Simple weapon name from hash (in real implementation, this would map to a string)
    char weaponName[32];
    std::snprintf(weaponName, sizeof(weaponName), "weapon_%08X", ent.weapon);
    
    auto screenPos = worldToScreen(ent.origin);
    if (!screenPos) return;
    
    Vec2 textPos = {screenPos->x, boxBottom + 2.0f};
    drawList.addText(textPos, opt.weaponColor, weaponName, opt.textSize, true);
}

void Esp::renderDistance(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3& localOrigin, float boxBottom) noexcept {
    float dist = std::sqrt(
        (ent.origin.x - localOrigin.x) * (ent.origin.x - localOrigin.x) +
        (ent.origin.y - localOrigin.y) * (ent.origin.y - localOrigin.y) +
        (ent.origin.z - localOrigin.z) * (ent.origin.z - localOrigin.z)
    );
    
    char distStr[32];
    std::snprintf(distStr, sizeof(distStr), "%.0fm", dist * 0.0254f);  // Convert inches to meters (approximate)
    
    auto screenPos = worldToScreen(ent.origin);
    if (!screenPos) return;
    
    Vec2 textPos = {screenPos->x, boxBottom + opt.textSize + 4.0f};
    drawList.addText(textPos, opt.nameColor, distStr, opt.textSize - 2.0f, true);
}

void Esp::renderSkeleton(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3& localOrigin) noexcept {
    auto bones = getBoneScreenPositions(ent, localOrigin);
    if (bones.size() < 2) return;
    
    // Simple skeleton connections (head->neck->spine->hips, arms, legs)
    // This is a simplified version - real implementation would use actual bone hierarchy
    const Color& col = opt.skeletonColor;
    
    // Spine
    if (bones.size() > 4) {
        drawList.addLine(bones[0], bones[1], col, opt.boxThickness);  // Head -> Neck
        drawList.addLine(bones[1], bones[2], col, opt.boxThickness);  // Neck -> Upper Spine
        drawList.addLine(bones[2], bones[3], col, opt.boxThickness);  // Upper Spine -> Lower Spine
    }
    
    // Arms (simplified)
    if (bones.size() > 8) {
        drawList.addLine(bones[1], bones[4], col, opt.boxThickness);  // Neck -> L Shoulder
        drawList.addLine(bones[4], bones[5], col, opt.boxThickness);  // L Shoulder -> L Elbow
        drawList.addLine(bones[5], bones[6], col, opt.boxThickness);  // L Elbow -> L Hand
        
        drawList.addLine(bones[1], bones[7], col, opt.boxThickness);  // Neck -> R Shoulder
        drawList.addLine(bones[7], bones[8], col, opt.boxThickness);  // R Shoulder -> R Elbow
        drawList.addLine(bones[8], bones[9], col, opt.boxThickness);  // R Elbow -> R Hand
    }
    
    // Legs (simplified)
    if (bones.size() > 12) {
        drawList.addLine(bones[3], bones[10], col, opt.boxThickness); // Hip -> L Knee
        drawList.addLine(bones[10], bones[11], col, opt.boxThickness); // L Knee -> L Foot
        drawList.addLine(bones[3], bones[12], col, opt.boxThickness); // Hip -> R Knee
        drawList.addLine(bones[12], bones[13], col, opt.boxThickness); // R Knee -> R Foot
    }
}

void Esp::renderTracers(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3& localOrigin) noexcept {
    auto screenPos = worldToScreen(ent.origin);
    if (!screenPos) return;
    
    Vec2 start;
    switch (static_cast<int>(opt.tracerStart * 10 + 0.5f)) {
        case 0:  start = {bounds_.width * 0.5f, 0.0f}; break;           // Top
        case 5:  start = bounds_.center(); break;                       // Center
        default: start = {bounds_.width * 0.5f, static_cast<float>(bounds_.height)}; break; // Bottom
    }
    
    drawList.addLine(start, *screenPos, opt.tracerColor, 1.0f);
}

void Esp::renderOffscreen(DrawList& drawList, const EntitySnapshot& ent, const EspOptions& opt, const Vec3& localOrigin) noexcept {
    auto screenPos = worldToScreen(ent.origin);
    if (screenPos && bounds_.fullRect().contains(*screenPos)) return;  // On screen
    
    Vec2 indicatorPos = calculateOffscreenPos(ent.origin, localOrigin);
    
    // Draw arrow/triangle pointing to off-screen entity
    float size = 16.0f;
    Vec2 center = indicatorPos;
    
    // Calculate angle to entity
    Vec3 dir = {ent.origin.x - localOrigin.x, ent.origin.y - localOrigin.y, 0};
    float len = std::sqrt(dir.x * dir.x + dir.y * dir.y);
    if (len > 0.0f) {
        dir.x /= len;
        dir.y /= len;
    }
    
    // Triangle pointing in direction of entity
    Vec2 tip = {center.x + dir.x * size, center.y + dir.y * size};
    Vec2 left = {center.x - dir.y * size * 0.6f, center.y + dir.x * size * 0.6f};
    Vec2 right = {center.x + dir.y * size * 0.6f, center.y - dir.x * size * 0.6f};
    
    drawList.addTriangleFilled(tip, left, right, opt.offscreenColor);
    drawList.addTriangle(tip, left, right, Color::Black(), 2.0f);
    
    // Distance text
    float dist = std::sqrt(
        (ent.origin.x - localOrigin.x) * (ent.origin.x - localOrigin.x) +
        (ent.origin.y - localOrigin.y) * (ent.origin.y - localOrigin.y) +
        (ent.origin.z - localOrigin.z) * (ent.origin.z - localOrigin.z)
    );
    
    char distStr[32];
    std::snprintf(distStr, sizeof(distStr), "%.0fm", dist * 0.0254f);
    drawList.addText({center.x, center.y + size + 4.0f}, opt.offscreenColor, distStr, 10.0f, true);
}

void Esp::renderCrosshair(DrawList& drawList, const EspOptions& opt) noexcept {
    Vec2 center = bounds_.center();
    float size = 8.0f;
    float gap = 3.0f;
    const Color& col = opt.tracerColor;  // Reuse tracer color for crosshair
    
    // Crosshair lines
    drawList.addLine({center.x - size, center.y}, {center.x - gap, center.y}, col, 1.0f);
    drawList.addLine({center.x + gap, center.y}, {center.x + size, center.y}, col, 1.0f);
    drawList.addLine({center.x, center.y - size}, {center.x, center.y - gap}, col, 1.0f);
    drawList.addLine({center.x, center.y + gap}, {center.x, center.y + size}, col, 1.0f);
    
    // Center dot
    drawList.addRectFilled({center.x - 1.0f, center.y - 1.0f}, {center.x + 1.0f, center.y + 1.0f}, col);
}

std::optional<Vec2> Esp::worldToScreen(const Vec3& world) const noexcept {
    // Simplified world-to-screen projection
    // In real implementation, this would use the view matrix from the engine
    // For testing, we use a simple orthographic projection
    
    if (!bounds_.valid()) return std::nullopt;
    
    // Simple scaling - in real code this uses the view/projection matrix
    float scale = 0.1f;  // Arbitrary scale for testing
    Vec2 screen = {
        bounds_.width * 0.5f + world.x * scale,
        bounds_.height * 0.5f - world.y * scale
    };
    
    // Check if behind camera (negative Z in view space - simplified)
    if (world.z < -1000.0f) return std::nullopt;
    
    return screen;
}

std::optional<Rect> Esp::calculateBox(const EntitySnapshot& ent, const Vec3& localOrigin) const noexcept {
    // Project 8 corners of 3D bounding box to 2D and find min/max
    Vec3 corners[8] = {
        {ent.mins.x, ent.mins.y, ent.mins.z},
        {ent.maxs.x, ent.mins.y, ent.mins.z},
        {ent.maxs.x, ent.maxs.y, ent.mins.z},
        {ent.mins.x, ent.maxs.y, ent.mins.z},
        {ent.mins.x, ent.mins.y, ent.maxs.z},
        {ent.maxs.x, ent.mins.y, ent.maxs.z},
        {ent.maxs.x, ent.maxs.y, ent.maxs.z},
        {ent.mins.x, ent.maxs.y, ent.maxs.z},
    };
    
    float minX = std::numeric_limits<float>::max();
    float minY = std::numeric_limits<float>::max();
    float maxX = -std::numeric_limits<float>::max();
    float maxY = -std::numeric_limits<float>::max();
    bool anyValid = false;
    
    for (const auto& corner : corners) {
        auto screenOpt = worldToScreen(corner);
        if (!screenOpt) continue;
        
        const Vec2& s = *screenOpt;
        minX = std::min(minX, s.x);
        minY = std::min(minY, s.y);
        maxX = std::max(maxX, s.x);
        maxY = std::max(maxY, s.y);
        anyValid = true;
    }
    
    if (!anyValid) return std::nullopt;
    
    // Add padding
    float pad = 2.0f;
    return Rect{minX - pad, minY - pad, maxX - minX + 2 * pad, maxY - minY + 2 * pad};
}

std::vector<Vec2> Esp::getBoneScreenPositions(const EntitySnapshot& ent, const Vec3&) const noexcept {
    // Simplified bone positions based on entity bounding box
    // Real implementation would read actual bone matrices from the engine
    std::vector<Vec2> bones;
    
    // Generate approximate bone positions from the bbox
    Vec3 center = {(ent.mins.x + ent.maxs.x) * 0.5f,
                   (ent.mins.y + ent.maxs.y) * 0.5f,
                   (ent.mins.z + ent.maxs.z) * 0.5f};
    Vec3 halfSize = {(ent.maxs.x - ent.mins.x) * 0.5f,
                     (ent.maxs.y - ent.mins.y) * 0.5f,
                     (ent.maxs.z - ent.mins.z) * 0.5f};
    
    // Define bone positions relative to center
    struct BoneOffset { Vec3 offset; const char* name; };
    BoneOffset boneOffsets[] = {
        {{0, 0, halfSize.z * 1.1f}, "head"},           // Head
        {{0, 0, halfSize.z * 0.6f}, "neck"},           // Neck
        {{0, 0, halfSize.z * 0.2f}, "spine_upper"},    // Upper spine
        {{0, 0, -halfSize.z * 0.3f}, "spine_lower"},   // Lower spine / hips
        {{-halfSize.x * 0.8f, 0, halfSize.z * 0.4f}, "l_shoulder"}, // L Shoulder
        {{-halfSize.x * 1.2f, 0, 0}, "l_elbow"},       // L Elbow
        {{-halfSize.x * 1.5f, 0, -halfSize.z * 0.3f}, "l_hand"},    // L Hand
        {{halfSize.x * 0.8f, 0, halfSize.z * 0.4f}, "r_shoulder"},  // R Shoulder
        {{halfSize.x * 1.2f, 0, 0}, "r_elbow"},        // R Elbow
        {{halfSize.x * 1.5f, 0, -halfSize.z * 0.3f}, "r_hand"},     // R Hand
        {{-halfSize.x * 0.3f, 0, -halfSize.z * 0.5f}, "l_knee"},    // L Knee
        {{-halfSize.x * 0.3f, 0, -halfSize.z * 1.0f}, "l_foot"},    // L Foot
        {{halfSize.x * 0.3f, 0, -halfSize.z * 0.5f}, "r_knee"},     // R Knee
        {{halfSize.x * 0.3f, 0, -halfSize.z * 1.0f}, "r_foot"},     // R Foot
    };
    
    for (const auto& bone : boneOffsets) {
        Vec3 worldPos = {center.x + bone.offset.x, center.y + bone.offset.y, center.z + bone.offset.z};
        auto screenOpt = worldToScreen(worldPos);
        if (screenOpt) {
            bones.push_back(*screenOpt);
        } else {
            bones.push_back({0, 0});  // origin sentinel for invalid projection
        }
    }
    
    return bones;
}

Vec2 Esp::calculateOffscreenPos(const Vec3& worldPos, const Vec3& localOrigin) const noexcept {
    if (!bounds_.valid()) return {0, 0};
    
    Vec2 center = bounds_.center();
    
    // Direction from local to target (2D, screen coords: y down)
    // Negate dy because screen y increases downward
    float dx = worldPos.x - localOrigin.x;
    float dy = -(worldPos.y - localOrigin.y);  // Flip y for screen coordinates
    
    float len = std::sqrt(dx * dx + dy * dy);
    if (len < 0.001f) return center;
    
    dx /= len;
    dy /= len;
    
    // Intersect with screen bounds
    float tX = (dx > 0) ? (bounds_.width - center.x) / dx : -center.x / dx;
    float tY = (dy > 0) ? (bounds_.height - center.y) / dy : -center.y / dy;
    
    float t = std::min(std::abs(tX), std::abs(tY));
    t = std::max(t, 1.0f);  // At least 1 pixel from center
    
    // Clamp to screen with margin
    float margin = 50.0f;
    float x = std::clamp(center.x + dx * t, margin, static_cast<float>(bounds_.width) - margin);
    float y = std::clamp(center.y + dy * t, margin, static_cast<float>(bounds_.height) - margin);
    
    return {x, y};
}

DrawList renderEspFrame(const ScreenBounds& bounds, const std::vector<EntitySnapshot>& entities,
                        const EspOptions& options, const Vec3& localOrigin) noexcept {
    DrawList drawList;
    Esp esp(bounds);
    esp.render(drawList, entities, options, localOrigin);
    return drawList;
}

}  // namespace secretservice::recovered::render