/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2690
 * RVA: 0x4B2690
 * Ghidra symbol: FUN_1e5dd0b2690
 * Signature: undefined FUN_1e5dd0b2690(void)
 */

void FUN_1e5dd0b2690(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dd0b8f50(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x4060);
    return;
  }
  return;
}

