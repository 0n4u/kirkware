/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1800
 * RVA: 0x1B1800
 * Ghidra symbol: FUN_1e5dcdb1800
 * Signature: undefined FUN_1e5dcdb1800(void)
 */

void FUN_1e5dcdb1800(float *param_1)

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
    fVar4 = (float)FUN_1e5dd1695e0(fVar4);
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  fVar4 = fVar4 + 1.4013e-45;
  *param_1 = fVar1 / fVar4;
  param_1[1] = fVar2 / fVar4;
  param_1[2] = fVar3 / fVar4;
  return;
}

