/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce077f0
 * RVA: 0x2077F0
 * Ghidra symbol: FUN_1e5dce077f0
 * Signature: undefined FUN_1e5dce077f0(void)
 */

void FUN_1e5dce077f0(void)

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
  
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  lVar6 = *(longlong *)(lVar5 + 0x1a8);
  if (*(int *)(lVar6 + 0x10) != 1) {
    uVar11 = *(undefined8 *)(lVar5 + 0x240);
    *(undefined8 *)(lVar6 + 0x3c) = *(undefined8 *)(lVar5 + 0x238);
    *(undefined8 *)(lVar6 + 0x44) = uVar11;
    lVar7 = *(longlong *)(lVar5 + 0x298);
    uVar8 = *(undefined4 *)(lVar6 + 0x30);
    uVar9 = *(undefined4 *)(lVar6 + 0x34);
    uVar10 = *(undefined4 *)(lVar6 + 0x38);
    uVar1 = *(undefined4 *)(lVar6 + 0x2c);
    uVar2 = *(undefined4 *)(lVar6 + 0x30);
    uVar3 = *(undefined4 *)(lVar6 + 0x34);
    uVar4 = *(undefined4 *)(lVar6 + 0x38);
    *(undefined4 *)(lVar5 + 0x238) = *(undefined4 *)(lVar6 + 0x2c);
    *(undefined4 *)(lVar5 + 0x23c) = uVar8;
    *(undefined4 *)(lVar5 + 0x240) = uVar9;
    *(undefined4 *)(lVar5 + 0x244) = uVar10;
    *(undefined4 *)(lVar7 + 0x88) = uVar1;
    *(undefined4 *)(lVar7 + 0x8c) = uVar2;
    *(undefined4 *)(lVar7 + 0x90) = uVar3;
    *(undefined4 *)(lVar7 + 0x94) = uVar4;
    lVar12 = (longlong)*(int *)(*(longlong *)(lVar5 + 0x298) + 0x58);
    lVar7 = *(longlong *)(*(longlong *)(lVar5 + 0x298) + 0x60);
    *(undefined4 *)(lVar7 + -0x10 + lVar12 * 0x10) = uVar1;
    *(undefined4 *)(lVar7 + -0xc + lVar12 * 0x10) = uVar2;
    *(undefined4 *)(lVar7 + -8 + lVar12 * 0x10) = uVar3;
    *(undefined4 *)(lVar7 + -4 + lVar12 * 0x10) = uVar4;
    FUN_1e5dcdfc560(lVar6 + 0x70,*(undefined8 *)(lVar5 + 0x298),0);
    return;
  }
  return;
}

