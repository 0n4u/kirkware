/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18b5e0
 * RVA: 0x58B5E0
 * Ghidra symbol: FUN_1e5dd18b5e0
 * Signature: undefined FUN_1e5dd18b5e0(void)
 */

void FUN_1e5dd18b5e0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    FUN_1e5dcc10ce0(DAT_1e5dd76b568 + 0x40);
    FUN_1e5dcc2a450(lVar1 + 0x20);
    FUN_1e5dcc10ce0(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x60);
    return;
  }
  return;
}

