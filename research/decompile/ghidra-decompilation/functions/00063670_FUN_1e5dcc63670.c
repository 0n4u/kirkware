/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63670
 * RVA: 0x63670
 * Ghidra symbol: FUN_1e5dcc63670
 * Signature: undefined FUN_1e5dcc63670(void)
 */

void FUN_1e5dcc63670(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc0e9c0(lVar1 + 0x30);
    FUN_1e5dcc0ec70(lVar1 + 0x20);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x58);
  }
  return;
}

