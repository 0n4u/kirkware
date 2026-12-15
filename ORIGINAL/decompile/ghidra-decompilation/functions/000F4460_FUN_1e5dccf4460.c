/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf4460
 * RVA: 0xF4460
 * Ghidra symbol: FUN_1e5dccf4460
 * Signature: undefined FUN_1e5dccf4460(void)
 */

longlong FUN_1e5dccf4460(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1e5dcc0f4c0(param_1);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_1e5dcc2a060(param_1,param_2);
  *(undefined8 *)(param_1 + 0x20) = param_3;
  FUN_1e5dcd033e0(param_1 + 0x28,param_4);
  thunk_FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc7c950(param_4);
  return param_1;
}

