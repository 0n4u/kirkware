/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22130
 * RVA: 0x22130
 * Ghidra symbol: FUN_1e5dcc22130
 * Signature: undefined FUN_1e5dcc22130(void)
 */

undefined8 * FUN_1e5dcc22130(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1923d8;
  thunk_FUN_1e5dd0e06e0(param_1[2]);
  thunk_FUN_1e5dd0e06e0(param_1[4]);
  thunk_FUN_1e5dd0e06e0(param_1[5]);
  *param_1 = &PTR_FUN_1e5dd191148;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x30);
  }
  return param_1;
}

