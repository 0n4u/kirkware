/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8082b8
 * RVA: 0xC082B8
 * Ghidra symbol: FUN_1e5dd8082b8
 * Signature: undefined FUN_1e5dd8082b8(void)
 */

void FUN_1e5dd8082b8(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  ulonglong uVar3;
  longlong unaff_RBP;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *(undefined2 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) =
       *(undefined2 *)*plVar7;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) &
      0x400) == 0) {
    *plVar7 = *plVar7 + 2;
  }
  else {
    *plVar7 = *plVar7 + -2;
  }
  uVar2 = *(uint *)(unaff_RBP + 0x77) & 1;
  if (uVar2 != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x4febd832;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x76852f17;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3bc44486;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  uVar3 = (ulonglong)uVar2 + 0x91 ^ 0x4e;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - (ulonglong)((uint)plVar7 | 0x5e834a15);
  uVar4 = ((ulonglong)((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28)) & 0xffff) * 8;
  puVar5 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + uVar4);
  UNRECOVERED_JUMPTABLE = (code *)*puVar5;
  lVar6 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  plVar7 = (longlong *)(unaff_RBP + 0x15c);
  *plVar7 = *plVar7 + lVar6;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80853d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((longlong)plVar7 +
             ((((uVar3 + 0x478 | 2) - (uVar4 ^ (ulonglong)puVar5) |
               ((((ulonglong)uVar1 - (unaff_RBP * 2 + 0x77U ^ 0x2c ^ uVar3) | 0x22) - 0x7fffffe2 ^
                0x78) & unaff_RBP + 0x28U ^ 0xcd) - (longlong)puVar5) - 0x22 & 0xf0) - lVar6));
  return;
}

