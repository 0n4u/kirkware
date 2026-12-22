/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37800
 * RVA: 0x37800
 * Ghidra symbol: FUN_1e5dcc37800
 * Signature: undefined FUN_1e5dcc37800(void)
 */

longlong FUN_1e5dcc37800(longlong param_1,ulonglong param_2)

{
  param_1 = param_1 + -0x88;
  FUN_1e5dcc30000(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xe8);
  }
  return param_1;
}

