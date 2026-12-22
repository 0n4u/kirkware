/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f300
 * RVA: 0x2F300
 * Ghidra symbol: FUN_1e5dcc2f300
 * Signature: undefined FUN_1e5dcc2f300(void)
 */

undefined8 * FUN_1e5dcc2f300(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd190e48;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *param_1 = &PTR_FUN_1e5dd190f38;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  return param_1;
}

