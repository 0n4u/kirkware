/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c310
 * RVA: 0x22C310
 * Ghidra symbol: FUN_1e5dce2c310
 * Signature: undefined FUN_1e5dce2c310(void)
 */

longlong FUN_1e5dce2c310(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_1e5dce285a0(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  return param_3;
}

