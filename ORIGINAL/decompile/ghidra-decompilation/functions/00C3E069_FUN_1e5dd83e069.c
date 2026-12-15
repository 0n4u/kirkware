/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd83e069
 * RVA: 0xC3E069
 * Ghidra symbol: FUN_1e5dd83e069
 * Signature: undefined FUN_1e5dd83e069(void)
 */

void FUN_1e5dd83e069(void)

{
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  longlong unaff_RBP;
  uint *puVar4;
  
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0xd7e1a5d;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0xd7e1a5d;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x64804d1d;
  }
  puVar3 = (uint *)(unaff_RBP + 0x28);
  *puVar3 = *puVar3 | 0x4953428b;
  puVar4 = (uint *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  if (cVar1 == -0x12) {
    *puVar4 = *puVar4 & 0xfffffffe;
  }
  if (cVar1 == -0x7c) {
    *puVar4 = *puVar4 & 0xfffffbff;
    *(uint *)(unaff_RBP + 0x10a) = *(uint *)(unaff_RBP + 0x10a) & 0xfffffbff;
  }
  if (cVar1 == -0x1a) {
    *puVar4 = *puVar4 & 0xfffffdff;
    *(uint *)(unaff_RBP + 0x10a) = *(uint *)(unaff_RBP + 0x10a) & 0xfffffdff;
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
    *(uint *)(unaff_RBP + 0x10a) = *(uint *)(unaff_RBP + 0x10a) | 0x400;
  }
  if (cVar1 == -0x7e) {
    *puVar4 = *puVar4 | 0x200;
    *(uint *)(unaff_RBP + 0x10a) = *(uint *)(unaff_RBP + 0x10a) | 0x200;
  }
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x63128b8e;
  uVar2 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar2;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) -
       ((longlong)puVar4 - (((ulonglong)puVar3 ^ 0x67) + 0x17 ^ 0xf0));
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ (uint)uVar2 + *(int *)(unaff_RBP + 0x28) + 0xa9cd153d;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  return;
}

