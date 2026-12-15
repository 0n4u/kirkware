/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc409e0
 * RVA: 0x409E0
 * Ghidra symbol: FUN_1e5dcc409e0
 * Signature: undefined FUN_1e5dcc409e0(void)
 */

float * FUN_1e5dcc409e0(undefined8 param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = param_3[1];
  fVar8 = *param_3 * param_3[4] * *param_4;
  fVar2 = param_3[5];
  fVar3 = param_4[1];
  fVar8 = fVar8 + fVar8;
  fVar4 = param_3[6];
  fVar5 = param_4[2];
  fVar9 = fVar1 * fVar2 * fVar3;
  fVar9 = fVar9 + fVar9;
  fVar10 = param_3[2] * fVar4 * fVar5;
  fVar10 = fVar10 + fVar10;
  fVar6 = param_3[3];
  *param_2 = fVar8 * param_3[3] + param_3[4] * *param_4 + fVar8 * *param_3 + param_3[7];
  fVar8 = param_3[3];
  fVar7 = param_3[2];
  param_2[1] = fVar9 * fVar6 + fVar2 * fVar3 + fVar9 * fVar1 + param_3[8];
  param_2[2] = fVar10 * fVar8 + fVar4 * fVar5 + fVar10 * fVar7 + param_3[9];
  return param_2;
}

