/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce06940
 * RVA: 0x206940
 * Ghidra symbol: FUN_1e5dce06940
 * Signature: undefined FUN_1e5dce06940(void)
 */

void FUN_1e5dce06940(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8);
  lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar11 = *(undefined8 *)(lVar6 + 0x240);
  *(undefined8 *)(lVar5 + 0x170) = *(undefined8 *)(lVar6 + 0x238);
  *(undefined8 *)(lVar5 + 0x178) = uVar11;
  lVar7 = *(longlong *)(lVar6 + 0x298);
  uVar8 = *(undefined4 *)(lVar5 + 0x154);
  uVar9 = *(undefined4 *)(lVar5 + 0x158);
  uVar10 = *(undefined4 *)(lVar5 + 0x15c);
  uVar1 = *(undefined4 *)(lVar5 + 0x150);
  uVar2 = *(undefined4 *)(lVar5 + 0x154);
  uVar3 = *(undefined4 *)(lVar5 + 0x158);
  uVar4 = *(undefined4 *)(lVar5 + 0x15c);
  *(undefined4 *)(lVar6 + 0x238) = *(undefined4 *)(lVar5 + 0x150);
  *(undefined4 *)(lVar6 + 0x23c) = uVar8;
  *(undefined4 *)(lVar6 + 0x240) = uVar9;
  *(undefined4 *)(lVar6 + 0x244) = uVar10;
  *(undefined4 *)(lVar7 + 0x88) = uVar1;
  *(undefined4 *)(lVar7 + 0x8c) = uVar2;
  *(undefined4 *)(lVar7 + 0x90) = uVar3;
  *(undefined4 *)(lVar7 + 0x94) = uVar4;
  lVar12 = (longlong)*(int *)(*(longlong *)(lVar6 + 0x298) + 0x58);
  lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x298) + 0x60);
  *(undefined4 *)(lVar7 + -0x10 + lVar12 * 0x10) = uVar1;
  *(undefined4 *)(lVar7 + -0xc + lVar12 * 0x10) = uVar2;
  *(undefined4 *)(lVar7 + -8 + lVar12 * 0x10) = uVar3;
  *(undefined4 *)(lVar7 + -4 + lVar12 * 0x10) = uVar4;
  FUN_1e5dcdfc560(*(undefined8 *)(lVar5 + 0x1a0),*(undefined8 *)(lVar6 + 0x298),
                  *(undefined2 *)(lVar5 + 0x232));
  return;
}

