/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1120
 * RVA: 0x4F1120
 * Ghidra symbol: FUN_1e5dd0f1120
 * Signature: undefined FUN_1e5dd0f1120(void)
 */

undefined8 * FUN_1e5dd0f1120(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd2005a8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x10);
  }
  return param_1;
}

