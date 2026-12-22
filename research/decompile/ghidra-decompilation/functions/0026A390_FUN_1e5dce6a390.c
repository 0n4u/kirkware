/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a390
 * RVA: 0x26A390
 * Ghidra symbol: FUN_1e5dce6a390
 * Signature: undefined FUN_1e5dce6a390(void)
 */

void FUN_1e5dce6a390(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dce49c60(lVar1 + 0x30);
    FUN_1e5dcc10ce0(lVar1 + 0x10);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x88);
  }
  return;
}

