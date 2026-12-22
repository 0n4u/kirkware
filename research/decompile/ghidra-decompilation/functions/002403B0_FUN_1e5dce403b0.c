/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce403b0
 * RVA: 0x2403B0
 * Ghidra symbol: FUN_1e5dce403b0
 * Signature: undefined FUN_1e5dce403b0(void)
 */

float * FUN_1e5dce403b0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                       float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar6 = *param_5;
  fVar1 = param_5[1];
  fVar7 = param_4[1];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar10 = fVar6 - *param_4;
  fVar4 = *param_3;
  fVar11 = fVar1 - fVar7;
  fVar8 = fVar4 - fVar2;
  fVar9 = param_3[1] - fVar3;
  bVar5 = 1e-05 <= fVar11 * fVar11 + fVar10 * fVar10;
  if (1e-05 <= fVar9 * fVar9 + fVar8 * fVar8) {
    if (bVar5) {
      FUN_1e5dce40890();
    }
    else {
      fVar7 = (1.0 - param_6) + (1.0 - param_6);
      param_1[1] = (fVar1 - param_3[1]) * (param_6 + param_6) + fVar7 * fVar9;
      *param_1 = (fVar6 - fVar4) * (param_6 + param_6) + fVar7 * fVar8;
    }
  }
  else if (bVar5) {
    fVar6 = (1.0 - param_6) + (1.0 - param_6);
    *param_1 = (*param_4 - fVar2) * fVar6 + (param_6 + param_6) * fVar10;
    param_1[1] = (fVar7 - fVar3) * fVar6 + (param_6 + param_6) * fVar11;
  }
  else {
    *param_1 = fVar6 - fVar2;
    param_1[1] = fVar1 - fVar3;
  }
  return param_1;
}

