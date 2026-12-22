/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6940
 * RVA: 0x1D6940
 * Ghidra symbol: FUN_1e5dcdd6940
 * Signature: undefined FUN_1e5dcdd6940(void)
 */

float * FUN_1e5dcdd6940(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar1 = *(float *)(lVar4 + 0x104);
  fVar2 = *(float *)(lVar4 + 0x24);
  fVar3 = *(float *)(lVar4 + 0x88);
  *param_1 = (*(float *)(lVar4 + 0x100) - *(float *)(lVar4 + 0x20)) + *(float *)(lVar4 + 0x84);
  param_1[1] = (fVar1 - fVar2) + fVar3;
  return param_1;
}

