/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9720
 * RVA: 0x3E9720
 * Ghidra symbol: FUN_1e5dcfe9720
 * Signature: undefined FUN_1e5dcfe9720(void)
 */

longlong FUN_1e5dcfe9720(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (*(short *)(param_1 + uVar2 * 2) != 0);
  if (0x7ffffffffffffffe < uVar2) {
    return 0;
  }
  lVar1 = uVar2 * 2 + 2;
  lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar1);
  if (lVar3 == 0) {
    return 0;
  }
  FUN_1e5dd16b4d0(lVar3,param_1,lVar1);
  return lVar3;
}

