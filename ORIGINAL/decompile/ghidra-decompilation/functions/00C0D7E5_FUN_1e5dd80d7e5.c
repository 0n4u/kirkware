/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80d7e5
 * RVA: 0xC0D7E5
 * Ghidra symbol: FUN_1e5dd80d7e5
 * Signature: undefined FUN_1e5dd80d7e5(void)
 */

void FUN_1e5dd80d7e5(longlong param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong unaff_RBP;
  longlong *plVar3;
  
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *(undefined2 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) =
       *(undefined2 *)*plVar3;
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0) {
    *plVar3 = *plVar3 + 2;
  }
  else {
    *plVar3 = *plVar3 + -2;
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x873467c;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x3672429d;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBP + 0x28 + param_1;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - (uVar1 + 0xb5ec20b1);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  return;
}

