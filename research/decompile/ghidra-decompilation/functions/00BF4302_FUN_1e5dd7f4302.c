/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f4302
 * RVA: 0xBF4302
 * Ghidra symbol: FUN_1e5dd7f4302
 * Signature: undefined FUN_1e5dd7f4302(void)
 */

ulonglong FUN_1e5dd7f4302(void)

{
  longlong unaff_RBP;
  longlong *plVar1;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x428d025b;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x5fd7f042;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x95b442a;
  plVar1 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *plVar1 = *plVar1 + -8;
  *(char *)(unaff_RBP + 0xf1) =
       *(char *)(unaff_RBP + 0xf1) + (char)*(undefined2 *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  return *(ulonglong *)(unaff_RBP + 0x9d) & 0x62;
}

