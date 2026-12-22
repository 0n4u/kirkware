/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7da760
 * RVA: 0xBDA760
 * Ghidra symbol: FUN_1e5dd7da760
 * Signature: undefined FUN_1e5dd7da760(void)
 */

ulonglong FUN_1e5dd7da760(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong unaff_RBP;
  longlong *plVar6;
  ulonglong uVar7;
  longlong unaff_R12;
  ulonglong uVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar9;
  
  uVar2 = **(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  uVar3 = **(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  uVar4 = uVar3 - uVar2;
  uVar9 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar3,uVar2) * 0x800 |
          (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
          (ulonglong)((int)uVar4 < 0) * 0x80 | (ulonglong)(uVar4 == 0) * 0x40 |
          (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
          (ulonglong)(uVar3 < uVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
          (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
          (ulonglong)(in_AC & 1) * 0x40000;
  uVar8 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
          0x400 | (ulonglong)*(uint *)(unaff_RBP + 0x10a) & 0x400;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if (uVar8 == 0) {
    *plVar6 = *plVar6 + 4;
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar6 = *plVar6 + -4;
    *plVar5 = *plVar5 + -4;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x784598e5;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x784598e5;
  uVar7 = 0x10018U - unaff_R12 ^ 0x4e;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) = uVar9
    ;
    uVar7 = uVar9;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x7fa58ba;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4036ea56;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (uVar7 - 0x8f);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar1 + 0x6bcd76a9;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return ((unaff_RBP + 0x75cU & ((ulonglong)(unaff_RBP + 0x10a) & 1) - 0x75) - uVar8) + 0x891 | 0x80
  ;
}

