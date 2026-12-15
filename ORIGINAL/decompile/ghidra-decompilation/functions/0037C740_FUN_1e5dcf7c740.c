/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c740
 * RVA: 0x37C740
 * Ghidra symbol: FUN_1e5dcf7c740
 * Signature: undefined FUN_1e5dcf7c740(void)
 */

longlong FUN_1e5dcf7c740(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_1e5dcf7dd30();
  lVar2 = *plVar1 + 8;
  if (*plVar1 == 0) {
    lVar2 = 0;
  }
  return lVar2;
}

