/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3e820
 * RVA: 0x3E820
 * Ghidra symbol: FUN_1e5dcc3e820
 * Signature: undefined FUN_1e5dcc3e820(void)
 */

float * FUN_1e5dcc3e820(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (fVar4 < 0.0) {
    fVar4 = (float)FUN_1e5dd1695e0(fVar4);
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  if (0.0001 <= fVar4) {
    fVar4 = fVar4 + 1.4013e-45;
    *param_1 = fVar1 / fVar4;
    param_1[1] = fVar2 / fVar4;
    param_1[2] = fVar3 / fVar4;
  }
  else {
    param_1[2] = 1.0;
    param_1[0] = 0.0;
    param_1[1] = 0.0;
  }
  return param_1;
}

