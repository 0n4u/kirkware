/* Ghidra decompilation of payload RVA 0x1D4720.
   Recorded boundary 56 bytes; Ghidra body 56 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001d4720(int param_1,float param_2)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)_DAT_007ea8c8 >> 8);
  if (*(char *)((longlong)param_1 + 0xe50 + _DAT_007ea8c8) == '\0') {
    return (ulonglong)uVar1 << 8;
  }
  if (param_2 < 0.0) {
    param_2 = *(float *)(_DAT_007ea8c8 + 0x6c);
  }
  return CONCAT71(uVar1,param_2 * param_2 <=
                        *(float *)(_DAT_007ea8c8 + 0x38c0 + (longlong)param_1 * 4));
}

