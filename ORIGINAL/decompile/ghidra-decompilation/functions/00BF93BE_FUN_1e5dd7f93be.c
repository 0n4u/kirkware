/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f93be
 * RVA: 0xBF93BE
 * Ghidra symbol: FUN_1e5dd7f93be
 * Signature: undefined FUN_1e5dd7f93be(void)
 */

void FUN_1e5dd7f93be(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong unaff_RBP;
  longlong *plVar4;
  longlong *plVar5;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4cd1d39f;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x4d500be5;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x63bed6f0;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x6ed74561;
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x6ed74561;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  **(undefined4 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP) =
       **(undefined4 **)((ulonglong)uVar1 + unaff_RBP);
  uVar3 = *(uint *)(unaff_RBP + 0x10a);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP) &
      0x400) == 0 && (uVar3 & 0x400) == 0) {
    *plVar5 = *plVar5 + 4;
    *plVar4 = *plVar4 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
    *plVar4 = *plVar4 + -4;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBP + 0x10a + ((ulonglong)uVar3 & 0x400);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar1 + 0xfb472a4c;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return;
}

