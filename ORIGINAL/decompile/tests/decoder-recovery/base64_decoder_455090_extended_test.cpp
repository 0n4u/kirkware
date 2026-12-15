#include "../../recovered-cpp/decoder-recovery/base64_decoder_455090.hpp"
#include <cassert>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

using kirkware::recovered::base64::decode;

struct Case { const char* in; const char* expected; };

int main() {
    const Case cases[] = {
        {"", ""},
        {"QQ==", "A"},
        {"QUI=", "AB"},
        {"QUJD", "ABC"},
        {"QUJDRA==", "ABCD"},
        {"TWFu", "Man"},
        {"TWFuIGlzIGRpc3Rpbmd1aXNoZWQsIHN1cmVseS4=", "Man is distinguished, surely."},
    };
    for (const auto& c : cases) {
        char out[256] = {};
        std::size_t n = 0;
        const char* consumed = nullptr;
        int r = decode(out, sizeof(out), c.in, std::strlen(c.in), nullptr, &n, &consumed, 1);
        std::string actual(out, n);
        if (!(r == 0 && actual == c.expected && consumed == c.in + std::strlen(c.in))) {
            std::cerr << "FAIL: " << c.in << " -> r=" << r << " n=" << n
                      << " actual=\"" << actual << "\" expected=\"" << c.expected << "\"\n";
            return 1;
        }
    }
    // URL alphabet mode uses the same all-zero input for a smoke check.
    {
        char out[8] = {};
        std::size_t n = 0;
        const char* consumed = nullptr;
        int r = decode(out, sizeof(out), "AAAA", 4, nullptr, &n, &consumed, 5);
        if (!(r == 0 && n == 3 && consumed - "AAAA" == 4)) {
            std::cerr << "FAIL URL mode AAAA\n";
            return 1;
        }
    }
    std::cout << "decoder extended known vectors PASS\n";
    return 0;
}
