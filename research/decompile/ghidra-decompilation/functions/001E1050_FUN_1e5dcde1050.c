/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde1050
 * RVA: 0x1E1050
 * Ghidra symbol: FUN_1e5dcde1050
 * Signature: undefined FUN_1e5dcde1050(void)
 */

float * FUN_1e5dcde1050(float *param_1,float *param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = DAT_1e5dd76bd68;
  fVar5 = param_2[2];
  fVar6 = param_2[1];
  fVar1 = *param_2;
  fVar3 = (float)FUN_1e5dd169290(DAT_1e5dd76bd68);
  fVar4 = (float)FUN_1e5dd166ed0(uVar2);
  uVar2 = DAT_1e5dd76bd6c;
  fVar7 = fVar4 * fVar6 - fVar3 * fVar5;
  fVar4 = fVar4 * fVar5 + fVar3 * fVar6;
  fVar5 = (float)FUN_1e5dd166ed0(DAT_1e5dd76bd6c);
  fVar6 = (float)FUN_1e5dd169290(uVar2);
  uVar2 = DAT_1e5dd76bd70;
  fVar3 = fVar4 * fVar6 + fVar5 * fVar1;
  param_1[2] = fVar4 * fVar5 - fVar6 * fVar1;
  fVar5 = (float)FUN_1e5dd169290(uVar2);
  fVar6 = (float)FUN_1e5dd166ed0(uVar2);
  param_1[1] = fVar3 * fVar5 + fVar7 * fVar6;
  *param_1 = fVar3 * fVar6 - fVar7 * fVar5;
  return param_1;
}

