#pragma once

#include <cstddef>
#include <span>
#include <vector>

namespace secretservice::recovered {

// XOR codec model of the historical .ss transport. The key is an explicit
// runtime parameter: this reconstruction intentionally embeds NO key bytes
// (the recovered legacy key is redacted and must never be reintroduced into
// the tree; the source-owned replacement codec in the payload uses its own
// non-secret format — see the plan Task 13 brief).
class ConfigCodec {
public:
    // Rejects empty keys at construction so callers cannot silently pass a
    // no-op XOR over plaintext.
    explicit ConfigCodec(std::span<const std::byte> key);

    [[nodiscard]] std::vector<std::byte> encode(
        std::span<const std::byte> input) const;
    [[nodiscard]] std::vector<std::byte> decode(
        std::span<const std::byte> input) const;

private:
    void applyXor(std::span<std::byte> bytes) const;

    std::vector<std::byte> key_;
};

}  // namespace secretservice::recovered
