/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd832826
 * RVA: 0xC32826
 * Ghidra symbol: FUN_1e5dd832826
 * Signature: undefined FUN_1e5dd832826(void)
 */

void FUN_1e5dd832826(void)

{
  ushort uVar1;
  longlong lVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  longlong unaff_RBP;
  ushort *puVar4;
  longlong *plVar5;
  int *piVar6;
  char *pcVar7;
  ulonglong in_R11;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  
  lVar2 = *(longlong *)(unaff_RBP + 0x15c);
  puVar10 = (uint *)(unaff_RBP + 0x28);
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  puVar4 = (ushort *)(lVar2 + 8);
  *puVar10 = *puVar10 ^ 0x510cbb69;
  plVar5 = (longlong *)((ulonglong)*puVar4 + unaff_RBP);
  uVar3 = (ulonglong)uVar1 + unaff_RBP;
  piVar6 = (int *)(unaff_RBP + 0xd9);
  *piVar6 = *piVar6 + 0x510cbb69;
  *plVar5 = *plVar5 + -8;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3a2543a6;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x6142daab;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  pcVar7 = (char *)(unaff_RBP + 0xf1);
  *pcVar7 = *pcVar7 + (char)uVar1;
  uVar8 = (uint)uVar1 - *(int *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ in_R11 - uVar3;
  uVar9 = uVar8 ^ 0x2816602;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar9;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar9 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd832b6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar3,8,((ulonglong)pcVar7 ^
                     (((ulonglong)plVar5 |
                       ((ulonglong)piVar6 ^ uVar3) &
                       ((((((lVar2 - 0x80U & (ulonglong)puVar4) + 0x87 | uVar3) ^ 0x1b | 0x91) -
                         (1 - (longlong)puVar10)) + 0xf9 ^ 8) & 0xffff ^ (ulonglong)plVar5) + 0x91 |
                      in_R11) & 8) - 0x7d ^ uVar3) + 0xfa | (ulonglong)uVar8);
  return;
}

