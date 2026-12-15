/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b080
 * RVA: 0x18B080
 * Ghidra symbol: FUN_1e5dcd8b080
 * Signature: undefined FUN_1e5dcd8b080(void)
 */

void FUN_1e5dcd8b080(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd76b568;
  DAT_1e5dd76b568 = param_2;
  if (lVar1 != 0) {
    FUN_1e5dcc10ce0(lVar1 + 0x40);
    FUN_1e5dcc2a450(lVar1 + 0x20);
    FUN_1e5dcc10ce0(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x60);
    return;
  }
  return;
}

