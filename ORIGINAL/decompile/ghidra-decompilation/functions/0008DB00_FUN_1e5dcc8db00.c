/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8db00
 * RVA: 0x8DB00
 * Ghidra symbol: FUN_1e5dcc8db00
 * Signature: undefined FUN_1e5dcc8db00(void)
 */

undefined8 * FUN_1e5dcc8db00(undefined8 *param_1,ulonglong param_2)

{
  thunk_FUN_1e5dd0e06e0(param_1[5]);
  *param_1 = &PTR_FUN_1e5dd263910;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x30);
  }
  return param_1;
}

