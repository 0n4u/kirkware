/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c020
 * RVA: 0x7C020
 * Ghidra symbol: FUN_1e5dcc7c020
 * Signature: undefined FUN_1e5dcc7c020(void)
 */

undefined8 * FUN_1e5dcc7c020(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc10ce0(param_1 + 0xd);
  FUN_1e5dcc877e0(param_1 + 9);
  FUN_1e5dcc877e0(param_1 + 5);
  *param_1 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x88);
  }
  return param_1;
}

