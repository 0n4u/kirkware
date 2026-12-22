/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c5d0
 * RVA: 0x37C5D0
 * Ghidra symbol: FUN_1e5dcf7c5d0
 * Signature: undefined FUN_1e5dcf7c5d0(void)
 */

longlong FUN_1e5dcf7c5d0(undefined4 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uStackX_1c;
  
  plVar1 = (longlong *)FUN_1e5dcf7dd30(CONCAT44(uStackX_1c,param_1));
  lVar2 = *plVar1 + 8;
  if (*plVar1 == 0) {
    lVar2 = 0;
  }
  return lVar2;
}

