/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcc850
 * RVA: 0x1CC850
 * Ghidra symbol: FUN_1e5dcdcc850
 * Signature: undefined FUN_1e5dcdcc850(void)
 */

void FUN_1e5dcdcc850(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar4 = *(longlong *)(lVar4 + 0x4048);
  FUN_1e5dcdf7650(*(undefined8 *)(lVar4 + 0x298),param_1,param_2,param_3);
  lVar6 = (longlong)*(int *)(*(longlong *)(lVar4 + 0x298) + 0x58);
  lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x60);
  uVar1 = *(undefined4 *)(lVar5 + -0xc + lVar6 * 0x10);
  uVar2 = *(undefined4 *)(lVar5 + -8 + lVar6 * 0x10);
  uVar3 = *(undefined4 *)(lVar5 + -4 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x238) = *(undefined4 *)(lVar5 + -0x10 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x23c) = uVar1;
  *(undefined4 *)(lVar4 + 0x240) = uVar2;
  *(undefined4 *)(lVar4 + 0x244) = uVar3;
  return;
}

