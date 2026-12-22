/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce92170
 * RVA: 0x292170
 * Ghidra symbol: FUN_1e5dce92170
 * Signature: undefined FUN_1e5dce92170(void)
 */

float * FUN_1e5dce92170(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = DAT_1e5dd3ea8c8;
  lVar5 = (longlong)DAT_1e5dd3ea8e8;
  fVar6 = -3.4028235e+38;
  fVar7 = -3.4028235e+38;
  fVar8 = 3.4028235e+38;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  fVar9 = 3.4028235e+38;
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x4048) + 0x298);
  lVar4 = (longlong)*(int *)(lVar1 + 0x20);
  if (lVar5 < lVar4) {
    lVar1 = *(longlong *)(lVar1 + 0x28);
    if (3 < lVar4 - lVar5) {
      pfVar3 = (float *)(lVar1 + (lVar5 * 5 + 0xb) * 4);
      lVar2 = ((lVar4 - lVar5) - 4U >> 2) + 1;
      lVar5 = lVar5 + lVar2 * 4;
      do {
        if (pfVar3[-10] <= fVar9) {
          fVar9 = pfVar3[-10];
        }
        if (pfVar3[-0xb] <= fVar8) {
          fVar8 = pfVar3[-0xb];
        }
        if (fVar7 <= pfVar3[-10]) {
          fVar7 = pfVar3[-10];
        }
        if (fVar6 <= pfVar3[-0xb]) {
          fVar6 = pfVar3[-0xb];
        }
        if (pfVar3[-5] <= fVar9) {
          fVar9 = pfVar3[-5];
        }
        if (pfVar3[-6] <= fVar8) {
          fVar8 = pfVar3[-6];
        }
        if (fVar7 <= pfVar3[-5]) {
          fVar7 = pfVar3[-5];
        }
        if (fVar6 <= pfVar3[-6]) {
          fVar6 = pfVar3[-6];
        }
        if (*pfVar3 <= fVar9) {
          fVar9 = *pfVar3;
        }
        if (pfVar3[-1] <= fVar8) {
          fVar8 = pfVar3[-1];
        }
        if (fVar7 <= *pfVar3) {
          fVar7 = *pfVar3;
        }
        if (fVar6 <= pfVar3[-1]) {
          fVar6 = pfVar3[-1];
        }
        if (pfVar3[5] <= fVar9) {
          fVar9 = pfVar3[5];
        }
        if (pfVar3[4] <= fVar8) {
          fVar8 = pfVar3[4];
        }
        if (fVar7 <= pfVar3[5]) {
          fVar7 = pfVar3[5];
        }
        if (fVar6 <= pfVar3[4]) {
          fVar6 = pfVar3[4];
        }
        pfVar3 = pfVar3 + 0x14;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      if (lVar4 <= lVar5) goto LAB_1e5dce922c3;
    }
    lVar4 = lVar4 - lVar5;
    pfVar3 = (float *)(lVar1 + lVar5 * 0x14);
    do {
      if (pfVar3[1] <= fVar9) {
        fVar9 = pfVar3[1];
      }
      if (*pfVar3 <= fVar8) {
        fVar8 = *pfVar3;
      }
      if (fVar7 <= pfVar3[1]) {
        fVar7 = pfVar3[1];
      }
      if (fVar6 <= *pfVar3) {
        fVar6 = *pfVar3;
      }
      pfVar3 = pfVar3 + 5;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
LAB_1e5dce922c3:
  *param_1 = (fVar6 + fVar8) * 0.5;
  param_1[1] = (fVar7 + fVar9) * 0.5;
  return param_1;
}

