/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27770
 * RVA: 0x227770
 * Ghidra symbol: FUN_1e5dce27770
 * Signature: undefined FUN_1e5dce27770(void)
 */

void FUN_1e5dce27770(longlong param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  int *piVar9;
  float fVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  
  lVar14 = DAT_1e5dd3ea8c8;
  local_res8 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc);
  local_resc = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar14 = *(longlong *)(lVar14 + 0x4048);
  FUN_1e5dcdf7650(*(undefined8 *)(lVar14 + 0x298),(float *)(param_1 + 4),&local_res8,1);
  lVar12 = (longlong)*(int *)(*(longlong *)(lVar14 + 0x298) + 0x58);
  lVar8 = *(longlong *)(*(longlong *)(lVar14 + 0x298) + 0x60);
  uVar2 = *(undefined4 *)(lVar8 + -0xc + lVar12 * 0x10);
  uVar3 = *(undefined4 *)(lVar8 + -8 + lVar12 * 0x10);
  uVar4 = *(undefined4 *)(lVar8 + -4 + lVar12 * 0x10);
  *(undefined4 *)(lVar14 + 0x238) = *(undefined4 *)(lVar8 + -0x10 + lVar12 * 0x10);
  *(undefined4 *)(lVar14 + 0x23c) = uVar2;
  *(undefined4 *)(lVar14 + 0x240) = uVar3;
  *(undefined4 *)(lVar14 + 0x244) = uVar4;
  lVar14 = *(longlong *)(param_1 + 0x28);
  pfVar1 = (float *)(*(longlong *)(lVar14 + 0x60) + -0x10 + (longlong)*(int *)(lVar14 + 0x58) * 0x10
                    );
  fVar5 = *pfVar1;
  fVar6 = pfVar1[1];
  fVar7 = pfVar1[2];
  fVar10 = pfVar1[3];
  FUN_1e5dcdcc8e0();
  piVar9 = *(int **)(param_1 + 0x28);
  iVar13 = 0;
  if (-1 < *piVar9) {
    iVar13 = *piVar9;
  }
  *(int *)(param_1 + 0x38) = iVar13;
  *(int *)(param_1 + 0x3c) = piVar9[0x28] + piVar9[0xd];
  if (*piVar9 == 0) {
    iVar13 = -1;
LAB_1e5dce2788f:
    if (piVar9[0x2b] < 2) goto LAB_1e5dce278d9;
  }
  else {
    iVar13 = *piVar9 + -1;
    if (*(int *)((longlong)iVar13 * 0x38 + 0x20 + *(longlong *)(piVar9 + 2)) == 0)
    goto LAB_1e5dce2788f;
  }
  lVar14 = (longlong)iVar13 * 0x38 + *(longlong *)(piVar9 + 2);
  if (*(int *)(lVar14 + 0x20) != 0) {
    FUN_1e5dcdf7390(piVar9);
    lVar14 = (longlong)(*piVar9 + -1) * 0x38 + *(longlong *)(piVar9 + 2);
  }
  *(undefined8 *)(lVar14 + 0x28) = 0xfffffffffffffffe;
  *(undefined8 *)(lVar14 + 0x30) = 0;
  FUN_1e5dcdf7390(piVar9);
LAB_1e5dce278d9:
  local_resc = *(float *)(param_1 + 0x4c);
  iVar11 = **(int **)(param_1 + 0x28) + -1;
  local_res10 = (fVar5 - *(float *)(param_1 + 0x60)) * local_resc;
  iVar13 = 0;
  if (-1 < iVar11) {
    iVar13 = iVar11;
  }
  local_res14 = (fVar6 - *(float *)(param_1 + 100)) * local_resc;
  local_res8 = (fVar7 - *(float *)(param_1 + 0x60)) * local_resc;
  *(int *)(param_1 + 0x34) = iVar13;
  local_resc = (fVar10 - *(float *)(param_1 + 100)) * local_resc;
  FUN_1e5dcdcc850(&local_res10,&local_res8,0);
  lVar14 = DAT_1e5dd3ea8c8;
  fVar5 = *(float *)(param_1 + 0x70);
  fVar6 = *(float *)(param_1 + 0x60);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(DAT_1e5dd3ea8c8 + 0xe4c) =
       (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0xe48) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x7c);
  fVar6 = *(float *)(param_1 + 100);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3810) =
       (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3814) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x80);
  fVar6 = *(float *)(param_1 + 0x60);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x381c) =
       (*(float *)(param_1 + 0x84) - *(float *)(param_1 + 100)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3818) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x8c);
  fVar6 = *(float *)(param_1 + 100);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3820) =
       (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3824) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x94);
  fVar6 = *(float *)(param_1 + 100);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3828) =
       (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x382c) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x9c);
  fVar6 = *(float *)(param_1 + 100);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3830) =
       (*(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3834) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0xa4);
  fVar6 = *(float *)(param_1 + 100);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x3838) =
       (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x4c);
  *(float *)(lVar14 + 0x383c) = (fVar5 - fVar6) * fVar7;
  fVar5 = *(float *)(param_1 + 0x4c);
  lVar14 = *(longlong *)(param_1 + 0x28);
  *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0x40) * fVar5;
  *(float *)(param_1 + 0x54) = -*(float *)(param_1 + 0x44) * fVar5;
  *(float *)(param_1 + 0x58) = (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x40)) * fVar5;
  *(float *)(param_1 + 0x5c) = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x44)) * fVar5;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(lVar14 + 0xc0);
  *(float *)(lVar14 + 0xc0) = *(float *)(lVar14 + 0xc0) * *(float *)(param_1 + 0x4c);
  return;
}

