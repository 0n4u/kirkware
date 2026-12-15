/* Ghidra decompilation of payload RVA 0x16D80.
   Recorded boundary 329 bytes; Ghidra body 329 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016d80(undefined1 param_1,float param_2,float param_3)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  
  uVar1 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       _DAT_00b6e350) && (FUN_0049be68(&DAT_00b6e350), _DAT_00b6e350 == -1)) {
    _DAT_00b6e338 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643a50);
    FUN_0049bdfc(&DAT_00b6e350);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       _DAT_00b6e348) && (FUN_0049be68(&DAT_00b6e348), _DAT_00b6e348 == -1)) {
    _DAT_00b6e358 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643a60);
    FUN_0049bdfc(&DAT_00b6e348);
  }
  DAT_007e8fa6 = param_1;
  _DAT_007ea0b0 = param_2;
  if (param_2 == _DAT_00683768) {
    _DAT_007ea0b0 = (float)((uint)_DAT_00b6e338 ^ *(uint *)(_DAT_00b6e338 + 0x54));
  }
  _DAT_007ea0b4 = param_3;
  if (param_3 == _DAT_00683768) {
    _DAT_007ea0b4 = (float)((uint)_DAT_00b6e358 ^ *(uint *)(_DAT_00b6e358 + 0x54));
  }
  DAT_007e8fa5 = 1;
  return;
}

