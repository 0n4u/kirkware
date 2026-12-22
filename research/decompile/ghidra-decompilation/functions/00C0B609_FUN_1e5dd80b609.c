/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80b609
 * RVA: 0xC0B609
 * Ghidra symbol: FUN_1e5dd80b609
 * Signature: undefined FUN_1e5dd80b609(void)
 */

void FUN_1e5dd80b609(void)

{
  ushort uVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong unaff_RBP;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong unaff_R15;
  ulonglong uVar10;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x7774e1e9;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x7774e1e9;
  uVar1 = **(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  uVar2 = **(ushort **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar3 = uVar2 - uVar1;
  uVar5 = *(ulonglong *)(unaff_RBP + 0x15c);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(uVar5 + 0xd) + unaff_RBP);
  plVar8 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar8 = *plVar8 + 2;
    *plVar4 = *plVar4 + 2;
  }
  else {
    *plVar8 = *plVar8 + -2;
    *plVar4 = *plVar4 + -2;
  }
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x75d0116a;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 6) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar2,uVar1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar3 < 0) * 0x80 | (ulonglong)(uVar3 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar3 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar2 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar5 = ((uVar5 ^ 8 ^ uVar5 ^ 0xf1) - 0x7774e1e8 | 0x4e) + 0x7774e269;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar9 = uVar5 & 0x800;
  uVar10 = unaff_R15 ^ uVar9;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar10;
  uVar6 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0xf3eaa249;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar6;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar6 & 0xffff) * 8);
  lVar7 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar7;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80bb3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((((uVar5 | 0xf7) + *(longlong *)(unaff_RBP + 0x9d) + 0x80000000 & 0x40 | 8) + unaff_R15
             | 0xc5) + 0xb5 & uVar9,0x74,lVar7,((uVar10 + lVar7) - 0x12 | 0x68) + 0x1d);
  return;
}

