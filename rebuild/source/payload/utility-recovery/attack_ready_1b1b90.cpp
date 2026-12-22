// Model of the weapon-readiness predicate at payload RVA 0x1B1B90.
//
// Behaviour and evidence are in p2_1b1b90.hpp. The thirty-one semantic
// mutants behind KW_P2_1B1B90_MUTANT must each be killed by
// tests/utility-recovery/p2_1b1b90_vectors.txt; verify_p2_1b1b90.py builds
// and runs them all.
//
//   1  the null-player exit returns true
//   2  the zero-clip-offset exit returns true
//   3  the empty-clip exit returns true
//   4  the clip test is `< 0`, not `<= 0`            (off by one)
//   5  the clip test is `== 0`, not `<= 0`
//   6  the clip test is `>= 0`, not `<= 0`           (flipped comparison)
//   7  m_iClip1 is read as an int16                  (store width)
//   8  m_iClip1 is read as a uint16                  (store width, unsigned)
//   9  m_iClip1 is read from the player, not the weapon
//  10  m_iClip1 is read at the m_nTickBase offset
//  11  the zero-clip-offset branch is dropped, so the head is read
//  12  m_nTickBase is read from the weapon, not the player
//  13  m_nTickBase is read at the m_flNextPrimaryAttack offset
//  14  the zero-tick-offset fallback is 1, not 0     (wrong constant)
//  15  the zero-tick-offset branch is dropped
//  16  m_nTickBase is read as an int16               (store width)
//  17  m_nTickBase is converted as a uint32, not an int32 (sign)
//  18  m_flNextPrimaryAttack is read from the player, not the weapon
//  19  m_flNextPrimaryAttack is read at the m_iClip1 offset
//  20  the zero-attack-offset fallback is 1.0, not 0.0
//  21  the zero-attack-offset branch is dropped
//  22  m_flNextPrimaryAttack is read as a float32    (store width)
//  23  the result drops ZF: `!(attack >= product)`   (setb, not setbe)
//  24  the result is `attack <= product`             (Ghidra's reading: a
//                                                     NaN returns false)
//  25  the compare operands are swapped: `!(product > attack)`
//  26  the result is `attack < product`
//  27  the product is computed entirely in float32   (precision)
//  28  the product is rounded to float32 and widened (precision)
//  29  the interval is negated                       (sign)
//  30  the tick factor is dropped: product = interval
//  31  the interval factor is dropped: product = (double)tick

#include "attack_ready_1b1b90.hpp"

#include <cstring>

#ifndef KW_P2_1B1B90_MUTANT
#define KW_P2_1B1B90_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

