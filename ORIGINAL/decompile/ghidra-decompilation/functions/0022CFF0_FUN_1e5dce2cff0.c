/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2cff0
 * RVA: 0x22CFF0
 * Ghidra symbol: FUN_1e5dce2cff0
 * Signature: undefined FUN_1e5dce2cff0(void)
 */

float * FUN_1e5dce2cff0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  
  fVar2 = param_2[1];
  fVar11 = *param_3;
  fVar4 = *param_5;
  fVar5 = param_5[1];
  fVar13 = *param_2;
  fVar15 = ((fVar4 * 3.0 - *param_4 * 9.0) + fVar11 * 9.0) - fVar13 * 3.0;
  fVar14 = ((fVar5 * 3.0 - param_4[1] * 9.0) + param_3[1] * 9.0) - fVar2 * 3.0;
  fVar9 = (fVar13 * 6.0 - fVar11 * 12.0) + *param_4 * 6.0;
  fVar8 = (fVar2 * 6.0 - param_3[1] * 12.0) + param_4[1] * 6.0;
  fVar6 = fVar9 * fVar9 - (fVar11 * 3.0 - fVar13 * 3.0) * fVar15 * 4.0;
  fVar1 = fVar8 * fVar8 - (param_3[1] * 3.0 - fVar2 * 3.0) * fVar14 * 4.0;
  fVar11 = fVar5;
  if (fVar2 < fVar5) {
    fVar11 = fVar2;
  }
  fVar12 = fVar13;
  if (fVar4 <= fVar13) {
    fVar12 = fVar4;
  }
  if (fVar13 <= *param_5) {
    fVar13 = *param_5;
  }
  fVar10 = fVar2;
  if (fVar2 <= fVar5) {
    fVar10 = fVar5;
  }
  if ((fVar15 != 0.0) && (0.0 <= fVar6)) {
    if (fVar6 < 0.0) {
      fVar6 = (float)FUN_1e5dd1695e0(fVar6);
    }
    else {
      fVar6 = SQRT(fVar6);
    }
    fVar7 = (fVar6 - fVar9) / (fVar15 + fVar15);
    if ((0.0 < fVar7) && (fVar7 < 1.0)) {
      fVar3 = 1.0 - fVar7;
      fVar4 = *param_5;
      fVar7 = fVar3 * fVar3 * fVar3 * *param_2 + fVar7 * 3.0 * fVar3 * fVar3 * *param_3 +
              fVar7 * fVar7 * 3.0 * fVar3 * *param_4 + fVar7 * fVar7 * fVar7 * fVar4;
      if (fVar7 <= fVar12) {
        fVar12 = fVar7;
      }
      if (fVar13 <= fVar7) {
        fVar13 = fVar7;
      }
    }
    fVar6 = (-fVar9 - fVar6) / (fVar15 + fVar15);
    if ((0.0 < fVar6) && (fVar6 < 1.0)) {
      fVar9 = 1.0 - fVar6;
      fVar4 = fVar9 * fVar9 * fVar9 * *param_2 + fVar6 * 3.0 * fVar9 * fVar9 * *param_3 +
              fVar6 * 3.0 * fVar6 * fVar9 * *param_4 + fVar6 * fVar6 * fVar6 * fVar4;
      if (fVar4 <= fVar12) {
        fVar12 = fVar4;
      }
      if (fVar13 <= fVar4) {
        fVar13 = fVar4;
      }
    }
  }
  if ((fVar14 != 0.0) && (0.0 <= fVar1)) {
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1e5dd1695e0(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    fVar4 = (fVar1 - fVar8) / (fVar14 + fVar14);
    if ((0.0 < fVar4) && (fVar4 < 1.0)) {
      fVar6 = 1.0 - fVar4;
      fVar2 = param_2[1];
      fVar5 = param_5[1];
      fVar4 = fVar6 * fVar6 * fVar6 * fVar2 + fVar4 * 3.0 * fVar6 * fVar6 * param_3[1] +
              fVar4 * fVar4 * 3.0 * fVar6 * param_4[1] + fVar4 * fVar4 * fVar4 * fVar5;
      if (fVar4 <= fVar11) {
        fVar11 = fVar4;
      }
      if (fVar10 <= fVar4) {
        fVar10 = fVar4;
      }
    }
    fVar4 = (-fVar8 - fVar1) / (fVar14 + fVar14);
    if ((0.0 < fVar4) && (fVar4 < 1.0)) {
      fVar6 = 1.0 - fVar4;
      fVar2 = fVar6 * fVar6 * fVar6 * fVar2 + fVar4 * 3.0 * fVar6 * fVar6 * param_3[1] +
              fVar4 * 3.0 * fVar4 * fVar6 * param_4[1] + fVar4 * fVar4 * fVar4 * fVar5;
      if (fVar2 <= fVar11) {
        fVar11 = fVar2;
      }
      if (fVar10 <= fVar2) {
        fVar10 = fVar2;
      }
    }
  }
  *param_1 = fVar12;
  param_1[1] = fVar11;
  param_1[2] = fVar13;
  param_1[3] = fVar10;
  return param_1;
}

