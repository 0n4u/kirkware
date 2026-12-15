// MD5_PseudoRandom — the prediction seed the original writes at RVA 0x3496C0.
//
// Original body: RVA 0x932C0, 214 bytes, replayed on the host CPU by
// tools/prediction_seed_oracle.py (Unicorn cannot decode the AVX path). The
// frozen rows in tests/payload/prediction_seed_vectors.txt prove the classic
// Valve convention: MD5 over the 4-byte little-endian command number, take
// digest[6:10] as a little-endian dword, then mask bit 31 at the call site.
//
//   seed cell <- MD5_PseudoRandom(cmd->command_number) & 0x7FFFFFFF
//
// The digest implementation below is the RFC 1321 algorithm, self-contained so
// the payload needs no CRT crypto and no engine call.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef KW_MD5_SEED_MUTANT
#define KW_MD5_SEED_MUTANT 0
#endif

namespace gameplay_next {

namespace detail {

struct Md5Context {
    std::uint32_t state[4] = {0x67452301u, 0xEFCDAB89u, 0x98BADCFEu,
                              0x10325476u};
    std::uint64_t bytes = 0;
    std::uint8_t block[64] = {};
};

inline std::uint32_t Rotl32(std::uint32_t value, std::uint32_t shift) {
    return (value << shift) | (value >> (32u - shift));
}

inline void Md5Transform(std::uint32_t state[4],
                         const std::uint8_t block[64]) {
    static constexpr std::uint32_t k[64] = {
        0xD76AA478u, 0xE8C7B756u, 0x242070DBu, 0xC1BDCEEEu, 0xF57C0FAFu,
        0x4787C62Au, 0xA8304613u, 0xFD469501u, 0x698098D8u, 0x8B44F7AFu,
        0xFFFF5BB1u, 0x895CD7BEu, 0x6B901122u, 0xFD987193u, 0xA679438Eu,
        0x49B40821u, 0xF61E2562u, 0xC040B340u, 0x265E5A51u, 0xE9B6C7AAu,
        0xD62F105Du, 0x02441453u, 0xD8A1E681u, 0xE7D3FBC8u, 0x21E1CDE6u,
        0xC33707D6u, 0xF4D50D87u, 0x455A14EDu, 0xA9E3E905u, 0xFCEFA3F8u,
        0x676F02D9u, 0x8D2A4C8Au, 0xFFFA3942u, 0x8771F681u, 0x6D9D6122u,
        0xFDE5380Cu, 0xA4BEEA44u, 0x4BDECFA9u, 0xF6BB4B60u, 0xBEBFBC70u,
        0x289B7EC6u, 0xEAA127FAu, 0xD4EF3085u, 0x04881D05u, 0xD9D4D039u,
        0xE6DB99E5u, 0x1FA27CF8u, 0xC4AC5665u, 0xF4292244u, 0x432AFF97u,
        0xAB9423A7u, 0xFC93A039u, 0x655B59C3u, 0x8F0CCC92u, 0xFFEFF47Du,
        0x85845DD1u, 0x6FA87E4Fu, 0xFE2CE6E0u, 0xA3014314u, 0x4E0811A1u,
        0xF7537E82u, 0xBD3AF235u, 0x2AD7D2BBu, 0xEB86D391u};
    static constexpr std::uint32_t s[64] = {
        7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22,
        5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20,
        4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23,
        6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21};

    std::uint32_t m[16];
    for (int i = 0; i < 16; ++i) {
        m[i] = static_cast<std::uint32_t>(block[i * 4]) |
               (static_cast<std::uint32_t>(block[i * 4 + 1]) << 8) |
               (static_cast<std::uint32_t>(block[i * 4 + 2]) << 16) |
               (static_cast<std::uint32_t>(block[i * 4 + 3]) << 24);
    }
    std::uint32_t a = state[0], b = state[1], c = state[2], d = state[3];
    for (std::uint32_t i = 0; i < 64; ++i) {
        std::uint32_t f = 0;
        std::uint32_t g = 0;
        if (i < 16) {
            f = (b & c) | (~b & d);
            g = i;
        } else if (i < 32) {
            f = (d & b) | (~d & c);
            g = (5 * i + 1) & 15;
        } else if (i < 48) {
            f = b ^ c ^ d;
            g = (3 * i + 5) & 15;
        } else {
            f = c ^ (b | ~d);
            g = (7 * i) & 15;
        }
        const std::uint32_t tmp = d;
        d = c;
        c = b;
        b = b + Rotl32(a + f + k[i] + m[g], s[i]);
        a = tmp;
    }
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
}

inline void Md5Update(Md5Context& ctx, const std::uint8_t* data,
                      std::size_t size) {
    std::size_t index = static_cast<std::size_t>(ctx.bytes & 63u);
    ctx.bytes += size;
    std::size_t offset = 0;
    if (index != 0) {
        const std::size_t fill = 64 - index;
        if (size < fill) {
            std::memcpy(ctx.block + index, data, size);
            return;
        }
        std::memcpy(ctx.block + index, data, fill);
        Md5Transform(ctx.state, ctx.block);
        offset = fill;
    }
    while (offset + 64 <= size) {
        Md5Transform(ctx.state, data + offset);
        offset += 64;
    }
    if (offset < size) {
        std::memcpy(ctx.block, data + offset, size - offset);
    }
}

inline void Md5Final(Md5Context& ctx, std::uint8_t digest[16]) {
    const std::uint64_t bits = ctx.bytes * 8u;
    std::uint8_t padding[64] = {0x80};
    const std::size_t index = static_cast<std::size_t>(ctx.bytes & 63u);
    const std::size_t pad = index < 56 ? 56 - index : 120 - index;
    Md5Update(ctx, padding, pad);
    std::uint8_t tail[8];
    for (int i = 0; i < 8; ++i) {
        tail[i] = static_cast<std::uint8_t>((bits >> (8 * i)) & 0xFFu);
    }
    Md5Update(ctx, tail, 8);
    for (int i = 0; i < 4; ++i) {
        digest[i * 4] = static_cast<std::uint8_t>(ctx.state[i] & 0xFFu);
        digest[i * 4 + 1] =
            static_cast<std::uint8_t>((ctx.state[i] >> 8) & 0xFFu);
        digest[i * 4 + 2] =
            static_cast<std::uint8_t>((ctx.state[i] >> 16) & 0xFFu);
        digest[i * 4 + 3] =
            static_cast<std::uint8_t>((ctx.state[i] >> 24) & 0xFFu);
    }
}

}  // namespace detail

// Raw digest[6:10] dword, exactly what the original 0x932C0 returns.
inline std::uint32_t Md5PseudoRandom(std::uint32_t command_number) noexcept {
    std::uint8_t input[4] = {
        static_cast<std::uint8_t>(command_number & 0xFFu),
        static_cast<std::uint8_t>((command_number >> 8) & 0xFFu),
        static_cast<std::uint8_t>((command_number >> 16) & 0xFFu),
        static_cast<std::uint8_t>((command_number >> 24) & 0xFFu),
    };
#if KW_MD5_SEED_MUTANT == 3
    // Mutant: feed the command number big-endian.
    input[0] = static_cast<std::uint8_t>((command_number >> 24) & 0xFFu);
    input[1] = static_cast<std::uint8_t>((command_number >> 16) & 0xFFu);
    input[2] = static_cast<std::uint8_t>((command_number >> 8) & 0xFFu);
    input[3] = static_cast<std::uint8_t>(command_number & 0xFFu);
#endif
    detail::Md5Context ctx;
    detail::Md5Update(ctx, input, sizeof(input));
    std::uint8_t digest[16] = {};
    detail::Md5Final(ctx, digest);
#if KW_MD5_SEED_MUTANT == 2
    // Mutant: read the digest's first dword instead of the middle bytes.
    const std::size_t at = 0;
#else
    const std::size_t at = 6;
#endif
    return static_cast<std::uint32_t>(digest[at]) |
           (static_cast<std::uint32_t>(digest[at + 1]) << 8) |
           (static_cast<std::uint32_t>(digest[at + 2]) << 16) |
           (static_cast<std::uint32_t>(digest[at + 3]) << 24);
}

// The value the original stores: MD5_PseudoRandom(cmdnum) & 0x7FFFFFFF.
inline std::uint32_t PredictionSeedForCommand(
    std::uint32_t command_number) noexcept {
    const std::uint32_t raw = Md5PseudoRandom(command_number);
#if KW_MD5_SEED_MUTANT == 1
    // Mutant: keep bit 31.
    return raw;
#else
    return raw & 0x7FFFFFFFu;
#endif
}

}  // namespace gameplay_next
