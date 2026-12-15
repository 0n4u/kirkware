/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccff390
 * RVA: 0xFF390
 * Ghidra symbol: FUN_1e5dccff390
 * Signature: undefined FUN_1e5dccff390(void)
 */

undefined8 * FUN_1e5dccff390(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_1[7] = 0;
  *param_1 = &PTR_LAB_1e5dd267048;
  uVar1 = param_2[1];
  param_1[1] = *param_2;
  param_1[2] = uVar1;
  uVar1 = param_2[3];
  param_1[3] = param_2[2];
  param_1[4] = uVar1;
  param_1[7] = param_1;
  return param_1;
}

