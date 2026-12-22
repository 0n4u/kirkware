// Replays the frozen original-byte vectors for the HSV/colour pair
// (payload RVAs 0x1C72D0 and 0x1D440). Fixture path: argv[1].
//
// 0x1C72D0's original body reads its output pointers from R9, [rsp+0x28] and
// [rsp+0x30]; the model takes them as ordinary arguments. The fixture records
// the observable results, including five pointer-alias arrangements, so the
// model's store order is checked as well as its arithmetic.
#include "color_hsv.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

constexpr std::size_t kPage = 0x1000;
constexpr std::size_t kRed = 0x100;
constexpr std::size_t kGreen = 0x200;
constexpr std::size_t kBlue = 0x300;
constexpr std::size_t kRgba = 0x100;

bool ParseHex(const std::string& text, std::uint64_t* value) {
    try {
        std::size_t used = 0;
        *value = std::stoull(text, &used, 16);
        return used == text.size();
    } catch (...) {
        return false;
    }
}

std::uint32_t WordAt(const unsigned char* base, std::size_t offset) {
    std::uint32_t value;
    std::memcpy(&value, base + offset, sizeof value);
    return value;
}

float FloatFromBits(std::uint32_t bits) {
    float value;
    std::memcpy(&value, &bits, sizeof value);
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: color_hsv_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string rva_text;
        std::string in0_text;
        std::string in1_text;
        std::string in2_text;
        std::string in3_text;
        std::string out0_text;
        std::string out1_text;
        std::string out2_text;
        std::string out3_text;
        if (!(head >> rva_text >> in0_text >> in1_text >> in2_text
              >> in3_text)
            || !(tail >> out0_text >> out1_text >> out2_text >> out3_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        std::uint64_t rva = 0;
        std::uint64_t in0 = 0;
        std::uint64_t in1 = 0;
        std::uint64_t in2 = 0;
        std::uint64_t in3 = 0;
        std::uint64_t expected[4] = {0, 0, 0, 0};
        bool have_expected[4] = {true, true, true, out3_text != "--------"};
        if (!ParseHex(rva_text, &rva) || !ParseHex(in0_text, &in0)
            || !ParseHex(in1_text, &in1) || !ParseHex(in2_text, &in2)
            || !ParseHex(in3_text, &in3) || !ParseHex(out0_text, &expected[0])
            || !ParseHex(out1_text, &expected[1])
            || !ParseHex(out2_text, &expected[2])
            || (have_expected[3] && !ParseHex(out3_text, &expected[3]))) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        std::array<unsigned char, kPage> buffer{};
        buffer.fill(0xCD);
        const std::array<unsigned char, kPage> before = buffer;

        bool bad = false;
        auto fail = [&](const char* what, std::uint64_t got,
                        std::uint64_t want) {
            if (!bad && mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch rva=0x%llx in=%llx,%llx,%llx,%llx "
                             "%s got=%llx want=%llx\n",
                             static_cast<unsigned long long>(rva),
                             static_cast<unsigned long long>(in0),
                             static_cast<unsigned long long>(in1),
                             static_cast<unsigned long long>(in2),
                             static_cast<unsigned long long>(in3), what, got,
                             want);
            }
            bad = true;
        };

        if (rva == 0x1C72D0) {
            const std::uint32_t alias =
                static_cast<std::uint32_t>(in3);
            std::size_t red = kRed;
            std::size_t green = kGreen;
            std::size_t blue = kBlue;
            switch (alias) {
                case 0: break;
                case 1: green = red; break;
                case 2: blue = green; break;
                case 3: blue = red; break;
                case 4: green = red; blue = red; break;
                default:
                    std::fprintf(stderr, "bad alias in %s\n", line.c_str());
                    return 2;
            }
            auto* red_pointer =
                reinterpret_cast<float*>(buffer.data() + red);
            auto* green_pointer =
                reinterpret_cast<float*>(buffer.data() + green);
            auto* blue_pointer =
                reinterpret_cast<float*>(buffer.data() + blue);
            kirkware::utility_recovery::HsvToRgb(
                FloatFromBits(static_cast<std::uint32_t>(in0)),
                FloatFromBits(static_cast<std::uint32_t>(in1)),
                FloatFromBits(static_cast<std::uint32_t>(in2)), red_pointer,
                green_pointer, blue_pointer);

            const std::uint32_t actual[3] = {
                WordAt(buffer.data(), red),
                WordAt(buffer.data(), green),
                WordAt(buffer.data(), blue),
            };
            for (int i = 0; i < 3; ++i) {
                if (actual[i] != expected[i]) {
                    fail("out", actual[i], expected[i]);
                }
            }
            for (std::size_t i = 0; i < buffer.size(); ++i) {
                const bool allowed =
                    (i >= red && i < red + 4) || (i >= green && i < green + 4)
                    || (i >= blue && i < blue + 4);
                if (!allowed && buffer[i] != before[i]) {
                    if (!bad && mismatches < 8) {
                        std::fprintf(stderr,
                                     "mismatch rva=0x%llx stray write at %llx\n",
                                     static_cast<unsigned long long>(rva),
                                     static_cast<unsigned long long>(i));
                    }
                    bad = true;
                    break;
                }
            }
        } else if (rva == 0x1D440) {
            auto* out = reinterpret_cast<kirkware::utility_recovery::Rgba*>(
                buffer.data() + kRgba);
            auto* returned = kirkware::utility_recovery::HueToRgba(
                FloatFromBits(static_cast<std::uint32_t>(in0)),
                FloatFromBits(static_cast<std::uint32_t>(in1)), out);
            const std::uint32_t actual[4] = {
                WordAt(buffer.data(), kRgba + 0),
                WordAt(buffer.data(), kRgba + 4),
                WordAt(buffer.data(), kRgba + 8),
                WordAt(buffer.data(), kRgba + 12),
            };
            for (int i = 0; i < 4; ++i) {
                if (actual[i] != expected[i]) {
                    fail("rgba", actual[i], expected[i]);
                }
            }
            if (returned != out) {
                fail("return", reinterpret_cast<std::uintptr_t>(returned),
                     reinterpret_cast<std::uintptr_t>(out));
            }
            for (std::size_t i = 0; i < buffer.size(); ++i) {
                const bool allowed = i >= kRgba && i < kRgba + 16;
                if (!allowed && buffer[i] != before[i]) {
                    if (!bad && mismatches < 8) {
                        std::fprintf(stderr,
                                     "mismatch rva=0x%llx stray write at %llx\n",
                                     static_cast<unsigned long long>(rva),
                                     static_cast<unsigned long long>(i));
                    }
                    bad = true;
                    break;
                }
            }
        } else {
            std::fprintf(stderr, "unexpected rva in %s\n", line.c_str());
            return 2;
        }

        ++checked;
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu HSV/colour vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors over 2 HSV/colour functions "
                "(real fmodf executed; 5 pointer-alias arrangements)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
