/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ad400
 * RVA: 0x4AD400
 * Ghidra symbol: FUN_1e5dd0ad400
 * Signature: undefined FUN_1e5dd0ad400(void)
 */

void FUN_1e5dd0ad400(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dd0b26c0(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x10);
    return;
  }
  return;
}

