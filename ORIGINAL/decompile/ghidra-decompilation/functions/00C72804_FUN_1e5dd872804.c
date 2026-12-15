/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd872804
 * RVA: 0xC72804
 * Ghidra symbol: FUN_1e5dd872804
 * Signature: undefined FUN_1e5dd872804(void)
 */

void FUN_1e5dd872804(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  longlong unaff_RBP;
  longlong *plVar3;
  ulonglong uVar4;
  char *pcVar5;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0xd31dfdf;
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  puVar2 = (undefined4 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP)
  ;
  *puVar2 = *(undefined4 *)*plVar3;
  puVar2[1] = 0;
  uVar4 = unaff_RBP + 0x77U ^ 1;
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0) {
    uVar4 = unaff_RBP + 0x77U ^ 0xf1;
    *plVar3 = *plVar3 + 4;
  }
  else {
    *plVar3 = *plVar3 + -4;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x7a2fce15;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x3961f65;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0xe14dce9;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x6f3c3b2c;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  pcVar5 = (char *)(unaff_RBP + 0xf1);
  *pcVar5 = *pcVar5 + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = (longlong)(pcVar5 + (*(longlong *)(unaff_RBP + 0xc3) - uVar4));
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) & ((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28));
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  return;
}

