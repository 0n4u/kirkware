/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fcf65
 * RVA: 0xBFCF65
 * Ghidra symbol: FUN_1e5dd7fcf65
 * Signature: undefined FUN_1e5dd7fcf65(void)
 */

undefined8 FUN_1e5dd7fcf65(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong unaff_RBP;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  uVar1 = **(ushort **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar2 = **(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar4 = uVar2 - uVar1;
  plVar6 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 2;
    *plVar6 = *plVar6 + 2;
  }
  else {
    *plVar5 = *plVar5 + -2;
    *plVar6 = *plVar6 + -2;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x60ac9163;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar2,uVar1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar4 < 0) * 0x80 | (ulonglong)(uVar4 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar2 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) + ((uint)uVar1 - *(int *)(unaff_RBP + 0x28) ^ 0x5039dede);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  return 0;
}

