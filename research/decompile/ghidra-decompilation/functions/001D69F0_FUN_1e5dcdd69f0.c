/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd69f0
 * RVA: 0x1D69F0
 * Ghidra symbol: FUN_1e5dcdd69f0
 * Signature: undefined FUN_1e5dcdd69f0(void)
 */

void FUN_1e5dcdd69f0(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  
  lVar3 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar3 + 0x4048);
  fVar1 = param_1[1];
  fVar2 = *param_1;
  *(undefined1 *)(lVar3 + 0x141) = 1;
  *(float *)(lVar3 + 0x104) = (*(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x88)) + fVar1;
  *(float *)(lVar3 + 0x100) = (*(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x84)) + fVar2;
  return;
}

