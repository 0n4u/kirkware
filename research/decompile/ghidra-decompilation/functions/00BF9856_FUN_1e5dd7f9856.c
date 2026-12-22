/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f9856
 * RVA: 0xBF9856
 * Ghidra symbol: FUN_1e5dd7f9856
 * Signature: undefined FUN_1e5dd7f9856(void)
 */

void FUN_1e5dd7f9856(void)

{
  ushort uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  int *piVar5;
  ulonglong unaff_RBP;
  undefined4 *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4d361cc8;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x74740402;
  }
  plVar8 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  *(short *)*plVar8 =
       (short)*(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  if ((*(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) & 0x400) == 0)
  {
    *plVar8 = *plVar8 + 2;
  }
  else {
    *plVar8 = *plVar8 + -2;
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0xb52158f;
  puVar12 = (undefined4 *)(unaff_RBP + 0x28);
  *puVar12 = *(undefined4 *)(unaff_RBP + 0x77);
  puVar6 = (undefined4 *)(unaff_RBP + 0x77);
  *puVar6 = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x2f49fe4;
  uVar3 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  lVar11 = (unaff_RBP + 0x15c & 1 ^ ((ulonglong)puVar6 | 4)) + 0xffff;
  plVar9 = (longlong *)(unaff_RBP + 0xc3);
  *plVar9 = *plVar9 + lVar11;
  uVar10 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x52e173af;
  piVar5 = (int *)(unaff_RBP + 0x28);
  *piVar5 = *piVar5 - uVar10;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar3 + ((ulonglong)uVar10 & 0xffff) * 8);
  piVar4 = *(int **)(unaff_RBP + 0x15c);
  plVar8 = (longlong *)(unaff_RBP + 0x15c);
  *plVar8 = *plVar8 + (longlong)*piVar4;
  uVar7 = ((0x41f - ((uVar3 | 0x28) + 4 + lVar11) ^ (ulonglong)piVar5 |
           ((((ulonglong)puVar6 & 0x68 | 0x28) & 0x1b) + 0xd6 | (ulonglong)plVar9) & 0x7d) &
           (ulonglong)piVar5 ^ (ulonglong)piVar4 ^ 2 | unaff_RBP) + 0x1c + (longlong)puVar12;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f9cd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((0x12 - uVar7 ^ ((uVar3 - 0xdd | 0xffff) ^ 0xdd) - 0x4e ^ 0x22) - 4,plVar8,uVar7 & 0x42
             ,((ulonglong)puVar12 | 0xfe) + 0xf);
  return;
}

