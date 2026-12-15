#include "offline_resolver.hpp"
#include <windows.h>
#include <vector>
#include <cstring>
#include <algorithm>
#include <optional>

namespace kirkware::sdk {

struct PeInfo {
    IMAGE_DOS_HEADER dos;
    IMAGE_NT_HEADERS64 nt;
    std::vector<IMAGE_SECTION_HEADER> sections;
    bool valid = false;
};

static bool ParsePe(const std::vector<std::uint8_t>& image, PeInfo& out) {
    if (image.size() < sizeof(IMAGE_DOS_HEADER)) return false;
    std::memcpy(&out.dos, image.data(), sizeof(IMAGE_DOS_HEADER));
    if (out.dos.e_magic != IMAGE_DOS_SIGNATURE) return false;
    const std::size_t nt_offset = out.dos.e_lfanew;
    if (nt_offset + 4 > image.size()) return false;
    std::uint32_t signature;
    std::memcpy(&signature, image.data() + nt_offset, 4);
    if (signature != IMAGE_NT_SIGNATURE) return false;
    if (nt_offset + 4 + sizeof(IMAGE_FILE_HEADER) > image.size()) return false;
    IMAGE_FILE_HEADER file_hdr;
    std::memcpy(&file_hdr, image.data() + nt_offset + 4, sizeof(file_hdr));
    if (file_hdr.Machine != IMAGE_FILE_MACHINE_AMD64) return false;
    if (!file_hdr.NumberOfSections || file_hdr.NumberOfSections > 96) return false;
    if (nt_offset + 4 + sizeof(file_hdr) + file_hdr.SizeOfOptionalHeader > image.size()) return false;
    std::memcpy(&out.nt, image.data() + nt_offset, sizeof(out.nt));
    if (out.nt.Signature != IMAGE_NT_SIGNATURE ||
        out.nt.OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC) return false;
    if (!out.nt.OptionalHeader.SizeOfImage ||
        out.nt.OptionalHeader.SizeOfImage > 0x10000000 ||
        out.nt.OptionalHeader.SizeOfHeaders > image.size() ||
        out.nt.OptionalHeader.SizeOfHeaders > out.nt.OptionalHeader.SizeOfImage) return false;
    const std::size_t table = nt_offset + 4 + sizeof(file_hdr) + file_hdr.SizeOfOptionalHeader;
    out.sections.resize(file_hdr.NumberOfSections);
    for (std::size_t i = 0; i < out.sections.size(); ++i) {
        if (table + i * sizeof(IMAGE_SECTION_HEADER) + sizeof(IMAGE_SECTION_HEADER) > image.size()) return false;
        std::memcpy(&out.sections[i], image.data() + table + i * sizeof(IMAGE_SECTION_HEADER), sizeof(IMAGE_SECTION_HEADER));
    }
    for (const auto& s : out.sections) {
        const std::size_t mapped_size = (std::max)(s.Misc.VirtualSize, s.SizeOfRawData);
        if (!mapped_size) continue;
        if (s.VirtualAddress >= out.nt.OptionalHeader.SizeOfImage) return false;
        if (s.VirtualAddress + mapped_size > out.nt.OptionalHeader.SizeOfImage) return false;
        if (s.PointerToRawData >= image.size()) return false;
        if (s.PointerToRawData + s.SizeOfRawData > image.size()) return false;
    }
    out.valid = true;
    return true;
}

static bool PatternMatch(const std::vector<std::uint8_t>& image, std::size_t offset, const Pattern& pattern) {
    for (std::size_t i = 0; i < pattern.size(); ++i) {
        if (pattern[i] >= 0 && image[offset + i] != static_cast<std::uint8_t>(pattern[i])) {
            return false;
        }
    }
    return true;
}

static std::optional<std::uint32_t> RvaToRaw(const PeInfo& pe, std::uint32_t rva) {
    for (const auto& s : pe.sections) {
        const std::size_t mapped_size = (std::max)(s.Misc.VirtualSize, s.SizeOfRawData);
        if (rva >= s.VirtualAddress && rva < s.VirtualAddress + mapped_size) {
            return s.PointerToRawData + (rva - s.VirtualAddress);
        }
    }
    return std::nullopt;
}

OfflineResolveResult ResolveUniqueRipRvaOffline(
    const std::vector<std::uint8_t>& image_bytes,
    const Pattern& pattern,
    std::size_t displacement_offset,
    std::size_t instruction_end_offset,
    std::size_t object_extent) {
    
    OfflineResolveResult result;
    PeInfo pe;
    if (!ParsePe(image_bytes, pe)) {
        result.status = OfflineResolveStatus::InvalidPe;
        return result;
    }

    std::uint32_t match_rva = 0;
    std::size_t match_count = 0;

    for (const auto& s : pe.sections) {
        if (!(s.Characteristics & IMAGE_SCN_MEM_EXECUTE) || !(s.Characteristics & IMAGE_SCN_MEM_READ)) continue;
        const std::size_t size = (std::min)(s.Misc.VirtualSize, s.SizeOfRawData);
        if (size < pattern.size()) continue;
        for (std::size_t offset = 0; offset <= size - pattern.size(); ++offset) {
            const auto at = s.PointerToRawData + offset;
            if (PatternMatch(image_bytes, at, pattern)) {
                ++match_count;
                match_rva = s.VirtualAddress + static_cast<std::uint32_t>(offset);
            }
        }
    }

    result.match_count = match_count;
    if (match_count != 1) {
        result.status = match_count ? OfflineResolveStatus::AmbiguousSignature : OfflineResolveStatus::SignatureNotFound;
        return result;
    }
    result.match_rva = match_rva;

    if (displacement_offset + sizeof(std::int32_t) > pattern.size()) {
        result.status = OfflineResolveStatus::InvalidTarget;
        return result;
    }

    std::int32_t displacement = 0;
    auto raw_opt = RvaToRaw(pe, match_rva);
    if (!raw_opt || *raw_opt + displacement_offset + sizeof(std::int32_t) > image_bytes.size()) {
        result.status = OfflineResolveStatus::InvalidTarget;
        return result;
    }
    std::memcpy(&displacement, image_bytes.data() + *raw_opt + displacement_offset, sizeof(displacement));

    const std::int64_t target = static_cast<std::int64_t>(match_rva) +
                                static_cast<std::int64_t>(instruction_end_offset) +
                                static_cast<std::int64_t>(displacement);

    result.status = OfflineResolveStatus::InvalidTarget;
    if (target <= 0 || !RvaToRaw(pe, static_cast<std::uint32_t>(target)).has_value()) {
        return result;
    }
    const auto target_rva = static_cast<std::uint32_t>(target);
    auto target_raw_opt = RvaToRaw(pe, target_rva);
    if (!target_raw_opt || *target_raw_opt + object_extent > image_bytes.size()) return result;

    const auto& target_section = *std::find_if(pe.sections.begin(), pe.sections.end(),
        [target_rva](const IMAGE_SECTION_HEADER& s) {
            const std::size_t mapped = (std::max)(s.Misc.VirtualSize, s.SizeOfRawData);
            return target_rva >= s.VirtualAddress && target_rva < s.VirtualAddress + mapped;
        });
    if ((target_section.Characteristics & IMAGE_SCN_MEM_READ) &&
        (target_section.Characteristics & IMAGE_SCN_MEM_WRITE) &&
        !(target_section.Characteristics & IMAGE_SCN_MEM_EXECUTE)) {
        result.object_rva = target_rva;
        result.status = OfflineResolveStatus::ResolvedRvaOnly;
    }
    return result;
}

OfflineResolveResult ResolveEngineGlobalsRvaOffline(const std::vector<std::uint8_t>& image_bytes) {
    static constexpr int pattern[] = {
        0x48, 0x8B, 0x0D, -1, -1, -1, -1,
        0x4C, 0x8D, 0x0D, -1, -1, -1, -1,
        0x48, 0x8B, 0x15, -1, -1, -1, -1,
        0x48, 0x8B, 0x05, -1, -1, -1, -1,
        0x4C, 0x8B, 0xC2, 0x48, 0x89, 0x44, 0x24, 0x20,
        0x4C, 0x8B, 0x11, 0x41, 0xFF, 0x12
    };
    Pattern p(pattern, pattern + 42);
    return ResolveUniqueRipRvaOffline(image_bytes, p, 10, 14, 0x3C);
}

bool LoadPeImage(const char* path, std::vector<std::uint8_t>& out_bytes) {
    HANDLE file = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) return false;
    const DWORD size = GetFileSize(file, nullptr);
    if (size == INVALID_FILE_SIZE || size == 0 || size > 0x10000000) {
        CloseHandle(file);
        return false;
    }
    out_bytes.resize(size);
    DWORD read = 0;
    const bool ok = ReadFile(file, out_bytes.data(), size, &read, nullptr) && read == size;
    CloseHandle(file);
    return ok;
}

} // namespace kirkware::sdk

// Debug implementations
namespace kirkware::sdk {

DebugPeInfo DebugParsePe(const std::vector<std::uint8_t>& image_bytes) {
    DebugPeInfo result;
    PeInfo pe;
    if (ParsePe(image_bytes, pe)) {
        result.valid = true;
        result.image_base = pe.nt.OptionalHeader.ImageBase;
        result.size_of_image = pe.nt.OptionalHeader.SizeOfImage;
        for (const auto& s : pe.sections) {
            result.sections.push_back({
                s.VirtualAddress,
                s.PointerToRawData,
                s.Misc.VirtualSize,
                s.SizeOfRawData,
                s.Characteristics
            });
        }
    }
    return result;
}

bool DebugPatternMatch(const std::vector<std::uint8_t>& image, std::size_t offset, const Pattern& pattern) {
    return PatternMatch(image, offset, pattern);
}

} // namespace kirkware::sdk