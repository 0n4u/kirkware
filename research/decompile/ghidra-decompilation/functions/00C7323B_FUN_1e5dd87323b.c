/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd87323b
 * RVA: 0xC7323B
 * Ghidra symbol: FUN_1e5dd87323b
 * Signature: undefined FUN_1e5dd87323b(void)
 */

void FUN_1e5dd87323b(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar2;
  longlong unaff_RBP;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x4e988c2d;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0xdfca1e9;
  }
  puVar2 = (undefined4 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  *puVar2 = *(undefined4 *)*plVar5;
  puVar2 = puVar2 + 1;
  *puVar2 = 0;
  uVar4 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
          0x400;
  if (uVar4 == 0) {
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5385f5c3;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar3 = (uint)uVar1 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (longlong)puVar2;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar3;
  puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar3 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar6;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd873693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (-(longlong)puVar6 - 0xc5U & 0xf,
             ((-(longlong)UNRECOVERED_JUMPTABLE | uVar4) - 0x1b ^ 0x22) + 0x379);
  return;
}

