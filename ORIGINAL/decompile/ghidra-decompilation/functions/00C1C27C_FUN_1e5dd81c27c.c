/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81c27c
 * RVA: 0xC1C27C
 * Ghidra symbol: FUN_1e5dd81c27c
 * Signature: undefined FUN_1e5dd81c27c(void)
 */

void FUN_1e5dd81c27c(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar5;
  longlong unaff_RBP;
  longlong *plVar6;
  uint uVar7;
  ulonglong *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar8;
  
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x3c7592b7;
  puVar4 = *(uint **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  uVar11 = *puVar4;
  uVar8 = (uint)*(undefined8 *)
                 ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
  uVar2 = *puVar4;
  uVar7 = uVar8 - *puVar4;
  uVar3 = *(uint *)(unaff_RBP + 0x10a);
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP) &
      0x400) == 0 && (uVar3 & 0x400) == 0) {
    *plVar6 = *plVar6 + 4;
  }
  else {
    *plVar6 = *plVar6 + -4;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x6ee72ebb;
  }
  puVar9 = (ulonglong *)0x0;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 4) != '\0') {
    puVar9 = (ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
    *puVar9 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar8,uVar2) * 0x800 |
              (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
              (ulonglong)((int)uVar7 < 0) * 0x80 | (ulonglong)(uVar7 == 0) * 0x40 |
              (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar7 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)(uVar8 < uVar11) | (ulonglong)(in_ID & 1) * 0x200000 |
              (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
              (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  lVar5 = ((ulonglong)uVar3 & 0x400) + unaff_RBP + 0x10a;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - lVar5;
  uVar11 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x7293a1fd;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar11;
  puVar10 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar11 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar10;
  plVar6 = (longlong *)(unaff_RBP + 0x15c);
  *plVar6 = *plVar6 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
                    /* WARNING: Could not recover jumptable at 0x01e5dd81c5a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (lVar5,((((-unaff_RBP - 0x80U & 0x68 | 2) - 0xca ^ 0xd6) - 0x9c & 0x22) -
                    (longlong)plVar6 | 0x7d) - 0x80,puVar9,
             (((unaff_RBP + 0x730) - (ulonglong)uVar11 | 0x91) - (longlong)UNRECOVERED_JUMPTABLE) -
             (longlong)puVar10);
  return;
}

