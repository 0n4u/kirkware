/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05d40
 * RVA: 0x5D40
 * Ghidra symbol: FUN_1e5dcc05d40
 * Signature: undefined FUN_1e5dcc05d40(void)
 */

float * FUN_1e5dcc05d40(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *param_2 = param_3 * *param_1;
  param_2[1] = param_3 * fVar1;
  param_2[2] = param_3 * fVar2;
  return param_2;
}

