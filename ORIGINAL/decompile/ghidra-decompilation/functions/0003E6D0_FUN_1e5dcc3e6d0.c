/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3e6d0
 * RVA: 0x3E6D0
 * Ghidra symbol: FUN_1e5dcc3e6d0
 * Signature: undefined FUN_1e5dcc3e6d0(void)
 */

undefined8 * FUN_1e5dcc3e6d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 local_18;
  undefined1 local_10;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = param_2;
  *param_1 = &PTR_FUN_1e5dd261348;
  local_10 = 1;
  param_1[4] = &PTR_FUN_1e5dd190d98;
  param_1[5] = 0;
  param_1[6] = 0;
  local_18 = param_3;
  FUN_1e5dd0bd930(&local_18);
  param_1[4] = &PTR_FUN_1e5dd190e30;
  *param_1 = &PTR_FUN_1e5dd2612d0;
  return param_1;
}

