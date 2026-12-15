/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8072dc
 * RVA: 0xC072DC
 * Ghidra symbol: FUN_1e5dd8072dc
 * Signature: undefined FUN_1e5dd8072dc(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_1e5dd8072dc(void)

{
  ushort uVar1;
  uint uVar2;
  ulonglong in_RAX;
  longlong *plVar3;
  longlong unaff_RBP;
  ulonglong unaff_R14;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3ebcdab3;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x372fc845;
  }
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  *(char *)*plVar3 = (char)*(undefined8 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0) {
    *plVar3 = *plVar3 + 1;
  }
  else {
    *plVar3 = *plVar3 + -1;
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x309ce57f;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) + ((unaff_R14 ^ in_RAX) & 0x40) * -2 + 0x17;
  uVar2 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x616500b9;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar2;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  LOCK();
  UNLOCK();
  return (uVar2 & 0xffff) * 8;
}

