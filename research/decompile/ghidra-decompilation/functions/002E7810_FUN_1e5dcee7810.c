/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7810
 * RVA: 0x2E7810
 * Ghidra symbol: FUN_1e5dcee7810
 * Signature: undefined FUN_1e5dcee7810(void)
 */

undefined8 * FUN_1e5dcee7810(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd191330;
  thunk_FUN_1e5dd0e06e0(param_1[2]);
  *param_1 = &PTR_FUN_1e5dd191148;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

