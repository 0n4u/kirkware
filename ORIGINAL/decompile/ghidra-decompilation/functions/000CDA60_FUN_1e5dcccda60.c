/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccda60
 * RVA: 0xCDA60
 * Ghidra symbol: FUN_1e5dcccda60
 * Signature: undefined FUN_1e5dcccda60(void)
 */

undefined8 * FUN_1e5dcccda60(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_1[7] = 0;
  *param_1 = &PTR_LAB_1e5dd2639d8;
  uVar1 = param_2[1];
  param_1[1] = *param_2;
  param_1[2] = uVar1;
  param_1[7] = param_1;
  return param_1;
}

