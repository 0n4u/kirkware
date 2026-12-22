/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc10950
 * RVA: 0x10950
 * Ghidra symbol: FUN_1e5dcc10950
 * Signature: undefined FUN_1e5dcc10950(void)
 */

void FUN_1e5dcc10950(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_1e5dcc10ce0(*(longlong *)(param_1 + 8) + 0x18);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x40);
    return;
  }
  return;
}

