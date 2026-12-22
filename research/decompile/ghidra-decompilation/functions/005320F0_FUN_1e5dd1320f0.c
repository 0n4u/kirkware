/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1320f0
 * RVA: 0x5320F0
 * Ghidra symbol: FUN_1e5dd1320f0
 * Signature: undefined FUN_1e5dd1320f0(void)
 */

longlong FUN_1e5dd1320f0(void)

{
  longlong lVar1;
  
  lVar1 = _calloc_base(1,0x120);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd1033d0(lVar1);
  return lVar1;
}

