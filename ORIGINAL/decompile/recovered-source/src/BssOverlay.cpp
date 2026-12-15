#include <secretservice/recovered/BssOverlay.hpp>

#include <algorithm>
#include <limits>
#include <stdexcept>

namespace secretservice::recovered {

BssOverlay::BssOverlay(std::span<const std::byte> data, std::span<const std::byte> mask) {
    if (data.size() != kLength) {
        throw std::invalid_argument("BSS data length does not match the recovered BSS range");
    }
    if (mask.size() != kLength) {
        throw std::invalid_argument("BSS mask length does not match the recovered BSS range");
    }
    if (std::ranges::any_of(mask, [](std::byte value) {
            return value != std::byte{0x00} && value != std::byte{0xFF};
        })) {
        throw std::invalid_argument("BSS mask values must be 0x00 or 0xFF");
    }

    data_.assign(data.begin(), data.end());
    mask_.assign(mask.begin(), mask.end());
}

std::span<const std::byte> BssOverlay::data() const noexcept {
    return data_;
}

std::span<const std::byte> BssOverlay::mask() const noexcept {
    return mask_;
}

void BssOverlay::apply(std::span<std::byte> destination, std::size_t destinationRva) const {
    if (destination.size() > std::numeric_limits<std::size_t>::max() - destinationRva) {
        throw std::overflow_error("destination RVA range overflows size_t");
    }

    const auto destinationEnd = destinationRva + destination.size();
    if (destinationRva > kRvaStart || destinationEnd < kRvaEnd) {
        throw std::out_of_range("destination does not contain the recovered BSS range");
    }

    const auto destinationOffset = kRvaStart - destinationRva;
    if (destinationOffset > destination.size() ||
        kLength > destination.size() - destinationOffset) {
        throw std::out_of_range("recovered BSS range exceeds the destination");
    }

    for (std::size_t index = 0; index < kLength; ++index) {
        if (mask_[index] == std::byte{0xFF}) {
            destination[destinationOffset + index] = data_[index];
        }
    }
}

}  // namespace secretservice::recovered
