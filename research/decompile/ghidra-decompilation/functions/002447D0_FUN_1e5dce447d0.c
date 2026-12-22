/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce447d0
 * RVA: 0x2447D0
 * Ghidra symbol: FUN_1e5dce447d0
 * Signature: undefined FUN_1e5dce447d0(void)
 */

float * FUN_1e5dce447d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(DAT_1e5dd76b7c0 + 0x370);
  fVar2 = *param_2;
  fVar3 = *(float *)(DAT_1e5dd76b7c0 + 0x388);
  param_1[1] = fVar1 * param_2[1] + *(float *)(DAT_1e5dd76b7c0 + 0x38c);
  *param_1 = fVar1 * fVar2 + fVar3;
  return param_1;
}

