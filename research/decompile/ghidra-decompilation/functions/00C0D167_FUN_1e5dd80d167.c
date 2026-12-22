/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80d167
 * RVA: 0xC0D167
 * Ghidra symbol: FUN_1e5dd80d167
 * Signature: undefined FUN_1e5dd80d167(void)
 */

void FUN_1e5dd80d167(void)

{
  ushort uVar1;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  ushort *puVar6;
  int *piVar7;
  longlong unaff_RBP;
  ushort uVar8;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort uVar2;
  ushort uVar9;
  
  uVar4 = *(undefined4 *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x62c5452a;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar4;
  uVar5 = *(uint *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = uVar5;
  uVar10 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar10 != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x5bf12b3e;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x69d406d;
  }
  puVar6 = *(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  uVar1 = *puVar6;
  uVar9 = (ushort)*(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  uVar2 = *puVar6;
  uVar8 = uVar9 - *puVar6;
  puVar6 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  plVar12 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP)
  ;
  if ((*(ulonglong *)((ulonglong)*puVar6 + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar12 = *plVar12 + 2;
  }
  else {
    *plVar12 = *plVar12 + -2;
  }
  uVar11 = ((ulonglong)uVar10 | (ulonglong)uVar3 + unaff_RBP) & (ulonglong)uVar5;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    uVar11 = (uVar11 - 0xff52 ^ 1) & (ulonglong)**(ushort **)(unaff_RBP + 0x15c);
    *(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar9,uVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar8 < 0) * 0x80 | (ulonglong)(uVar8 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar8 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar9 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (uVar11 - (longlong)puVar6);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & (uint)uVar1;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)uVar1 * 8);
  uVar11 = ((unaff_RBP + 0x28U & 0x68) - 4 ^ 0x62) - (uVar11 - (longlong)puVar6) & (ulonglong)puVar6
  ;
  piVar7 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)*piVar7;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80d59b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (piVar7,((uVar11 + 0x94 | uVar11 + 0xa3) ^ 0xdd) - (longlong)UNRECOVERED_JUMPTABLE &
                    0x78);
  return;
}

