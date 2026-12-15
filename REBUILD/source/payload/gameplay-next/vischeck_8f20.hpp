// Visibility predicate, reconstructed from payload RVA 0x8F20 (1948 B,
// sub_1E5DCC08F20) and the rage twin RVA 0x1B7560 (sub_1E5DCDB7560, same
// instruction sequence with the rage_visible_check key). Referenced as
// "RVA 0x8F20" by the parity builder.
//
// Whole-body replay lives in tools/vischeck_oracle.py.
//
// Oracle semantics (every call substituted at its call site):
//
//   if (!config_visible_check) return true;
//   for (each player with a per-player _vischeck override, in list order)
//       if (override is a boolean) result = override;   // last match wins
//   if (any boolean override was seen) return result;
//
//   trace(start, end, skip = arg1, mask = MASK_SHOT)
//   hit = trace.entity;  fraction = trace.fraction;
//   if (!hit) return false;                       // 0x963B: rax == 0
//   if (hit == target || fraction >= 0.999) return true;
//   if (hit classname is in the ExcludedEnts set) {
//       retrace(start, end, skip = hit, mask = MASK_SHOT)
//       return retrace.entity == target;          // NO fraction test
//   }
//   return false;
//
// Points of interest, instruction for instruction:
//   - the config gate runs first and returns 1, with no trace (0x8F5D..0x8FC5);
//   - the override loop is per-player config keyed "override_vischeck"; a
//     non-boolean value is ignored, a boolean is recorded and the scan
//     continues, so the LAST boolean match wins (0x9204 IsBool, 0x9217 value);
//   - the first trace's filter skips arg1 only (0x8FAC builds it with
//     0x1E5DD76CB88... see 0x8F20 body lines 169-171: filter+8 = a1);
//   - the baseline accept is `hit && (!target || hit == target)` where
//     `fraction >= 0.999` (float compare at 0x9651 against 0x1E5DD284...);
//   - the excluded arm retraces with the filter's skip = the hit entity and
//     accepts on entity equality alone (0x9609..0x961E; the 0.999 fraction is
//     NOT re-tested);
//   - a provider/engine failure returns false (trace entity stays null).
//
// The host abstracts config, the override list, the excluded classname set and
// the trace call; the checkpoint uses frozen original-byte vectors from
// tools/vischeck_oracle.py.
#pragma once

#include <cstddef>

#ifndef KW_VISCHECK_MUTANT
#define KW_VISCHECK_MUTANT 0
#endif

namespace gameplay_next {

struct VisCheckPoint {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

// One per-player override entry. The oracle stores these in a per-player
// config namespace and only applies boolean values.
struct VisCheckOverride {
    void* player = nullptr;
    bool is_bool = false;
    bool value = false;
};

// Result of one trace: the oracle reads trace.entity at +0x58 and
// trace.fraction at +0x2C.
struct VisCheckTrace {
    void* entity = nullptr;
    float fraction = 1.0f;
};

struct VisCheckInput {
    bool config_enabled = true;   // legit_visible_check / rage_visible_check
    void* target = nullptr;       // entity the ray should reach (may be null)
    void* skip = nullptr;         // first filter skip (the local player)
    VisCheckPoint start{};
    VisCheckPoint end{};
    const VisCheckOverride* overrides = nullptr;
    int override_count = 0;
};

// Host bindings. `trace` fills the entity/fraction result; returning false
// models an engine failure (the trace never ran).
struct VisCheckHost {
    bool (*trace)(void* ctx, const VisCheckPoint& start, const VisCheckPoint& end,
                  void* skip, VisCheckTrace* out) noexcept = nullptr;
    // True when the entity's classname is in the ExcludedEnts set. Matching is
    // exact, case-sensitive, over the entity's class name.
    bool (*excluded)(void* ctx, void* entity) noexcept = nullptr;
    void* ctx = nullptr;
};

struct VisCheckResult {
    bool visible = true;
    int traces = 0;
};

// The predicate. Mutant selectors 1..9 act on the branches below.
inline VisCheckResult RunVisCheck(const VisCheckInput& in, const VisCheckHost& host) noexcept {
    VisCheckResult out{};
#if KW_VISCHECK_MUTANT != 8
    if (!in.config_enabled) return out;
#endif

    // Per-player override scan. Only boolean values count; the scan keeps
    // going, so the last boolean wins (0x8F20 lines 108-166).
    bool have_override = false;
    bool override_value = false;
#if KW_VISCHECK_MUTANT != 3
    for (int i = 0; i < in.override_count; ++i) {
        const VisCheckOverride& entry = in.overrides[i];
        if (!entry.player || !entry.is_bool) continue;
#if KW_VISCHECK_MUTANT == 4
        if (!have_override) {  // mutant: first match wins
            have_override = true;
            override_value = entry.value;
        }
#else
        have_override = true;
        override_value = entry.value;
#endif
    }
#endif
    if (have_override) {
        out.visible = override_value;
        return out;
    }

    if (!host.trace) {
        out.visible = false;  // no engine: nothing can be proven visible
        return out;
    }
    VisCheckTrace first{};
    ++out.traces;
    if (!host.trace(host.ctx, in.start, in.end, in.skip, &first)) {
        out.visible = false;
        return out;
    }
#if KW_VISCHECK_MUTANT == 5
    const bool excluded_hit = false;  // mutant: never retrace an excluded class
#else
    const bool excluded_hit =
        first.entity != nullptr && host.excluded && host.excluded(host.ctx, first.entity);
#endif
    if (excluded_hit) {
#if KW_VISCHECK_MUTANT == 6
        out.visible = true;  // mutant: excluded arm accepts without the retrace
        return out;
#else
        VisCheckTrace second{};
        ++out.traces;
#if KW_VISCHECK_MUTANT == 9
        if (!host.trace(host.ctx, in.start, in.end, in.skip, &second)) {  // mutant: wrong skip
#else
        if (!host.trace(host.ctx, in.start, in.end, first.entity, &second)) {
#endif
            out.visible = false;
            return out;
        }
#if KW_VISCHECK_MUTANT == 7
        out.visible = second.entity && second.entity == in.target &&
                      second.fraction >= 0.999f;  // mutant: fraction re-test
#else
        out.visible = second.entity && (!in.target || second.entity == in.target);
#endif
        return out;
#endif
    }
    // Shared tail (0x9643): the ray is visible when it reached the target or
    // when nothing effectively blocked it. A null hit lands here too: it is
    // visible only when the target is null or the fraction says it got through.
#if KW_VISCHECK_MUTANT == 1
    const bool target_match = true;  // mutant: ignore entity identity
#else
    const bool target_match = first.entity == in.target;
#endif
#if KW_VISCHECK_MUTANT == 2
    const bool reach = true;  // mutant: ignore the fraction test
#else
    const bool reach = first.fraction >= 0.999f;
#endif
    out.visible = target_match || reach;
    return out;
}

} // namespace gameplay_next
