#include "../recovered-cpp/chams/chams.hpp" // Real launcher ImGui header only.
#include "../recovered-cpp/chams/material_decision.hpp"
#include <cstdint>
#include <iostream>

int main() {
    std::int64_t choice = 0;
    kirkware::chams::recovered::MaterialSlots slots{};
    while (std::cin >> choice >> slots.slot_0 >> slots.slot_1 >> slots.slot_2) {
        std::cout << kirkware::chams::recovered::SelectMaterial(
            static_cast<std::int32_t>(choice), slots) << '\n';
    }
    return std::cin.eof() ? 0 : 2;
}
