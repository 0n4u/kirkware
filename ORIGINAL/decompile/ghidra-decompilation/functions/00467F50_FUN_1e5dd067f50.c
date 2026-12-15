/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd067f50
 * RVA: 0x467F50
 * Ghidra symbol: FUN_1e5dd067f50
 * Signature: undefined FUN_1e5dd067f50(void)
 */

void FUN_1e5dd067f50(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  lVar4 = *(longlong *)(param_1 + 0x38);
  if (lVar4 != 0) {
    *(undefined1 *)(lVar4 + 0x40 + param_1) = 1;
    uVar2 = lVar4 + 1;
    if (uVar2 < 0x10) {
      FUN_1e5dd16b110(param_1 + 0x40 + uVar2,0,0x10 - uVar2);
    }
    *(undefined1 *)(param_1 + 0x50) = 1;
    FUN_1e5dd067c80(param_1,param_1 + 0x40,0x10);
  }
  uVar12 = (*(uint *)(param_1 + 0x18) >> 0x1a) + *(int *)(param_1 + 0x1c);
  uVar13 = uVar12 & 0x3ffffff;
  uVar12 = (uVar12 >> 0x1a) + *(int *)(param_1 + 0x20);
  uVar7 = uVar12 & 0x3ffffff;
  uVar12 = (uVar12 >> 0x1a) + *(int *)(param_1 + 0x24);
  uVar16 = uVar12 & 0x3ffffff;
  uVar12 = (uVar12 >> 0x1a) * 5 + *(int *)(param_1 + 0x14);
  uVar8 = uVar12 & 0x3ffffff;
  uVar11 = (*(uint *)(param_1 + 0x18) & 0x3ffffff) + (uVar12 >> 0x1a);
  uVar12 = uVar8 + 5;
  uVar3 = (uVar12 >> 0x1a) + uVar11;
  uVar5 = (uVar3 >> 0x1a) + uVar13;
  uVar10 = (uVar5 >> 0x1a) + uVar7;
  uVar6 = (uVar10 >> 0x1a) + 0xfc000000 + uVar16;
  uVar14 = 0xffffffff - ((int)uVar6 >> 0x1f);
  uVar15 = ~uVar14;
  uVar3 = uVar15 & uVar11 | uVar3 & uVar14 & 0x3ffffff;
  uVar5 = uVar15 & uVar13 | uVar5 & uVar14 & 0x3ffffff;
  uVar7 = uVar15 & uVar7 | uVar10 & uVar14 & 0x3ffffff;
  uVar9 = (ulonglong)*(uint *)(param_1 + 0x28) +
          (ulonglong)(uVar3 << 0x1a | uVar15 & uVar8 | uVar12 & uVar14 & 0x3ffffff);
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x2c) + (uVar9 >> 0x20) +
          (ulonglong)(uVar5 << 0x14 | uVar3 >> 6);
  lVar4 = (ulonglong)(uVar7 << 0xe | uVar5 >> 0xc) + (ulonglong)*(uint *)(param_1 + 0x30) +
          (uVar2 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x34);
  param_2[1] = (int)uVar2;
  param_2[2] = (int)lVar4;
  *param_2 = (int)uVar9;
  param_2[3] = ((uVar15 & uVar16 | uVar6 & uVar14) << 8 | uVar7 >> 0x12) +
               (int)((ulonglong)lVar4 >> 0x20) + iVar1;
  FUN_1e5dd05d0d0(param_1,0x58);
  return;
}

