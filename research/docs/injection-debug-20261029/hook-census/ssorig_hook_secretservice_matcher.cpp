#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <vector>
#include "SSORIG/source/core/secretservice_hook_fingerprints.hpp"
#include "SSORIG/source/core/secretservice_hook_normalized.hpp"
constexpr std::size_t kTargetPrefixSize = 5;
[[maybe_unused]] constexpr std::size_t kSemanticTailHookIndex = 1;
struct ModuleInfo { std::uint64_t base = 0x180000000ull, size = 0; };
struct Failure { const char* stage = "none"; const char* predicate = "none"; std::size_t index = 0; };
bool Fail(Failure& f, const char* stage, const char* predicate, std::size_t index = 0,
          std::uint64_t = 0, std::uint64_t = 0, std::uint64_t = 0, unsigned long = 0) {
    f = {stage, predicate, index}; return false;
}
unsigned long GetLastError() { return 0; }
struct OfflineContext { std::uint64_t saved = 0; std::vector<std::uint32_t> starts; };
using HANDLE = OfflineContext*;
bool ReadValue(HANDLE p, std::uint64_t, std::uint64_t& value) { value = p->saved; return true; }
bool RangeInModule(std::uint64_t a, std::size_t n, const ModuleInfo& m) {
    return a >= m.base && n <= m.size && a - m.base <= m.size - n;
}
// Resolve's final remote executable predicate is supplied by the read-only PE seam.
// All matcher candidates already originate inside executable section bytes.
bool ExecutableRange(HANDLE, std::uint64_t, std::size_t) { return true; }
bool LoadRuntimeFunctionStarts(HANDLE p, const ModuleInfo&, std::vector<std::uint32_t>& out,
                               Failure&, std::size_t) { out = p->starts; return !out.empty(); }
enum class HookModule : std::uint8_t {
    Client,
    Engine,
    LuaShared,
    Vgui2,
};


struct MinHookSpec {
    std::uint32_t saved_slot_rva;
    HookModule module;
    std::uint32_t baseline_rva;
    std::uint32_t detour_rva;
};

