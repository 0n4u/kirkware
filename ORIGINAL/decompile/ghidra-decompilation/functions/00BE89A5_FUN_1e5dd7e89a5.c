/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e89a5
 * RVA: 0xBE89A5
 * Ghidra symbol: FUN_1e5dd7e89a5
 * Signature: undefined FUN_1e5dd7e89a5(void)
 */

void FUN_1e5dd7e89a5(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  byte *pbVar8;
  longlong unaff_RBP;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar12;
  
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + -0x54506ebb;
  uVar1 = **(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  uVar2 = **(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar4 = uVar2 - uVar1;
  uVar12 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar2,uVar1) * 0x800 |
           (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
           (ulonglong)((short)uVar4 < 0) * 0x80 | (ulonglong)(uVar4 == 0) * 0x40 |
           (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
           (ulonglong)(uVar2 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
           (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
           (ulonglong)(in_AC & 1) * 0x40000;
  plVar9 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar9 = *plVar9 + 2;
    *plVar7 = *plVar7 + 2;
  }
  else {
    *plVar9 = *plVar9 + -2;
    *plVar7 = *plVar7 + -2;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
         uVar12;
  }
  uVar6 = *(uint *)(unaff_RBP + 0x77) & 1;
  if (uVar6 != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x309ce57f;
  }
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
  pbVar8 = (byte *)(unaff_RBP + 0xf1);
  *pbVar8 = *pbVar8 ^ (byte)uVar1;
  uVar5 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xaf5e9f49;
  uVar10 = (((ulonglong)plVar9 | (ulonglong)(unaff_RBP + 0x28)) + (ulonglong)uVar6 + -0x40 +
            (ulonglong)uVar1 ^ 4) & 0x7fffffff;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  uVar11 = ((uVar10 ^ 0xd7 | (ulonglong)*(int **)(unaff_RBP + 0x15c) | 0x17) ^ 0x1b) + 0x87;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e8d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((((uVar12 - uVar10 ^ 0x17 | 0x17) ^ 0xc5) + uVar11) * -2 + -0x36e,pbVar8,0x17,
             uVar11 & 0xf7);
  return;
}

