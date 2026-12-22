/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd91840
 * RVA: 0x191840
 * Ghidra symbol: FUN_1e5dcd91840
 * Signature: undefined FUN_1e5dcd91840(void)
 */

float * FUN_1e5dcd91840(undefined4 *param_1,float *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  
  uVar1 = param_1[2];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = FUN_1e5dd166040(uVar2,uVar3);
  fVar5 = (float)FUN_1e5dd166610(uVar1 ^ 0x80000000,uVar4);
  *param_2 = fVar5 * 57.295776;
  fVar5 = (float)FUN_1e5dd166610(uVar3,uVar2);
  param_2[2] = 0.0;
  param_2[1] = fVar5 * 57.295776;
  return param_2;
}

