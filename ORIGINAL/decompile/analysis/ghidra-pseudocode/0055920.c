/* Ghidra decompilation of payload RVA 0x55920.
   Recorded boundary 74 bytes; Ghidra body 74 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00055920(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (param_2 < 1) {
    lVar1 = *(longlong *)(param_1 + 0x28) + (longlong)param_2 * 8;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x20) + (longlong)(param_2 + -1) * 8;
  }
  return lVar1;
}

