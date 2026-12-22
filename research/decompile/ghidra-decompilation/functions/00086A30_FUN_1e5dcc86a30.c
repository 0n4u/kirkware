/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc86a30
 * RVA: 0x86A30
 * Ghidra symbol: FUN_1e5dcc86a30
 * Signature: undefined FUN_1e5dcc86a30(void)
 */

longlong FUN_1e5dcc86a30(longlong param_1,ulonglong param_2)

{
  param_1 = param_1 + -0xb0;
  FUN_1e5dcc80da0(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x110);
  }
  return param_1;
}

