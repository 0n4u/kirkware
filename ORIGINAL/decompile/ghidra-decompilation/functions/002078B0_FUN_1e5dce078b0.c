/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce078b0
 * RVA: 0x2078B0
 * Ghidra symbol: FUN_1e5dce078b0
 * Signature: undefined FUN_1e5dce078b0(void)
 */

void FUN_1e5dce078b0(void)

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
  longlong lVar11;
  
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  lVar6 = *(longlong *)(lVar5 + 0x1a8);
  if (*(int *)(lVar6 + 0x10) != 1) {
    uVar8 = *(undefined4 *)(lVar6 + 0x40);
    uVar9 = *(undefined4 *)(lVar6 + 0x44);
    uVar10 = *(undefined4 *)(lVar6 + 0x48);
    lVar7 = *(longlong *)(lVar5 + 0x298);
    uVar1 = *(undefined4 *)(lVar6 + 0x3c);
    uVar2 = *(undefined4 *)(lVar6 + 0x40);
    uVar3 = *(undefined4 *)(lVar6 + 0x44);
    uVar4 = *(undefined4 *)(lVar6 + 0x48);
    *(undefined4 *)(lVar5 + 0x238) = *(undefined4 *)(lVar6 + 0x3c);
    *(undefined4 *)(lVar5 + 0x23c) = uVar8;
    *(undefined4 *)(lVar5 + 0x240) = uVar9;
    *(undefined4 *)(lVar5 + 0x244) = uVar10;
    *(undefined4 *)(lVar7 + 0x88) = uVar1;
    *(undefined4 *)(lVar7 + 0x8c) = uVar2;
    *(undefined4 *)(lVar7 + 0x90) = uVar3;
    *(undefined4 *)(lVar7 + 0x94) = uVar4;
    lVar11 = (longlong)*(int *)(*(longlong *)(lVar5 + 0x298) + 0x58);
    lVar7 = *(longlong *)(*(longlong *)(lVar5 + 0x298) + 0x60);
    *(undefined4 *)(lVar7 + -0x10 + lVar11 * 0x10) = uVar1;
    *(undefined4 *)(lVar7 + -0xc + lVar11 * 0x10) = uVar2;
    *(undefined4 *)(lVar7 + -8 + lVar11 * 0x10) = uVar3;
    *(undefined4 *)(lVar7 + -4 + lVar11 * 0x10) = uVar4;
    FUN_1e5dcdfc560(lVar6 + 0x70,*(undefined8 *)(lVar5 + 0x298),*(int *)(lVar6 + 0xc) + 1);
    return;
  }
  return;
}

