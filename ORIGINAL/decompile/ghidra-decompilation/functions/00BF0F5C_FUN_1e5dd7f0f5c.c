/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f0f5c
 * RVA: 0xBF0F5C
 * Ghidra symbol: FUN_1e5dd7f0f5c
 * Signature: undefined FUN_1e5dd7f0f5c(void)
 */

void FUN_1e5dd7f0f5c(void)

{
  ushort uVar1;
  ushort *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar4;
  undefined8 uVar6;
  uint uVar7;
  longlong unaff_RBP;
  longlong *plVar8;
  uint uVar9;
  ulonglong in_R10;
  int *piVar10;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort uVar2;
  ushort uVar5;
  
  puVar3 = *(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  uVar1 = *puVar3;
  uVar5 = (ushort)*(undefined8 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar2 = *puVar3;
  uVar4 = uVar5 - *puVar3;
  plVar8 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar8 = *plVar8 + 2;
  }
  else {
    *plVar8 = *plVar8 + -2;
  }
  uVar7 = 0;
  uVar9 = *(uint *)(unaff_RBP + 0x77) & 1;
  if (uVar9 != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7242dfb6;
    uVar7 = 0x7fffffff;
  }
  uVar6 = 1;
  uVar7 = uVar7 ^ uVar9;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10) != '\0') {
    uVar7 = 0;
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar5,uVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar4 < 0) * 0x80 | (ulonglong)(uVar4 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar5 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
    uVar6 = 0xfffffffffffffffa;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5842a2ca;
  }
  piVar10 = (int *)(unaff_RBP + 0x28);
  *piVar10 = *piVar10 + -0x7d536919;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x7d536919;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x66c76ac8;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5f602d1a;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + ((ulonglong)piVar10 ^ in_R10);
  uVar9 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0x544706f6;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar9;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar9 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb)
  ;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f1393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar6,uVar7);
  return;
}

