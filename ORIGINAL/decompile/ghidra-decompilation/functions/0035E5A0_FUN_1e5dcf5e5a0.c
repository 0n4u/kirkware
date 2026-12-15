/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5e5a0
 * RVA: 0x35E5A0
 * Ghidra symbol: FUN_1e5dcf5e5a0
 * Signature: undefined FUN_1e5dcf5e5a0(void)
 */

void FUN_1e5dcf5e5a0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dcf60970(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x120);
    return;
  }
  return;
}

