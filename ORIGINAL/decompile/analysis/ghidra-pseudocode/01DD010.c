/* Ghidra decompilation of payload RVA 0x1DD010.
   Recorded boundary 54 bytes; Ghidra body 54 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd010(void)

{
  longlong lVar1;
  
  lVar1 = _DAT_007ea8c8;
  if ((*(byte *)(_DAT_007ea8c8 + 0x4d34) & 1) == 0) {
    FUN_001d2910();
  }
  if (*(int *)(lVar1 + 0x4d54) == -1) {
    FUN_001dcdc0();
  }
  *(undefined1 *)(lVar1 + 0x4d31) = 0;
  return;
}

