/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc869f0
 * RVA: 0x869F0
 * Ghidra symbol: FUN_1e5dcc869f0
 * Signature: undefined FUN_1e5dcc869f0(void)
 */

longlong FUN_1e5dcc869f0(longlong param_1,ulonglong param_2)

{
  param_1 = param_1 + -0xa8;
  FUN_1e5dcc81760(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x108);
  }
  return param_1;
}

