/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132580
 * RVA: 0x532580
 * Ghidra symbol: FUN_1e5dd132580
 * Signature: undefined FUN_1e5dd132580(void)
 */

longlong FUN_1e5dd132580(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0xf0);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd12e350(lVar1);
  return lVar1;
}

