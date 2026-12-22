/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7dd01d
 * RVA: 0xBDD01D
 * Ghidra symbol: FUN_1e5dd7dd01d
 * Signature: undefined FUN_1e5dd7dd01d(void)
 */

void FUN_1e5dd7dd01d(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
  ulonglong *puVar9;
  longlong unaff_RBP;
  uint *puVar10;
  longlong *plVar11;
  char cVar12;
  longlong *plVar13;
  ulonglong *puVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uStack_8;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar18 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x54915d37;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x5cb361f1;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)((uVar18 ^ *(uint *)(unaff_RBP + 0x28)) - *(int *)(unaff_RBP + 0xd9)) ^
       0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  cVar12 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x7b5e0c67;
  bVar15 = (cVar12 + (char)*(undefined4 *)(unaff_RBP + 0x28)) - (char)uVar2 ^
           (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x63df89eb;
  *(byte *)(unaff_RBP + 0x142) = bVar15 >> 4 ^ 0xed;
  *(byte *)(unaff_RBP + 0x26) = (bVar15 & 0xf) + 0x8c;
  iVar17 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b) ^ *(uint *)(unaff_RBP + 0x28))
           + *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar17;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x79cc22fe;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) - ((char)iVar17 + (char)*(undefined4 *)(unaff_RBP + 0x10));
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x14) {
    puVar14 = (ulonglong *)
              ((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar14 + -0x7b07d2eb;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar14 ^ 0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x71) {
      *(byte *)(unaff_RBP + 0x74) = (byte)(byte *)(unaff_RBP + 0x142) | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x11) {
    cVar12 = *(char *)(unaff_RBP + 0x26);
    puVar10 = *(uint **)((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar10 + -0x7b07d2eb);
    if (cVar12 == -0x73) {
      puVar10 = (uint *)CONCAT71((int7)((ulonglong)puVar10 >> 8),(char)*puVar10);
    }
    if (cVar12 == -0x72) {
      puVar10 = (uint *)CONCAT62((int6)((ulonglong)puVar10 >> 0x10),(short)*puVar10);
    }
    if (cVar12 == -0x71) {
      puVar10 = (uint *)(ulonglong)*puVar10;
    }
    if (cVar12 == -0x70) {
      puVar10 = *(uint **)puVar10;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar10 ^ 0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  uVar5 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51;
  bVar15 = *(char *)(unaff_RBP + 0x26) + 0x74U & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    if (bVar15 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar5,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar5;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == ' ') {
    puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x7b07d2eb);
    if (bVar15 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar6 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar6 = uVar4;
    }
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x11);
  bVar15 = *(char *)(unaff_RBP + 0x26) + 0x74U & 0xf;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x437a59;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x727f7761;
  }
  plVar11 = (longlong *)((ulonglong)uVar1 + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    if (bVar15 == 2) {
      *plVar11 = *plVar11 + -2;
    }
    else {
      *plVar11 = *plVar11 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == ' ') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x7b07d2eb) != plVar11)) {
    if (bVar15 == 2) {
      *plVar11 = *plVar11 + 2;
    }
    else {
      *plVar11 = *plVar11 + 8;
    }
  }
  uVar18 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x17) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar18;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3ef7219e;
  iVar17 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x7b8fd710;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar18 - iVar17) ^ 0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  uVar18 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x10) - *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar18;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4ef876cc;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x563737c9;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (byte)uVar18 ^ (byte)uVar2;
  uVar18 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) ^ *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar18;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x4c6e49a3;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x5599dcb4;
  bVar15 = (byte)uVar18;
  bVar16 = (bVar15 & 0xf) + 0x8c;
  *(byte *)(unaff_RBP + 0x142) = bVar15 >> 4 ^ 0xed;
  *(byte *)(unaff_RBP + 0x26) = bVar16;
  if (*(char *)(unaff_RBP + 0x142) == -0x11) {
    bVar16 = *(char *)(unaff_RBP + 0x26) + 0x74;
    puVar10 = *(uint **)((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar10 + -0x7b07d2eb);
    if (bVar16 == 1) {
      puVar10 = (uint *)CONCAT71((int7)((ulonglong)puVar10 >> 8),(char)*puVar10);
    }
    if (bVar16 == 2) {
      puVar10 = (uint *)CONCAT62((int6)((ulonglong)puVar10 >> 0x10),(short)*puVar10);
    }
    if (bVar16 == 3) {
      puVar10 = (uint *)(ulonglong)*puVar10;
    }
    if (bVar16 == 4) {
      puVar10 = *(uint **)puVar10;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar10 ^ 0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  piVar7 = (int *)(unaff_RBP + 0x28);
  *piVar7 = *piVar7 + -0x736c698d;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x14) {
    puVar14 = (ulonglong *)
              ((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar14 + -0x7b07d2eb;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar14 ^ 0x574a8c51) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x71) {
      *(byte *)(unaff_RBP + 0x74) = (bVar16 & 2) + 7 | (byte)piVar7 | 3;
    }
  }
  uVar5 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143) ^ 0x574a8c51;
  bVar15 = *(char *)(unaff_RBP + 0x26) + 0x74U & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    if (bVar15 == 2) {
      puVar8 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar8 = (short)uVar5;
    }
    else {
      puVar9 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar9 = uVar5;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == ' ') {
    puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x7b07d2eb);
    if (bVar15 == 2) {
      *(undefined2 *)puVar6 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar6 = *(undefined8 *)register0x00000020;
    }
  }
  uVar18 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar18 != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x5050f694;
  }
  bVar15 = *(char *)(unaff_RBP + 0x26) + 0x74U & 0xf;
  plVar11 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    if (bVar15 == 2) {
      *plVar11 = *plVar11 + -2;
    }
    else {
      *plVar11 = *plVar11 + -8;
    }
  }
  cVar12 = *(char *)(unaff_RBP + 0x5a) + -0x20;
  plVar13 = (longlong *)CONCAT71((int7)((ulonglong)(unaff_RBP + 0x5a) >> 8),cVar12);
  if ((cVar12 == '\0') &&
     (plVar13 = (longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x7b07d2eb), plVar13 != plVar11)) {
    if (bVar15 == 2) {
      *plVar11 = *plVar11 + 2;
    }
    else {
      *plVar11 = *plVar11 + 8;
    }
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar19 = uVar1 + 0xbc151b04;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar19;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar19 & 0xffff) * 8);
  uVar5 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc);
  plVar11 = (longlong *)(unaff_RBP + 0x15c);
  *plVar11 = *plVar11 + uVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7df7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar18,(((((ulonglong)(UNRECOVERED_JUMPTABLE + unaff_RBP + 0x15c + 4) & 0x4e) - 0xf9 |
                      (ulonglong)plVar13) - (longlong)plVar11) - (longlong)plVar13) + 0x10093,
             (longlong)plVar13 +
             ((longlong)plVar13 +
              (((ulonglong)UNRECOVERED_JUMPTABLE | 1) &
               (ulonglong)(UNRECOVERED_JUMPTABLE + unaff_RBP + 0x15c) ^ 0xd6 | uVar5) + 0x442 ^ 0x80
             ) + 0x80);
  return;
}

