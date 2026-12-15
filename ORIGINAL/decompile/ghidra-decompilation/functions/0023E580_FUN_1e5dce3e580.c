/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e580
 * RVA: 0x23E580
 * Ghidra symbol: FUN_1e5dce3e580
 * Signature: undefined FUN_1e5dce3e580(void)
 */

undefined8 * FUN_1e5dce3e580(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc0e9c0(param_1 + 7);
  FUN_1e5dcc0e9c0(param_1 + 3);
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x58);
  }
  return param_1;
}

