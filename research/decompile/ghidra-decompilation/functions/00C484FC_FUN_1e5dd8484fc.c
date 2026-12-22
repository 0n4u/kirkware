/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8484fc
 * RVA: 0xC484FC
 * Ghidra symbol: FUN_1e5dd8484fc
 * Signature: undefined FUN_1e5dd8484fc(void)
 */

void FUN_1e5dd8484fc(void)

{
  longlong unaff_RBP;
  longlong *plVar1;
  longlong *plVar2;
  
  **(undefined8 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) =
       **(undefined8 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP)
  ;
  plVar1 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  plVar2 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar2 = *plVar2 + 8;
    *plVar1 = *plVar1 + 8;
  }
  else {
    *plVar2 = *plVar2 + -8;
    *plVar1 = *plVar1 + -8;
  }
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) | *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) ^ 0x5758bd8e;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  return;
}

