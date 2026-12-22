/* Ghidra decompilation of payload RVA 0x4CB230.
   Recorded boundary 166 bytes; Ghidra body 166 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004cb230(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *aplStackX_10 [3];
  
  if (_DAT_007e5c90 == 0) {
    if (param_1 + 1U < 0x101) {
      return (ulonglong)(*(ushort *)(_DAT_006f92a0 + (longlong)param_1 * 2) & 4);
    }
  }
  else {
    lVar1 = FUN_004de8b8();
    aplStackX_10[0] = *(longlong **)(lVar1 + 0x90);
    FUN_004e07a0(lVar1,aplStackX_10);
    if (param_1 + 1U < 0x101) {
      return (ulonglong)(*(ushort *)(*aplStackX_10[0] + (longlong)param_1 * 2) & 4);
    }
    if (1 < (int)aplStackX_10[0][1]) {
      uVar2 = FUN_004e3258(param_1,4);
      return uVar2;
    }
  }
  return 0;
}