constexpr std::array<MinHookSpec, 69> kMinHooks{{
    {0x83C630, HookModule::Client, 0xB4610, 0x32C750},
    {0x80AA40, HookModule::Client, 0xBCD00, 0x32C090},
    {0x823870, HookModule::Client, 0xBCD30, 0x325260},
    {0x823848, HookModule::Client, 0xC6A70, 0x3254A0},
    {0x7EA780, HookModule::Client, 0xC9D40, 0x187400},
    {0x7EA798, HookModule::Client, 0xE0A00, 0x185EF0},
    {0x7EA670, HookModule::Client, 0x142830, 0x1869C0},
    {0x7EA790, HookModule::Client, 0xCA510, 0x1850F0},
    {0x7EA720, HookModule::Client, 0x3A2D90, 0x1847B0},
    {0x7EA680, HookModule::Client, 0xDCDD0, 0x182850},
    {0x7EA7A0, HookModule::Client, 0xD8E00, 0x182720},
    {0x7EA678, HookModule::Client, 0xE5650, 0x1825C0},
    {0x7EA788, HookModule::Client, 0xCD970, 0x181A40},
    {0x7EA7C8, HookModule::Client, 0xCDAE0, 0x180FA0},
    {0x7EA6D8, HookModule::Client, 0xDDCE0, 0x17D530},
    {0x7EA718, HookModule::Client, 0xDDFB0, 0x17CFB0},
    {0x7EA668, HookModule::Client, 0xDDBB0, 0x17CB90},
    {0x7EA6B8, HookModule::Client, 0xDE200, 0x17C770},
    {0x7EA6E8, HookModule::Client, 0xDDE50, 0x17C1C0},
    {0x7EA6F8, HookModule::Client, 0xDDED0, 0x17BC10},
    {0x7EA6C8, HookModule::Client, 0xDE050, 0x17B4A0},
    {0x7EA6E0, HookModule::Client, 0xDDF80, 0x17AE30},
    {0x7EA690, HookModule::Client, 0xDE1D0, 0x17A7B0},
    {0x7EA738, HookModule::Client, 0xDDC20, 0x17A1E0},
    {0x7EA700, HookModule::Client, 0xDDF50, 0x1793E0},
    {0x7EA6D0, HookModule::Client, 0xDE560, 0x1773F0},
    {0x7EA698, HookModule::Client, 0xDE7F0, 0x1769A0},
    {0x7EA6A8, HookModule::Client, 0xDE430, 0x1760F0},
    {0x7EA730, HookModule::Client, 0xDEB50, 0x175820},
    {0x7EA728, HookModule::Client, 0xDE6B0, 0x175200},
    {0x7EA6F0, HookModule::Client, 0xDE710, 0x174BF0},
    {0x7EA6A0, HookModule::Client, 0xDE8C0, 0x174360},
    {0x7EA708, HookModule::Client, 0xDE770, 0x173DB0},
    {0x7EA6B0, HookModule::Client, 0xDEA20, 0x1737D0},
    {0x7EA6C0, HookModule::Client, 0xDE470, 0x172CA0},
    {0x7EA688, HookModule::Client, 0xDDA10, 0x177E10},
    {0x7EA710, HookModule::Client, 0xDE270, 0x1783C0},
    {0x7EA740, HookModule::Client, 0xDE2F0, 0x172430},
    {0x7EA770, HookModule::Client, 0xD6EB0, 0x1717F0},
    {0x7EA750, HookModule::Client, 0xD6FA0, 0x170B80},
    {0x7EA7B8, HookModule::Client, 0xD6F70, 0x16FF10},
    {0x7EA7C0, HookModule::Client, 0xD6F40, 0x16F390},
    {0x7EA7B0, HookModule::Client, 0xD6EE0, 0x16E7B0},
    {0x7EA768, HookModule::Client, 0xD6E50, 0x16DE10},
    {0x7EA7A8, HookModule::Client, 0xD6E20, 0x16D480},
    {0x7EA760, HookModule::Client, 0xD6DF0, 0x16C830},
    {0x7EA758, HookModule::Client, 0xD6F10, 0x16B990},
    {0x7EA748, HookModule::Client, 0xD6E80, 0x16AC50},
    {0x80A9C0, HookModule::Client, 0x730F0, 0x31BAF0},
    {0x7EA778, HookModule::Engine, 0x1F42E0, 0x187B70},
    {0xB6CA28, HookModule::Engine, 0x96900, 0x322530},
    {0x80AA48, HookModule::Engine, 0x1E3B50, 0x333290},
    {0x7EA920, HookModule::Engine, 0x1E6DC0, 0x2FB950},
    {0x80AA58, HookModule::Engine, 0x1E6510, 0x332DC0},
    {0x823858, HookModule::Client, 0x1B4380, 0x32DF20},
    {0x80A9F0, HookModule::LuaShared, 0x1A960, 0x323F90},
    {0x80AA30, HookModule::LuaShared, 0x1C660, 0x325060},
    {0x80AA68, HookModule::LuaShared, 0x19010, 0x325160},
    {0x80AA20, HookModule::LuaShared, 0x21410, 0x32D400},
    {0x80A9E8, HookModule::Client, 0x195DF0, 0x335860},
    {0x80AA00, HookModule::Client, 0x204CE0, 0x335830},
    {0x80AA08, HookModule::Client, 0x2EE200, 0x3358F0},
    {0x80AA18, HookModule::Engine, 0x21F8D0, 0x335950},
    {0x80AA38, HookModule::Client, 0x2693E0, 0x3359B0},
    {0x80AA10, HookModule::Client, 0x204060, 0x3363F0},
    {0x80AA50, HookModule::Client, 0x1B9240, 0x336340},
    {0x83C628, HookModule::Client, 0x9E700, 0x335A00},
    {0x7EA578, HookModule::LuaShared, 0x1DFA0, 0x58230},
    {0x7EA170, HookModule::LuaShared, 0x16820, 0x56E70},
}};


struct ExecutableSection {
    std::uint32_t rva = 0;
    std::vector<std::uint8_t> bytes;
};


bool FingerprintBodyMatches(
    const ExecutableSection& section, std::size_t offset,
    const secretservice_hook_fingerprints::Fingerprint& fingerprint) {
    for (std::size_t index = 0; index != fingerprint.offsets.size();
         ++index) {
        const std::size_t byte_offset = fingerprint.offsets[index];
        if (byte_offset >= section.bytes.size() - offset ||
            section.bytes[offset + byte_offset] != fingerprint.values[index])
            return false;
    }
    return true;
}

bool FingerprintPrefixMatches(
    const ExecutableSection& section, std::size_t offset,
    const secretservice_hook_fingerprints::Fingerprint& fingerprint) {
    if (fingerprint.prefix.size() > section.bytes.size() - offset)
        return false;
    for (std::size_t index = 0; index != fingerprint.prefix.size(); ++index) {
        if ((section.bytes[offset + index] & fingerprint.prefix_mask[index]) !=
            (fingerprint.prefix[index] & fingerprint.prefix_mask[index]))
            return false;
    }
    return true;
}

