/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdb1e0
 * RVA: 0x3DB1E0
 * Ghidra symbol: FUN_1e5dcfdb1e0
 * Signature: undefined FUN_1e5dcfdb1e0(void)
 */

void FUN_1e5dcfdb1e0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 local_res20;
  
  iVar12 = *(int *)((longlong)param_1 + 0xc) + -2;
  lVar2 = *param_1;
  iVar1 = (int)param_1[1];
  lVar7 = (longlong)iVar1;
  if (-1 < iVar12) {
    iVar9 = iVar1 + -2;
    iVar10 = iVar9 + iVar12 * iVar1;
    puVar11 = (undefined8 *)(((iVar12 * iVar1 + 1) + lVar7) * 0x10 + -0xc + lVar2);
    do {
      if (1 < iVar1 + -1) {
        uVar8 = (ulonglong)(iVar1 - 2);
        puVar5 = puVar11;
        do {
          iVar4 = *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc);
          if (*(int *)((longlong)puVar5 + -4) + -0x10000 < iVar4) {
            local_res20._4_4_ = (int)((ulonglong)*puVar5 >> 0x20);
            local_res20 = CONCAT44(local_res20._4_4_ + 0x10000,(int)*puVar5 + -0x10000);
            iVar3 = FUN_1e5dcf7ac20(&local_res20);
            iVar4 = *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc);
            if (iVar3 < iVar4) {
              puVar5[lVar7 * -2 + 2] = local_res20;
              *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc) = iVar3;
              iVar4 = iVar3;
            }
          }
          if (*(int *)((longlong)puVar5 + 0xc) + -0x10000 < iVar4) {
            local_res20 = CONCAT44((int)((ulonglong)puVar5[2] >> 0x20) + 0x10000,(int)puVar5[2]);
            iVar3 = FUN_1e5dcf7ac20(&local_res20);
            iVar4 = *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc);
            if (iVar3 < iVar4) {
              puVar5[lVar7 * -2 + 2] = local_res20;
              *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc) = iVar3;
              iVar4 = iVar3;
            }
          }
          if (*(int *)((longlong)puVar5 + 0x1c) + -0x10000 < iVar4) {
            local_res20._4_4_ = (int)((ulonglong)puVar5[4] >> 0x20);
            local_res20 = CONCAT44(local_res20._4_4_ + 0x10000,(int)puVar5[4] + 0x10000);
            iVar3 = FUN_1e5dcf7ac20(&local_res20);
            iVar4 = *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc);
            if (iVar3 < iVar4) {
              puVar5[lVar7 * -2 + 2] = local_res20;
              *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc) = iVar3;
              iVar4 = iVar3;
            }
          }
          if (*(int *)((longlong)puVar5 + lVar7 * -0x10 + -4) + -0x10000 < iVar4) {
            local_res20._4_4_ = (int)((ulonglong)puVar5[lVar7 * -2] >> 0x20);
            local_res20 = CONCAT44(local_res20._4_4_,(int)puVar5[lVar7 * -2] + -0x10000);
            iVar4 = FUN_1e5dcf7ac20(&local_res20);
            if (iVar4 < *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc)) {
              *(int *)((longlong)puVar5 + lVar7 * -0x10 + 0xc) = iVar4;
              puVar5[lVar7 * -2 + 2] = local_res20;
            }
          }
          puVar5 = puVar5 + 2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      if (-1 < iVar9) {
        piVar6 = (int *)((longlong)iVar10 * 0x10 + lVar2);
        iVar4 = iVar9;
        do {
          if (piVar6[4] + -0x10000 < *piVar6) {
            local_res20._4_4_ = (int)((ulonglong)*(undefined8 *)(piVar6 + 5) >> 0x20);
            local_res20 = CONCAT44(local_res20._4_4_,(int)*(undefined8 *)(piVar6 + 5) + 0x10000);
            iVar3 = FUN_1e5dcf7ac20(&local_res20);
            if (iVar3 < *piVar6) {
              *piVar6 = iVar3;
              *(undefined8 *)(piVar6 + 1) = local_res20;
            }
          }
          piVar6 = piVar6 + -4;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      puVar11 = puVar11 + (longlong)-iVar1 * 2;
      iVar10 = iVar10 + -iVar1;
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
  }
  return;
}

