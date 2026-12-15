/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9538c9
 * RVA: 0xD538C9
 * Ghidra symbol: FUN_1e5dd9538c9
 * Signature: undefined FUN_1e5dd9538c9(void)
 */

void FUN_1e5dd9538c9(void)

{
  ulonglong uVar1;
  longlong alStackX_8 [4];
  
  uVar1 = (ulonglong)*(uint *)(alStackX_8[0] + -0x7e5d995d);
  *(ulonglong *)((longlong)alStackX_8 + uVar1) = (longlong)alStackX_8 + uVar1;
  *(longlong *)((longlong)alStackX_8 + uVar1) = *(longlong *)((longlong)alStackX_8 + uVar1) + 8;
  FUN_1e5dd95383a();
  return;
}

