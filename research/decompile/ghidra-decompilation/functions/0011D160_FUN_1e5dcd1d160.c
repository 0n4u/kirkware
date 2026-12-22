/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1d160
 * RVA: 0x11D160
 * Ghidra symbol: FUN_1e5dcd1d160
 * Signature: undefined FUN_1e5dcd1d160(void)
 */

longlong FUN_1e5dcd1d160(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xa0) {
    FUN_1e5dcd0e210(param_3,param_1);
    param_3 = param_3 + 0xa0;
  }
  return param_3;
}

