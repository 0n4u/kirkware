/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd9fc0
 * RVA: 0x3D9FC0
 * Ghidra symbol: FUN_1e5dcfd9fc0
 * Signature: undefined FUN_1e5dcfd9fc0(void)
 */

void FUN_1e5dcfd9fc0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int *piVar14;
  undefined8 local_res18;
  ulonglong local_res20;
  
  lVar2 = *param_1;
  uVar1 = *(uint *)(param_1 + 1);
  uVar10 = (ulonglong)(int)uVar1;
  if (1 < *(int *)((longlong)param_1 + 0xc)) {
    iVar11 = uVar1 - 2;
    iVar13 = iVar11 + uVar1;
    local_res20 = (ulonglong)(*(int *)((longlong)param_1 + 0xc) - 1);
    piVar14 = (int *)((longlong)(int)(uVar1 + 1) * 0x10 + lVar2);
    lVar12 = (longlong)(int)(uVar1 + 1) - uVar10;
    uVar8 = uVar10;
    uVar3 = uVar1;
    do {
      if (1 < (int)(uVar3 - 1)) {
        uVar8 = (ulonglong)(uVar3 - 2);
        puVar9 = (undefined8 *)(lVar12 * 0x10 + -0xc + lVar2);
        piVar7 = piVar14;
        do {
          iVar6 = *piVar7;
          if (*(int *)((longlong)puVar9 + -4) + -0x10000 < *piVar7) {
            local_res18._4_4_ = (int)((ulonglong)*puVar9 >> 0x20);
            local_res18 = CONCAT44(local_res18._4_4_ + -0x10000,(int)*puVar9 + -0x10000);
            iVar5 = FUN_1e5dcf7ac20(&local_res18);
            iVar6 = *piVar7;
            if (iVar5 < *piVar7) {
              *(undefined8 *)(piVar7 + 1) = local_res18;
              *piVar7 = iVar5;
              iVar6 = iVar5;
            }
          }
          if (piVar7[uVar10 * -4] + -0x10000 < iVar6) {
            local_res18 = CONCAT44((int)((ulonglong)puVar9[2] >> 0x20) + -0x10000,(int)puVar9[2]);
            iVar5 = FUN_1e5dcf7ac20(&local_res18);
            iVar6 = *piVar7;
            if (iVar5 < *piVar7) {
              *(undefined8 *)(piVar7 + 1) = local_res18;
              *piVar7 = iVar5;
              iVar6 = iVar5;
            }
          }
          if (*(int *)((longlong)puVar9 + 0x1c) + -0x10000 < iVar6) {
            local_res18._4_4_ = (int)((ulonglong)puVar9[4] >> 0x20);
            local_res18 = CONCAT44(local_res18._4_4_ + -0x10000,(int)puVar9[4] + 0x10000);
            iVar5 = FUN_1e5dcf7ac20(&local_res18);
            iVar6 = *piVar7;
            if (iVar5 < *piVar7) {
              *(undefined8 *)(piVar7 + 1) = local_res18;
              *piVar7 = iVar5;
              iVar6 = iVar5;
            }
          }
          if (piVar7[-4] + -0x10000 < iVar6) {
            local_res18._4_4_ = (int)((ulonglong)*(undefined8 *)(piVar7 + -3) >> 0x20);
            local_res18 = CONCAT44(local_res18._4_4_,(int)*(undefined8 *)(piVar7 + -3) + -0x10000);
            iVar6 = FUN_1e5dcf7ac20(&local_res18);
            if (iVar6 < *piVar7) {
              *piVar7 = iVar6;
              *(undefined8 *)(piVar7 + 1) = local_res18;
            }
          }
          piVar7 = piVar7 + 4;
          puVar9 = puVar9 + 2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar8 = (ulonglong)uVar1;
      }
      uVar4 = local_res20;
      if (-1 < iVar11) {
        piVar7 = (int *)((longlong)iVar13 * 0x10 + lVar2);
        iVar6 = iVar11;
        do {
          if (piVar7[4] + -0x10000 < *piVar7) {
            local_res18._4_4_ = (int)((ulonglong)*(undefined8 *)(piVar7 + 5) >> 0x20);
            local_res18 = CONCAT44(local_res18._4_4_,(int)*(undefined8 *)(piVar7 + 5) + 0x10000);
            iVar5 = FUN_1e5dcf7ac20(&local_res18);
            if (iVar5 < *piVar7) {
              *piVar7 = iVar5;
              *(undefined8 *)(piVar7 + 1) = local_res18;
            }
          }
          piVar7 = piVar7 + -4;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
        uVar8 = (ulonglong)uVar1;
      }
      piVar14 = piVar14 + uVar10 * 4;
      lVar12 = uVar10 + lVar12;
      uVar3 = (uint)uVar8;
      iVar13 = uVar3 + iVar13;
      local_res20 = uVar4 - 1;
    } while (local_res20 != 0);
  }
  return;
}

