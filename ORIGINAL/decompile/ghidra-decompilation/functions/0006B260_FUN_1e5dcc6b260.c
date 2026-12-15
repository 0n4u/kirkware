/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b260
 * RVA: 0x6B260
 * Ghidra symbol: FUN_1e5dcc6b260
 * Signature: undefined FUN_1e5dcc6b260(void)
 */

longlong FUN_1e5dcc6b260(longlong param_1,ulonglong param_2)

{
  param_1 = param_1 + -0x90;
  FUN_1e5dcc69e60(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xf0);
  }
  return param_1;
}

