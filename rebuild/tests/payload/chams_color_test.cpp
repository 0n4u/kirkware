// Chams override-colour resolution, the 0x19DE0-shaped arm choice.
//
// The rows that matter and the reason each one exists:
//   - precedence: priority is tested before friend, so both-pairs-set resolves
//     to the priority colour;
//   - byte-wide flags: 0x02 selects an arm, which a bit-0 test would miss;
//   - independence: one flat flag never selects an arm on its own;
//   - copy-through: with no armed pair the fallback's bytes survive, including
//     a NaN, an infinity and a denormal, and all four components are written.
#include "chams/chams_color.hpp"

#include <cmath>
#include <cstdio>
#include <cstring>

using namespace kirkware::chams;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}

OverrideColor Armed() {
    OverrideColor color;
    color.enabled = true;
    color.friend_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);   // green
    color.enemy_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);    // red
    return color;
}

bool Same(const ImVec4& a, const ImVec4& b) {
    return std::memcmp(&a, &b, sizeof(ImVec4)) == 0;
}

ColorBits Poison() {
    ColorBits bits{};
    bits.component[0] = 0x5A5A5A5Au;
    bits.component[1] = 0x5A5A5A5Au;
    bits.component[2] = 0x5A5A5A5Au;
    bits.component[3] = 0x5A5A5A5Au;
    return bits;
}
}  // namespace

