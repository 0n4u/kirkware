#include <secretservice/recovered/ConfigCodec.hpp>

#include <stdexcept>

namespace secretservice::recovered {

ConfigCodec::ConfigCodec(std::span<const std::byte> key)
    : key_(key.begin(), key.end()) {
    if (key_.empty()) {
        throw std::invalid_argument("XOR key must not be empty");
    }
}

void ConfigCodec::applyXor(std::span<std::byte> bytes) const {
    for (std::size_t index = 0; index < bytes.size(); ++index) {
        bytes[index] ^= key_[index % key_.size()];
    }
}

std::vector<std::byte> ConfigCodec::encode(std::span<const std::byte> input) const {
    std::vector<std::byte> result(input.begin(), input.end());
    applyXor(result);
    return result;
}

std::vector<std::byte> ConfigCodec::decode(std::span<const std::byte> input) const {
    // XOR is symmetric - decode is the same as encode
    return encode(input);
}

}  // namespace secretservice::recovered