enum class FingerprintMatchState : std::uint8_t {
    NotFound,
    Unique,
    Ambiguous,
};

struct FingerprintSearchResult {
    FingerprintMatchState state = FingerprintMatchState::NotFound;
    std::uint32_t rva = 0;
    std::size_t count = 0;
};

void RecordFingerprintMatch(FingerprintSearchResult& result,
                            std::uint32_t rva) {
    if (result.count == 0)
        result.rva = rva;
    ++result.count;
}

void FinishFingerprintSearch(FingerprintSearchResult& result) {
    result.state = result.count == 0
        ? FingerprintMatchState::NotFound
        : result.count == 1
            ? FingerprintMatchState::Unique
            : FingerprintMatchState::Ambiguous;
}

FingerprintSearchResult FindExactMinHookMatches(
    const std::vector<ExecutableSection>& sections,
    const secretservice_hook_fingerprints::Fingerprint& fingerprint,
    std::uint64_t saved) {
    FingerprintSearchResult result{};
    const auto scan = [&](bool aligned) {
        for (const auto& section : sections) {
            if (section.bytes.size() <= fingerprint.offsets.back())
                continue;
            for (std::size_t offset = 0;
                 offset + fingerprint.offsets.back() < section.bytes.size();
                 ++offset) {
                const std::uint32_t rva =
                    section.rva + static_cast<std::uint32_t>(offset);
                if (((rva & 15u) == 0) != aligned)
                    continue;
                const bool prefix_candidate =
                    (section.bytes[offset] & fingerprint.prefix_mask[0]) ==
                    (fingerprint.prefix[0] & fingerprint.prefix_mask[0]);
                const bool installed_candidate =
                    section.bytes[offset] == 0xE9 && saved != 0;
                if ((!prefix_candidate && !installed_candidate) ||
                    !FingerprintBodyMatches(section, offset, fingerprint))
                    continue;
                if (!FingerprintPrefixMatches(
                        section, offset, fingerprint) &&
                    !installed_candidate)
                    continue;
                RecordFingerprintMatch(result, rva);
            }
        }
    };
    scan(true);
    if (result.count == 0)
        scan(false);
    FinishFingerprintSearch(result);
    return result;
}

constexpr std::array<std::uint8_t, 34> kSemanticTailWrapper{{
    0x40, 0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x8B, 0x59, 0x78, 0x48,
    0x8B, 0xD1, 0x48, 0x8B, 0xCB, 0x48, 0x8B, 0x03, 0xFF, 0x90, 0x90,
    0x01, 0x00, 0x00, 0x48, 0x8B, 0xCB, 0x48, 0x83, 0xC4, 0x20, 0x5B,
    0xE9,
}};

constexpr std::array<std::uint8_t, 19> kSemanticTailTargetHead{{
    0x40, 0x55, 0x41, 0x54, 0x48, 0x8D, 0x6C, 0x24, 0xB1, 0x48,
    0x81, 0xEC, 0xE8, 0x00, 0x00, 0x00, 0x48, 0x8B, 0x05,
}};

constexpr std::array<std::uint8_t, 10> kSemanticTailTargetMiddle{{
    0x48, 0x33, 0xC4, 0x48, 0x89, 0x45, 0x2F, 0x48, 0x8B, 0x0D,
}};

constexpr std::array<std::uint8_t, 13> kSemanticTailTargetEnd{{
    0x8B, 0x81, 0x0C, 0x10, 0x00, 0x00, 0x89, 0x45, 0xC7, 0x85,
    0xC0, 0x74, 0x24,
}};

bool SemanticTailTargetMatches(
    const std::vector<ExecutableSection>& sections, std::uint32_t rva) {
    for (const auto& section : sections) {
        if (rva < section.rva)
            continue;
        const std::uint64_t offset =
            static_cast<std::uint64_t>(rva) - section.rva;
        if (offset > section.bytes.size() ||
            50 > section.bytes.size() - offset)
            continue;
        const auto* bytes = section.bytes.data() + offset;
        return std::memcmp(bytes, kSemanticTailTargetHead.data(),
                           kSemanticTailTargetHead.size()) == 0 &&
               std::memcmp(bytes + 23, kSemanticTailTargetMiddle.data(),
                           kSemanticTailTargetMiddle.size()) == 0 &&
               std::memcmp(bytes + 37, kSemanticTailTargetEnd.data(),
                           kSemanticTailTargetEnd.size()) == 0;
    }
    return false;
}

