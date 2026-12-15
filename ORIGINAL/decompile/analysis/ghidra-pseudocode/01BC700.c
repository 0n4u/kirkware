/* Ghidra decompilation of payload RVA 0x1BC700.
   Recorded boundary 167 bytes; Ghidra body 167 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_001bc700(undefined8 param_1,float param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) +
              0x10) < _DAT_00b6e7c8) {
    FUN_0049be68(&DAT_00b6e7c8);
    if (_DAT_00b6e7c8 == -1) {
      _DAT_00b6e780 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x66e078);
      FUN_0049bdfc(&DAT_00b6e7c8);
    }
  }
  if (_DAT_00b6e780 != 0) {
    return (float)((uint)_DAT_00b6e780 ^ *(uint *)(_DAT_00b6e780 + 0x54)) * param_2;
  }
  return _DAT_006836d0 * param_2;
}

