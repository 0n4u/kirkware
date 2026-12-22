/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6a50
 * RVA: 0x1D6A50
 * Ghidra symbol: FUN_1e5dcdd6a50
 * Signature: undefined FUN_1e5dcdd6a50(void)
 */

void FUN_1e5dcdd6a50(float param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x4048);
  *(undefined1 *)(lVar1 + 0x141) = 1;
  *(float *)(lVar1 + 0x100) = (*(float *)(lVar1 + 0x20) - *(float *)(lVar1 + 0x84)) + param_1;
  return;
}

