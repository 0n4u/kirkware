/* Ghidra decompilation of payload RVA 0x5C10.
   Recorded boundary 54 bytes; Ghidra body 54 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00005c10(float param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_00567440(param_1 + _DAT_00683650);
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + _DAT_006836a0;
  }
  return fVar1 - _DAT_00683650;
}

