/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc852b0
 * RVA: 0x852B0
 * Ghidra symbol: FUN_1e5dcc852b0
 * Signature: undefined FUN_1e5dcc852b0(void)
 */

undefined8 * FUN_1e5dcc852b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_2;
  uVar2 = param_2[2];
  uVar3 = param_2[1];
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *param_1 = uVar1;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  return param_1;
}

