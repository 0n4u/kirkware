/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c7284
 * RVA: 0xBC7284
 * Ghidra symbol: FUN_1e5dd7c7284
 * Signature: undefined FUN_1e5dd7c7284(void)
 */

void FUN_1e5dd7c7284(void)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar4;
  
  puVar8 = *(ulonglong **)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar2 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  uVar3 = *puVar8;
  uVar4 = *puVar8;
  uVar6 = uVar2 - *puVar8;
  uVar9 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP)
          & 0x400 | (ulonglong)*(uint *)(unaff_RBP + 0x10a) & 0x400;
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if (uVar9 == 0) {
    *plVar7 = *plVar7 + 8;
  }
  else {
    *plVar7 = *plVar7 + -8;
  }
  puVar8 = (ulonglong *)0x0;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) != '\0') {
    puVar8 = (ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
    *puVar8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar2,uVar4) * 0x800 |
              (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
              (ulonglong)((longlong)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
              (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)(uVar2 < uVar3) | (ulonglong)(in_ID & 1) * 0x200000 |
              (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
              (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = (longlong)puVar8 + (*(longlong *)(unaff_RBP + 0xc3) - uVar9);
  uVar5 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0xf43b6ff6;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c7440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

