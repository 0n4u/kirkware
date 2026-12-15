/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd4560
 * RVA: 0xD4560
 * Ghidra symbol: FUN_1e5dccd4560
 * Signature: undefined FUN_1e5dccd4560(void)
 */

longlong FUN_1e5dccd4560(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_2;
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -1;
  *(longlong *)param_2[1] = lVar1;
  *(longlong *)(lVar1 + 8) = param_2[1];
  FUN_1e5dcca6710(param_2 + 6);
  FUN_1e5dcc10ce0(param_2 + 2);
  thunk_FUN_1e5dcd2e250(param_2,0x1b0);
  return lVar1;
}

