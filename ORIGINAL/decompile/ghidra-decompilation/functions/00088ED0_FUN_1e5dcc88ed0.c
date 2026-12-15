/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88ed0
 * RVA: 0x88ED0
 * Ghidra symbol: FUN_1e5dcc88ed0
 * Signature: undefined FUN_1e5dcc88ed0(void)
 */

undefined8 * FUN_1e5dcc88ed0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd263930;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x58);
  }
  return param_1;
}

