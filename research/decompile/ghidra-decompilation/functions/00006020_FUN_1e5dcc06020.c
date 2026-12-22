/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc06020
 * RVA: 0x6020
 * Ghidra symbol: FUN_1e5dcc06020
 * Signature: undefined FUN_1e5dcc06020(void)
 */

void FUN_1e5dcc06020(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar6 = *param_1;
  fVar1 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar2 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  fVar6 = param_1[1];
  fVar3 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar4 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  fVar6 = param_1[2];
  fVar5 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar6 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  fVar8 = fVar4 * fVar2;
  fVar9 = fVar3 * fVar2;
  fVar10 = -fVar1;
  fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_1e5dd1695e0(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  fVar7 = 1.0 / (fVar7 + 1.4013e-45);
  *param_2 = fVar7 * fVar8;
  param_2[2] = fVar7 * fVar10;
  fVar10 = fVar6 * -1.0 * -fVar3 - fVar5 * fVar1 * fVar4;
  fVar11 = fVar5 * -1.0 * fVar2;
  fVar8 = fVar6 * -1.0 * fVar4 - fVar5 * fVar1 * fVar3;
  param_2[1] = fVar7 * fVar9;
  fVar7 = fVar8 * fVar8 + fVar10 * fVar10 + fVar11 * fVar11;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_1e5dd1695e0(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  fVar7 = 1.0 / (fVar7 + 1.4013e-45);
  param_3[2] = fVar7 * fVar11;
  *param_3 = fVar7 * fVar10;
  fVar9 = fVar6 * fVar1 * fVar3 - fVar5 * fVar4;
  fVar2 = fVar6 * fVar2;
  fVar1 = fVar6 * fVar1 * fVar4 - -fVar3 * fVar5;
  param_3[1] = fVar7 * fVar8;
  fVar6 = fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar6 < 0.0) {
    fVar6 = (float)FUN_1e5dd1695e0(fVar6);
  }
  else {
    fVar6 = SQRT(fVar6);
  }
  fVar6 = 1.0 / (fVar6 + 1.4013e-45);
  param_4[2] = fVar6 * fVar2;
  *param_4 = fVar6 * fVar1;
  param_4[1] = fVar6 * fVar9;
  return;
}

