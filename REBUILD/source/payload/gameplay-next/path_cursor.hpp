// Path cursor walker, reconstructed from payload RVA 0x192AB0
// (430 bytes; next body 0x192C60). This is the node-script VM's "advance"
// primitive. It owns the cursor at 0xB6A2F8 and decides whether playback
// continues (true) or terminates (false).
//
// Measured flow (whole-body original-byte replay in tools/path_cursor_oracle.py):
//
//   cursor = 0xB6A2F8, nodes = [begin,end) at 0xB6B590/0xB6B598 (stride 416)
//   type = node[cursor].type, id = node[cursor].+0x14C
//
//   if cursor in range and type != 11 and (type == 26 || type <= 11 ||
//                                          type >= 29):
//     next = node[cursor].+0x110
//     if next in range:
//       cursor = first index >= next whose id < 0 (or count)
//       return true
//
//   if cursor >= max_cursor (0xB6B758) or the visit bit for cursor is set:
//     cursor += 1; clear 0xB6942B; skip forward to the first id < 0 node.
//   else:
//     if 0xB6942B is clear or cursor + 1 >= count:
//       clear 0xB6942B, clear 0xB6967B, return false
//     clear 0xB6942B; cursor += 1; skip forward.
//   return true
//
// "Skip forward" writes the cursor on every step and stops on the first node
// whose +0x14C is negative (nodes with a non-negative id are skipped).
//
// The kernel is image-addressed exactly like the live payload layout: the
// rebuilt module occupies the original base (0x1E5DCC00000), so RVA writes
// are the real runtime globals.
#pragma once

#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace path_cursor_rva {

constexpr std::uint32_t kCursor = 0xB6A2F8;
constexpr std::uint32_t kNodeBegin = 0xB6B590;
constexpr std::uint32_t kNodeEnd = 0xB6B598;
constexpr std::uint32_t kMaxCursor = 0xB6B758;
constexpr std::uint32_t kVisitMask = 0xB6B740;
constexpr std::uint32_t kFlagAdvance = 0xB6942B;
constexpr std::uint32_t kFlagActive = 0xB6967B;

constexpr std::uint32_t kNodeStride = 416;
constexpr std::uint32_t kNodeType = 0;
constexpr std::uint32_t kNodeNext = 272;
constexpr std::uint32_t kNodeId = 332;

}  // namespace path_cursor_rva

namespace path_cursor_detail {

inline std::int32_t LoadI32(const std::uint8_t* image, std::uint32_t rva) {
    std::int32_t value = 0;
    std::memcpy(&value, image + rva, 4);
    return value;
}

inline void StoreI32(std::uint8_t* image, std::uint32_t rva,
                     std::int32_t value) {
    std::memcpy(image + rva, &value, 4);
}

inline std::uint64_t LoadU64(const std::uint8_t* image, std::uint32_t rva) {
    std::uint64_t value = 0;
    std::memcpy(&value, image + rva, 8);
    return value;
}

// The body computes the count as `(end - begin) >> 5` times the signed
// division magic 0x4EC4EC4EC4EC4EC5, then uses the low 32 bits. Keeping the
// same arithmetic avoids depending on sizeof(node).
inline std::int32_t NodeCount(const std::uint8_t* image) {
    const std::uint64_t begin = LoadU64(image, path_cursor_rva::kNodeBegin);
    const std::uint64_t end = LoadU64(image, path_cursor_rva::kNodeEnd);
    const std::uint64_t words =
        static_cast<std::uint64_t>(static_cast<std::int64_t>(end - begin) >> 5);
    return static_cast<std::int32_t>(words * 0x4EC4EC4EC4EC4EC5ull);
}

inline std::uint8_t* Node(const std::uint8_t* image, std::int32_t index) {
    const std::uint64_t begin = LoadU64(image, path_cursor_rva::kNodeBegin);
    return reinterpret_cast<std::uint8_t*>(
        begin + static_cast<std::uint64_t>(index) *
                    path_cursor_rva::kNodeStride);
}

inline std::int32_t NodeI32(const std::uint8_t* image, std::int32_t index,
                            std::uint32_t field) {
    std::int32_t value = 0;
    std::memcpy(&value, Node(image, index) + field, 4);
    return value;
}

// LABEL_27 in the original: cursor += 1, then skip every node whose +0x14C id
// is non-negative. The cursor is written on every step. Always returns true.
inline bool AdvancePastNodes(std::uint8_t* image, std::int32_t cursor,
                             std::int32_t count) {
    std::int32_t index = cursor + 1;
    StoreI32(image, path_cursor_rva::kCursor, index);
    if (index < count) {
        do {
            if (NodeI32(image, index, path_cursor_rva::kNodeId) < 0) {
                break;
            }
            ++index;
            StoreI32(image, path_cursor_rva::kCursor, index);
        } while (index < count);
    }
    return true;
}

}  // namespace path_cursor_detail

inline bool AdvancePathCursor(std::uint8_t* image) {
    using namespace path_cursor_rva;
    using namespace path_cursor_detail;

    std::int32_t cursor = LoadI32(image, kCursor);

    // Jump block: negative cursors go straight to the advance path without
    // ever touching the bitmap (original line 21 -> LABEL_27).
    if (cursor >= 0) {
        const std::int32_t count = NodeCount(image);
        if (cursor < count) {
            const std::int32_t type = NodeI32(image, cursor, kNodeType);
            const bool follow =
                type != 11 && (type == 26 || type <= 11 || type >= 29);
            if (follow) {
                const std::int32_t next = NodeI32(image, cursor, kNodeNext);
                if (next >= 0 && next < count) {
                    cursor = next;
                    StoreI32(image, kCursor, cursor);
                    while (NodeI32(image, cursor, kNodeId) >= 0) {
                        ++cursor;
                        StoreI32(image, kCursor, cursor);
                        if (cursor >= count) {
                            return true;
                        }
                    }
                    return true;
                }
            }
        }

        if (cursor >= LoadI32(image, kMaxCursor)) {
            return AdvancePastNodes(image, cursor, count);
        }

        // Bitmap branch: only reachable for a non-negative cursor below max.
        const std::uint64_t mask_base = LoadU64(image, kVisitMask);
        std::uint32_t word = 0;
        std::memcpy(&word,
                    reinterpret_cast<const std::uint8_t*>(mask_base) +
                        4 * (static_cast<std::uint64_t>(cursor) >> 5),
                    4);
        const bool visited =
            ((word >> (static_cast<std::uint32_t>(cursor) & 0x1F)) & 1u) != 0;

        if (!visited) {
            if (image[kFlagAdvance] == 0 || cursor + 1 >= count) {
                image[kFlagAdvance] = 0;
                image[kFlagActive] = 0;
                return false;
            }
        }
        image[kFlagAdvance] = 0;

        std::int32_t index = cursor + 1;
        StoreI32(image, kCursor, index);
        if (index < count) {
            do {
                if (NodeI32(image, index, kNodeId) < 0) {
                    break;
                }
                ++index;
                StoreI32(image, kCursor, index);
            } while (index < count);
        }
        return true;
    }

    // LABEL_27: advance by one and skip nodes with a non-negative id.
    return AdvancePastNodes(image, cursor, NodeCount(image));
}

}  // namespace kirkware::gameplay
