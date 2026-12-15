/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7920
 * RVA: 0x1C7920
 * Ghidra symbol: FUN_1e5dcdc7920
 * Signature: undefined FUN_1e5dcdc7920(void)
 */

void FUN_1e5dcdc7920(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined4 uVar14;
  
  lVar10 = DAT_1e5dd3ea8c8;
  lVar13 = (longlong)param_1;
  piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  iVar4 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a74);
  puVar3 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar13 * 0x10);
  uVar6 = *puVar3;
  uVar14 = puVar3[1];
  uVar7 = puVar3[2];
  uVar8 = puVar3[3];
  if (*piVar1 == iVar4) {
    iVar12 = *piVar1 + 1;
    if (iVar4 == 0) {
      iVar11 = 8;
    }
    else {
      iVar11 = iVar4 / 2 + iVar4;
    }
    if (iVar12 < iVar11) {
      iVar12 = iVar11;
    }
    FUN_1e5dcddf200(piVar1,iVar12,iVar4,param_4,uVar6,uVar7,param_1,uVar14,uVar8);
  }
  iVar4 = *piVar1;
  lVar5 = *(longlong *)(lVar10 + 0x4a78);
  puVar2 = (undefined8 *)(lVar5 + (longlong)iVar4 * 0x14);
  *puVar2 = CONCAT44(uVar6,param_1);
  puVar2[1] = CONCAT44(uVar7,uVar14);
  *(undefined4 *)(lVar5 + 0x10 + (longlong)iVar4 * 0x14) = uVar8;
  *piVar1 = *piVar1 + 1;
  uVar9 = param_2[1];
  puVar2 = (undefined8 *)(lVar10 + 0x39d4 + lVar13 * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar9;
  return;
}

