/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0cb90
 * RVA: 0xCB90
 * Ghidra symbol: FUN_1e5dcc0cb90
 * Signature: undefined FUN_1e5dcc0cb90(void)
 */

float * FUN_1e5dcc0cb90(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = (float)FUN_1e5dd167440((param_3[1] - param_2[1]) + 180.0);
  fVar4 = 0.0;
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + 360.0;
  }
  fVar5 = 0.0;
  if (param_5 != 0.0) {
    fVar5 = -(fVar3 - 180.0) / param_5;
  }
  if (param_4 != 0.0) {
    fVar4 = (fVar1 - fVar2) / param_4;
  }
  *param_1 = fVar5;
  param_1[1] = fVar4;
  param_1[2] = 0.0;
  return param_1;
}

