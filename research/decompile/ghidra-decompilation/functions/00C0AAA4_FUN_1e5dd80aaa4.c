/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80aaa4
 * RVA: 0xC0AAA4
 * Ghidra symbol: FUN_1e5dd80aaa4
 * Signature: undefined FUN_1e5dd80aaa4(void)
 */

void FUN_1e5dd80aaa4(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  uint uVar8;
  longlong unaff_RBP;
  longlong unaff_RSI;
  uint *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  
  puVar9 = (uint *)(unaff_RBP + 0x28);
  *puVar9 = *puVar9 ^ 0xd2b7ada;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0xe2a07d6;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x529ce24b;
  }
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar2 = **(ushort **)(unaff_RBP + 0x15c);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  puVar10 = (ulonglong *)((ulonglong)uVar1 + unaff_RBP);
  puVar4 = (undefined1 *)*puVar10;
  *puVar4 = (char)*(undefined8 *)((ulonglong)uVar2 + unaff_RBP);
  uVar5 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP)
          & 0x400;
  if (uVar5 == 0) {
    *puVar10 = *puVar10 + 1;
  }
  else {
    *puVar10 = *puVar10 - 1;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  uVar8 = (uint)uVar1 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - uVar5;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar8;
  puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar8 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar6;
  uVar11 = (((((ulonglong)puVar4 ^ 0xdd | (ulonglong)puVar9) & 0xfa) + unaff_RBP + 0x77 & 0x80) -
            0xf9 ^ (ulonglong)uVar8 | 0x42) - 0x14e;
  lVar7 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar7;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80adb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar5,lVar7,
             (((0xffffffffffffffbfU - (longlong)puVar6 & uVar11) + unaff_RSI & 0x91) + 0x80000000 &
              0xd6 | 0x22) + 0x497,(uVar11 + unaff_RSI | (ulonglong)UNRECOVERED_JUMPTABLE) ^ 0x400);
  return;
}

