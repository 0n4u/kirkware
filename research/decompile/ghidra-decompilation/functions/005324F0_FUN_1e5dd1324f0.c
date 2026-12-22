/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1324f0
 * RVA: 0x5324F0
 * Ghidra symbol: FUN_1e5dd1324f0
 * Signature: undefined FUN_1e5dd1324f0(void)
 */

longlong FUN_1e5dd1324f0(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x88);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd1313b0(lVar1);
  return lVar1;
}

