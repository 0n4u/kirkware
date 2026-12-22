/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc40ac0
 * RVA: 0x40AC0
 * Ghidra symbol: FUN_1e5dcc40ac0
 * Signature: undefined FUN_1e5dcc40ac0(void)
 */

undefined8 FUN_1e5dcc40ac0(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = *param_4 * *param_3;
  fVar2 = param_4[1] * param_3[1];
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = param_4[2] * param_3[2] + param_4[2] * param_3[2];
  local_28 = fVar1 * param_3[3] + *param_4 + fVar1 * *param_3;
  local_24 = fVar2 * param_3[3] + param_4[1] + fVar2 * param_3[1];
  local_20 = fVar3 * param_3[3] + param_4[2] + fVar3 * param_3[2];
  FUN_1e5dcc3e820(param_2,&local_28);
  return param_2;
}

