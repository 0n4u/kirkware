/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132240
 * RVA: 0x532240
 * Ghidra symbol: FUN_1e5dd132240
 * Signature: undefined FUN_1e5dd132240(void)
 */

longlong FUN_1e5dd132240(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x114);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd133dd0(lVar1);
  return lVar1;
}

