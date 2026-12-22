#pragma once

#include <cstdint>
#include <vector>
#include <string>
#include <optional>

namespace kirkware::sdk {

enum class OfflineResolveStatus : uint8_t {
    ResolvedRvaOnly = 0,
    SignatureNotFound,
    AmbiguousSignature,
    InvalidTarget,
    InvalidPe,
};

struct OfflineResolveResult {
    OfflineResolveStatus status = OfflineResolveStatus::InvalidPe;
    std::uint32_t match_rva = 0;
    std::uint32_t object_rva = 0;
    std::size_t match_count = 0;
};

// Pattern byte: -1 = wildcard
using Pattern = std::vector<int>;

OfflineResolveResult ResolveUniqueRipRvaOffline(
    const std::vector<std::uint8_t>& image_bytes,
    const Pattern& pattern,
    std::size_t displacement_offset,
    std::size_t instruction_end_offset,
    std::size_t object_extent = 8);

OfflineResolveResult ResolveEngineGlobalsRvaOffline(
    const std::vector<std::uint8_t>& image_bytes);

bool LoadPeImage(const char* path, std::vector<std::uint8_t>& out_bytes);

// Debug: parse PE and return section info
struct SectionInfo {
    std::uint32_t virtual_address;
    std::uint32_t pointer_to_raw_data;
    std::uint32_t virtual_size;
    std::uint32_t size_of_raw_data;
    std::uint32_t characteristics;
};

struct DebugPeInfo {
    bool valid = false;
    std::vector<SectionInfo> sections;
    std::uint64_t image_base = 0;
    std::uint32_t size_of_image = 0;
};

DebugPeInfo DebugParsePe(const std::vector<std::uint8_t>& image_bytes);
bool DebugPatternMatch(const std::vector<std::uint8_t>& image, std::size_t offset, const Pattern& pattern);

} // namespace kirkware::sdk