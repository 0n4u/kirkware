// MD5_PseudoRandom replay for the prediction seed. Reads the frozen rows from
// tests/payload/prediction_seed_vectors.txt (argv[1]) produced by executing the
// original 0x932C0 body on the host CPU (tools/prediction_seed_oracle.py).
//
// The payload stores MD5(cmdnum)[6:10] & 0x7FFFFFFF; the original body returns
// the unmasked digest[6:10]. Both are checked against every frozen row.
#include "gameplay-next/md5_seed.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>

namespace {

std::uint32_t ParseHex(const std::string& text) {
    return static_cast<std::uint32_t>(
        std::stoull(text.substr(text.find("0x")), nullptr, 16));
}

}  // namespace

int main(int argc, char** argv) {
    if (argc != 2) {
        std::fprintf(stderr, "usage: %s <vectors>\n", argv[0]);
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }
    std::size_t rows = 0;
    std::string line;
    while (std::getline(input, line)) {
        if (line.empty() || line.front() == '#') continue;
        std::istringstream stream(line);
        std::string tag, name, command, raw, masked, middle;
        stream >> tag >> name >> command >> raw >> masked >> middle;
        if (tag != "seed" || name != "row") continue;
        const auto command_value = ParseHex(command);
        const auto raw_value = ParseHex(raw);
        const auto masked_value = ParseHex(masked);
        const auto actual_raw =
            gameplay_next::Md5PseudoRandom(command_value);
        const auto actual_masked =
            gameplay_next::PredictionSeedForCommand(command_value);
        if (actual_raw != raw_value || actual_masked != masked_value ||
            actual_masked != (actual_raw & 0x7FFFFFFFu)) {
            std::fprintf(stderr,
                         "seed 0x%08X: raw 0x%08X (want 0x%08X) masked "
                         "0x%08X (want 0x%08X)\n",
                         command_value, actual_raw, raw_value, actual_masked,
                         masked_value);
            return 1;
        }
        ++rows;
    }
    if (rows == 0) {
        std::fprintf(stderr, "no seed rows in %s\n", argv[1]);
        return 1;
    }
    std::printf("%zu seed rows matched\n", rows);
    return 0;
}
