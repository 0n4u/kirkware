/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80e428
 * RVA: 0xC0E428
 * Ghidra symbol: FUN_1e5dd80e428
 * Signature: undefined FUN_1e5dd80e428(void)
 */

void FUN_1e5dd80e428(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar5;
  ulonglong unaff_RBP;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong in_R11;
  ulonglong unaff_R12;
  uint *puVar9;
  
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x76d0a6a0;
  uVar2 = *(uint *)(unaff_RBP + 0x28);
  uVar3 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar3;
  *(uint *)(unaff_RBP + 0x77) = uVar2;
  uVar4 = *(undefined8 *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x45c582ea;
  plVar5 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  *(int *)*plVar5 = (int)uVar4;
  if ((*(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) & 0x400) == 0)
  {
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar8 = (((in_R11 - ((unaff_RBP + 0x28 ^ 0x1b) & unaff_RBP) & in_R11) - 0x70 |
           *(ulonglong *)(unaff_RBP + 0x9d)) ^ 0x1b | 0x91) & in_R11 - 0x42;
  uVar7 = uVar2 + unaff_R12;
  uVar6 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0xbc54be69;
  puVar9 = (uint *)(unaff_RBP + 0x28);
  *puVar9 = *puVar9 ^ uVar6;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(ulonglong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar6 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd80e706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (UNRECOVERED_JUMPTABLE,
             ((ulonglong)puVar9 ^
             (((in_R11 - 0x42 & uVar8 | 0x94) + 0x7fffffe2 |
               unaff_R12 &
               ((uVar8 - (((uVar3 & unaff_R12) - (ulonglong)uVar2) + 0x800000f6) & 2) + 0xb9 ^
               unaff_R12) | uVar7) & 8) - 0x7d ^ unaff_R12) + 0xfa |
             (ulonglong)UNRECOVERED_JUMPTABLE,uVar7,unaff_RBP + 0x28);
  return;
}

