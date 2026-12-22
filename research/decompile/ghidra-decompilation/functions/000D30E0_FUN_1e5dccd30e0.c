/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd30e0
 * RVA: 0xD30E0
 * Ghidra symbol: FUN_1e5dccd30e0
 * Signature: undefined FUN_1e5dccd30e0(void)
 */

longlong FUN_1e5dccd30e0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x110) {
    FUN_1e5dcca2320(param_3,param_1);
    param_3 = param_3 + 0x110;
  }
  return param_3;
}

