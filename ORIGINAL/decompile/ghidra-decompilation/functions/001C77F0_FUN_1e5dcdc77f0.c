/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc77f0
 * RVA: 0x1C77F0
 * Ghidra symbol: FUN_1e5dcdc77f0
 * Signature: undefined FUN_1e5dcdc77f0(void)
 */

void FUN_1e5dcdc77f0(int param_1,uint param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  lVar8 = DAT_1e5dd3ea8c8;
  lVar11 = (longlong)param_1;
  piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  iVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a74);
  puVar3 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar11 * 0x10);
  uVar5 = *puVar3;
  uVar7 = *(undefined8 *)(puVar3 + 1);
  uVar6 = puVar3[3];
  if (*piVar1 == iVar9) {
    iVar10 = *piVar1 + 1;
    if (iVar9 == 0) {
      iVar9 = 8;
    }
    else {
      iVar9 = iVar9 / 2 + iVar9;
    }
    if (iVar10 < iVar9) {
      iVar10 = iVar9;
    }
    FUN_1e5dcddf200(piVar1,iVar10);
  }
  iVar9 = *piVar1;
  lVar4 = *(longlong *)(lVar8 + 0x4a78);
  puVar2 = (undefined8 *)(lVar4 + (longlong)iVar9 * 0x14);
  *puVar2 = CONCAT44(uVar5,param_1);
  puVar2[1] = uVar7;
  *(undefined4 *)(lVar4 + 0x10 + (longlong)iVar9 * 0x14) = uVar6;
  *piVar1 = *piVar1 + 1;
  *(float *)(lVar8 + 0x39d4 + lVar11 * 0x10) = (float)(param_2 & 0xff) * 0.003921569;
  *(float *)(lVar8 + 0x39d8 + lVar11 * 0x10) = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  *(float *)(lVar8 + 0x39dc + lVar11 * 0x10) = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  *(float *)(lVar8 + 0x39e0 + lVar11 * 0x10) = (float)(param_2 >> 0x18) * 0.003921569;
  return;
}

