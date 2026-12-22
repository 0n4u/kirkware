/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44da0
 * RVA: 0x244DA0
 * Ghidra symbol: FUN_1e5dce44da0
 * Signature: undefined FUN_1e5dce44da0(void)
 */

undefined8 *
FUN_1e5dce44da0(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 *local_18;
  undefined1 local_10;
  
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_10 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = param_2;
  FUN_1e5dd0bd930(&local_18);
  *(undefined4 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_FUN_1e5dd271ef8;
  param_1[4] = param_4;
  return param_1;
}

