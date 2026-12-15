/* Ghidra decompilation of payload RVA 0x6330.
   Recorded boundary 145 bytes; Ghidra body 145 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006330(float *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1[2] ^ _DAT_00684080;
  fVar1 = param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_005695e0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  fVar1 = (float)FUN_00566610(uVar2,fVar1);
  *param_2 = fVar1 * _DAT_006835c4;
  fVar1 = (float)FUN_00566610(param_1[1],*param_1);
  param_2[1] = fVar1 * _DAT_006835c4;
  return;
}

