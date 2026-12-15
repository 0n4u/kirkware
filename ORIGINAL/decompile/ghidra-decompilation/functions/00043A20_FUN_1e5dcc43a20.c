/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43a20
 * RVA: 0x43A20
 * Ghidra symbol: FUN_1e5dcc43a20
 * Signature: undefined FUN_1e5dcc43a20(void)
 */

undefined8 * FUN_1e5dcc43a20(undefined8 *param_1,longlong param_2)

{
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd261348;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  param_1[4] = &PTR_FUN_1e5dd190d98;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_1e5dd0bd930(param_2 + 0x28);
  param_1[4] = &PTR_FUN_1e5dd190e30;
  return param_1;
}

