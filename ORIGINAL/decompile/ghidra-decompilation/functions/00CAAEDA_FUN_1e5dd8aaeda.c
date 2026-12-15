/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8aaeda
 * RVA: 0xCAAEDA
 * Ghidra symbol: FUN_1e5dd8aaeda
 * Signature: undefined FUN_1e5dd8aaeda(void)
 */

void FUN_1e5dd8aaeda(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char cVar4;
  ulonglong unaff_RBP;
  longlong *plVar5;
  int *piVar6;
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
  
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x895ac13;
  bVar1 = **(byte **)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  bVar2 = **(byte **)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  cVar4 = bVar2 - bVar1;
  plVar5 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  plVar8 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) & 0x400) == 0
      && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar8 = *plVar8 + 1;
    *plVar5 = *plVar5 + 1;
  }
  else {
    *plVar8 = *plVar8 + -1;
    *plVar5 = *plVar5 + -1;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x6019a96;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x6dfea24f;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 8) != '\0') {
    *(ulonglong *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar2,bVar1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)(cVar4 < '\0') * 0x80 | (ulonglong)(cVar4 == '\0') * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar4) & 1U) == 0) * 4 |
         (ulonglong)(bVar2 < bVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar3;
  uVar7 = (uint)uVar3 - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar7;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar7 & 0xffff) * 8);
  piVar6 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  plVar5 = (longlong *)(unaff_RBP + 0x15c);
  *plVar5 = *plVar5 + (longlong)*piVar6;
                    /* WARNING: Could not recover jumptable at 0x01e5dd8ab51a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((((uVar3 ^ unaff_RBP) & 0xfa) - *(longlong *)(unaff_RBP + 0x9d) ^ 0x7fffff08) + 0xf,
             (((ulonglong)UNRECOVERED_JUMPTABLE & 0x181) - 0x8e & (ulonglong)plVar5) - 0xfa,piVar6,
             (ulonglong)UNRECOVERED_JUMPTABLE & 2);
  return;
}

