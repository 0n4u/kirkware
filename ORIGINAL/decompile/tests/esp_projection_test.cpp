#include "../recovered-cpp/esp/projection_7930.hpp"

#include <bit>
#include <cmath>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <string>

using namespace kirkware::esp::recovered;

static float ReadFloat(std::istream& input) {
    std::uint32_t bits = 0;
    input >> bits;
    return std::bit_cast<float>(bits);
}

static bool Same(float actual, float expected) {
    return (std::isnan(actual) && std::isnan(expected)) ||
           std::bit_cast<std::uint32_t>(actual) == std::bit_cast<std::uint32_t>(expected);
}

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ifstream input(argv[1]);
    std::size_t count = 0;
    std::size_t expected_count = 0;
    if (!(input >> expected_count) || expected_count == 0) return 3;
    std::string name;
    while (input >> name) {
        ProjectionMatrix4x4 matrix{};
        for (auto& row : matrix.m) for (float& value : row) value = ReadFloat(input);
        ProjectionVector3 world{ReadFloat(input), ReadFloat(input), ReadFloat(input)};
        ProjectionVector3 screen{ReadFloat(input), ReadFloat(input), ReadFloat(input)};
        ProjectionViewport viewport{};
        int check = 0, expected_result = 0;
        input >> viewport.width >> viewport.height >> check >> expected_result;
        const ProjectionVector3 expected{ReadFloat(input), ReadFloat(input), ReadFloat(input)};
        if (!input) return 4;
        const bool result = ProjectWorldToScreen7930(world, screen, matrix, viewport, check != 0);
        if (result != (expected_result != 0) || !Same(screen.x, expected.x) ||
            !Same(screen.y, expected.y) || !Same(screen.z, expected.z)) {
            std::cerr << "FAIL " << name << " bool=" << result << " expected=" << expected_result
                      << " xyz=" << screen.x << ',' << screen.y << ',' << screen.z
                      << " expected=" << expected.x << ',' << expected.y << ',' << expected.z << '\n';
            return 1;
        }
        ++count;
    }
    if (count != expected_count) return 5;
    std::cout << "PASS original-byte projection vectors=" << count << '\n';
}
