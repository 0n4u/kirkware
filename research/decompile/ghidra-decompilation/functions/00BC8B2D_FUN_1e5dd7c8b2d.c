/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c8b2d
 * RVA: 0xBC8B2D
 * Ghidra symbol: FUN_1e5dd7c8b2d
 * Signature: undefined FUN_1e5dd7c8b2d(void)
 */

ulonglong FUN_1e5dd7c8b2d(void)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong unaff_RBP;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x5ca0788d;
  uVar5 = **(uint **)(unaff_RBP + 0x15c) ^ *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar5;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | uVar5 ^ 0x6a8cc46d;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5e100e17;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x5e100e17;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x45c6f911;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  uVar5 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ 0x90;
  uVar3 = uVar5 ^ 0x3eda18ca;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar3;
  uVar4 = ((ulonglong)uVar3 & 0xffff) * 8;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  LOCK();
  UNLOCK();
  return (((((ulonglong)uVar5 & 0xffffffff80000000) - 0xcd | 0x400) &
           *(longlong *)(unaff_RBP + 0x9d) + uVar4 ^ uVar4) - 0x90 | 0x17) - unaff_RBP ^ 0xc5;
}

