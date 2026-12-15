// Recovered base64 helpers and the bounded decoder model: standard/url digit
// alphabets, sign-extended register values, padding/raw modes, ignored
// characters, capacity failure and residual-bit rejection.
#include "decoder-recovery/base64_decoder_455090.hpp"
#include "utility-recovery/b64_digit_454f50.hpp"
#include "utility-recovery/b64url_digit_454ff0.hpp"

#include <cerrno>
#include <cstdio>
#include <cstring>

namespace b64 = kirkware::recovered::base64;
namespace util = recovered::utility;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
void CheckDigit(int (*fn)(std::uint32_t), std::uint32_t input, std::uint8_t want,
                const char* what) {
    const std::uint8_t got = static_cast<std::uint8_t>(fn(input));
    if (got != want) {
        std::printf("FAIL %s (got 0x%02x want 0x%02x)\n", what, got, want);
        ++failures;
    }
}
int Std(std::uint32_t v) { return util::base64_digit_454f50(v); }
int Url(std::uint32_t v) { return util::base64url_digit_454ff0(v); }
}

int main() {
    CheckDigit(Std, 'A', 0, "std A");
    CheckDigit(Std, 'Z', 25, "std Z");
    CheckDigit(Std, 'a', 26, "std a");
    CheckDigit(Std, 'z', 51, "std z");
    CheckDigit(Std, '0', 52, "std 0");
    CheckDigit(Std, '9', 61, "std 9");
    CheckDigit(Std, '+', 62, "std plus");
    CheckDigit(Std, '/', 63, "std slash");
    CheckDigit(Std, '=', 0xff, "padding is not a digit");
    CheckDigit(Std, '!', 0xff, "invalid std byte");
    CheckDigit(Std, 0xffffff80, 63, "sign-extended byte maps to 63");
    CheckDigit(Std, 0xffffffff, 63, "minus one maps to 63");

    CheckDigit(Url, '-', 62, "url minus");
    CheckDigit(Url, '_', 63, "url underscore");
    CheckDigit(Url, '+', 0xff, "url rejects plus");
    CheckDigit(Url, '/', 0xff, "url rejects slash");
    CheckDigit(Url, 'A', 0, "url keeps letters");
    CheckDigit(Url, '9', 61, "url keeps digits");

    char out[32]{};
    std::size_t out_len = 99;
    const char* consumed = nullptr;
    const char* man = "TWFu";
    int rc = b64::decode(out, sizeof(out), man, 4, nullptr, &out_len, &consumed, 1);
    Check(rc == 0 && out_len == 3 && std::memcmp(out, "Man", 3) == 0,
          "decode TWFu");
    Check(consumed == man + 4, "decode consumes all padded input");

    const char* hello = "SGVsbG8=";
    out_len = 0;
    rc = b64::decode(out, sizeof(out), hello, 8, nullptr, &out_len, &consumed, 1);
    Check(rc == 0 && out_len == 5 && std::memcmp(out, "Hello", 5) == 0,
          "decode with padding");

    const char* spaced = "TW Fu";
    out_len = 0;
    rc = b64::decode(out, sizeof(out), spaced, 5, " ", &out_len, &consumed, 1);
    Check(rc == 0 && out_len == 3 && std::memcmp(out, "Man", 3) == 0,
          "ignored characters are skipped");

    const char* raw = "TWE";
    out_len = 0;
    rc = b64::decode(out, sizeof(out), raw, 3, nullptr, &out_len, &consumed, 3);
    Check(rc == 0 && out_len == 2 && std::memcmp(out, "Ma", 2) == 0,
          "raw mode accepts missing padding");
    out_len = 0;
    rc = b64::decode(out, sizeof(out), raw, 3, nullptr, &out_len, &consumed, 1);
    Check(rc == -1 && out_len == 0 && errno == ERANGE,
          "padded mode rejects missing padding");

    const char* bad = "TW!u";
    out_len = 0;
    rc = b64::decode(out, sizeof(out), bad, 4, nullptr, &out_len, &consumed, 1);
    Check(rc == -1 && out_len == 0, "invalid byte rejected");
    Check(consumed == bad + 2, "invalid byte is not consumed");

    const char* capacity = "TWFu";
    char tiny[1]{};
    out_len = 99;
    rc = b64::decode(tiny, sizeof(tiny), capacity, 4, nullptr, &out_len, &consumed, 1);
    Check(rc == -1 && out_len == 0 && errno == ERANGE, "capacity failure");
    Check(tiny[0] == 'M', "capacity failure keeps prior writes");

    const char* url = "-_-_";
    out_len = 0;
    rc = b64::decode(out, sizeof(out), url, 4, nullptr, &out_len, &consumed, 5);
    Check(rc == 0 && out_len == 3, "url mode decodes");
    Check(static_cast<unsigned char>(out[0]) == 0xFB &&
              static_cast<unsigned char>(out[1]) == 0xFF &&
              static_cast<unsigned char>(out[2]) == 0xBF,
          "url mode alphabet");

    if (failures) { std::printf("FAIL base64_recovery (%d)\n", failures); return 1; }
    std::printf("PASS base64_recovery: digits, modes, padding and capacity\n");
    return 0;
}
