/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd805017
 * RVA: 0xC05017
 * Ghidra symbol: FUN_1e5dd805017
 * Signature: undefined FUN_1e5dd805017(void)
 */

void FUN_1e5dd805017(void)

{
  ulonglong uVar1;
  uint *unaff_R13;
  undefined8 uStack_10;
  longlong lStack_8;
  
  uVar1 = (ulonglong)*unaff_R13;
  *(ulonglong *)((longlong)&lStack_8 + uVar1) = (longlong)&lStack_8 + uVar1;
  *(longlong *)((longlong)&lStack_8 + uVar1) = *(longlong *)((longlong)&lStack_8 + uVar1) + 8;
  *(undefined8 *)((longlong)&uStack_10 + uVar1) = *(undefined8 *)((longlong)&lStack_8 + uVar1);
  FUN_1e5dd80540b();
  return;
}

