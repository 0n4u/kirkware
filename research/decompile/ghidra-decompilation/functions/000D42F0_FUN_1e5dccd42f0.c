/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd42f0
 * RVA: 0xD42F0
 * Ghidra symbol: FUN_1e5dccd42f0
 * Signature: undefined FUN_1e5dccd42f0(void)
 */

void FUN_1e5dccd42f0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcca6710(lVar1 + 0x30);
    FUN_1e5dcc10ce0(lVar1 + 0x10);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x1b0);
  }
  return;
}

