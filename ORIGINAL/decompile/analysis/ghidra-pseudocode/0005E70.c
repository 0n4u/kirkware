/* Ghidra decompilation of payload RVA 0x5E70.
   Recorded boundary 131 bytes; Ghidra body 131 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00005e70(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2];
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_005695e0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  fVar1 = _DAT_006832b0 / (fVar1 + _DAT_00683140);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}

