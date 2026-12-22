// Frozen observations from oracle-independent/REPORT.md, not a library-Base64 spec.
#include "../../recovered-cpp/decoder-recovery/base64_decoder_455090.hpp"
#include <array>
#include <cassert>
#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <string>
using kirkware::recovered::base64::decode;
int main() {
    std::array<char, 64> out{};
    std::size_t n = 0;
    const char* end = nullptr;
    errno = 0x1357;
    const char* prefix = "Zm9v!";
    int r = decode(out.data(), 16, prefix, 5, nullptr, &n, nullptr, 1);
    assert(r == -1 && n == 3 && errno == 22);
    errno = 0x1357;
    const char* too_small = "Zm8=";
    r = decode(out.data(), 1, too_small, 4, nullptr, &n, &end, 1);
    assert(r == -1 && n == 0 && end == too_small + 2 && errno == 34);
    errno = 0x1357;
    const char* high = "\xff\xff\xff\xff";
    r = decode(out.data(), 16, high, 4, nullptr, &n, &end, 1);
    assert(r == 0 && n == 3 && end == high + 4);
    assert(static_cast<std::uint8_t>(out[0]) == 0xff &&
           static_cast<std::uint8_t>(out[1]) == 0xff &&
           static_cast<std::uint8_t>(out[2]) == 0xff);
    errno = 0x1357;
    const char* with_nul = "Zm9v\0";
    r = decode(out.data(), 16, with_nul, 5, "", &n, &end, 1);
    assert(r == 0 && n == 3 && end == with_nul + 5 && errno == 0x1357);
    errno = 0x1357;
    const char* missing_pad = "Zg=";
    r = decode(out.data(), 16, missing_pad, 3, nullptr, &n, &end, 1);
    assert(r == -1 && n == 0 && end == missing_pad + 3 && errno == 34);
}
