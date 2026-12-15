/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2d510
 * RVA: 0x22D510
 * Ghidra symbol: FUN_1e5dce2d510
 * Signature: undefined FUN_1e5dce2d510(void)
 */

float * FUN_1e5dce2d510(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                       float *param_6)

{
  int iVar1;
  int iVar2;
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
  float fVar16;
  float local_res8;
  float local_res10;
  float fStack0000000000000038;
  float local_b8;
  
  fVar12 = 3.4028235e+38;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  *(undefined8 *)param_1 = *(undefined8 *)param_2;
  param_1[2] = 0.0;
  param_1[3] = 3.4028235e+38;
  iVar2 = 2;
  do {
    fVar14 = (float)(iVar2 + -2) * 0.020408163;
    fVar3 = 1.0 - fVar14;
    fVar10 = fVar3 * fVar3 * fVar3;
    fVar6 = fVar14 * 3.0 * fVar3 * fVar3;
    fVar8 = fVar14 * fVar14 * fVar14;
    fVar3 = fVar14 * 3.0 * fVar14 * fVar3;
    fVar13 = fVar6 * *param_4 + fVar10 * *param_3 + fVar3 * *param_5 + fVar8 * *param_6;
    fVar8 = fVar10 * param_3[1] + fVar6 * param_4[1] + fVar3 * param_5[1] + fVar8 * param_6[1];
    fVar3 = *param_2 - fVar13;
    fVar6 = param_2[1] - fVar8;
    fVar3 = fVar6 * fVar6 + fVar3 * fVar3;
    if (fVar3 < fVar12) {
      *param_1 = fVar13;
      param_1[1] = fVar8;
      param_1[2] = fVar14;
      param_1[3] = fVar3;
      fVar12 = fVar3;
    }
    fVar14 = (float)(iVar2 + -1) * 0.020408163;
    fVar3 = 1.0 - fVar14;
    fVar10 = fVar3 * fVar3 * fVar3;
    fVar6 = fVar14 * 3.0 * fVar3 * fVar3;
    fVar8 = fVar14 * fVar14 * fVar14;
    fVar3 = fVar14 * 3.0 * fVar14 * fVar3;
    fVar13 = fVar6 * *param_4 + fVar10 * *param_3 + fVar3 * *param_5 + fVar8 * *param_6;
    fVar8 = fVar10 * param_3[1] + fVar6 * param_4[1] + fVar3 * param_5[1] + fVar8 * param_6[1];
    fVar3 = *param_2 - fVar13;
    fVar6 = param_2[1] - fVar8;
    fVar3 = fVar6 * fVar6 + fVar3 * fVar3;
    if (fVar3 < fVar12) {
      *param_1 = fVar13;
      param_1[1] = fVar8;
      param_1[2] = fVar14;
      param_1[3] = fVar3;
      fVar12 = fVar3;
    }
    fVar14 = (float)iVar2 * 0.020408163;
    fVar3 = 1.0 - fVar14;
    fVar10 = fVar3 * fVar3 * fVar3;
    fVar6 = fVar14 * 3.0 * fVar3 * fVar3;
    fVar8 = fVar14 * fVar14 * fVar14;
    fVar3 = fVar14 * 3.0 * fVar14 * fVar3;
    fVar13 = fVar6 * *param_4 + fVar10 * *param_3 + fVar3 * *param_5 + fVar8 * *param_6;
    fVar8 = fVar10 * param_3[1] + fVar6 * param_4[1] + fVar3 * param_5[1] + fVar8 * param_6[1];
    fVar3 = *param_2 - fVar13;
    fVar6 = param_2[1] - fVar8;
    fVar3 = fVar6 * fVar6 + fVar3 * fVar3;
    if (fVar3 < fVar12) {
      *param_1 = fVar13;
      param_1[1] = fVar8;
      param_1[2] = fVar14;
      param_1[3] = fVar3;
      fVar12 = fVar3;
    }
    fVar14 = (float)(iVar2 + 1) * 0.020408163;
    fVar3 = 1.0 - fVar14;
    fVar10 = fVar3 * fVar3 * fVar3;
    fVar6 = fVar14 * 3.0 * fVar3 * fVar3;
    fVar8 = fVar14 * fVar14 * fVar14;
    fVar3 = fVar14 * 3.0 * fVar14 * fVar3;
    fVar13 = fVar6 * *param_4 + fVar10 * *param_3 + fVar3 * *param_5 + fVar8 * *param_6;
    fVar8 = fVar10 * param_3[1] + fVar6 * param_4[1] + fVar3 * param_5[1] + fVar8 * param_6[1];
    fVar3 = *param_2 - fVar13;
    fVar6 = param_2[1] - fVar8;
    fVar3 = fVar6 * fVar6 + fVar3 * fVar3;
    if (fVar3 < fVar12) {
      *param_1 = fVar13;
      param_1[1] = fVar8;
      param_1[2] = fVar14;
      param_1[3] = fVar3;
      fVar12 = fVar3;
    }
    fStack0000000000000038 = *param_3;
    local_res8 = param_3[1];
    fVar13 = *param_4;
    fVar14 = param_4[1];
    fVar10 = param_5[1];
    fVar6 = param_6[1];
    fVar5 = (float)(iVar2 + 2) * 0.020408163;
    fVar3 = *param_6;
    fVar4 = 1.0 - fVar5;
    fVar8 = *param_5;
    fVar11 = fVar5 * fVar5 * fVar5;
    fVar9 = fVar4 * fVar4 * fVar4;
    fVar7 = fVar5 * 3.0 * fVar4 * fVar4;
    fVar4 = fVar5 * 3.0 * fVar5 * fVar4;
    local_res10 = *param_2;
    fVar16 = fVar13 * fVar7 + fStack0000000000000038 * fVar9 + fVar8 * fVar4 + fVar3 * fVar11;
    fVar9 = local_res8 * fVar9 + fVar7 * fVar14 + fVar4 * fVar10 + fVar6 * fVar11;
    local_b8 = param_2[1];
    fVar4 = local_res10 - fVar16;
    fVar7 = local_b8 - fVar9;
    fVar4 = fVar7 * fVar7 + fVar4 * fVar4;
    if (fVar4 < fVar12) {
      param_1[2] = fVar5;
      *param_1 = fVar16;
      param_1[1] = fVar9;
      param_1[3] = fVar4;
      fStack0000000000000038 = *param_3;
      local_res10 = *param_2;
      local_b8 = param_2[1];
      fVar3 = *param_6;
      fVar6 = param_6[1];
      fVar8 = *param_5;
      fVar10 = param_5[1];
      fVar13 = *param_4;
      fVar14 = param_4[1];
      local_res8 = param_3[1];
      fVar12 = fVar4;
    }
    iVar1 = iVar2 + 3;
    iVar2 = iVar2 + 5;
  } while (iVar1 < 0x32);
  fVar4 = param_1[2];
  if ((fVar4 != 0.0) && (1e-05 < ABS(fVar4 - 1.0))) {
    for (fVar5 = fVar4 - 0.020408163; fVar5 < fVar4 + 0.020408163 + 0.0020408162;
        fVar5 = fVar5 + 0.0020408162) {
      fVar7 = 1.0 - fVar5;
      fVar16 = fVar5 * 3.0 * fVar7 * fVar7;
      fVar9 = fVar7 * fVar7 * fVar7;
      fVar7 = fVar5 * 3.0 * fVar5 * fVar7;
      fVar11 = fVar5 * fVar5 * fVar5;
      fVar15 = fVar16 * fVar13 + fVar9 * fStack0000000000000038 + fVar7 * fVar8 + fVar3 * fVar11;
      fVar11 = fVar16 * fVar14 + fVar9 * local_res8 + fVar7 * fVar10 + fVar6 * fVar11;
      fVar7 = local_res10 - fVar15;
      fVar9 = local_b8 - fVar11;
      fVar7 = fVar9 * fVar9 + fVar7 * fVar7;
      if (fVar7 < fVar12) {
        *param_1 = fVar15;
        param_1[1] = fVar11;
        param_1[2] = fVar5;
        param_1[3] = fVar7;
        fStack0000000000000038 = *param_3;
        local_res10 = *param_2;
        local_b8 = param_2[1];
        fVar3 = *param_6;
        fVar6 = param_6[1];
        fVar8 = *param_5;
        fVar10 = param_5[1];
        fVar13 = *param_4;
        fVar14 = param_4[1];
        local_res8 = param_3[1];
        fVar12 = fVar7;
      }
    }
  }
  if (fVar12 < 0.0) {
    fVar12 = (float)FUN_1e5dd1695e0(fVar12);
  }
  else {
    fVar12 = SQRT(fVar12);
  }
  param_1[3] = fVar12;
  return param_1;
}

