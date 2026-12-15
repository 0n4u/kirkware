/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb18a0
 * RVA: 0x1B18A0
 * Ghidra symbol: FUN_1e5dcdb18a0
 * Signature: undefined FUN_1e5dcdb18a0(void)
 */

void FUN_1e5dcdb18a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *param_1;
  fVar1 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar2 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  fVar6 = param_1[1];
  fVar3 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar4 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  fVar6 = param_1[2];
  fVar5 = (float)FUN_1e5dd169290(fVar6 * 0.017453292);
  fVar6 = (float)FUN_1e5dd166ed0(fVar6 * 0.017453292);
  *param_2 = fVar4 * fVar2;
  param_2[4] = fVar3 * fVar2;
  param_2[8] = -fVar1;
  param_2[1] = fVar5 * fVar4 * fVar1 - fVar6 * fVar3;
  param_2[5] = fVar5 * fVar3 * fVar1 + fVar6 * fVar4;
  param_2[9] = fVar5 * fVar2;
  param_2[2] = fVar6 * fVar4 * fVar1 + fVar5 * fVar3;
  param_2[6] = fVar6 * fVar3 * fVar1 - fVar5 * fVar4;
  param_2[10] = fVar6 * fVar2;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}

