/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132440
 * RVA: 0x532440
 * Ghidra symbol: FUN_1e5dd132440
 * Signature: undefined FUN_1e5dd132440(void)
 */

longlong FUN_1e5dd132440(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x180);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd118fd0(lVar1);
  return lVar1;
}

