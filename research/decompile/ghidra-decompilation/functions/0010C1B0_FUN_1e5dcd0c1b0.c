/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c1b0
 * RVA: 0x10C1B0
 * Ghidra symbol: FUN_1e5dcd0c1b0
 * Signature: undefined FUN_1e5dcd0c1b0(void)
 */

void FUN_1e5dcd0c1b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dccf79a0(lVar1 + 0x30);
    FUN_1e5dcc10ce0(lVar1 + 0x10);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x70);
  }
  return;
}

