/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80cf8c
 * RVA: 0xC0CF8C
 * Ghidra symbol: FUN_1e5dd80cf8c
 * Signature: undefined FUN_1e5dd80cf8c(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dd80cf8c(void)

{
  undefined8 in_RAX;
  longlong unaff_RBP;
  
  LOCK();
  UNLOCK();
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0xde2fa09;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x5bca1b1d;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x5bca1b1d;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x5cb361f1;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x50dfed73;
  return in_RAX;
}

