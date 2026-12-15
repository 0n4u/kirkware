/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6f60
 * RVA: 0x1D6F60
 * Ghidra symbol: FUN_1e5dcdd6f60
 * Signature: undefined FUN_1e5dcdd6f60(void)
 */

float * FUN_1e5dcdd6f60(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar1 = *(float *)(lVar3 + 0x254);
  fVar2 = *(float *)(lVar3 + 0x24);
  *param_1 = *(float *)(lVar3 + 0x250) - *(float *)(lVar3 + 0x20);
  param_1[1] = fVar1 - fVar2;
  return param_1;
}

