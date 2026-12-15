/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8aabcd
 * RVA: 0xCAABCD
 * Ghidra symbol: FUN_1e5dd8aabcd
 * Signature: undefined FUN_1e5dd8aabcd(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd8aabcd(void)

{
  longlong unaff_RBP;
  longlong *plVar1;
  
  plVar1 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  *(undefined1 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
       *(undefined1 *)*plVar1;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0) {
    *plVar1 = *plVar1 + 1;
  }
  else {
    *plVar1 = *plVar1 + -1;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3c086de3;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x45c582ea;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0xddfbf64;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0xddfbf64;
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) -
       ((uint)**(ushort **)(unaff_RBP + 0x15c) + *(int *)(unaff_RBP + 0x28) + 0x4419074f);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  LOCK();
  UNLOCK();
  return;
}

