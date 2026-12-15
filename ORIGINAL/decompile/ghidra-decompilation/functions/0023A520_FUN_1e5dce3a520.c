/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a520
 * RVA: 0x23A520
 * Ghidra symbol: FUN_1e5dce3a520
 * Signature: undefined FUN_1e5dce3a520(void)
 */

undefined8 * FUN_1e5dce3a520(undefined8 *param_1,ulonglong param_2)

{
  param_1[0xb] = &PTR_FUN_1e5dd270f88;
  FUN_1e5dce39c40();
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xd8);
  }
  return param_1;
}

