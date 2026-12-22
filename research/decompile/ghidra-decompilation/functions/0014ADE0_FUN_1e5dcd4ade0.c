/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ade0
 * RVA: 0x14ADE0
 * Ghidra symbol: FUN_1e5dcd4ade0
 * Signature: undefined FUN_1e5dcd4ade0(void)
 */

longlong FUN_1e5dcd4ade0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x98) {
    FUN_1e5dcd4a1c0(param_3,param_1);
    param_3 = param_3 + 0x98;
  }
  return param_3;
}

