#include <secretservice/recovered/render/DrawList.hpp>

#include <algorithm>

namespace secretservice::recovered::render {

void DrawList::addLine(const Vec2& a, const Vec2& b, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Line;
    cmd.pos = a;
    cmd.pos2 = b;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addRect(const Vec2& a, const Vec2& b, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Rect;
    cmd.pos = a;
    cmd.pos2 = b;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addRectFilled(const Vec2& a, const Vec2& b, const Color& col) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::RectFilled;
    cmd.pos = a;
    cmd.pos2 = b;
    cmd.color = col;
    cmds_.push_back(cmd);
}

void DrawList::addCircle(const Vec2& center, float radius, const Color& col, float thickness, int segments) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Circle;
    cmd.pos = center;
    cmd.radius = radius;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addCircleFilled(const Vec2& center, float radius, const Color& col, int segments) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::CircleFilled;
    cmd.pos = center;
    cmd.radius = radius;
    cmd.color = col;
    cmds_.push_back(cmd);
}

void DrawList::addText(const Vec2& pos, const Color& col, std::string_view text, float fontSize, bool centered) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Text;
    cmd.pos = pos;
    cmd.color = col;
    cmd.text = text;
    cmd.fontSize = fontSize;
    cmd.centered = centered;
    cmds_.push_back(cmd);
}

void DrawList::addImage(const Vec2& a, const Vec2& b, std::uint32_t textureId, const Color& col,
                        float u0, float v0, float u1, float v1) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Image;
    cmd.pos = a;
    cmd.pos2 = b;
    cmd.color = col;
    cmd.textureId = textureId;
    cmd.u0 = u0;
    cmd.v0 = v0;
    cmd.u1 = u1;
    cmd.v1 = v1;
    cmds_.push_back(cmd);
}

void DrawList::addTriangle(const Vec2& a, const Vec2& b, const Vec2& c, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Triangle;
    cmd.pos = a;
    cmd.pos2 = b;
    // Store third point in pos3d.x/y (reusing for triangle)
    cmd.pos3d.x = c.x;
    cmd.pos3d.y = c.y;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addTriangleFilled(const Vec2& a, const Vec2& b, const Vec2& c, const Color& col) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::TriangleFilled;
    cmd.pos = a;
    cmd.pos2 = b;
    cmd.pos3d.x = c.x;
    cmd.pos3d.y = c.y;
    cmd.color = col;
    cmds_.push_back(cmd);
}

void DrawList::addLine3D(const Vec3& a, const Vec3& b, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Line3D;
    cmd.pos3d = a;
    cmd.pos3d2 = b;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addBox3D(const Vec3& min, const Vec3& max, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Box3D;
    cmd.pos3d = min;
    cmd.pos3d2 = max;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

void DrawList::addSphere3D(const Vec3& center, float radius, const Color& col, float thickness) noexcept {
    DrawCmd cmd;
    cmd.type = DrawCmdType::Sphere3D;
    cmd.pos3d = center;
    cmd.radius = radius;
    cmd.color = col;
    cmd.thickness = thickness;
    cmds_.push_back(cmd);
}

std::vector<DrawCmd> DrawList::filter(DrawCmdType type) const noexcept {
    std::vector<DrawCmd> result;
    for (const auto& cmd : cmds_) {
        if (cmd.type == type) {
            result.push_back(cmd);
        }
    }
    return result;
}

}  // namespace secretservice::recovered::render