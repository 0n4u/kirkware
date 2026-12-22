/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047170
 * RVA: 0x447170
 * Ghidra symbol: FUN_1e5dd047170
 * Signature: undefined FUN_1e5dd047170(void)
 */

longlong FUN_1e5dd047170(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = FUN_1e5dd04df30(param_1,0x170);
  if (lVar1 != 0) {
    FUN_1e5dd16b110(lVar1,0,0x170);
  }
  return lVar1;
}

