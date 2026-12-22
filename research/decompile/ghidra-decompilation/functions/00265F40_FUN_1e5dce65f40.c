/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65f40
 * RVA: 0x265F40
 * Ghidra symbol: FUN_1e5dce65f40
 * Signature: undefined FUN_1e5dce65f40(void)
 */

undefined8 * FUN_1e5dce65f40(undefined8 *param_1,longlong param_2)

{
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd271ef8;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  param_1[4] = *(undefined8 *)(param_2 + 0x20);
  return param_1;
}

