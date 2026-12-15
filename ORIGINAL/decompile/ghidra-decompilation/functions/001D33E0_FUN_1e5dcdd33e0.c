/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd33e0
 * RVA: 0x1D33E0
 * Ghidra symbol: FUN_1e5dcdd33e0
 * Signature: undefined FUN_1e5dcdd33e0(void)
 */

void FUN_1e5dcdd33e0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  uVar1 = *(undefined4 *)(*(longlong *)(lVar2 + 0x1e0) + -4 + (longlong)*(int *)(lVar2 + 0x1d8) * 4)
  ;
  *(int *)(lVar2 + 0x1d8) = *(int *)(lVar2 + 0x1d8) + -1;
  *(undefined4 *)(lVar2 + 0x1c0) = uVar1;
  return;
}

