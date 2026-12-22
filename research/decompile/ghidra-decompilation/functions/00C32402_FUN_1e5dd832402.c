/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd832402
 * RVA: 0xC32402
 * Ghidra symbol: FUN_1e5dd832402
 * Signature: undefined FUN_1e5dd832402(void)
 */

undefined8 FUN_1e5dd832402(void)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar4;
  ushort *in_RAX;
  longlong unaff_RBP;
  longlong *plVar5;
  uint uVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  uint uVar7;
  
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x591d11a3;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x57354d3c;
  }
  puVar4 = *(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
  uVar2 = *puVar4;
  uVar7 = (uint)*(undefined8 *)((ulonglong)uVar1 + unaff_RBP);
  uVar3 = *puVar4;
  uVar6 = uVar7 - *puVar4;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
  }
  if (**(char **)(unaff_RBP + 0x15c) != '\0') {
    in_RAX = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
    *(ulonglong *)((ulonglong)*in_RAX + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar7,uVar3) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((int)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar7 < uVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^
       (longlong)in_RAX -
       (((*(ulonglong *)(unaff_RBP + 0x9d) | (ulonglong)in_RAX) ^ 1) &
       *(ulonglong *)(unaff_RBP + 0x9d));
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) | (uint)uVar1 + *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  return 0x12;
}

