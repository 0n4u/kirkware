/* Ghidra decompilation of payload RVA 0x4E07D4.
   Recorded boundary 53 bytes; Ghidra body 53 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e07d4(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 != *(longlong *)(&DAT_007e5c98 + param_3 * 8)) &&
     ((_DAT_006f945c & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = FUN_004eabac();
    *param_2 = lVar1;
  }
  return;
}

