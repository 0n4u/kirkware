/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80ca94
 * RVA: 0xC0CA94
 * Ghidra symbol: FUN_1e5dd80ca94
 * Signature: undefined FUN_1e5dd80ca94(void)
 */

void FUN_1e5dd80ca94(void)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  longlong unaff_RBP;
  undefined4 *puVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x3fd51c3f;
  puVar4 = (uint *)(unaff_RBP + 0x28);
  *puVar4 = *puVar4 | 0x40b7d222;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x40b7d222;
  uVar1 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar1 != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5388f024;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x10a85a;
  }
  puVar2 = (undefined4 *)(unaff_RBP + 0x10a);
  *puVar2 = 0;
  uVar5 = (unaff_RBP + 0x19U & (ulonglong)puVar2) + (longlong)puVar4 ^ 0xd7;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) +
                 (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) * 8);
  lVar3 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80cc55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (UNRECOVERED_JUMPTABLE,(ulonglong)puVar2 | 0xf,lVar3,
             ((ulonglong)puVar4 | uVar5) - (((uVar5 | uVar1) ^ 0xc5) - 0x362));
  return;
}

