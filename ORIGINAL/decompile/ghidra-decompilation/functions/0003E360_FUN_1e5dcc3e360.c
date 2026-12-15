/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3e360
 * RVA: 0x3E360
 * Ghidra symbol: FUN_1e5dcc3e360
 * Signature: undefined FUN_1e5dcc3e360(void)
 */

undefined8 * FUN_1e5dcc3e360(undefined8 *param_1,ulonglong param_2)

{
  param_1[4] = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 5);
  *param_1 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x38);
  }
  return param_1;
}

