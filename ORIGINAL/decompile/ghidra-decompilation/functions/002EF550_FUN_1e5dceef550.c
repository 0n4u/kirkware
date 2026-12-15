/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceef550
 * RVA: 0x2EF550
 * Ghidra symbol: FUN_1e5dceef550
 * Signature: undefined FUN_1e5dceef550(void)
 */

longlong FUN_1e5dceef550(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xa0) {
    FUN_1e5dcef12c0(param_3,param_1);
    param_3 = param_3 + 0xa0;
  }
  FUN_1e5dcc3bf40(param_3,param_3);
  return param_3;
}

