/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8dc2ea
 * RVA: 0xCDC2EA
 * Ghidra symbol: FUN_1e5dd8dc2ea
 * Signature: undefined FUN_1e5dd8dc2ea(void)
 */

void FUN_1e5dd8dc2ea(ulonglong param_1)

{
  ushort uVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar3;
  longlong unaff_RBP;
  uint *puVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x4c0ea48c;
  uVar1 = **(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar2 = **(ushort **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar3 = uVar2 - uVar1;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  plVar7 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar7 = *plVar7 + 2;
    *plVar5 = *plVar5 + 2;
  }
  else {
    *plVar7 = *plVar7 + -2;
    *plVar5 = *plVar5 + -2;
  }
  uVar6 = unaff_RBP + 0x28;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar2,uVar1) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar3 < 0) * 0x80 | (ulonglong)(uVar3 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar3 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar2 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3e32ec3d;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar8 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xf5f03a9e;
  puVar4 = (uint *)(unaff_RBP + 0x28);
  *puVar4 = *puVar4 & uVar8;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar8 & 0xffff) * 8);
  plVar5 = (longlong *)(unaff_RBP + 0x15c);
  *plVar5 = *plVar5 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd8dc624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar5,0,((uVar6 | (unaff_RBP + 0x28) - uVar6) & 0x80) + 0x1d0 & uVar6,
             ((((ulonglong)puVar4 & 4) + 0x400 & 0xf7 | 0x90) + ((param_1 ^ 0x103) - 0x78 | 0xf1) &
             0x78) + ((unaff_RBP + 0x428U | 1) - 0x80) & (ulonglong)plVar5 ^ 0x800);
  return;
}

