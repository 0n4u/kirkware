/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6a90
 * RVA: 0x1D6A90
 * Ghidra symbol: FUN_1e5dcdd6a90
 * Signature: undefined FUN_1e5dcdd6a90(void)
 */

void FUN_1e5dcdd6a90(float param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x4048);
  *(undefined1 *)(lVar1 + 0x141) = 1;
  *(float *)(lVar1 + 0x104) = (*(float *)(lVar1 + 0x24) - *(float *)(lVar1 + 0x88)) + param_1;
  return;
}

