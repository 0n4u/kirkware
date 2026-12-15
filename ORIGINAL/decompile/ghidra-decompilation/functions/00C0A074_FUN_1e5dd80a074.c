/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80a074
 * RVA: 0xC0A074
 * Ghidra symbol: FUN_1e5dd80a074
 * Signature: undefined FUN_1e5dd80a074(void)
 */

void FUN_1e5dd80a074(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong unaff_RBP;
  longlong *plVar4;
  longlong *plVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x34b3d56d;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x61f653e0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x740c10a0;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x55bcd463;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x79488c3f;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x32b822c6;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x40ebdd6b;
  }
  uVar1 = **(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  uVar2 = **(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  uVar3 = uVar2 - uVar1;
  plVar4 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar4 = *plVar4 + 4;
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar4 = *plVar4 + -4;
    *plVar5 = *plVar5 + -4;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 8) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar2,uVar1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((int)uVar3 < 0) * 0x80 | (ulonglong)(uVar3 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar3 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar2 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) &
       (uint)**(ushort **)(unaff_RBP + 0x15c) + *(int *)(unaff_RBP + 0x28) + 0x7cd3b746;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  return;
}

