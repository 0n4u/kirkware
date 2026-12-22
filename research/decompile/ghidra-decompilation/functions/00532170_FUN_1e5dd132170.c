/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132170
 * RVA: 0x532170
 * Ghidra symbol: FUN_1e5dd132170
 * Signature: undefined FUN_1e5dd132170(void)
 */

longlong FUN_1e5dd132170(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x240);
  if (lVar1 != 0) {
    FUN_1e5dd103f60(lVar1);
  }
  return lVar1;
}

