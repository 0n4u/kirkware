/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f33fd
 * RVA: 0xBF33FD
 * Ghidra symbol: FUN_1e5dd7f33fd
 * Signature: undefined FUN_1e5dd7f33fd(void)
 */

void FUN_1e5dd7f33fd(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  longlong unaff_RBP;
  longlong *plVar5;
  longlong *plVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar7;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x7ad0a52d;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x6963bcdf;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x492abfb1;
  }
  bVar1 = **(byte **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  bVar2 = **(byte **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  cVar4 = bVar2 - bVar1;
  uVar7 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar2,bVar1) * 0x800 |
          (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
          (ulonglong)(cVar4 < '\0') * 0x80 | (ulonglong)(cVar4 == '\0') * 0x40 |
          (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar4) & 1U) == 0) * 4 |
          (ulonglong)(bVar2 < bVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
          (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
          (ulonglong)(in_AC & 1) * 0x40000;
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar6 = *plVar6 + 1;
    *plVar5 = *plVar5 + 1;
  }
  else {
    *plVar6 = *plVar6 + -1;
    *plVar5 = *plVar5 + -1;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) = uVar7
    ;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x5c0cfe58;
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar3;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + uVar7;
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ (uint)uVar3 + *(int *)(unaff_RBP + 0x28) + 0x9bedfe40;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  return;
}

