/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f39d2
 * RVA: 0xBF39D2
 * Ghidra symbol: FUN_1e5dd7f39d2
 * Signature: undefined FUN_1e5dd7f39d2(void)
 */

void FUN_1e5dd7f39d2(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar8;
  longlong unaff_RBP;
  uint uVar9;
  undefined8 *puVar10;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x96c1d3d;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3954d9ba;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x36a9170c;
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  uVar3 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar3;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x53b9b75;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x53b9b75;
  uVar4 = *(uint *)(unaff_RBP + 0x28);
  uVar5 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar5;
  *(uint *)(unaff_RBP + 0x77) = uVar4;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x64a64a73;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x317bbb68;
  }
  uVar6 = *(ulonglong *)(unaff_RBP + 0x9d);
  lVar7 = *(longlong *)(unaff_RBP + 0x15c);
  uVar1 = *(ushort *)(lVar7 + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)uVar5 - (unaff_RBP + 0x28));
  uVar9 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x61b81032;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar9;
  puVar10 = (undefined8 *)(uVar6 + ((ulonglong)uVar9 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar10;
  plVar8 = (longlong *)(unaff_RBP + 0x15c);
  *plVar8 = *plVar8 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f3f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (UNRECOVERED_JUMPTABLE,plVar8,0x12U - (longlong)puVar10 | 0xe8,
             (((((((ulonglong)uVar3 - (ulonglong)uVar4) - 0x7fffffe2 ^ 0xb4) & 0x4e) + lVar7 & 0xcd
                ^ ((ulonglong)uVar4 + 0xcd ^ (ulonglong)uVar5) & 0xd7 ^ (ulonglong)uVar1 ^
                (ulonglong)uVar1 | uVar6) - 0x28 ^ uVar6) - 0xd7 | 2) - 0xdd ^ 0x68);
  return;
}

