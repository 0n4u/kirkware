/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc11210
 * RVA: 0x11210
 * Ghidra symbol: FUN_1e5dcc11210
 * Signature: undefined FUN_1e5dcc11210(void)
 */

void FUN_1e5dcc11210(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc0e9c0(lVar1 + 0x48);
    FUN_1e5dcc0ec70(lVar1 + 0x38);
    FUN_1e5dcc10ce0(lVar1 + 0x10);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x70);
  }
  return;
}

