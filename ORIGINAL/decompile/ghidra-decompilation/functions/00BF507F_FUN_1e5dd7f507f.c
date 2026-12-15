/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f507f
 * RVA: 0xBF507F
 * Ghidra symbol: FUN_1e5dd7f507f
 * Signature: undefined FUN_1e5dd7f507f(void)
 */

void FUN_1e5dd7f507f(void)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong unaff_RBP;
  
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x350b2643;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x72d3f15;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x30fc37da;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x4ed21a29;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0xc423ce5;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x4f8c6142;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0xaa288a2;
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x8c31fa9;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x4e6caa2b;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) -
       (((unaff_RBP + 0x28U ^ 0xd7 | 0xffffffff80000000) - 0x8d6) -
       ((unaff_RBP + 0x2cU & 0x7d) * 2 - 0x80 | 0x7d));
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) | (uint)uVar1 - *(int *)(unaff_RBP + 0x28) ^ 0x31eee75e;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return;
}

