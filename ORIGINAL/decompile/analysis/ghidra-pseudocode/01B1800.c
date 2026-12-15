/* Ghidra decompilation of payload RVA 0x1B1800.
   Recorded boundary 157 bytes; Ghidra body 157 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b1800(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (fVar4 < 0.0) {
    fVar4 = (float)FUN_005695e0(fVar4);
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  fVar4 = fVar4 + _DAT_00683140;
  *param_1 = fVar1 / fVar4;
  param_1[1] = fVar2 / fVar4;
  param_1[2] = fVar3 / fVar4;
  return;
}

