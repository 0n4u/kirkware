/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8aaf0
 * RVA: 0x8AAF0
 * Ghidra symbol: FUN_1e5dcc8aaf0
 * Signature: undefined FUN_1e5dcc8aaf0(void)
 */

undefined8 * FUN_1e5dcc8aaf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1f30a0;
  thunk_FUN_1e5dd0e06e0(param_1[3]);
  *param_1 = &PTR_FUN_1e5dd191148;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

