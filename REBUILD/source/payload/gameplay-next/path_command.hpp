// Path command applier, reconstructed from payload RVA 0x194350 (390 bytes;
// next body 0x1944E0). This is the seam that turns a triggered path-script
// node into CUserCmd writes.
//
// Measured flow (disassembly at 0x194350, oracle in tools/path_command_oracle.py):
//
//   if (byte 0xB6942E == 0 || cmd == nullptr) return;
//   if (byte 0xB69A10) {                       // view slot armed
//       cmd[+8..+15]  = qword 0xB69A14;
//       cmd[+16..+19] = dword 0xB69A1C;
//       publish the same qword/dword to 0x7CE98C/0x7D4A74/0xB6B688 and
//       0x7CE994/0x7D4A7C/0xB6B690;
//   }
//   if (byte 0xB69A20) {                       // move slot armed
//       cmd[+20..+27] = qword 0xB69A24;
//       cmd[+28..+31] = dword 0xB69A2C;
//   }
//   quantize(cmd);                             // 0x1A55B0
//   if (byte 0xB69A30) cmd[+32] = dword 0xB69A34;
//   if (byte 0xB69A38) cmd[+53] = byte  0xB69A39;
//   if (byte 0xB69A3A) cmd[+36] = dword 0xB69A3C;
//   if (byte 0xB69A40) cmd[+40] = dword 0xB69A44;
//   if (byte 0xB69A48) { cmd[+48] = word 0xB69A4A; cmd[+50] = word 0xB69A4C; }
//   if (byte 0xB69A4E) cmd[+61] = byte  0xB69A4F;
//   if (byte 0xB69A50) {
//       cmd[+62] = byte 0xB69A51;
//       cmd[+64..+71] = qword 0xB69A54;
//       cmd[+72..+75] = dword 0xB69A5C;
//       publish qword/dword to 0x6FA9B0/0x6FA9B8;
//   }
//   if (byte 0xB69A60) cmd[+54] = byte 0xB69A61;
//   if (byte 0xB69A62) cmd[+55] = byte 0xB69A63;
//
// The applier owns no other state; the mirror targets are the same three
// "last view" locations BuildPath publishes on its cleanup branch.
#pragma once

#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace path_command_rva {

constexpr std::uint32_t kGate = 0xB6942E;

constexpr std::uint32_t kViewSlot = 0xB69A10;    // byte, then qword +4, dword +12
constexpr std::uint32_t kMoveSlot = 0xB69A20;    // byte, then qword +4, dword +12
constexpr std::uint32_t kButtonSlot = 0xB69A30;  // byte, dword +4, flag +8, byte +9
constexpr std::uint32_t kFlag36Slot = 0xB69A3A;  // byte, dword +2
constexpr std::uint32_t kFlag40Slot = 0xB69A40;  // byte, dword +4
constexpr std::uint32_t kWordSlot = 0xB69A48;    // byte, word +2, word +4
constexpr std::uint32_t kFlag61Slot = 0xB69A4E;  // byte, byte +1
constexpr std::uint32_t kFlag62Slot = 0xB69A50;  // byte, byte +1, qword +4, dword +12
constexpr std::uint32_t kFlag54Slot = 0xB69A60;  // byte, byte +1
constexpr std::uint32_t kFlag55Slot = 0xB69A62;  // byte, byte +1

constexpr std::uint32_t kViewMirrorA = 0x7CE98C;
constexpr std::uint32_t kViewMirrorB = 0x7D4A74;
constexpr std::uint32_t kViewMirrorC = 0xB6B688;
constexpr std::uint32_t kLastMove = 0x6FA9B0;

}  // namespace path_command_rva

