/* Ghidra decompilation of payload RVA 0x52A00.
   Recorded boundary 116 bytes; Ghidra body 116 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00052a3a) */

longlong FUN_00052a00(longlong param_1,int param_2,int param_3)

{
  return param_1 + param_3 + (longlong)*(int *)(param_1 + param_2);
}

