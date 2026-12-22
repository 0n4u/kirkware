/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03fc0
 * RVA: 0x103FC0
 * Ghidra symbol: FUN_1e5dcd03fc0
 * Signature: undefined FUN_1e5dcd03fc0(void)
 */

undefined8 * FUN_1e5dcd03fc0(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  return param_1;
}

