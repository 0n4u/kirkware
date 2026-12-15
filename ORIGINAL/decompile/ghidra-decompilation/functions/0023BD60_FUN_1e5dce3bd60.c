/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3bd60
 * RVA: 0x23BD60
 * Ghidra symbol: FUN_1e5dce3bd60
 * Signature: undefined FUN_1e5dce3bd60(void)
 */

undefined8 * FUN_1e5dce3bd60(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc0e9c0(param_1 + 4);
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x38);
  }
  return param_1;
}

