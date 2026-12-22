/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce06a10
 * RVA: 0x206A10
 * Ghidra symbol: FUN_1e5dce06a10
 * Signature: undefined FUN_1e5dce06a10(void)
 */

void FUN_1e5dce06a10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  
  lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8);
  lVar7 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  iVar5 = *(int *)(lVar6 + 0x74);
  lVar8 = *(longlong *)(lVar6 + 0x18);
  uVar10 = *(undefined4 *)(lVar6 + 0x174);
  uVar11 = *(undefined4 *)(lVar6 + 0x178);
  uVar12 = *(undefined4 *)(lVar6 + 0x17c);
  uVar1 = *(undefined4 *)(lVar6 + 0x170);
  uVar2 = *(undefined4 *)(lVar6 + 0x174);
  uVar3 = *(undefined4 *)(lVar6 + 0x178);
  uVar4 = *(undefined4 *)(lVar6 + 0x17c);
  *(undefined4 *)(lVar7 + 0x238) = *(undefined4 *)(lVar6 + 0x170);
  *(undefined4 *)(lVar7 + 0x23c) = uVar10;
  *(undefined4 *)(lVar7 + 0x240) = uVar11;
  *(undefined4 *)(lVar7 + 0x244) = uVar12;
  lVar9 = *(longlong *)(lVar7 + 0x298);
  *(undefined4 *)(lVar9 + 0x88) = uVar1;
  *(undefined4 *)(lVar9 + 0x8c) = uVar2;
  *(undefined4 *)(lVar9 + 0x90) = uVar3;
  *(undefined4 *)(lVar9 + 0x94) = uVar4;
  lVar13 = (longlong)*(int *)(*(longlong *)(lVar7 + 0x298) + 0x58);
  lVar9 = *(longlong *)(*(longlong *)(lVar7 + 0x298) + 0x60);
  *(undefined4 *)(lVar9 + -0x10 + lVar13 * 0x10) = uVar1;
  *(undefined4 *)(lVar9 + -0xc + lVar13 * 0x10) = uVar2;
  *(undefined4 *)(lVar9 + -8 + lVar13 * 0x10) = uVar3;
  *(undefined4 *)(lVar9 + -4 + lVar13 * 0x10) = uVar4;
  FUN_1e5dcdfc560(*(undefined8 *)(lVar6 + 0x1a0),*(undefined8 *)(lVar7 + 0x298),
                  *(undefined2 *)((longlong)iVar5 * 0x70 + 0x5c + lVar8));
  return;
}

