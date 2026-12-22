/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd832e06
 * RVA: 0xC32E06
 * Ghidra symbol: FUN_1e5dd832e06
 * Signature: undefined FUN_1e5dd832e06(void)
 */

ulonglong FUN_1e5dd832e06(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  longlong in_RAX;
  char *pcVar3;
  longlong unaff_RBP;
  ulonglong *puVar4;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0xf2766ef;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0xf2766ef;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x500fe4e5;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x6497058b;
  puVar4 = (ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  puVar2 = (undefined4 *)*puVar4;
  *puVar2 = (int)*(undefined8 *)
                  ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) &
      0x400) == 0) {
    *puVar4 = *puVar4 + 4;
  }
  else {
    *puVar4 = *puVar4 - 4;
  }
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  pcVar3 = (char *)(unaff_RBP + 0xf1);
  *pcVar3 = *pcVar3 - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)puVar2 ^ (ulonglong)pcVar3);
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) + ((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28)) + 0x69ffa4fd;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  LOCK();
  UNLOCK();
  return (in_RAX + unaff_RBP) - 0x744U & 0x1b;
}