FingerprintSearchResult FindSemanticTailHookMatches(
    const std::vector<ExecutableSection>& sections, std::uint64_t saved) {
    FingerprintSearchResult result{};
    const auto scan = [&](bool aligned) {
        for (const auto& section : sections) {
            if (section.bytes.size() < 38)
                continue;
            for (std::size_t offset = 0;
                 offset <= section.bytes.size() - 38; ++offset) {
                const std::uint64_t candidate =
                    static_cast<std::uint64_t>(section.rva) + offset;
                if (((candidate & 15u) == 0) != aligned)
                    continue;
                const auto* bytes = section.bytes.data() + offset;
                const bool clean =
                    std::memcmp(bytes, kSemanticTailWrapper.data(),
                                kSemanticTailWrapper.size()) == 0;
                const bool installed =
                    saved != 0 && bytes[0] == 0xE9 &&
                    std::memcmp(bytes + 5,
                                kSemanticTailWrapper.data() + 5,
                                kSemanticTailWrapper.size() - 5) == 0;
                if (!clean && !installed)
                    continue;
                std::int32_t displacement = 0;
                std::memcpy(&displacement, bytes + 34,
                            sizeof(displacement));
                const std::int64_t target =
                    static_cast<std::int64_t>(candidate) + 38 +
                    displacement;
                if (target < 0 || target > UINT32_MAX ||
                    !SemanticTailTargetMatches(
                        sections, static_cast<std::uint32_t>(target)))
                    continue;
                RecordFingerprintMatch(
                    result, static_cast<std::uint32_t>(candidate));
            }
        }
    };
    scan(true);
    if (result.count == 0)
        scan(false);
    FinishFingerprintSearch(result);
    return result;
}

bool NormalizedFingerprintMatches(
    const ExecutableSection& section, std::size_t offset,
    const secretservice_hook_normalized::Fingerprint& fingerprint) {
    if (offset > section.bytes.size() ||
        fingerprint.span > section.bytes.size() - offset)
        return false;
    const std::size_t blob = fingerprint.blob_offset;
    const std::size_t anchor = offset + fingerprint.anchor_offset;
    if (std::memcmp(
            section.bytes.data() + anchor,
            secretservice_hook_normalized::kPatternBytes.data() + blob +
                fingerprint.anchor_offset,
            fingerprint.anchor_length) != 0)
        return false;
    for (std::size_t index = 0; index != fingerprint.span; ++index) {
        const std::uint8_t mask =
            secretservice_hook_normalized::kPatternMasks[blob + index];
        if ((section.bytes[offset + index] & mask) !=
            (secretservice_hook_normalized::kPatternBytes[blob + index] &
             mask))
            return false;
    }
    return true;
}


FingerprintSearchResult FindNormalizedMinHookMatches(
    const std::vector<ExecutableSection>& sections,
    const secretservice_hook_normalized::Fingerprint& fingerprint,
    const std::vector<std::uint32_t>& runtime_function_starts) {
    FingerprintSearchResult result{};
    if (fingerprint.domain ==
        secretservice_hook_normalized::CandidateDomain::ExecutableBytes) {
        for (const auto& section : sections) {
            if (section.bytes.size() < fingerprint.span)
                continue;
            for (std::size_t offset = 0;
                 offset <= section.bytes.size() - fingerprint.span;
                 ++offset) {
                if (!NormalizedFingerprintMatches(
                        section, offset, fingerprint))
                    continue;
                RecordFingerprintMatch(
                    result,
                    section.rva + static_cast<std::uint32_t>(offset));
            }
        }
    } else if (
        fingerprint.domain ==
        secretservice_hook_normalized::CandidateDomain::
            RuntimeFunctionStarts) {
        for (std::uint32_t rva : runtime_function_starts) {
            for (const auto& section : sections) {
                if (rva < section.rva)
                    continue;
                const std::uint64_t offset =
                    static_cast<std::uint64_t>(rva) - section.rva;
                if (offset > section.bytes.size() ||
                    fingerprint.span > section.bytes.size() - offset ||
                    !NormalizedFingerprintMatches(
                        section, static_cast<std::size_t>(offset),
                        fingerprint))
                    continue;
                RecordFingerprintMatch(result, rva);
                break;
            }
        }
    }
    FinishFingerprintSearch(result);
    return result;
}

