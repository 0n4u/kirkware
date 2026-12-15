/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05d70
 * RVA: 0x5D70
 * Ghidra symbol: FUN_1e5dcc05d70
 * Signature: undefined FUN_1e5dcc05d70(void)
 */

float * FUN_1e5dcc05d70(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_1[1];
  *param_2 = *param_3 + *param_1;
  fVar3 = param_3[2];
  fVar4 = param_1[2];
  param_2[1] = fVar1 + fVar2;
  param_2[2] = fVar3 + fVar4;
  return param_2;
}

