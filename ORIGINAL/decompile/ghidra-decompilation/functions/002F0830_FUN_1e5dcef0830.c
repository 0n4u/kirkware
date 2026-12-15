/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0830
 * RVA: 0x2F0830
 * Ghidra symbol: FUN_1e5dcef0830
 * Signature: undefined FUN_1e5dcef0830(void)
 */

void FUN_1e5dcef0830(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc20360(lVar1 + 0x30);
    FUN_1e5dcc2e490(lVar1 + 0x18);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x50);
  }
  return;
}

