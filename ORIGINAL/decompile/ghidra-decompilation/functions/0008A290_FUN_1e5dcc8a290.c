/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a290
 * RVA: 0x8A290
 * Ghidra symbol: FUN_1e5dcc8a290
 * Signature: undefined FUN_1e5dcc8a290(void)
 */

longlong FUN_1e5dcc8a290(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 8);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x10);
  if (lVar1 != 0) {
    *(longlong *)(param_2 + 0x10) = lVar1;
    *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = param_2;
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = param_2;
  *(longlong *)(param_1 + 8) = param_2;
  return param_2;
}

