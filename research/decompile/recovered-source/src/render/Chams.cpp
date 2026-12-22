#include <secretservice/recovered/render/Chams.hpp>
#include <secretservice/recovered/render/DrawList.hpp>

#include <algorithm>
#include <cmath>

namespace secretservice::recovered::render {

Chams::Chams(const ScreenBounds& bounds) noexcept : bounds_(bounds) {}

void Chams::render(DrawList& drawList, const std::vector<EntitySnapshot>& entities,
                   const ChamsConfig& config, const Vec3& localOrigin) noexcept {
    if (!config.enabled || !bounds_.valid()) return;
    
    for (const auto& ent : entities) {
        if (!ent.alive || ent.dormant) continue;
        
        // Determine which config to use for this entity
        bool isLocal = false;  // Would be determined by comparing index to local player
        bool isTeammate = false;  // Would be determined by team comparison
        
        ChamsMaterial material = ChamsMaterial::Normal;
        Color color = Color::White();
        bool ignoreZ = config.ignoreZ;
        bool wireframe = config.wireframe;
        
        if (isLocal) {
            if (config.local) {
                material = config.localVisible;
                color = config.localVisibleColor;
            }
        } else if (isTeammate) {
            if (config.teammates) {
                bool visible = isVisible(ent, localOrigin);
                material = visible ? config.teamVisible : config.teamHidden;
                color = visible ? config.teamVisibleColor : config.teamHiddenColor;
            }
        } else {
            // Enemy
            if (config.enemies) {
                bool visible = isVisible(ent, localOrigin);
                material = visible ? config.enemyVisible : config.enemyHidden;
                color = visible ? config.enemyVisibleColor : config.enemyHiddenColor;
            }
        }
        
        // Apply chams
        drawModel(drawList, ent, material, color, ignoreZ, wireframe);
        
        // Weapons
        if (config.weapons && ent.weapon != 0) {
            // Weapon chams would be rendered here
            // Simplified: just use the weapon material
        }
        
        // Hands (viewmodel)
        if (config.hands && isLocal) {
            // Hand chams
        }
        
        // Backtrack
        if (config.backtrack && !isLocal && !isTeammate) {
            // Backtrack chams would render historical positions
        }
    }
}

bool Chams::isVisible(const EntitySnapshot& ent, const Vec3& localOrigin) const noexcept {
    // Simplified visibility check - in real implementation this would trace a ray
    // from localOrigin to ent.origin and check for intersections
    
    // For testing, consider entities within a certain distance as potentially visible
    float dx = ent.origin.x - localOrigin.x;
    float dy = ent.origin.y - localOrigin.y;
    float dz = ent.origin.z - localOrigin.z;
    float distSq = dx * dx + dy * dy + dz * dz;
    
    // Entities very close are likely visible
    if (distSq < 10000.0f) return true;
    
    // Random-ish determination based on position hash for testing
    std::uint32_t hash = static_cast<std::uint32_t>(ent.origin.x * 1000) ^
                        static_cast<std::uint32_t>(ent.origin.y * 1000) ^
                        static_cast<std::uint32_t>(ent.origin.z * 1000);
    return (hash & 1) != 0;
}

void Chams::applyMaterial(DrawList& drawList, const EntitySnapshot&, ChamsMaterial material, const Color& color, bool ignoreZ) noexcept {
    // In real implementation, this would set the material override in the rendering pipeline
    // For testing, we record the material application as a draw command
    DrawCmd cmd;
    cmd.type = DrawCmdType::RectFilled;  // model: recorded as rect-fill for test observability
    cmd.color = color;
    cmd.pos = {static_cast<float>(static_cast<int>(material)), static_cast<float>(ignoreZ ? 1 : 0)};
    drawList.commands().push_back(cmd);
}

void Chams::restoreMaterial(DrawList& drawList) noexcept {
    // Restore original material
    DrawCmd cmd;
    cmd.type = DrawCmdType::RectFilled;  // model: restore recorded as rect-fill
    cmd.color = Color::White();
    cmd.pos = {0, 0};
    drawList.commands().push_back(cmd);
}

void Chams::drawModel(DrawList& drawList, const EntitySnapshot& ent, ChamsMaterial material, const Color& color, bool ignoreZ, bool wireframe) noexcept {
    // First pass: draw with chams material (ignoreZ = true for through walls)
    if (ignoreZ) {
        applyMaterial(drawList, ent, material, color, true);
        drawModel(drawList, ent, material, color, false, wireframe);
    }
    
    // Second pass: draw with chams material (normal depth)
    applyMaterial(drawList, ent, material, color, false);
    
    // Draw the model as a 3D box for testing
    if (wireframe) {
        drawList.addBox3D(ent.mins, ent.maxs, color, 1.0f);
    } else {
        drawList.addBox3D(ent.mins, ent.maxs, color, 2.0f);
    }
    
    // Restore
    restoreMaterial(drawList);
}

DrawList renderChamsFrame(const ScreenBounds& bounds, const std::vector<EntitySnapshot>& entities,
                          const ChamsConfig& config, const Vec3& localOrigin) noexcept {
    DrawList drawList;
    Chams chams(bounds);
    chams.render(drawList, entities, config, localOrigin);
    return drawList;
}

}  // namespace secretservice::recovered::render