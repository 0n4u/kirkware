/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbf6e0
 * RVA: 0x1BF6E0
 * Ghidra symbol: FUN_1e5dcdbf6e0
 * Signature: undefined FUN_1e5dcdbf6e0(void)
 */

void FUN_1e5dcdbf6e0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar12 = param_3[1] - fVar2;
  fVar3 = param_2[2];
  fVar10 = param_3[2] - fVar3;
  param_1[4] = *param_3 - fVar1;
  param_1[5] = fVar12;
  param_1[6] = fVar10;
  fVar4 = param_4[1];
  fVar8 = param_4[2];
  fVar5 = *param_4;
  *(bool *)((longlong)param_1 + 0x49) =
       param_1[4] * param_1[4] + fVar12 * fVar12 + fVar10 * fVar10 != 0.0;
  fVar10 = param_5[2];
  fVar12 = *param_5;
  fVar6 = param_5[1];
  param_1[0xc] = fVar12 - fVar5;
  param_1[0xd] = fVar6 - fVar4;
  fVar7 = fVar10 - fVar8;
  fVar10 = fVar10 + fVar8;
  param_1[0xe] = fVar7;
  fVar11 = param_1[0xd] * 0.5;
  fVar8 = param_1[0xc] * 0.5;
  param_1[0xd] = fVar11;
  param_1[0xc] = fVar8;
  fVar7 = fVar7 * 0.5;
  param_1[0xe] = fVar7;
  fVar9 = fVar10 * 0.5;
  *(bool *)(param_1 + 0x12) = fVar11 * fVar11 + fVar8 * fVar8 + fVar7 * fVar7 < 1e-06;
  param_1[8] = fVar12 + fVar5;
  param_1[9] = fVar6 + fVar4;
  param_1[10] = fVar10;
  fVar4 = param_1[9];
  param_1[10] = fVar9;
  param_1[9] = fVar4 * 0.5;
  *param_1 = param_1[8] * 0.5 + fVar1;
  param_1[1] = fVar4 * 0.5 + fVar2;
  param_1[2] = fVar9 + fVar3;
  param_1[8] = param_1[8] * 0.5 * -1.0;
  param_1[9] = param_1[9] * -1.0;
  param_1[10] = param_1[10] * -1.0;
  return;
}

