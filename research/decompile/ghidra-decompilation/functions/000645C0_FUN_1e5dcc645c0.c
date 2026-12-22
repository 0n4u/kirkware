/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc645c0
 * RVA: 0x645C0
 * Ghidra symbol: FUN_1e5dcc645c0
 * Signature: undefined FUN_1e5dcc645c0(void)
 */

undefined8 * FUN_1e5dcc645c0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc10ce0(param_1 + 3);
  *param_1 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x38);
  }
  return param_1;
}