int main() {
    const OverrideColor override_color = Armed();
    const ColorBits fallback = Poison();

    // Arm selection: every flag pair combination, with the priority pair first.
    Check(SelectOverrideArm(0, 0, 0, 0) == OverrideArm::CopyThrough,
          "no flags -> copy through");
    Check(SelectOverrideArm(1, 1, 0, 0) == OverrideArm::Friend,
          "friend pair set -> friend");
    Check(SelectOverrideArm(0, 0, 1, 1) == OverrideArm::Priority,
          "priority pair set -> priority");
    Check(SelectOverrideArm(1, 1, 1, 1) == OverrideArm::Priority,
          "both pairs set -> priority wins");
    Check(SelectOverrideArm(1, 0, 0, 0) == OverrideArm::CopyThrough,
          "relation without its toggle -> copy through");
    Check(SelectOverrideArm(0, 1, 0, 0) == OverrideArm::CopyThrough,
          "toggle without its relation -> copy through");
    Check(SelectOverrideArm(1, 0, 0, 1) == OverrideArm::CopyThrough,
          "crossed pairs never select an arm");

    // Byte-wide compares: 0x02 is truthy, a bit-0 test would read it as false.
    Check(SelectOverrideArm(0x02, 0x02, 0, 0) == OverrideArm::Friend,
          "0x02 friend pair selects friend (byte compare)");
    Check(SelectOverrideArm(0, 0, 0x02, 0x02) == OverrideArm::Priority,
          "0x02 priority pair selects priority (byte compare)");
    Check(SelectOverrideArm(0x80, 0x80, 0, 0) == OverrideArm::Friend,
          "0x80 friend pair selects friend");

    // Resolved arms carry the config entry, whole.
    const OverrideOutcome friend_out =
        ResolveOverrideColorBytes(override_color, fallback, 1, 1, 0, 0);
    Check(friend_out.arm == OverrideArm::Friend &&
              Same(friend_out.color, override_color.friend_color),
          "friend arm returns the friend colour");
    const OverrideOutcome priority_out =
        ResolveOverrideColorBytes(override_color, fallback, 1, 1, 1, 1);
    Check(priority_out.arm == OverrideArm::Priority &&
              Same(priority_out.color, override_color.enemy_color),
          "both-pairs row returns the priority colour");

    // Copy-through is a byte copy of the caller's value, not a zero fill.
    const OverrideOutcome copy_out =
        ResolveOverrideColorBytes(override_color, fallback, 1, 0, 0, 0);
    Check(copy_out.arm == OverrideArm::CopyThrough,
          "unarmed row takes the copy-through arm");
    const ColorBits copied = ToColorBits(copy_out.color);
    Check(std::memcmp(copied.component, fallback.component, sizeof(fallback)) == 0,
          "copy-through reproduces all 16 fallback bytes");

    // No float interpretation: a NaN, an infinity and a denormal survive.
    ColorBits exotic{};
    exotic.component[0] = 0x7FC00000u;  // qNaN
    exotic.component[1] = 0xFF800000u;  // -infinity
    exotic.component[2] = 0x00000001u;  // denormal
    exotic.component[3] = 0x80000000u;  // negative zero
    const ColorBits exotic_back =
        ToColorBits(ResolveOverrideColorBytes(override_color, exotic, 0, 0, 0, 0).color);
    Check(std::memcmp(exotic_back.component, exotic.component, sizeof(exotic)) == 0,
          "copy-through preserves NaN, infinity, denormal and -0 bits");

    // The renderer-facing wrapper: a disabled override ignores the relations,
    // and an enabled one passes the fallback through when unarmed.
    const ImVec4 base(0.25f, 0.5f, 0.75f, 1.0f);
    OverrideColor disabled = Armed();
    disabled.enabled = false;
    Check(Same(ResolveOverrideColor(disabled, true, true, true, true, base).color, base),
          "disabled override passes the fallback through");
    Check(Same(ResolveOverrideColor(override_color, false, false, true, true, base).color, base),
          "armed override with no relation passes the fallback through");
    Check(Same(ResolveOverrideColor(override_color, true, false, true, false, base).color,
               override_color.friend_color),
          "enabled override with friend relation returns the friend colour");
    Check(Same(ResolveOverrideColor(override_color, true, true, true, true, base).color,
               override_color.enemy_color),
          "enabled override with both relations returns the priority colour");

    // 0x19DE0's relation entry: an armed arm returns the menu relation colour,
    // not the override struct's canned pair. The two sources are deliberately
    // different here so a resolver that keeps its old colours fails.
    RelationColors relation;
    relation.friend_color = ImVec4(0.0f, 1.0f, 1.0f, 0.5f);    // cyan
    relation.priority_color = ImVec4(1.0f, 0.0f, 1.0f, 0.5f);  // magenta
    const ImVec4 caller_color(0.125f, 0.25f, 0.375f, 1.0f);

    const OverrideOutcome rel_friend =
        ResolveRelationColor(relation, true, false, true, false, caller_color);
    Check(rel_friend.arm == OverrideArm::Friend,
          "relation: friend pair takes the friend arm");
    Check(Same(rel_friend.color, relation.friend_color),
          "relation: friend arm returns esp_player_friend_color");

    const OverrideOutcome rel_priority =
        ResolveRelationColor(relation, false, true, false, true, caller_color);
    Check(rel_priority.arm == OverrideArm::Priority,
          "relation: priority pair takes the priority arm");
    Check(Same(rel_priority.color, relation.priority_color),
          "relation: priority arm returns esp_player_priority_color");

    const OverrideOutcome rel_both =
        ResolveRelationColor(relation, true, true, true, true, caller_color);
    Check(rel_both.arm == OverrideArm::Priority &&
              Same(rel_both.color, relation.priority_color),
          "relation: both pairs resolve to the priority colour");

    // A relation with no toggle, a toggle with no relation, and a crossed pair
    // all copy the caller's colour through unchanged.
    const OverrideOutcome rel_bare_relation =
        ResolveRelationColor(relation, true, true, false, false, caller_color);
    Check(rel_bare_relation.arm == OverrideArm::CopyThrough &&
              Same(rel_bare_relation.color, caller_color),
          "relation: no armed toggle copies the caller colour through");
    const OverrideOutcome rel_crossed =
        ResolveRelationColor(relation, true, true, true, false, caller_color);
    Check(rel_crossed.arm == OverrideArm::Friend &&
              Same(rel_crossed.color, relation.friend_color),
          "relation: friend relation with only the friend toggle arms friend");
    const OverrideOutcome rel_crossed_priority =
        ResolveRelationColor(relation, true, true, false, true, caller_color);
    Check(rel_crossed_priority.arm == OverrideArm::Priority &&
              Same(rel_crossed_priority.color, relation.priority_color),
          "relation: priority relation with only the priority toggle arms priority");

    if (failures) { std::printf("FAIL chams_color (%d)\n", failures); return 1; }
    std::printf("PASS chams_color: arm order, byte flags, copy-through, raw bits, "
                "relation colours\n");
    return 0;
}
