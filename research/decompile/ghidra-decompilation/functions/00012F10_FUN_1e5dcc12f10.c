/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc12f10
 * RVA: 0x12F10
 * Ghidra symbol: FUN_1e5dcc12f10
 * Signature: undefined FUN_1e5dcc12f10(void)
 */

undefined8 * FUN_1e5dcc12f10(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  puVar1[1] = 0;
  *param_1 = puVar1;
  *puVar1 = param_1;
  return param_1;
}

