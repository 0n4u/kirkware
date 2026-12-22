/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc20de0
 * RVA: 0x20DE0
 * Ghidra symbol: FUN_1e5dcc20de0
 * Signature: undefined FUN_1e5dcc20de0(void)
 */

void FUN_1e5dcc20de0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc10ce0(lVar1 + 0x40);
    FUN_1e5dcc10ce0(lVar1 + 0x18);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x68);
  }
  return;
}

