/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15a40
 * RVA: 0x15A40
 * Ghidra symbol: FUN_1e5dcc15a40
 * Signature: undefined FUN_1e5dcc15a40(void)
 */

undefined8 * FUN_1e5dcc15a40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd243bb8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,8);
  }
  return param_1;
}

