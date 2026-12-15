/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e290
 * RVA: 0x7E290
 * Ghidra symbol: FUN_1e5dcc7e290
 * Signature: undefined FUN_1e5dcc7e290(void)
 */

undefined8 * FUN_1e5dcc7e290(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd263910;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

