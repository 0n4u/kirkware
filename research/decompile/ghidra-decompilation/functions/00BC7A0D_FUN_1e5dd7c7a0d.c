/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c7a0d
 * RVA: 0xBC7A0D
 * Ghidra symbol: FUN_1e5dd7c7a0d
 * Signature: undefined FUN_1e5dd7c7a0d(void)
 */

undefined8 FUN_1e5dd7c7a0d(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong unaff_RBP;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0xb2428ed;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x65496eeb;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x59bfc36c;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  uVar3 = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  plVar4 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  *(short *)*plVar4 = (short)uVar3;
  if ((*(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) & 0x400) == 0)
  {
    *plVar4 = *plVar4 + 2;
  }
  else {
    *plVar4 = *plVar4 + -2;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x6b69463b;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) +
       (((unaff_RBP + 0x77 ^ 0x42 | 0x7d) + 4 & 0xf0 | unaff_RBP) - 0x400);
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) & ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0x6be8b8c3;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return 0x260;
}

