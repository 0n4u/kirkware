/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fc7e7
 * RVA: 0xBFC7E7
 * Ghidra symbol: FUN_1e5dd7fc7e7
 * Signature: undefined FUN_1e5dd7fc7e7(void)
 */

ulonglong FUN_1e5dd7fc7e7(void)

{
  char cVar1;
  ushort uVar2;
  longlong unaff_RBP;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0xa910c9a;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5bc9c9ad;
  }
  puVar4 = (uint *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  puVar3 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  cVar1 = *(char *)puVar3;
  if (cVar1 == -0x12) {
    *puVar4 = *puVar4 & 0xfffffffe;
  }
  if (cVar1 == -0x7c) {
    *puVar4 = *puVar4 & 0xfffffbff;
    puVar3 = (uint *)(unaff_RBP + 0x10a);
    *puVar3 = *puVar3 & 0xfffffbff;
  }
  if (cVar1 == -0x1a) {
    *puVar4 = *puVar4 & 0xfffffdff;
    puVar3 = (uint *)(unaff_RBP + 0x10a);
    *puVar3 = *puVar3 & 0xfffffdff;
  }
  if (cVar1 == '\x1c') {
    if ((*puVar4 & 1) == 0) {
      *puVar4 = *puVar4 | 1;
    }
    else {
      *puVar4 = *puVar4 & 0xfffffffe;
    }
  }
  if (cVar1 == -0x27) {
    *puVar4 = *puVar4 | 1;
  }
  if (cVar1 == '+') {
    *puVar4 = *puVar4 | 0x400;
    puVar3 = (uint *)(unaff_RBP + 0x10a);
    *puVar3 = *puVar3 | 0x400;
  }
  if (cVar1 == -0x7e) {
    *puVar4 = *puVar4 | 0x200;
    puVar3 = (uint *)(unaff_RBP + 0x10a);
    *puVar3 = *puVar3 | 0x200;
  }
  uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar2;
  uVar5 = uVar2 + 0xbd9804fe;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar5;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
  LOCK();
  UNLOCK();
  return (*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8 | 1) +
         (((ulonglong)puVar3 ^ 0x480) * 2 ^ 0xfffffffffffffffe ^ (ulonglong)puVar3) ^ 0xdd;
}

