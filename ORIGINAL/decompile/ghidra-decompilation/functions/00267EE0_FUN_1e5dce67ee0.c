/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67ee0
 * RVA: 0x267EE0
 * Ghidra symbol: FUN_1e5dce67ee0
 * Signature: undefined FUN_1e5dce67ee0(void)
 */

longlong FUN_1e5dce67ee0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_1e5dcc0f400(param_3,param_1);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    param_3 = param_3 + 0x28;
    param_1 = param_1 + 0x28;
  }
  return param_3;
}

