// RunStringHook
// Recovered from RTTI: 2 virtual slot(s).
// Signatures are unknown -- the payload's headers are not in the image, so each
// declaration is a slot marker. Implementations are the files listed per slot.
#pragma once

struct RunStringHook_vt {
    void slot_000();  // 0x5bb0  3 B  -> body/crt-stl/00005bb0_guard_check_icall_nop.c
    void slot_001();  // 0x31b140  89 B  -> class/RunStringHook/0031b140_FinishMoveHook_vfunc1.c
};
