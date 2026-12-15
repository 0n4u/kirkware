/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd5120
 * RVA: 0xD5120
 * Ghidra symbol: FUN_1e5dccd5120
 * Signature: undefined FUN_1e5dccd5120(void)
 */

longlong FUN_1e5dccd5120(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1a0) {
    FUN_1e5dccc15e0(param_3,param_1);
    param_3 = param_3 + 0x1a0;
  }
  return param_3;
}