namespace path_command_detail {

inline std::uint8_t LoadU8(const std::uint8_t* image, std::uint32_t rva) {
    return image[rva];
}

inline std::uint16_t LoadU16(const std::uint8_t* image, std::uint32_t rva) {
    std::uint16_t value = 0;
    std::memcpy(&value, image + rva, 2);
    return value;
}

inline std::uint32_t LoadU32(const std::uint8_t* image, std::uint32_t rva) {
    std::uint32_t value = 0;
    std::memcpy(&value, image + rva, 4);
    return value;
}

inline std::uint64_t LoadU64(const std::uint8_t* image, std::uint32_t rva) {
    std::uint64_t value = 0;
    std::memcpy(&value, image + rva, 8);
    return value;
}

inline void StoreU8(std::uint8_t* image, std::uint32_t rva,
                    std::uint8_t value) {
    image[rva] = value;
}

inline void StoreU16(std::uint8_t* image, std::uint32_t rva,
                     std::uint16_t value) {
    std::memcpy(image + rva, &value, 2);
}

inline void StoreU32(std::uint8_t* image, std::uint32_t rva,
                     std::uint32_t value) {
    std::memcpy(image + rva, &value, 4);
}

inline void StoreU64(std::uint8_t* image, std::uint32_t rva,
                     std::uint64_t value) {
    std::memcpy(image + rva, &value, 8);
}

}  // namespace path_command_detail

// The slot block itself needs no gate: every field is guarded by its own
// flag byte. ApplyPathCommand gates the whole block on 0xB6942E; BuildPath's
// node type 0xA calls this directly with the embedded copy at node+188 (the
// layout is byte-identical to 0xB69A10).
//
// `quantize` is the 0x1A55B0 movement gate; callers pass the verified
// ApplyPathfinderMovementQuantization or an equivalent model.
template <class Quantize>
inline void ApplyPathCommandSlots(std::uint8_t* image,
                                  const std::uint8_t* slots,
                                  std::uint8_t* cmd, Quantize&& quantize) {
    using namespace path_command_rva;
    using namespace path_command_detail;

    if (cmd == nullptr) {
        return;
    }

    if (slots[0] != 0) {
        const std::uint64_t step = LoadU64(slots, 4);
        const std::uint32_t scale = LoadU32(slots, 12);
        StoreU64(cmd, 8, step);
        StoreU32(cmd, 16, scale);
        StoreU64(image, kViewMirrorA, step);
        StoreU64(image, kViewMirrorB, step);
        StoreU64(image, kViewMirrorC, step);
        StoreU32(image, kViewMirrorA + 8, scale);
        StoreU32(image, kViewMirrorB + 8, scale);
        StoreU32(image, kViewMirrorC + 8, scale);
    }

    if (slots[16] != 0) {
        StoreU64(cmd, 20, LoadU64(slots, 20));
        StoreU32(cmd, 28, LoadU32(slots, 28));
    }

    quantize(cmd);

    if (slots[32] != 0) {
        StoreU32(cmd, 32, LoadU32(slots, 36));
    }
    if (slots[40] != 0) {
        cmd[53] = slots[41];
    }
    if (slots[42] != 0) {
        StoreU32(cmd, 36, LoadU32(slots, 44));
    }
    if (slots[48] != 0) {
        StoreU32(cmd, 40, LoadU32(slots, 52));
    }
    if (slots[56] != 0) {
        StoreU16(cmd, 48, LoadU16(slots, 58));
        StoreU16(cmd, 50, LoadU16(slots, 60));
    }
    if (slots[62] != 0) {
        cmd[61] = slots[63];
    }
    if (slots[64] != 0) {
        cmd[62] = slots[65];
        StoreU64(cmd, 64, LoadU64(slots, 68));
        StoreU32(cmd, 72, LoadU32(slots, 76));
        StoreU64(image, kLastMove, LoadU64(slots, 68));
        StoreU32(image, kLastMove + 8, LoadU32(slots, 76));
    }
    if (slots[80] != 0) {
        cmd[54] = slots[81];
    }
    if (slots[82] != 0) {
        cmd[55] = slots[83];
    }
}

template <class Quantize>
inline void ApplyPathCommand(std::uint8_t* image, std::uint8_t* cmd,
                             Quantize&& quantize) {
    using namespace path_command_rva;
    if (image[kGate] == 0 || cmd == nullptr) {
        return;
    }
    ApplyPathCommandSlots(image, image + kViewSlot, cmd,
                          static_cast<Quantize&&>(quantize));
}

}  // namespace kirkware::gameplay
