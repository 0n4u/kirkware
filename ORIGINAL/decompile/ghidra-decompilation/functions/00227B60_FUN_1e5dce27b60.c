/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27b60
 * RVA: 0x227B60
 * Ghidra symbol: FUN_1e5dce27b60
 * Signature: undefined FUN_1e5dce27b60(void)
 */

void FUN_1e5dce27b60(longlong param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  float *pfVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int *piVar10;
  
  lVar5 = *(longlong *)(param_1 + 0x28);
  pfVar4 = (float *)(param_1 + 0x48);
  pfVar6 = (float *)(*(longlong *)(lVar5 + 0x28) + (longlong)*(int *)(param_1 + 0x3c) * 0x14);
  pfVar1 = (float *)(*(longlong *)(lVar5 + 0x28) +
                    ((ulonglong)*(uint *)(lVar5 + 0xa0) + (ulonglong)*(uint *)(lVar5 + 0x34)) * 0x14
                    );
  if (*(float *)(param_1 + 0x48) == 1.0) {
    if (pfVar6 < pfVar1) {
      if (0x4f < (ulonglong)((longlong)pfVar1 + (0x13 - (longlong)pfVar6))) {
        do {
          *pfVar6 = *pfVar6 + *(float *)(param_1 + 0x60);
          pfVar6[1] = pfVar6[1] + *(float *)(param_1 + 100);
          pfVar6[5] = *(float *)(param_1 + 0x60) + pfVar6[5];
          pfVar6[6] = pfVar6[6] + *(float *)(param_1 + 100);
          pfVar6[10] = *(float *)(param_1 + 0x60) + pfVar6[10];
          pfVar6[0xb] = pfVar6[0xb] + *(float *)(param_1 + 100);
          pfVar6[0xf] = *(float *)(param_1 + 0x60) + pfVar6[0xf];
          pfVar6[0x10] = pfVar6[0x10] + *(float *)(param_1 + 100);
          pfVar6 = pfVar6 + 0x14;
        } while (pfVar6 < pfVar1 + -0xf);
      }
      for (; pfVar6 < pfVar1; pfVar6 = pfVar6 + 5) {
        *pfVar6 = *pfVar6 + *(float *)(param_1 + 0x60);
        pfVar6[1] = *(float *)(param_1 + 100) + pfVar6[1];
      }
    }
    piVar10 = *(int **)(param_1 + 0x28);
    uVar9 = (ulonglong)*(int *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x34) < *piVar10) {
      lVar5 = uVar9 * 0x38;
      do {
        lVar7 = *(longlong *)(piVar10 + 2);
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        *(float *)(lVar7 + lVar5) = *(float *)(lVar7 + lVar5) + *(float *)(param_1 + 0x60);
        *(float *)(lVar7 + 4 + lVar5) = *(float *)(lVar7 + 4 + lVar5) + *(float *)(param_1 + 100);
        *(float *)(lVar7 + 8 + lVar5) = *(float *)(lVar7 + 8 + lVar5) + *(float *)(param_1 + 0x60);
        *(float *)(lVar7 + 0xc + lVar5) =
             *(float *)(lVar7 + 0xc + lVar5) + *(float *)(param_1 + 100);
        lVar5 = lVar5 + 0x38;
        piVar10 = *(int **)(param_1 + 0x28);
      } while ((int)uVar8 < *piVar10);
    }
  }
  else {
    if (pfVar6 < pfVar1) {
      if (0x4f < (ulonglong)((longlong)pfVar1 + (0x13 - (longlong)pfVar6))) {
        do {
          *pfVar6 = *pfVar4 * *pfVar6 + *(float *)(param_1 + 0x60);
          pfVar6[1] = *pfVar4 * pfVar6[1] + *(float *)(param_1 + 100);
          pfVar6[5] = *pfVar4 * pfVar6[5] + *(float *)(param_1 + 0x60);
          pfVar6[6] = *pfVar4 * pfVar6[6] + *(float *)(param_1 + 100);
          pfVar6[10] = *pfVar4 * pfVar6[10] + *(float *)(param_1 + 0x60);
          pfVar6[0xb] = *pfVar4 * pfVar6[0xb] + *(float *)(param_1 + 100);
          pfVar6[0xf] = *pfVar4 * pfVar6[0xf] + *(float *)(param_1 + 0x60);
          pfVar6[0x10] = *pfVar4 * pfVar6[0x10] + *(float *)(param_1 + 100);
          pfVar6 = pfVar6 + 0x14;
        } while (pfVar6 < pfVar1 + -0xf);
        if (pfVar1 <= pfVar6) goto LAB_1e5dce27e39;
      }
      do {
        *pfVar6 = *(float *)(param_1 + 0x48) * *pfVar6 + *(float *)(param_1 + 0x60);
        pfVar6[1] = *(float *)(param_1 + 0x48) * pfVar6[1] + *(float *)(param_1 + 100);
        pfVar6 = pfVar6 + 5;
      } while (pfVar6 < pfVar1);
    }
LAB_1e5dce27e39:
    pfVar6 = (float *)(param_1 + 0x48);
    piVar10 = *(int **)(param_1 + 0x28);
    uVar9 = (ulonglong)*(int *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x34) < *piVar10) {
      lVar5 = uVar9 * 0x38;
      do {
        lVar7 = *(longlong *)(piVar10 + 2);
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        *(float *)(lVar7 + lVar5) = *pfVar6 * *(float *)(lVar7 + lVar5) + *(float *)(param_1 + 0x60)
        ;
        *(float *)(lVar7 + 4 + lVar5) =
             *pfVar6 * *(float *)(lVar7 + 4 + lVar5) + *(float *)(param_1 + 100);
        *(float *)(lVar7 + 8 + lVar5) =
             *pfVar6 * *(float *)(lVar7 + 8 + lVar5) + *(float *)(param_1 + 0x60);
        *(float *)(lVar7 + 0xc + lVar5) =
             *pfVar6 * *(float *)(lVar7 + 0xc + lVar5) + *(float *)(param_1 + 100);
        lVar5 = lVar5 + 0x38;
        piVar10 = *(int **)(param_1 + 0x28);
      } while ((int)uVar8 < *piVar10);
    }
  }
  iVar2 = *(int *)(param_1 + 0x38);
  lVar5 = (longlong)iVar2;
  if (0 < iVar2) {
    iVar3 = *piVar10;
    if ((iVar3 <= iVar2) ||
       (lVar7 = lVar5 * 0x38 + *(longlong *)(piVar10 + 2), *(longlong *)(lVar7 + 0x28) != -2)) {
      if ((iVar3 < iVar2) ||
         (*(longlong *)(lVar5 * 0x38 + -0x10 + *(longlong *)(piVar10 + 2)) != -2))
      goto LAB_1e5dce27f30;
      lVar5 = (lVar5 * 0x38 + -0x38) / 0x38;
      lVar7 = lVar5 * 0x38 + *(longlong *)(piVar10 + 2);
    }
    FUN_1e5dd16b4d0(lVar7,lVar7 + 0x38,(iVar3 - lVar5) * 0x38 + -0x38);
    *piVar10 = *piVar10 + -1;
  }
LAB_1e5dce27f30:
  *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc0) = *(undefined4 *)(param_1 + 0x6c);
  FUN_1e5dcdcc8e0();
  lVar5 = DAT_1e5dd3ea8c8;
  *(undefined8 *)(DAT_1e5dd3ea8c8 + 0xe48) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(lVar5 + 0x3810) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(lVar5 + 0x3818) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(lVar5 + 0x3820) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(lVar5 + 0x3828) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(lVar5 + 0x3830) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(lVar5 + 0x3838) = *(undefined8 *)(param_1 + 0xa0);
  return;
}

