/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c160
 * RVA: 0x10C160
 * Ghidra symbol: FUN_1e5dcd0c160
 * Signature: undefined FUN_1e5dcd0c160(void)
 */

void FUN_1e5dcd0c160(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc0e9c0(lVar1 + 0x30);
    FUN_1e5dcc60900(lVar1 + 0x20);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x58);
  }
  return;
}

