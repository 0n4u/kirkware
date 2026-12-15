/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8524e9
 * RVA: 0xC524E9
 * Ghidra symbol: FUN_1e5dd8524e9
 * Signature: undefined FUN_1e5dd8524e9(void)
 */

void FUN_1e5dd8524e9(void)

{
  ushort uVar1;
  ulonglong uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  ulonglong uVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x42a4298e;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x3854905e;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x7e6e12a;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x49e8dbe4;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x680196f;
  }
  uVar2 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - unaff_RBX;
  uVar7 = uVar1 + 0xa9c212c6;
  puVar6 = (uint *)(unaff_RBP + 0x28);
  *puVar6 = *puVar6 | uVar7;
  uVar3 = (((-((0x99 - (ulonglong)uVar1 | 0x3b) + 0xf0) - (ulonglong)uVar7) + 0x15d &
            (ulonglong)puVar6 | 0x7d) & 0x78) + 0x40 & unaff_RBX + 0x40;
  uVar8 = (ulonglong)uVar7 & 0xffff;
  uVar4 = (((((unaff_RBP + 0xd6U | (ulonglong)uVar1) + uVar2 & 0x66) + 0x1b | 0x97) - 0x1d | 0x42) ^
           unaff_RBX ^ uVar2) * 2 + uVar3 + uVar8;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar2 + uVar8 * 8);
  lVar5 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd8528a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (lVar5 + 0x28U & 0x80,(uVar3 ^ uVar4) - 4,unaff_RBX + 0x40,uVar4 - 0x28 & 0x7d);
  return;
}

