/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceec240
 * RVA: 0x2EC240
 * Ghidra symbol: FUN_1e5dceec240
 * Signature: undefined FUN_1e5dceec240(void)
 */

void FUN_1e5dceec240(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc10ce0(lVar1 + 0x78);
    FUN_1e5dcc10ce0(lVar1 + 0x58);
    FUN_1e5dcc10ce0(lVar1 + 0x38);
    FUN_1e5dcc10ce0(lVar1 + 0x18);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0xa0);
  }
  return;
}

