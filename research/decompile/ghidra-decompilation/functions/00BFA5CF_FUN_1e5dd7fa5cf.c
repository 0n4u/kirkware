/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fa5cf
 * RVA: 0xBFA5CF
 * Ghidra symbol: FUN_1e5dd7fa5cf
 * Signature: undefined FUN_1e5dd7fa5cf(void)
 */

void FUN_1e5dd7fa5cf(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  longlong unaff_RBP;
  ulonglong unaff_RDI;
  ulonglong uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  puVar6 = (undefined4 *)(unaff_RBP + 0x28);
  *puVar6 = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar4 = unaff_RDI ^ 0xf9 ^ (ulonglong)puVar6;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar3 = unaff_RBP + 0xf1 + (longlong)puVar6;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar3;
  uVar5 = ((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28)) + 0xf618c033;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7fa89a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar3,(((uVar4 ^ 0x51) + 200 +
                     ((uVar4 | 0xfffffffffffffffe) + *(longlong *)(unaff_RBP + 0x9d) * 2 + 0xca &
                     0x78) ^ (ulonglong)uVar5 ^ 0x46) - 0x22 & (ulonglong)UNRECOVERED_JUMPTABLE ^
                   0x70) - (longlong)puVar6 & uVar3 ^ 0x80,-(longlong)puVar6);
  return;
}

