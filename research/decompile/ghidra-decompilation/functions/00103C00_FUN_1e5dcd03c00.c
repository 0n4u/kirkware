/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03c00
 * RVA: 0x103C00
 * Ghidra symbol: FUN_1e5dcd03c00
 * Signature: undefined FUN_1e5dcd03c00(void)
 */

void FUN_1e5dcd03c00(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    *(undefined ***)(lVar1 + 0x18) = &PTR_FUN_1e5dd267480;
    FUN_1e5dcd08740(lVar1 + 0x20);
    FUN_1e5dcd03c50(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x38);
    return;
  }
  return;
}