bool ResolveMinHookTarget(
    HANDLE process, std::uint64_t image_base, const MinHookSpec& spec,
    const ModuleInfo& module,
    const std::vector<ExecutableSection>& sections,
    const secretservice_hook_fingerprints::Fingerprint& fingerprint,
    const secretservice_hook_normalized::Fingerprint& normalized,
    std::uint32_t& resolved_rva, Failure& failure, std::size_t index) {
    std::uint64_t saved = 0;
    const std::uint64_t saved_slot = image_base + spec.saved_slot_rva;
    if (!ReadValue(process, saved_slot, saved))
        return Fail(failure, "fingerprint", "saved_read", index,
                    saved_slot, 0, 0, GetLastError());
    const FingerprintSearchResult exact =
        FindExactMinHookMatches(sections, fingerprint, saved);
    if (exact.state == FingerprintMatchState::Ambiguous &&
        index != kSemanticTailHookIndex)
        return Fail(failure, "fingerprint", "exact_unique", index,
                    module.base + exact.rva, exact.count, 1);
    if (exact.state == FingerprintMatchState::Unique) {
        resolved_rva = exact.rva;
    } else {
        if (index == kSemanticTailHookIndex) {
            const FingerprintSearchResult fallback =
                FindSemanticTailHookMatches(sections, saved);
            if (fallback.state != FingerprintMatchState::Unique)
                return Fail(failure, "fingerprint_semantic", "unique", index,
                            fallback.count ? module.base + fallback.rva
                                           : module.base,
                            fallback.count, 1);
            resolved_rva = fallback.rva;
        } else {
            if (saved != 0)
                return Fail(failure, "fingerprint",
                            "installed_exact_present", index, module.base, 0,
                            1);
            if (normalized.domain ==
                secretservice_hook_normalized::CandidateDomain::
                    CurrentExactOnly)
                return Fail(failure, "fingerprint", "exact_present", index,
                            module.base, 0, 1);
            std::vector<std::uint32_t> runtime_function_starts;
            if (normalized.domain ==
                    secretservice_hook_normalized::CandidateDomain::
                        RuntimeFunctionStarts &&
                !LoadRuntimeFunctionStarts(process, module,
                                           runtime_function_starts, failure,
                                           index))
                return false;
            const FingerprintSearchResult fallback =
                FindNormalizedMinHookMatches(
                    sections, normalized, runtime_function_starts);
            if (fallback.state != FingerprintMatchState::Unique)
                return Fail(failure, "fingerprint_normalized", "unique",
                            index,
                            fallback.count ? module.base + fallback.rva
                                           : module.base,
                            fallback.count, 1);
            resolved_rva = fallback.rva;
        }
    }
    if (!RangeInModule(module.base + resolved_rva, kTargetPrefixSize,
                       module) ||
        !ExecutableRange(process, module.base + resolved_rva,
                         kTargetPrefixSize))
        return Fail(failure, "fingerprint", "resolved_executable", index,
                    module.base + resolved_rva, resolved_rva, module.size);
    return true;
}


std::uint32_t read32(std::ifstream& f) { std::uint32_t n = 0; f.read(reinterpret_cast<char*>(&n), 4); return n; }
int main(int argc, char** argv) {
    if (argc != 4) return 2;
    std::array<ModuleInfo, 3> modules{};
    std::array<std::vector<ExecutableSection>, 3> sections{};
    std::array<OfflineContext, 3> contexts{};
    for (int i = 0; i < 3; ++i) {
        std::ifstream f(argv[i + 1], std::ios::binary);
        modules[i].size = read32(f);
        auto count = read32(f);
        for (std::uint32_t j = 0; j < count; ++j) {
            ExecutableSection s{}; s.rva = read32(f); s.bytes.resize(read32(f));
            f.read(reinterpret_cast<char*>(s.bytes.data()), s.bytes.size());
            sections[i].push_back(std::move(s));
        }
        count = read32(f);
        for (std::uint32_t j = 0; j < count; ++j) contexts[i].starts.push_back(read32(f));
        if (!f) return 3;
    }
    for (std::size_t i = 0; i < kMinHooks.size(); ++i) {
        auto m = static_cast<unsigned>(kMinHooks[i].module);
        const auto& exact_fp = secretservice_hook_fingerprints::kMinHookTargets[i];
        const auto& norm_fp = secretservice_hook_normalized::kMinHookTargets[i];
        auto exact = FindExactMinHookMatches(sections[m], exact_fp, 0);
        auto norm = FindNormalizedMinHookMatches(sections[m], norm_fp, contexts[m].starts);
        std::uint32_t resolved = 0;
        Failure failure{};
        bool ok = ResolveMinHookTarget(&contexts[m], 0, kMinHooks[i], modules[m], sections[m],
                                      exact_fp, norm_fp, resolved, failure, i);
        std::printf("%zu %u %u %zu %u %zu %u %u %s %s\n", i, m, kMinHooks[i].baseline_rva,
                    exact.count, exact.rva, norm.count, norm.rva, resolved,
                    ok ? "resolved" : failure.stage, failure.predicate);
    }
}
