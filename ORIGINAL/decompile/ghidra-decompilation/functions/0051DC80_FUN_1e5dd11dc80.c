/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dc80
 * RVA: 0x51DC80
 * Ghidra symbol: FUN_1e5dd11dc80
 * Signature: undefined FUN_1e5dd11dc80(void)
 */

longlong FUN_1e5dd11dc80(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x100);
  if (lVar1 != 0) {
    FUN_1e5dd110650(lVar1);
  }
  return lVar1;
}

