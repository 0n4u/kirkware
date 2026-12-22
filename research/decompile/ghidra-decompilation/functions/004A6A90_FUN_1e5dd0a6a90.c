/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6a90
 * RVA: 0x4A6A90
 * Ghidra symbol: FUN_1e5dd0a6a90
 * Signature: undefined FUN_1e5dd0a6a90(void)
 */

undefined8 * FUN_1e5dd0a6a90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1f3300;
  if (*(int *)(param_1 + 4) != 0) {
    thunk_FUN_1e5dd0e06e0(param_1[3]);
  }
  thunk_FUN_1e5dd0e06e0(param_1[5]);
  *param_1 = &PTR_FUN_1e5dd191148;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

