/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3a3f0
 * RVA: 0x3A3F0
 * Ghidra symbol: FUN_1e5dcc3a3f0
 * Signature: undefined FUN_1e5dcc3a3f0(void)
 */

longlong FUN_1e5dcc3a3f0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_1e5dcc0f400(param_3,param_1);
    param_3 = param_3 + 0x20;
    param_1 = param_1 + 0x20;
  }
  return param_3;
}

