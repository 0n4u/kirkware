/* Ghidra decompilation of payload RVA 0x2F6CF0.
   Recorded boundary 67 bytes; Ghidra body 67 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_002f6cf0(float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c241c();
  return ((float)iVar1 / _DAT_0068371c) * (param_2 - param_1) + param_1;
}

