/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7cc50
 * RVA: 0x27CC50
 * Ghidra symbol: FUN_1e5dce7cc50
 * Signature: undefined FUN_1e5dce7cc50(void)
 */

longlong FUN_1e5dce7cc50(longlong param_1)

{
  FUN_1e5dcce7d60(param_1 + 0x428);
  FUN_1e5dcc630e0(param_1 + 0x418,param_1 + 0x418,
                  *(undefined8 *)(*(longlong *)(param_1 + 0x418) + 8));
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x418),0x48);
  FUN_1e5dcc633e0(param_1 + 0x408,param_1 + 0x408,
                  *(undefined8 *)(*(longlong *)(param_1 + 0x408) + 8));
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x408),0x48);
  thunk_FUN_1e5dcd2e250(param_1,0x440);
  return param_1;
}

