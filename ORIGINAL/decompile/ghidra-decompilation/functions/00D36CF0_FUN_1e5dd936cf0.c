/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd936cf0
 * RVA: 0xD36CF0
 * Ghidra symbol: FUN_1e5dd936cf0
 * Signature: undefined FUN_1e5dd936cf0(void)
 */

void FUN_1e5dd936cf0(void)

{
  ushort uVar1;
  undefined4 uVar3;
  ulonglong uVar4;
  ushort *puVar5;
  longlong unaff_RBP;
  ushort uVar6;
  longlong *plVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort uVar2;
  ushort uVar7;
  
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x5c1c20c7;
  uVar4 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP)
  ;
  puVar5 = *(ushort **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar1 = *puVar5;
  uVar7 = (ushort)uVar4;
  uVar2 = *puVar5;
  uVar6 = uVar7 - *puVar5;
  plVar8 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar8 = *plVar8 + 2;
  }
  else {
    *plVar8 = *plVar8 + -2;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x622372f1;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 6) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar7,uVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar7 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) + ((ulonglong)(unaff_RBP + 0x28) ^ uVar4);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar1 + 0x62193947;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  return;
}

