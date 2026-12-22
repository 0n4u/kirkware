/* Ghidra decompilation of payload RVA 0xCC40.
   Recorded boundary 66 bytes; Ghidra body 66 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0000cc40(float param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = (float)FUN_004c2070(param_2 - param_1,_DAT_006836a0);
  return fVar1 * param_3 + param_1;
}

