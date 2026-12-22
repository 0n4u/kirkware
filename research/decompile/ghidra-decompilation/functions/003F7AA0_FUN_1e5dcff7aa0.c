/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7aa0
 * RVA: 0x3F7AA0
 * Ghidra symbol: FUN_1e5dcff7aa0
 * Signature: undefined FUN_1e5dcff7aa0(void)
 */

longlong FUN_1e5dcff7aa0(void)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dcffdc70(lVar1 + 8,0);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  return lVar1;
}