[[maybe_unused]] std::int32_t LoadInt32(const unsigned char* at) {
    std::int32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

[[maybe_unused]] std::uint32_t LoadUint32(const unsigned char* at) {
    std::uint32_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

[[maybe_unused]] std::int16_t LoadInt16(const unsigned char* at) {
    std::int16_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

[[maybe_unused]] double LoadDouble(const unsigned char* at) {
    double value = 0.0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

[[maybe_unused]] float LoadFloat(const unsigned char* at) {
    float value = 0.0f;
    std::memcpy(&value, at, sizeof value);
    return value;
}

std::uint64_t BitsOf(double value) {
    std::uint64_t bits = 0;
    std::memcpy(&bits, &value, sizeof bits);
    return bits;
}

// `cmp dword [rax+rbx], 0` / `jle` -- the m_iClip1 slot read as a signed
// 32-bit value at the looked-up offset inside the weapon.
std::int32_t ReadClip(const unsigned char* weapon, const unsigned char* player,
                      std::uint32_t clip_offset, std::uint32_t tick_offset) {
#if KW_P2_1B1B90_MUTANT == 7
    (void)player;
    (void)tick_offset;
    return LoadInt16(weapon + clip_offset);
#elif KW_P2_1B1B90_MUTANT == 8
    (void)player;
    (void)tick_offset;
    return static_cast<std::int32_t>(
        static_cast<std::uint16_t>(LoadInt16(weapon + clip_offset)));
#elif KW_P2_1B1B90_MUTANT == 9
    (void)weapon;
    (void)tick_offset;
    return LoadInt32(player + clip_offset);
#elif KW_P2_1B1B90_MUTANT == 10
    (void)player;
    (void)clip_offset;
    return LoadInt32(weapon + tick_offset);
#else
    (void)player;
    (void)tick_offset;
    return LoadInt32(weapon + clip_offset);
#endif
}

// `jle` on the m_iClip1 value: false when the clip is empty or negative.
bool ClipAllowsFiring(std::int32_t clip) {
#if KW_P2_1B1B90_MUTANT == 4
    return clip >= 0;
#elif KW_P2_1B1B90_MUTANT == 5
    return clip != 0;
#elif KW_P2_1B1B90_MUTANT == 6
    return clip < 0;
#else
    return clip > 0;
#endif
}

// `mov edi, dword [rax+rdi]` or `xor edi, edi`. The int64_t return type is
// only a carrier: the real path always yields a sign-extended int32, which
// `cvtdq2pd` converts exactly. Mutant 17 yields the zero-extended uint32
// instead, which is the conversion the bytes do not do.
std::int64_t ReadTick(const unsigned char* weapon, const unsigned char* player,
                      std::uint32_t tick_offset,
                      std::uint32_t attack_offset) {
#if KW_P2_1B1B90_MUTANT == 15
    (void)weapon;
    (void)attack_offset;
    return LoadInt32(player + tick_offset);
#else
    if (tick_offset == 0) {
#if KW_P2_1B1B90_MUTANT == 14
        return 1;
#else
        return 0;
#endif
    }
#if KW_P2_1B1B90_MUTANT == 12
    (void)player;
    (void)attack_offset;
    return LoadInt32(weapon + tick_offset);
#elif KW_P2_1B1B90_MUTANT == 13
    (void)weapon;
    (void)tick_offset;
    return LoadInt32(player + attack_offset);
#elif KW_P2_1B1B90_MUTANT == 16
    (void)weapon;
    (void)attack_offset;
    return LoadInt16(player + tick_offset);
#elif KW_P2_1B1B90_MUTANT == 17
    (void)weapon;
    (void)attack_offset;
    return static_cast<std::int64_t>(LoadUint32(player + tick_offset));
#else
    (void)weapon;
    (void)attack_offset;
    return LoadInt32(player + tick_offset);
#endif
#endif
}

// `movsd xmm1, qword [rax+rbx]` or `xorps xmm1, xmm1`.
double ReadAttackTime(const unsigned char* weapon,
                      const unsigned char* player,
                      std::uint32_t attack_offset,
                      std::uint32_t clip_offset) {
#if KW_P2_1B1B90_MUTANT == 21
    (void)player;
    (void)clip_offset;
    return LoadDouble(weapon + attack_offset);
#else
    if (attack_offset == 0) {
#if KW_P2_1B1B90_MUTANT == 20
        return 1.0;
#else
        return 0.0;
#endif
    }
#if KW_P2_1B1B90_MUTANT == 18
    (void)weapon;
    (void)clip_offset;
    return LoadDouble(player + attack_offset);
#elif KW_P2_1B1B90_MUTANT == 19
    (void)player;
    (void)attack_offset;
    return LoadDouble(weapon + clip_offset);
#elif KW_P2_1B1B90_MUTANT == 22
    (void)player;
    (void)clip_offset;
    return static_cast<double>(LoadFloat(weapon + attack_offset));
#else
    (void)player;
    (void)clip_offset;
    return LoadDouble(weapon + attack_offset);
#endif
#endif
}

// `movd xmm0, edi` / `cvtdq2pd xmm0, xmm0` / `mulsd xmm0, xmm6`: an exact
// int32-to-double conversion followed by one double multiply, with no
// contraction and no intermediate narrowing.
double TimeNow(std::int64_t tick, double interval) {
#if KW_P2_1B1B90_MUTANT == 27
    return static_cast<double>(static_cast<float>(tick)
                               * static_cast<float>(interval));
#elif KW_P2_1B1B90_MUTANT == 28
    return static_cast<double>(
        static_cast<float>(static_cast<double>(tick) * interval));
#elif KW_P2_1B1B90_MUTANT == 29
    return static_cast<double>(tick) * -interval;
#elif KW_P2_1B1B90_MUTANT == 30
    (void)tick;
    return interval;
#elif KW_P2_1B1B90_MUTANT == 31
    (void)interval;
    return static_cast<double>(tick);
#else
    return static_cast<double>(tick) * interval;
#endif
}

// `comisd xmm1, xmm0` / `setbe al`: AL is CF|ZF, so the unordered arm is
// true. `!(attack > product)` spells exactly that.
bool ReadyFromCompare(double attack, double product) {
#if KW_P2_1B1B90_MUTANT == 23
    return !(attack >= product);
#elif KW_P2_1B1B90_MUTANT == 24
    return attack <= product;
#elif KW_P2_1B1B90_MUTANT == 25
    return !(product > attack);
#elif KW_P2_1B1B90_MUTANT == 26
    return attack < product;
#else
    return !(attack > product);
#endif
}

AttackReadyRecord Exit(std::uint32_t path, bool returned) {
    AttackReadyRecord record{};
    record.returned = returned ? 1u : 0u;
    record.path = path;
    record.compared = false;
    record.attack_bits = 0;
    record.product_bits = 0;
    return record;
}

}  // namespace

AttackReadyRecord AttackReady(const unsigned char* weapon,
                              const unsigned char* player,
                              std::uint32_t clip_offset,
                              std::uint32_t tick_offset,
                              std::uint32_t attack_offset,
                              double interval) {
    if (player == nullptr) {
#if KW_P2_1B1B90_MUTANT == 1
        return Exit(kAttackReadyPathNoPlayer, true);
#else
        return Exit(kAttackReadyPathNoPlayer, false);
#endif
    }

#if KW_P2_1B1B90_MUTANT != 11
    if (clip_offset == 0) {
#if KW_P2_1B1B90_MUTANT == 2
        return Exit(kAttackReadyPathNoClipOffset, true);
#else
        return Exit(kAttackReadyPathNoClipOffset, false);
#endif
    }
#endif

    const std::int32_t clip = ReadClip(weapon, player, clip_offset,
                                       tick_offset);
    if (!ClipAllowsFiring(clip)) {
#if KW_P2_1B1B90_MUTANT == 3
        return Exit(kAttackReadyPathClipEmpty, true);
#else
        return Exit(kAttackReadyPathClipEmpty, false);
#endif
    }

    const std::int64_t tick = ReadTick(weapon, player, tick_offset,
                                       attack_offset);
    const double attack = ReadAttackTime(weapon, player, attack_offset,
                                         clip_offset);
    const double product = TimeNow(tick, interval);

    AttackReadyRecord record{};
    record.returned = ReadyFromCompare(attack, product) ? 1u : 0u;
    record.path = kAttackReadyPathCompared;
    record.compared = true;
    record.attack_bits = BitsOf(attack);
    record.product_bits = BitsOf(product);
    return record;
}

}  // namespace kirkware::utility_recovery
