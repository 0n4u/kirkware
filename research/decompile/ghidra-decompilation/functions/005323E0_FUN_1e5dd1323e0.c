/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1323e0
 * RVA: 0x5323E0
 * Ghidra symbol: FUN_1e5dd1323e0
 * Signature: undefined FUN_1e5dd1323e0(void)
 */

longlong FUN_1e5dd1323e0(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd119b40(lVar1);
  return lVar1;
}

