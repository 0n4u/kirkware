/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c588f
 * RVA: 0xBC588F
 * Ghidra symbol: FUN_1e5dd7c588f
 * Signature: undefined FUN_1e5dd7c588f(void)
 */

ulonglong FUN_1e5dd7c588f(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong unaff_RBP;
  ulonglong uVar4;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x598a3364;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x46a948b3;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x724903d2;
  }
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) + *(int *)(unaff_RBP + 0x28) + *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x6cfea42;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x313bd078;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x76fd2249;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x556844a8;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x76fd2249;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x29040c9;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar3 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x33061672;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar3;
  uVar4 = ((ulonglong)(unaff_RBP + 0x116) &
           *(ulonglong *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar3 & 0xffff) * 8) ^ 1) +
          0x34;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  LOCK();
  UNLOCK();
  return ((unaff_RBP + 0x128U | 0xd7) ^ 0x71 ^ uVar4) & (uVar4 | 0x62);
}

