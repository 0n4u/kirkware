/* Ghidra decompilation of payload RVA 0x19DB0.
   Recorded boundary 33 bytes; Ghidra body 33 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00019db0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  *param_1 = param_2;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  param_1[1] = lVar1;
  return param_1;
}

