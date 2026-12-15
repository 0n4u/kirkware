/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67620
 * RVA: 0x267620
 * Ghidra symbol: FUN_1e5dce67620
 * Signature: undefined FUN_1e5dce67620(void)
 */

longlong FUN_1e5dce67620(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    param_1 = param_1 + -0x20;
    FUN_1e5dcc0f400(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  return param_3;
}

