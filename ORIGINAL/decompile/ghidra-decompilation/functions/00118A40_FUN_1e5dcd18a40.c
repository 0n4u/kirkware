/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18a40
 * RVA: 0x118A40
 * Ghidra symbol: FUN_1e5dcd18a40
 * Signature: undefined FUN_1e5dcd18a40(void)
 */

undefined8 * FUN_1e5dcd18a40(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = uVar1;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_1e5dccf3f00(param_1 + 3);
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_2[3] = 0;
  param_2[4] = 0;
  return param_1;
}

