/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44790
 * RVA: 0x244790
 * Ghidra symbol: FUN_1e5dce44790
 * Signature: undefined FUN_1e5dce44790(void)
 */

float * FUN_1e5dce44790(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2[1];
  fVar2 = *(float *)(DAT_1e5dd76b7c0 + 0x374);
  fVar3 = *(float *)(DAT_1e5dd76b7c0 + 0x38c);
  *param_1 = (*param_2 - *(float *)(DAT_1e5dd76b7c0 + 0x388)) * fVar2;
  param_1[1] = (fVar1 - fVar3) * fVar2;
  return param_1;
}

