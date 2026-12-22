/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93480
 * RVA: 0x93480
 * Ghidra symbol: FUN_1e5dcc93480
 * Signature: undefined FUN_1e5dcc93480(void)
 */

undefined8 * FUN_1e5dcc93480(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  return param_1;
}

