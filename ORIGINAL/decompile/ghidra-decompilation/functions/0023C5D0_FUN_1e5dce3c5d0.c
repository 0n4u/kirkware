/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3c5d0
 * RVA: 0x23C5D0
 * Ghidra symbol: FUN_1e5dce3c5d0
 * Signature: undefined FUN_1e5dce3c5d0(void)
 */

undefined8 * FUN_1e5dce3c5d0(undefined8 *param_1,ulonglong param_2)

{
  param_1[0xb] = &PTR_FUN_1e5dd270f88;
  FUN_1e5dce39c40();
  FUN_1e5dcc0e9c0(param_1 + 8);
  FUN_1e5dcc0e9c0(param_1 + 5);
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x78);
  }
  return param_1;
}

