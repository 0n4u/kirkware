/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8cf30
 * RVA: 0x8CF30
 * Ghidra symbol: FUN_1e5dcc8cf30
 * Signature: undefined FUN_1e5dcc8cf30(void)
 */

longlong FUN_1e5dcc8cf30(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_1e5dd16b110(param_1,0,param_2 * 0x10);
    return param_2 * 0x10 + param_1;
  }
  return param_1;
}

