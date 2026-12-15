/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c61a6
 * RVA: 0xBC61A6
 * Ghidra symbol: FUN_1e5dd7c61a6
 * Signature: undefined FUN_1e5dd7c61a6(void)
 */

void FUN_1e5dd7c61a6(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  longlong *plVar7;
  longlong unaff_RBP;
  ulonglong unaff_RSI;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x572dee87;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5c1abf9f;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  plVar7 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  puVar3 = (undefined2 *)*plVar7;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(undefined2 *)((ulonglong)uVar1 + unaff_RBP) = *puVar3;
  uVar8 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
          0x400;
  if (uVar8 == 0) {
    *plVar7 = *plVar7 + 2;
  }
  else {
    *plVar7 = *plVar7 + -2;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - ((unaff_RSI & uVar8) - (longlong)plVar7);
  uVar4 = ((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28)) + 0xab34de6;
  puVar6 = (uint *)(unaff_RBP + 0x28);
  *puVar6 = *puVar6 | uVar4;
  lVar5 = ((ulonglong)uVar4 & 0xffff) * 8;
  puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + lVar5);
  UNRECOVERED_JUMPTABLE = (code *)*puVar9;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c648d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar5,puVar6,0x200,(ulonglong)plVar7 & 0xf1 ^ 1 | (ulonglong)puVar9);
  return;
}

