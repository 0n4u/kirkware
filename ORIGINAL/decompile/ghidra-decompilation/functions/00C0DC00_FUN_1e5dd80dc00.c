/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80dc00
 * RVA: 0xC0DC00
 * Ghidra symbol: FUN_1e5dd80dc00
 * Signature: undefined FUN_1e5dd80dc00(void)
 */

void FUN_1e5dd80dc00(void)

{
  byte bVar1;
  ushort uVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  char cVar5;
  uint uVar7;
  longlong *plVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar2;
  byte bVar6;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x5479a941;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x41e11acb;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4cb2ffbc;
  }
  pbVar4 = *(byte **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  bVar1 = *pbVar4;
  bVar6 = (byte)*(undefined8 *)
                 ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  bVar2 = *pbVar4;
  cVar5 = bVar6 - *pbVar4;
  plVar8 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar8 = *plVar8 + 1;
  }
  else {
    *plVar8 = *plVar8 + -1;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 6) != '\0') {
    *(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar6,bVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)(cVar5 < '\0') * 0x80 | (ulonglong)(cVar5 == '\0') * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar5) & 1U) == 0) * 4 |
         (ulonglong)(bVar6 < bVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0xdbbf17f;
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar3;
  uVar7 = (uint)uVar3 - *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar7;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar7 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd80df45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

