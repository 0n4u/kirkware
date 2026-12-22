/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80bb9f
 * RVA: 0xC0BB9F
 * Ghidra symbol: FUN_1e5dd80bb9f
 * Signature: undefined FUN_1e5dd80bb9f(void)
 */

undefined8 FUN_1e5dd80bb9f(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  longlong unaff_RBP;
  longlong *plVar6;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  puVar3 = *(undefined1 **)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  puVar4 = *(undefined1 **)((ulonglong)uVar1 + unaff_RBP);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *puVar3 = *puVar4;
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 1;
    *plVar6 = *plVar6 + 1;
  }
  else {
    *plVar5 = *plVar5 + -1;
    *plVar6 = *plVar6 + -1;
  }
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + 0x14945;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  return 0x487;
}

