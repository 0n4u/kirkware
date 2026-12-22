/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ef10
 * RVA: 0x35EF10
 * Ghidra symbol: FUN_1e5dcf5ef10
 * Signature: undefined FUN_1e5dcf5ef10(void)
 */

void FUN_1e5dcf5ef10(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    FUN_1e5dcf60970(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x120);
    return;
  }
  return;
}

