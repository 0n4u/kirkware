/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7bfda2
 * RVA: 0xBBFDA2
 * Ghidra symbol: FUN_1e5dd7bfda2
 * Signature: undefined FUN_1e5dd7bfda2(void)
 */

void FUN_1e5dd7bfda2(longlong param_1)

{
  ushort uVar1;
  undefined8 *unaff_RBP;
  code *pcVar2;
  
  pcVar2 = (code *)*unaff_RBP;
  (*pcVar2)();
  (*(code *)*unaff_RBP)();
  uVar1 = *(ushort *)(*(longlong *)((longlong)unaff_RBP + 0x15c) + 10);
  *(char *)((longlong)unaff_RBP + 0xf1) = *(char *)((longlong)unaff_RBP + 0xf1) + (char)uVar1;
  *(ulonglong *)((longlong)unaff_RBP + 0xc3) =
       *(ulonglong *)((longlong)unaff_RBP + 0xc3) ^ (ulonglong)(pcVar2 + param_1);
  *(uint *)(unaff_RBP + 5) =
       *(uint *)(unaff_RBP + 5) ^ (uint)uVar1 - *(int *)(unaff_RBP + 5) ^ 0x5f61587b;
  *(longlong *)((longlong)unaff_RBP + 0x15c) =
       *(longlong *)((longlong)unaff_RBP + 0x15c) +
       (longlong)*(int *)(*(longlong *)((longlong)unaff_RBP + 0x15c) + 6);
  return;
}

