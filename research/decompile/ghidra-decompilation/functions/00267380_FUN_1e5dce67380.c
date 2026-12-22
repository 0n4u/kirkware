/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67380
 * RVA: 0x267380
 * Ghidra symbol: FUN_1e5dce67380
 * Signature: undefined FUN_1e5dce67380(void)
 */

undefined8 * FUN_1e5dce67380(undefined8 *param_1,longlong param_2)

{
  *param_1 = &PTR_FUN_1e5dd200588;
  param_1[1] = &PTR_FUN_1e5dd190d98;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  param_1[1] = &PTR_FUN_1e5dd271ef8;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x18);
  param_1[5] = *(undefined8 *)(param_2 + 0x20);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_1e5dd271c40;
  param_1[1] = &PTR_LAB_1e5dd271c60;
  param_1[6] = &PTR_LAB_1e5dd271738;
  param_1[10] = 0xffffffffffffffff;
  return param_1;
}

