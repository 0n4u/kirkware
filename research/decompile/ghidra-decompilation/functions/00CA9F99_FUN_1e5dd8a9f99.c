/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8a9f99
 * RVA: 0xCA9F99
 * Ghidra symbol: FUN_1e5dd8a9f99
 * Signature: undefined FUN_1e5dd8a9f99(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd8a9f99(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong unaff_RBP;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x725350ae;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x712799fd;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x6835f6f0;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x76d5f053;
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x514ca0cf;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x34c200f9;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x34c200f9;
  iVar2 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | iVar2 + 0xc819816dU;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | iVar2 + 0x8c2ee9e5U;
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x66258921;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x622a413e;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x75999b9;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ 0xffffffffffffff0a;
  uVar4 = *(ulonglong *)
           (*(longlong *)(unaff_RBP + 0x9d) +
           ((ulonglong)(((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xcdd1446b) & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  LOCK();
  UNLOCK();
  return (0xfffffffffffffe34 -
          (((*(longlong *)(unaff_RBP + 0x9d) + 0xffU & (ulonglong)(unaff_RBP + 0x77) ^ 0x68 | uVar4)
            & 8 | 0xc5) + 0x80000000) | 0x68) - 0x87;
}

