/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81b6c1
 * RVA: 0xC1B6C1
 * Ghidra symbol: FUN_1e5dd81b6c1
 * Signature: undefined FUN_1e5dd81b6c1(void)
 */

void FUN_1e5dd81b6c1(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar3;
  int *piVar4;
  longlong unaff_RBX;
  longlong unaff_RBP;
  ulonglong unaff_RSI;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong unaff_R15;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x453fa268;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x60bedcb9;
  plVar3 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  puVar6 = (undefined4 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP)
  ;
  uVar2 = *(undefined4 *)*plVar3;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x60bedcb9;
  *puVar6 = uVar2;
  puVar6 = puVar6 + 1;
  *puVar6 = 0;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
      0x400) == 0) {
    *plVar3 = *plVar3 + 4;
  }
  else {
    *plVar3 = *plVar3 + -4;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar9 = ((((longlong)puVar6 -
             (((longlong)plVar3 + unaff_R15 + unaff_RBX | (ulonglong)plVar3) - 0xd7) &
            (ulonglong)puVar6) - 0x70 | *(ulonglong *)(unaff_RBP + 0x9d)) ^ 0x1b | 0x91) &
          unaff_RBP - 0x42U;
  uVar5 = unaff_RSI ^ 0xf1 ^ unaff_R15;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + uVar5;
  uVar8 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x34834a0f;
  uVar7 = (unaff_R15 ^ 1) &
          ((uVar9 - (((-(longlong)plVar3 & unaff_R15) - (unaff_RSI ^ 0xf1)) + 0x800000f6) & 2) +
           0xb9 ^ 0xf0 ^ unaff_R15 ^ 0x22) ^ 0x800;
  piVar4 = (int *)(unaff_RBP + 0x28);
  *piVar4 = *piVar4 - uVar8;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(ulonglong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar8 & 0xffff) * 8);
  lVar10 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar10;
                    /* WARNING: Could not recover jumptable at 0x01e5dd81b99d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (((ulonglong)(UNRECOVERED_JUMPTABLE + -0xcd) & 0x70) - uVar5 ^
             ((((ulonglong)
                (UNRECOVERED_JUMPTABLE +
                ((unaff_RBP + -0xff63) -
                ((((unaff_RBP - 0x42U & uVar9 | 0x94) + 0x7fffffe2 | uVar7 | uVar5) & 8) - 0x7d))) |
               (ulonglong)UNRECOVERED_JUMPTABLE) - lVar10) + uVar5 | 0x4e),piVar4,uVar7 + 0x42);
  return;
}

