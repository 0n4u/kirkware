// Bit-for-bit comparison of the payload's own UCRT sinf/cosf wrappers
// against the system ucrtbase.dll exports of the same names.
//
// Why this exists: the 0x1B18A0 oracle cannot execute the payload wrappers
// under Unicorn 2.1.4 (their AVX/FMA bodies hit an unsupported
// vfmadd213sd), so it skips the six call sites and injects ucrtbase.dll
// results instead.  That substitution was asserted and never shown.  This
// probe shows it, or fails to.
//
// How the payload wrappers are run: the flat image (file offset == RVA) is
// mapped into one contiguous PAGE_EXECUTE_READWRITE block and the wrapper is
// called directly at base + RVA.  That is sound because, on the finite
// domain, the reachable code is closed over the image:
//
//   * every branch target and every call target is a direct, absolute-free
//     displacement inside the image,
//   * every memory operand is RIP-relative or stack-relative, so the code is
//     position independent and only the relative layout matters,
//   * the ISA gate the wrappers test first (dword at RVA 0x7E62B4, the
//     __isa_available-style selector) already holds 3 in this image, which is
//     the AVX arm -- no CRT startup is needed to pick a path,
//   * the only callees reachable with a finite argument are the argument
//     reduction helpers at 0x56A970, 0x56A780, 0x56A630 and 0x56AD10, and
//     each of those is itself call-free and import-free.
//
// The import-reaching error helpers (0x56A9F0, 0x56AA80 -> 0x4E0570 -> the
// IAT) are reachable only from the |x| >= inf arm, i.e. exactly the Inf/NaN
// inputs the oracle excludes and this probe does not feed.
//
// Usage: ucrt_wrapper_equivalence.exe <image.bin> <inputs.bin>
// where inputs.bin is a raw array of little-endian uint32 float bit patterns.
// Output is one "mismatch" line per disagreeing input, then a summary.
#include <windows.h>

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace {

constexpr std::size_t kImageSpan = 0x1162000u;
constexpr std::size_t kSinfRva = 0x569290u;
constexpr std::size_t kCosfRva = 0x566ED0u;
constexpr std::size_t kIsaGateRva = 0x7E62B4u;

using FloatUnary = float (*)(float);

std::uint32_t Bits(float value) noexcept {
    std::uint32_t out = 0;
    std::memcpy(&out, &value, sizeof out);
    return out;
}

float FromBits(std::uint32_t word) noexcept {
    float out = 0.0f;
    std::memcpy(&out, &word, sizeof out);
    return out;
}

bool Finite(std::uint32_t word) noexcept {
    return (word & 0x7F800000u) != 0x7F800000u;
}

std::vector<unsigned char> ReadFile(const char* path) {
    std::FILE* handle = std::fopen(path, "rb");
    if (handle == nullptr) {
        std::fprintf(stderr, "cannot open %s\n", path);
        std::exit(2);
    }
    std::fseek(handle, 0, SEEK_END);
    const long size = std::ftell(handle);
    std::fseek(handle, 0, SEEK_SET);
    std::vector<unsigned char> out(static_cast<std::size_t>(size));
    if (size > 0 &&
        std::fread(out.data(), 1, out.size(), handle) != out.size()) {
        std::fprintf(stderr, "short read on %s\n", path);
        std::exit(2);
    }
    std::fclose(handle);
    return out;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc != 3) {
        std::fprintf(stderr,
                     "usage: %s <image.bin> <inputs.bin>\n",
                     argv[0]);
        return 2;
    }

    const std::vector<unsigned char> image = ReadFile(argv[1]);
    if (image.size() != kImageSpan) {
        std::fprintf(stderr, "image is %zu bytes, expected %zu\n",
                     image.size(), kImageSpan);
        return 2;
    }

    const std::vector<unsigned char> raw = ReadFile(argv[2]);
    if (raw.size() % 4u != 0u) {
        std::fprintf(stderr, "input file is not a whole number of words\n");
        return 2;
    }
    const std::size_t count = raw.size() / 4u;
    std::vector<std::uint32_t> inputs(count);
    std::memcpy(inputs.data(), raw.data(), raw.size());

    // One contiguous RWX block: the wrappers are position independent, so any
    // base works, but the relative layout of code and constants must hold.
    void* base = VirtualAlloc(nullptr, kImageSpan, MEM_RESERVE | MEM_COMMIT,
                              PAGE_EXECUTE_READWRITE);
    if (base == nullptr) {
        std::fprintf(stderr, "VirtualAlloc failed: %lu\n", GetLastError());
        return 2;
    }
    std::memcpy(base, image.data(), image.size());

    unsigned char* bytes = static_cast<unsigned char*>(base);
    std::uint32_t gate = 0;
    std::memcpy(&gate, bytes + kIsaGateRva, sizeof gate);
    std::printf("isa_gate_0x7E62B4 %u\n", gate);
    if (gate == 0u) {
        std::fprintf(stderr,
                     "ISA gate is 0: the image would take the non-AVX arm, "
                     "which is not the arm the oracle's call sites run\n");
        return 2;
    }

    FloatUnary payload_sinf =
        reinterpret_cast<FloatUnary>(bytes + kSinfRva);
    FloatUnary payload_cosf =
        reinterpret_cast<FloatUnary>(bytes + kCosfRva);

    HMODULE ucrt = LoadLibraryA("ucrtbase.dll");
    if (ucrt == nullptr) {
        std::fprintf(stderr, "LoadLibraryA(ucrtbase.dll) failed: %lu\n",
                     GetLastError());
        return 2;
    }
    char module_path[MAX_PATH] = {0};
    GetModuleFileNameA(ucrt, module_path, MAX_PATH);
    std::printf("ucrtbase_path %s\n", module_path);

    FloatUnary system_sinf = reinterpret_cast<FloatUnary>(
        reinterpret_cast<void*>(GetProcAddress(ucrt, "sinf")));
    FloatUnary system_cosf = reinterpret_cast<FloatUnary>(
        reinterpret_cast<void*>(GetProcAddress(ucrt, "cosf")));
    if (system_sinf == nullptr || system_cosf == nullptr) {
        std::fprintf(stderr, "ucrtbase.dll has no sinf/cosf export\n");
        return 2;
    }

    std::size_t compared = 0;
    std::size_t mismatches = 0;
    std::size_t skipped = 0;
    for (const std::uint32_t word : inputs) {
        if (!Finite(word)) {
            // Inf/NaN are outside the oracle's domain and reach the
            // import-dependent error helpers; never fed.
            ++skipped;
            continue;
        }
        const float value = FromBits(word);

        const std::uint32_t payload_sin = Bits(payload_sinf(value));
        const std::uint32_t system_sin = Bits(system_sinf(value));
        ++compared;
        if (payload_sin != system_sin) {
            ++mismatches;
            std::printf("mismatch sinf input %08x payload %08x system %08x\n",
                        word, payload_sin, system_sin);
        }

        const std::uint32_t payload_cos = Bits(payload_cosf(value));
        const std::uint32_t system_cos = Bits(system_cosf(value));
        ++compared;
        if (payload_cos != system_cos) {
            ++mismatches;
            std::printf("mismatch cosf input %08x payload %08x system %08x\n",
                        word, payload_cos, system_cos);
        }
    }

    std::printf("inputs %zu\n", inputs.size());
    std::printf("nonfinite_skipped %zu\n", skipped);
    std::printf("compared %zu\n", compared);
    std::printf("mismatches %zu\n", mismatches);
    return mismatches == 0 ? 0 : 1;
}
