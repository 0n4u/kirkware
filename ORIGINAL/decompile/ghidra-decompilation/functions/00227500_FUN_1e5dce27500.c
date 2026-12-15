/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27500
 * RVA: 0x227500
 * Ghidra symbol: FUN_1e5dce27500
 * Signature: undefined FUN_1e5dce27500(void)
 */

void FUN_1e5dce27500(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  FUN_1e5dce27b60();
  lVar4 = DAT_1e5dd3ea8c8;
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  uVar2 = *(undefined4 *)(param_1 + 0xac);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar4 + 0x4048);
  *(undefined4 *)(lVar3 + 0x118) = uVar1;
  *(undefined4 *)(lVar3 + 0x11c) = uVar2;
  *(undefined1 *)(*(longlong *)(lVar4 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar4 + 0x4048);
  *(undefined8 *)(lVar3 + 0x100) = *(undefined8 *)(param_1 + 4);
  *(undefined1 *)(lVar3 + 0x141) = 1;
  FUN_1e5dce0ca60(param_1 + 0xc);
  *param_1 = 0;
  return;
}

