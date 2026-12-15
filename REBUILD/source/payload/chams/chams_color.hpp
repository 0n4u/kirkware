// Chams override-colour resolution, modelled on the recovered resolver at
// RVA 0x19DE0 (research unit forty, "ESP player colour resolver").
//
// Two flag pairs select a colour entry: the relation flag (is the entity on the
// friend / priority list) and the menu toggle that arms that relation. Every
// test in the recovered body is a byte-wide compare against zero, never a bit
// test, and the priority pair is evaluated before the friend pair -- so a
// player who sits on both lists resolves to the priority colour. When neither
// pair is satisfied the caller's own colour is copied through untouched.
//
// The components are transferred as raw 32-bit words. The payload never
// interprets the colour as floats, so a NaN, an infinity or a denormal
// survives the copy unchanged, which is what the frozen palette proves.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include <imgui.h>

namespace kirkware::chams {

constexpr std::size_t kColorComponents = 4;

// One 16-byte colour value, kept as raw words.
struct ColorBits {
    std::uint32_t component[kColorComponents];
};

// The arm the four flags selected, in the body's evaluation order.
enum class OverrideArm : unsigned int {
    CopyThrough = 0,
    Friend = 1,
    Priority = 2,
};

// One relationship-colour override: the two relation colours plus the master
// toggle the config block derives from the two menu keys.
struct OverrideColor {
    bool enabled = false;
    ImVec4 friend_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
    ImVec4 enemy_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
};

struct OverrideOutcome {
    ImVec4 color;
    OverrideArm arm;
};

// The two relation colours the arms return. 0x19DE0 never carries these
// itself: both branches read them out of the menu by name --
// `esp_player_friend_color` for the friend arm and `esp_player_priority_color`
// for the priority arm -- so a palette edit repaints both the ESP row and the
// chams override it arms.
struct RelationColors {
    ImVec4 friend_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
    ImVec4 priority_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
};

inline ColorBits ToColorBits(const ImVec4& color) noexcept {
    ColorBits bits{};
    std::memcpy(bits.component, &color, sizeof(bits.component));
    return bits;
}

inline ImVec4 FromColorBits(const ColorBits& bits) noexcept {
    ImVec4 color(0.0f, 0.0f, 0.0f, 0.0f);
    std::memcpy(&color, bits.component, sizeof(bits.component));
    return color;
}

// 0x19DE0 arm selection. `priority_relation`/`priority_toggle` are the R9b and
// [rsp+0x30] bytes and are tested first; both pairs use `&&`, so one flat flag
// cannot select an arm on its own.
inline OverrideArm SelectOverrideArm(unsigned char friend_relation,
                                     unsigned char friend_toggle,
                                     unsigned char priority_relation,
                                     unsigned char priority_toggle) noexcept {
    if (priority_relation != 0 && priority_toggle != 0) return OverrideArm::Priority;
    if (friend_relation != 0 && friend_toggle != 0) return OverrideArm::Friend;
    return OverrideArm::CopyThrough;
}

// Byte-level entry, used by the offline vectors. The flags stay `unsigned
// char` so a 0x02 row is not flattened to `true` before the arm is chosen.
inline OverrideOutcome ResolveOverrideColorBytes(const OverrideColor& override_color,
                                                 const ColorBits& fallback,
                                                 unsigned char friend_relation,
                                                 unsigned char friend_toggle,
                                                 unsigned char priority_relation,
                                                 unsigned char priority_toggle) noexcept {
    OverrideOutcome outcome{};
    outcome.arm = SelectOverrideArm(friend_relation, friend_toggle,
                                    priority_relation, priority_toggle);
    switch (outcome.arm) {
        case OverrideArm::Priority:
            outcome.color = override_color.enemy_color;
            break;
        case OverrideArm::Friend:
            outcome.color = override_color.friend_color;
            break;
        case OverrideArm::CopyThrough:
        default:
            outcome.color = FromColorBits(fallback);
            break;
    }
    return outcome;
}

// Renderer-facing entry: the relation flags come from the entity, the toggles
// from the menu keys, and `fallback` is whatever colour the caller would have
// used without an override.
inline OverrideOutcome ResolveOverrideColor(const OverrideColor& override_color,
                                            bool is_friend,
                                            bool is_priority,
                                            bool friend_toggle,
                                            bool priority_toggle,
                                            const ImVec4& fallback) noexcept {
    if (!override_color.enabled) {
        return OverrideOutcome{fallback, OverrideArm::CopyThrough};
    }
    return ResolveOverrideColorBytes(
        override_color, ToColorBits(fallback),
        static_cast<unsigned char>(is_friend ? 1 : 0),
        static_cast<unsigned char>(friend_toggle ? 1 : 0),
        static_cast<unsigned char>(is_priority ? 1 : 0),
        static_cast<unsigned char>(priority_toggle ? 1 : 0));
}

// 0x19DE0 entry: the armed arm returns the menu relation colour, not the
// override struct's own copy, and an unarmed pair still copies the caller's
// colour through. The `enabled` byte is not consulted here -- the original
// arms on the two toggles alone.
inline OverrideOutcome ResolveRelationColor(const RelationColors& relation,
                                           bool is_friend,
                                           bool is_priority,
                                           bool friend_toggle,
                                           bool priority_toggle,
                                           const ImVec4& fallback) noexcept {
    OverrideOutcome outcome{fallback, OverrideArm::CopyThrough};
    outcome.arm = SelectOverrideArm(static_cast<unsigned char>(is_friend ? 1 : 0),
                                    static_cast<unsigned char>(friend_toggle ? 1 : 0),
                                    static_cast<unsigned char>(is_priority ? 1 : 0),
                                    static_cast<unsigned char>(priority_toggle ? 1 : 0));
    switch (outcome.arm) {
        case OverrideArm::Priority:
            outcome.color = relation.priority_color;
            break;
        case OverrideArm::Friend:
            outcome.color = relation.friend_color;
            break;
        case OverrideArm::CopyThrough:
        default:
            break;
    }
    return outcome;
}

}  // namespace kirkware::chams
