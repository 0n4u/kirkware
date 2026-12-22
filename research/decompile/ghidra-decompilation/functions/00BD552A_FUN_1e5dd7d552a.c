/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7d552a
 * RVA: 0xBD552A
 * Ghidra symbol: FUN_1e5dd7d552a
 * Signature: undefined FUN_1e5dd7d552a(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd7d552a(undefined8 param_1,ulonglong param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar4;
  uint *puVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong unaff_RBP;
  uint uVar10;
  ulonglong uVar12;
  ulonglong unaff_R12;
  ushort *puVar13;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  uint uVar11;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5f7fc3cf;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x604fd7de;
  uVar8 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar8 != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4c09d5cc;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0xd4c57b4;
  }
  puVar5 = *(uint **)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
  uVar2 = *puVar5;
  uVar11 = (uint)*(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3) + unaff_RBP);
  uVar3 = *puVar5;
  uVar10 = uVar11 - *puVar5;
  puVar13 = (ushort *)0x0;
  plVar7 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
  if ((*(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP) & 0x400) == 0
      && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar7 = *plVar7 + 4;
  }
  else {
    *plVar7 = *plVar7 + -4;
  }
  uVar4 = *(uint *)(unaff_RBP + 0x28);
  uVar12 = (ulonglong)uVar4;
  uVar9 = ((uVar8 & unaff_R12 ^ 0x7fffffff) - 0x800 ^ 0x17) & 0x42 & uVar12 ^ 0xd6 ^ unaff_RBP;
  puVar6 = (ulonglong *)0x0;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 2) != '\0') {
    puVar13 = *(ushort **)(unaff_RBP + 0x15c);
    puVar6 = (ulonglong *)(*puVar13 + unaff_RBP);
    *puVar6 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar11,uVar3) * 0x800 |
              (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
              (ulonglong)((int)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
              (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)(uVar11 < uVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
              (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
              (ulonglong)(in_AC & 1) * 0x40000;
    uVar9 = (uVar12 & 1) + (longlong)puVar13 | (ulonglong)puVar6 | 0x87;
  }
  uVar8 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar8;
  *(uint *)(unaff_RBP + 0x77) = uVar4;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x2ff5c8fc;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x3eae8723;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) -
       ((((param_2 |
          ((uVar9 + (longlong)(unaff_RBP + 0x77) & uVar12 | 0x22) + 0x400 & 0xf ^ (ulonglong)puVar13
          ^ (ulonglong)uVar8) - 0x94) & 0x78 ^ 0xd7) & 0x90 | 8) - (longlong)puVar6);
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) - ((uint)uVar1 - *(int *)(unaff_RBP + 0x28) ^ 0x372cf8bb);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  return;
}

