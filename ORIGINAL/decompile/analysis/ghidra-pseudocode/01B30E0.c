/* Ghidra decompilation of payload RVA 0x1B30E0.
   Recorded boundary 288 bytes; Ghidra body 288 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b30e0(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong unaff_GS_OFFSET;
  undefined4 auStackX_10 [4];
  
  uVar2 = (ulonglong)_DAT_007e4790;
  auStackX_10[0] = param_2;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar2 * 8) + 0x10) <
      _DAT_00b6e7a8) {
    FUN_0049be68(&DAT_00b6e7a8);
    if (_DAT_00b6e7a8 == -1) {
      uVar1 = (*_DAT_0058f610)(0x66deb8);
      _DAT_00b6e7b8 = (*_DAT_0058f600)(uVar1,0x66dea8);
      FUN_0049bdfc(&DAT_00b6e7a8);
    }
  }
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar2 * 8) + 0x10) <
      _DAT_00b6e798) {
    FUN_0049be68(&DAT_00b6e798);
    if (_DAT_00b6e798 == -1) {
      uVar1 = (*_DAT_0058f610)(0x66deb8);
      _DAT_00b6e7a0 = (*_DAT_0058f600)(uVar1,0x66dec8);
      FUN_0049bdfc(&DAT_00b6e798);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x001b31fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulonglong)uRam00000000001b3634)
            ((code *)(ulonglong)uRam00000000001b3634,0xffffffff,auStackX_10);
  return;
}

