// Player-list row colour resolver, reconstructed from payload RVA 0x289950
// (1192 bytes; next function 0x289E00).
//
// Measured branch order (whole-body replay in tools/playerlist_row_oracle.py,
// 23 frozen rows in tests/payload/playerlist_row_vectors.txt):
//
//   self row      -> text 0x30D28237 outro 0xFFFFD2A0   (constants)
//   marked row    -> text 0x262D8C8C outro 0xFFA0D2D2   (constants)
//   secretservice -> playerlist_secretservice_color, alpha 0x2A
//   staff         -> playerlist_highlight_staff_color, alpha 0x22,
//                    only while config playerlist_highlight_staff is on
//   friend        -> esp_player_friend_color, alpha 0x22
//   priority      -> esp_player_priority_color, alpha 0x20
//   otherwise     -> text 0x1C524C48 outro 0xFFBEB6B2   (constants)
//
// Colour packing (original 0x2898B0): each component clamps into [0,1]
// (negative -> 0, above 1 -> 1) then truncates at *255. Bytes are R,G,B,alpha
// from the low end in both words; the outline word always carries alpha 0xFF.
// The constants above are what the original returns for its prebuilt rows and
// they do not depend on any config colour.
#pragma once

#include <cstdint>

namespace kirkware::gameplay {

struct RowColor {
    float r = 0.0f;
    float g = 0.0f;
    float b = 0.0f;
};

struct PlayerListRowInput {
    bool self_row = false;        // first flag (local player / "you" entry)
    bool secretservice = false;   // second flag
    bool staff_flag = false;      // third flag
    bool friend_row = false;      // fourth flag
    bool priority_row = false;    // fifth flag
    bool marked = false;          // sixth flag
    bool cfg_highlight_staff = false;
    RowColor secretservice_color{0.0f, 0.5f, 1.0f};
    RowColor staff_color{1.0f, 0.0f, 0.0f};
    RowColor friend_color{0.0f, 1.0f, 0.0f};
    RowColor priority_color{1.0f, 0.0f, 1.0f};
};

struct PlayerListRowOutput {
    std::uint32_t text = 0;
    std::uint32_t outline = 0;
};

namespace playerlist_row_detail {

inline std::uint8_t Channel(float v) {
    float clamped = 0.0f;
    if (v >= 0.0f) clamped = v > 1.0f ? 1.0f : v;
    return static_cast<std::uint8_t>(static_cast<int>(clamped * 255.0f));
}

inline void Pack(const RowColor& c, std::uint8_t alpha,
                 std::uint32_t* text, std::uint32_t* outline) {
    const std::uint32_t r = Channel(c.r);
    const std::uint32_t g = Channel(c.g);
    const std::uint32_t b = Channel(c.b);
    *text = r | (g << 8) | (b << 16) | (std::uint32_t(alpha) << 24);
    *outline = r | (g << 8) | (b << 16) | 0xFF000000u;
}

}  // namespace playerlist_row_detail

inline PlayerListRowOutput ResolvePlayerListRowColor(
    const PlayerListRowInput& in) {
    using namespace playerlist_row_detail;
    PlayerListRowOutput out;
    if (in.self_row) {
        out.text = 0x30D28237u;
        out.outline = 0xFFFFD2A0u;
        return out;
    }
    if (in.marked) {
        out.text = 0x262D8C8Cu;
        out.outline = 0xFFA0D2D2u;
        return out;
    }
    if (in.secretservice) {
        Pack(in.secretservice_color, 0x2A, &out.text, &out.outline);
        return out;
    }
    if (in.staff_flag && in.cfg_highlight_staff) {
        Pack(in.staff_color, 0x22, &out.text, &out.outline);
        return out;
    }
    if (in.friend_row) {
        Pack(in.friend_color, 0x22, &out.text, &out.outline);
        return out;
    }
    if (in.priority_row) {
        Pack(in.priority_color, 0x20, &out.text, &out.outline);
        return out;
    }
    out.text = 0x1C524C48u;
    out.outline = 0xFFBEB6B2u;
    return out;
}

}  // namespace kirkware::gameplay
