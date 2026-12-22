#include <secretservice/recovered/LocaleContract.hpp>

#include <mbctype.h>

#include <algorithm>

namespace secretservice::recovered {

MultibyteLocaleSnapshot QueryMultibyteLocale() noexcept {
    MultibyteLocaleSnapshot snapshot;
    snapshot.code_page = _getmbcp();
    for (int value = 0; value <= 255; ++value) {
        const auto index = static_cast<std::size_t>(value);
        snapshot.lead_bytes[index] = _ismbblead(value) != 0;
        snapshot.trail_bytes[index] = _ismbbtrail(value) != 0;
    }
    return snapshot;
}

bool IsSingleByteCLocale(const MultibyteLocaleSnapshot& snapshot) noexcept {
    return snapshot.code_page == 0 &&
           std::none_of(snapshot.lead_bytes.begin(), snapshot.lead_bytes.end(),
                        [](bool value) { return value; }) &&
           std::none_of(snapshot.trail_bytes.begin(), snapshot.trail_bytes.end(),
                        [](bool value) { return value; });
}

}  // namespace secretservice::recovered
