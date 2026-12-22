/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2ed50
 * RVA: 0x2ED50
 * Ghidra symbol: FUN_1e5dcc2ed50
 * Signature: undefined FUN_1e5dcc2ed50(void)
 */

undefined8 * FUN_1e5dcc2ed50(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd190e48;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  param_1[4] = uVar1;
  return param_1;
}

