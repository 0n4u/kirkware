/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6f00
 * RVA: 0x1D6F00
 * Ghidra symbol: FUN_1e5dcdd6f00
 * Signature: undefined FUN_1e5dcdd6f00(void)
 */

float * FUN_1e5dcdd6f00(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar3 + 0x1a8) != 0) ||
     (lVar4 = 0x250, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar4 = 0x220;
  }
  fVar1 = *(float *)(lVar3 + 4 + lVar4);
  fVar2 = *(float *)(lVar3 + 0x104);
  *param_1 = *(float *)(lVar3 + lVar4) - *(float *)(lVar3 + 0x100);
  param_1[1] = fVar1 - fVar2;
  return param_1;
}

