/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf43f0
 * RVA: 0xF43F0
 * Ghidra symbol: FUN_1e5dccf43f0
 * Signature: undefined FUN_1e5dccf43f0(void)
 */

longlong FUN_1e5dccf43f0(longlong param_1,uint param_2)

{
  FUN_1e5dcd040b0(param_1 + 0x88);
  FUN_1e5dcc7c950(param_1 + 0x68);
  FUN_1e5dccdf960(param_1 + 8);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xa0);
  }
  return param_1;
}

