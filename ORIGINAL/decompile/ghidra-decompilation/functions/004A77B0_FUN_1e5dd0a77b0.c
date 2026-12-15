/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a77b0
 * RVA: 0x4A77B0
 * Ghidra symbol: FUN_1e5dd0a77b0
 * Signature: undefined FUN_1e5dd0a77b0(void)
 */

void FUN_1e5dd0a77b0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dd0a7be0(lVar1 + 0xa8);
    FUN_1e5dd0a7dd0(lVar1 + 0x58);
    FUN_1e5dd0a7c40(lVar1 + 0x18);
    thunk_FUN_1e5dcd2e250(lVar1,0xe0);
    return;
  }
  return;
}

