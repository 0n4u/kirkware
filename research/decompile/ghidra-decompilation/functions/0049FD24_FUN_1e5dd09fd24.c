/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fd24
 * RVA: 0x49FD24
 * Ghidra symbol: FUN_1e5dd09fd24
 * Signature: undefined FUN_1e5dd09fd24(void)
 */

undefined8 * FUN_1e5dd09fd24(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1d4b08;
  FUN_1e5dd09fe64();
  if (param_1[5] != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  param_1[5] = 0;
  *param_1 = &PTR_FUN_1e5dd191148;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x38);
  }
  return param_1;
}

