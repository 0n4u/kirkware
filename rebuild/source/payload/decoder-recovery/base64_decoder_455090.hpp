#pragma once
#include <cstddef>
#include <cstdint>

namespace kirkware::recovered::base64 {

// Behavioral reconstruction of payload RVA 0x455090. This is a bounded,
// editable decoder model, not proof of native allocator/output ownership or
// whole-payload parity. Mode validation mirrors FUN_1e5dd055270: only modes
// with (mode & 0xfffffff9) == 1 are accepted (1, 3, 5, 7); others abort.
// For valid modes, the decoded output/return/error-slot behavior was compared
// against isolated oracle instructions on 1,780 returning vectors; see
// tests/decoder-recovery/oracle-independent/REPORT.md and results.json.
int decode(char* output, std::size_t output_capacity,
           const char* input, std::size_t input_length,
           const char* ignored_characters, // NUL-terminated, or nullptr
           std::size_t* output_length,
           const char** consumed_input,
           std::uint32_t mode) noexcept;

} // namespace kirkware::recovered::base64
