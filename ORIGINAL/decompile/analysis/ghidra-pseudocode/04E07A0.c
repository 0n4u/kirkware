/* Ghidra decompilation of payload RVA 0x4E07A0.
   Recorded boundary 49 bytes; Ghidra body 49 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e07a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != _DAT_007e5c98) && ((_DAT_006f945c & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = FUN_004eabac();
    *param_2 = lVar1;
  }
  return;
}

