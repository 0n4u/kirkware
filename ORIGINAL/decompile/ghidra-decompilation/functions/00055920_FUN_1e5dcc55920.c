/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55920
 * RVA: 0x55920
 * Ghidra symbol: FUN_1e5dcc55920
 * Signature: undefined FUN_1e5dcc55920(void)
 */

longlong FUN_1e5dcc55920(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (param_2 < 1) {
    lVar1 = *(longlong *)(param_1 + 0x28) + (longlong)param_2 * 8;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x20) + (longlong)(param_2 + -1) * 8;
  }
  return lVar1;
}

