#include "../../recovered-cpp/decoder-recovery/base64_decoder_455090.hpp"
#include <cassert>
#include <cstring>
#include <iostream>
#include <string>

using kirkware::recovered::base64::decode;

int main() {
    char out[256];
    std::size_t n;
    const char* consumed;

    // --- Standard valid vectors ---
    struct Case { const char* in; const char* expected; };
    const Case valid[] = {
        {"", ""},
        {"QQ==", "A"},
        {"QUI=", "AB"},
        {"QUJD", "ABC"},
        {"QUJDRA==", "ABCD"},
        {"TWFu", "Man"},
        {"TWFuIGlzIGRpc3Rpbmd1aXNoZWQsIHN1cmVseS4=", "Man is distinguished, surely."},
    };
    for (const auto& c : valid) {
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), c.in, std::strlen(c.in), nullptr, &n, &consumed, 1);
        std::string actual(out, n);
        if (!(r == 0 && actual == c.expected && consumed == c.in + std::strlen(c.in))) {
            std::cerr << "FAIL valid: " << c.in << " r=" << r << " n=" << n
                      << " actual=\"" << actual << "\" expected=\"" << c.expected << "\"\n";
            return 1;
        }
    }

    // --- Invalid: non-base64 character not ignored ---
    {
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), "QQ!=", 4, nullptr, &n, &consumed, 1);
        if (!(r == -1 || n == 0)) {
            std::cerr << "FAIL invalid char: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    // --- Invalid: trailing bits nonzero ---
    {
        // "QUJ" has nonzero low trailing bits after three digits.
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), "QUJ", 3, nullptr, &n, &consumed, 1);
        if (!(r == -1)) {
            std::cerr << "FAIL trailing bits: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    // --- Padding validation: missing '=' ---
    {
        // "QUI" has zero trailing bits but lacks the required '='.
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), "QUI", 3, nullptr, &n, &consumed, 1);
        // Should fail because no padding
        if (!(r == -1)) {
            std::cerr << "FAIL missing padding: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    // --- Padding validation: correct padding ---
    {
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), "QUI=", 4, nullptr, &n, &consumed, 1);
        if (!(r == 0 && n == 2 && out[0] == 'A' && out[1] == 'B')) {
            std::cerr << "FAIL padding correct: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    // --- Output capacity too small ---
    {
        char small[1];
        n = 0; consumed = nullptr;
        int r = decode(small, 1, "QUJD", 4, nullptr, &n, &consumed, 1);
        if (!(r == -1)) {
            std::cerr << "FAIL capacity: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    // --- Ignored characters: spaces skipped ---
    {
        const char* spaced = "Q Q==";
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), spaced, std::strlen(spaced), " ", &n, &consumed, 1);
        if (!(r == 0 && n == 1 && out[0] == 'A' && consumed == spaced + std::strlen(spaced))) {
            std::cerr << "FAIL ignored: r=" << r << " n=" << n << " consumed=" << (consumed - spaced) << "\n";
            return 1;
        }
    }

    // --- Mode 5 (URL + standard flag combo) smoke ---
    {
        n = 0; consumed = nullptr;
        int r = decode(out, sizeof(out), "AAAA", 4, nullptr, &n, &consumed, 5);
        if (!(r == 0 && n == 3 && consumed - "AAAA" == 4)) {
            std::cerr << "FAIL mode5: r=" << r << " n=" << n << "\n";
            return 1;
        }
    }

    std::cout << "decoder comprehensive vectors PASS\n";
    return 0;
}
