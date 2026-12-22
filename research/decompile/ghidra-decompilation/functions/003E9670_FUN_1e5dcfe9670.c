/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9670
 * RVA: 0x3E9670
 * Ghidra symbol: FUN_1e5dcfe9670
 * Signature: undefined FUN_1e5dcfe9670(void)
 */

longlong FUN_1e5dcfe9670(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_2 + 1);
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd16b4d0(lVar1,param_1,param_2);
  *(undefined1 *)(lVar1 + param_2) = 0;
  return lVar1;
}

