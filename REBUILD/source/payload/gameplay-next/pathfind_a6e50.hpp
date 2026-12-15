// Pathfinder tick body, reconstructed from payload RVA 0x1A6E50 (914 bytes,
// [0x1A6E50, 0x1A71E2), next function at 0x1A71F0).
//
// This is the per-tick pathfinder gate measured in the original bytes:
//
//   if (!g0 || !g1) return tail();
//   index = g1->vfunc96();                 // vtable slot +0x60
//   object = g0->vfunc24(index);           // vtable slot +0x18
//   if (byte_0xB6942A) {                   // refresh requested by 0x197490
//       ClearGlobalState(object);          // 0x1A4D20 (null object allowed)
//       byte_0xB6942A = 0;
//   }
//   enable = config("misc_pathfinder_enable")
//            && (byte_0xB6967B || byte_0xB6970C);
//   if (g1->vfunc208() && object && enable) {   // vtable slot +0xD0
//       BuildPath(a2);                     // 0x1944E0
//       walk = config("misc_pathfinder_walk_path")
//              || byte_0xB6967B && byte_0xB69AD0
//              || byte_0xB6970C && byte_0xB69AD0;
//       if (walk) WalkPath(object, a2);    // 0x1A56E0
//   } else {
//       reset = !config("misc_pathfinder_enable") && byte_0xB6967B;
//       if (reset) ResetPathState();       // 0x197490
//       if (!byte_0xB6970C) ResetGlobalState();  // 0x1A6DD0
//   }
//   return tail();                         // tail jump to 0x1928A0
//
// Measured ordering details that matter:
// - vfunc96, vfunc24 and the refresh clear run before any config read; the
//   !g0/!g1 guard skips all of them and never clears the refresh byte.
// - vfunc208 is called on every non-early path, even when the object is null
//   or the feature config is off; the build/walk block is entered only when
//   all three inputs are true.
// - the enable config is read again on the else path, after vfunc208. A
//   single tick normally observes the same value twice; the kernel keeps the
//   host's answer for each read, so a config that changes between reads is
//   reproduced exactly.
// - the walk OR is short-circuited: the walk-path config suppresses both
//   state-byte arms when true; otherwise byte 0xB6967B is tested before
//   0xB6970C.
// - ResetPathState's register argument is dead in the reference. The
//   decompiler shows the config node, but the delete of the name block
//   clobbers RCX first; the measured value is the just-freed name block and
//   the callee at 0x197490 forwards it to 0x1AD9F0, which takes no arguments.
//   The seam therefore has no argument.
//
// Host seams (all engine globals are supplied by the caller):
// - g0/g1 presence, the refresh byte, the two state bytes and the b69ad0
//   byte are plain inputs.
// - Vfunc96/Vfunc24/Vfunc208 are the three measured virtual calls.
// - ConfigBool is the config getter 0x10600; the reference builds a 0x20-byte
//   name block and frees it around every call. That plumbing lives in the
//   host (the oracle asserts new/delete at 0x1A6EDC, 0x1A6FE4, 0x1A70D1 and
//   the matching deletes).
// - ClearGlobalState, BuildPath, WalkPath, ResetPathState and ResetGlobalState
//   are the measured helpers at 0x1A4D20, 0x1944E0, 0x1A56E0, 0x197490 and
//   0x1A6DD0.
// - TailCall is the tail jump to 0x1928A0; its return value is the body's
//   return value.
//
// The kernel is pure: it mutates no global. The caller applies
// `refresh_consumed` to byte 0xB6942A (the body stores zero after the clear)
// and performs the host side effects in the seam order the kernel invokes.
// Measured host state effects the wiring must preserve: ResetPathState
// (0x197490) sets byte 0xB6942A at its end, which arms the next tick's
// refresh_pending, and ResetGlobalState (0x1A6DD0) clears byte 0xB69AD0.
//
// Whole-body original-byte replay: tools/pathfind_a6e50_oracle.py, frozen in
// tests/payload/pathfind_a6e50_vectors.txt.
#pragma once

#include <cstdint>
#include <string_view>

namespace kirkware::gameplay {

struct PathfindInput {
    // qword_1E5DD3EA8A0 / qword_1E5DD3EA8A8.
    bool have_global_a = false;
    bool have_global_b = false;

    // byte_1E5DD76942A: a previous 0x197490 requested a clear this tick.
    bool refresh_pending = false;

    // byte_1E5DD76967B and byte_1E5DD76970C (unnamed state bytes).
    bool flag_b967b = false;
    bool flag_b970c = false;

    // byte_1E5DD769AD0: checked by the walk OR; cleared by ResetGlobalState.
    bool flag_b69ad0 = false;

    // a2 passed through to BuildPath/WalkPath.
    const void* context = nullptr;
};

struct PathfindResult {
    // Return value of the tail jump to 0x1928A0.
    std::uint64_t return_value = 0;

    // True when the kernel consumed the refresh request and the caller must
    // store zero at byte 0xB6942A. False on the !g0/!g1 early exit.
    bool refresh_consumed = false;
};

template <class Host>
PathfindResult TickPathfind(const PathfindInput& in, Host& host) noexcept {
    PathfindResult out{};
    if (!in.have_global_a || !in.have_global_b) {
        out.return_value = host.TailCall();
        return out;
    }

    const std::uint32_t index = host.Vfunc96();
    const void* object = host.Vfunc24(index);

    if (in.refresh_pending) {
        host.ClearGlobalState(object);
        out.refresh_consumed = true;
    }

    const bool enabled = host.ConfigBool("misc_pathfinder_enable") &&
                         (in.flag_b967b || in.flag_b970c);

    if (host.Vfunc208() && object && enabled) {
        host.BuildPath(in.context);
        const bool walk = host.ConfigBool("misc_pathfinder_walk_path") ||
                          (in.flag_b967b && in.flag_b69ad0) ||
                          (in.flag_b970c && in.flag_b69ad0);
        if (walk) host.WalkPath(object, in.context);
    } else {
        if (!host.ConfigBool("misc_pathfinder_enable") &&
            in.flag_b967b)
            host.ResetPathState();
        if (!in.flag_b970c) host.ResetGlobalState();
    }

    out.return_value = host.TailCall();
    return out;
}

}  // namespace kirkware::gameplay
