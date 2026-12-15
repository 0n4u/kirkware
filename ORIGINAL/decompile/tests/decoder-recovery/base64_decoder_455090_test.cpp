#include "../../recovered-cpp/decoder-recovery/base64_decoder_455090.hpp"
#include <cassert>
#include <cstdint>
#include <cstring>

using kirkware::recovered::base64::decode;

int main() {
    char out[64];
    std::size_t n = 0;
    const char* consumed = nullptr;
    // "QQ==" -> "A"
    const char* in = "QQ==";
    int r = decode(out, sizeof(out), in, std::strlen(in), nullptr, &n, &consumed, 1);
    assert(r == 0);
    assert(n == 1 && out[0] == 'A');
    // URL mode flag 4 + standard? mode 5 (bit0 and bit2) uses URL digit
    // URL mode flag 4 + standard? mode 5 (bit0 and bit2) uses URL digit
    // (kept as a note; exercised only after decoder parity is validated).
    // Use standard '+'? Keep simple: empty input
    r = decode(out, sizeof(out), "", 0, nullptr, &n, &consumed, 1);
    assert(r == 0 && n == 0);
    return 0;
}
