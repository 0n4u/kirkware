/* Ghidra decompilation of payload RVA 0x36940.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00036940(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_00010ce0(lVar2);
      lVar2 = lVar2 + 0x38;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

