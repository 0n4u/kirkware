/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2dd10
 * RVA: 0x22DD10
 * Ghidra symbol: FUN_1e5dce2dd10
 * Signature: undefined FUN_1e5dce2dd10(void)
 */

undefined4 *
FUN_1e5dce2dd10(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,float *param_7)

{
  int iVar1;
  float *pfVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_d8 [44];
  
  fVar11 = param_2[1];
  fVar7 = *param_7;
  fVar5 = param_7[1];
  fVar12 = *param_2;
  fVar14 = param_3[1] * 3.0;
  fVar13 = *param_3 * 3.0;
  fVar10 = *param_6;
  fVar8 = param_6[1];
  fVar9 = fVar5 - fVar8;
  fVar6 = fVar10 - fVar7;
  iVar1 = FUN_1e5dce2e0d0(fVar12 * 3.0,
                          (((fVar14 - fVar11) - param_4[1] * 3.0) + param_5[1]) * fVar6 +
                          (((fVar13 - fVar12) - *param_4 * 3.0) + *param_5) * fVar9,
                          ((fVar11 * 3.0 - param_3[1] * 6.0) + param_4[1] * 3.0) * fVar6 +
                          ((fVar12 * 3.0 - *param_3 * 6.0) + *param_4 * 3.0) * fVar9,
                          (fVar14 - fVar11 * 3.0) * fVar6 + (fVar13 - fVar12 * 3.0) * fVar9,
                          (fVar7 - fVar10) * fVar8 + (fVar8 - fVar5) * fVar10 +
                          fVar6 * (float)((ulonglong)*(undefined8 *)param_2 >> 0x20) +
                          fVar9 * (float)*(undefined8 *)param_2,local_d8);
  pfVar2 = (float *)(param_1 + 1);
  lVar3 = 0;
  pfVar2[0] = 0.0;
  pfVar2[1] = 0.0;
  param_1[3] = 0;
  param_1[4] = 0;
  fVar11 = fVar10;
  if (fVar7 <= fVar10) {
    fVar11 = fVar7;
  }
  param_1[5] = 0;
  fVar12 = fVar8;
  if (fVar5 <= fVar8) {
    fVar12 = fVar5;
  }
  param_1[6] = 0;
  if (fVar10 <= fVar7) {
    fVar10 = fVar7;
  }
  if (fVar8 <= fVar5) {
    fVar8 = fVar5;
  }
  if (0 < iVar1) {
    do {
      fVar7 = local_d8[lVar3];
      if ((fVar7 < 0.0) || (1.0 < fVar7)) goto LAB_1e5dce2e061;
      fVar5 = 1.0 - fVar7;
      fVar6 = fVar7 * 3.0 * fVar5 * fVar5;
      fVar9 = fVar5 * fVar5 * fVar5;
      fVar5 = fVar7 * 3.0 * fVar7 * fVar5;
      fVar7 = fVar7 * fVar7 * fVar7;
      fVar13 = fVar6 * *param_3 + fVar9 * *param_2 + fVar5 * *param_4 + fVar7 * *param_5;
      fVar7 = fVar9 * param_2[1] + fVar6 * param_3[1] + fVar5 * param_4[1] + fVar7 * param_5[1];
      if (*param_6 == *param_7) {
        bVar4 = fVar7 < fVar12;
LAB_1e5dce2e04d:
        if (!bVar4) {
          bVar4 = fVar8 < fVar7;
LAB_1e5dce2e052:
          if (!bVar4) {
            *pfVar2 = fVar13;
            pfVar2[1] = fVar7;
            pfVar2 = pfVar2 + 2;
          }
        }
      }
      else if (param_6[1] == param_7[1]) {
        if (fVar11 <= fVar13) {
          bVar4 = fVar10 < fVar13;
          goto LAB_1e5dce2e052;
        }
      }
      else if ((fVar11 <= fVar13) && (fVar12 <= fVar7)) {
        bVar4 = fVar10 < fVar13;
        goto LAB_1e5dce2e04d;
      }
LAB_1e5dce2e061:
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
  *param_1 = (int)((longlong)pfVar2 + (-4 - (longlong)param_1) >> 3);
  return param_1;
}

