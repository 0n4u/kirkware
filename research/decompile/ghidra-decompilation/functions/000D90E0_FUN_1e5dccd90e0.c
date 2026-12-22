/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd90e0
 * RVA: 0xD90E0
 * Ghidra symbol: FUN_1e5dccd90e0
 * Signature: undefined FUN_1e5dccd90e0(void)
 */

undefined8 * FUN_1e5dccd90e0(undefined8 *param_1,undefined4 param_2)

{
  undefined1 *local_18;
  undefined1 local_10;
  
  local_10 = 1;
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_18 = &DAT_1e5dd243c45;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(&local_18);
  *param_1 = &PTR_FUN_1e5dd190f50;
  param_1[4] = &PTR_PTR_1e5dd2faaf0;
  *(undefined4 *)(param_1 + 3) = param_2;
  return param_1;
}

