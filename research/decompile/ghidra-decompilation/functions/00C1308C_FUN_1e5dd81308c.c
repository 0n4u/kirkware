/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81308c
 * RVA: 0xC1308C
 * Ghidra symbol: FUN_1e5dd81308c
 * Signature: undefined FUN_1e5dd81308c(void)
 */

void FUN_1e5dd81308c(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  int *piVar5;
  longlong *plVar6;
  uint *puVar7;
  undefined2 *puVar8;
  longlong *plVar9;
  undefined2 *puVar10;
  longlong *plVar11;
  longlong unaff_RBP;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  undefined8 uStack_8;
  
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x5779ea4b;
  }
  uVar20 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x11) ^ *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar20;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x47c5da31;
  bVar18 = (byte)uVar20 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x50f6ddc;
  bVar19 = (bVar18 >> 4) + 0x32;
  *(byte *)(unaff_RBP + 0x142) = bVar19;
  *(byte *)(unaff_RBP + 0x26) = bVar18 & 0xf ^ 0x55;
  piVar5 = (int *)(unaff_RBP + 0x77);
  *piVar5 = *piVar5 + -0x7d126e3a;
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x995fd39;
  uVar20 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18);
  bVar18 = (char)unaff_RBP + 0x77;
  uVar14 = (uVar20 ^ *(uint *)(unaff_RBP + 0x28)) - *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar14;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x6ab5def6;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar14 ^ *(uint *)(unaff_RBP + 0x10)) - 0x6e271a89) +
       *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x60f8ee77;
  iVar21 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) + *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar21;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x6aec280b;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x67cadc8d;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)iVar21 - (char)uVar2;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if (*(char *)(unaff_RBP + 0x142) == '4') {
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0x55;
    puVar7 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                         *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar7 + 0x574778ea);
    if (bVar17 == 1) {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (bVar17 == 2) {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (bVar17 == 3) {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (bVar17 == 4) {
      puVar7 = *(uint **)puVar7;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar7 +
         *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x143) + -0x6e271a89);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '3') {
    plVar6 = (longlong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar6 + 0x574778ea;
    *(longlong *)(unaff_RBP + 0x10e) =
         *plVar6 + -0x6e271a89 + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == 'V') {
      *(byte *)(unaff_RBP + 0x74) =
           ((bVar18 | 0x78) +
            (((bVar19 ^ 0xd6) & 0xfb | 1) + 0xf &
            (((((bVar19 & (byte)(byte *)(unaff_RBP + 0x142)) + 1 & 0x90 & (byte)piVar5) +
              (char)uVar20) - ((bVar19 ^ 0xd6) + 0x7d ^ (byte)(uint *)(unaff_RBP + 0x77))) - bVar18)
            + 0x26) & 0xd7) + (char)(longlong *)(unaff_RBP + 0x143) + 0x88 & 0xc5 | 3;
    }
  }
  lVar15 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89;
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)lVar15,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = lVar15;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'F') {
    puVar16 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x574778ea);
    if (bVar18 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar16 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar16 = uVar4;
    }
  }
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + -2;
    }
    else {
      *plVar6 = *plVar6 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'F') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x574778ea) != plVar6)) {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + 2;
    }
    else {
      *plVar6 = *plVar6 + 8;
    }
  }
  bVar18 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1f);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x73780bfd;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) +
       ((bVar18 ^ (byte)*(undefined4 *)(unaff_RBP + 0x28)) + (char)uVar2 ^
        (byte)*(undefined4 *)(unaff_RBP + 0x116) ^ (byte)*(undefined4 *)(unaff_RBP + 0x10));
  iVar13 = (*(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) ^ *(uint *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x34cdaeb0;
  iVar21 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x666739c9;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uint)(iVar13 + iVar21) - 0x6e271a89) + *(longlong *)(unaff_RBP + 0x143) +
       *(longlong *)(unaff_RBP + 0xc3);
  uVar20 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) ^ *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar20;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x40a9b548;
  bVar18 = (byte)uVar20;
  bVar19 = bVar18 & 0xf ^ 0x55;
  *(byte *)(unaff_RBP + 0x142) = (bVar18 >> 4) + 0x32;
  *(byte *)(unaff_RBP + 0x26) = bVar19;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x382671f7;
  if (*(char *)(unaff_RBP + 0x142) == '3') {
    plVar6 = (longlong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar6 + 0x574778ea;
    *(longlong *)(unaff_RBP + 0x10e) =
         *plVar6 + -0x6e271a89 + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == 'V') {
      *(byte *)(unaff_RBP + 0x74) = bVar19 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == '4') {
    bVar18 = *(byte *)(unaff_RBP + 0x26) ^ 0x55;
    puVar7 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                         *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar7 + 0x574778ea);
    if (bVar18 == 1) {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (bVar18 == 2) {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (bVar18 == 3) {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (bVar18 == 4) {
      puVar7 = *(uint **)puVar7;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar7 +
         *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x143) + -0x6e271a89);
  }
  lVar15 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89;
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      puVar8 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar8 = (short)lVar15;
    }
    else {
      plVar9 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar9 = lVar15;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'F') {
    puVar16 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x574778ea);
    if (bVar18 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar16 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar16 = uVar4;
    }
  }
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x12) + unaff_RBP)
  ;
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + -2;
    }
    else {
      *plVar6 = *plVar6 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'F') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x574778ea) != plVar6)) {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + 2;
    }
    else {
      *plVar6 = *plVar6 + 8;
    }
  }
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)
        (uint)(*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x25) + *(int *)(unaff_RBP + 0x28) +
              *(int *)(unaff_RBP + 0x10)) - 0x6e271a89) + *(longlong *)(unaff_RBP + 0x143) +
       *(longlong *)(unaff_RBP + 0xc3);
  uVar20 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x24) - *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar20;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x2650b53;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x7f6cf7d1;
  bVar19 = (byte)uVar20;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ bVar19;
  iVar21 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x29) ^ *(uint *)(unaff_RBP + 0x28))
           + *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar21;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x538ac3e;
  bVar18 = (char)iVar21 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x6074145e;
  *(byte *)(unaff_RBP + 0x142) = (bVar18 >> 4) + 0x32;
  *(byte *)(unaff_RBP + 0x26) = bVar18 & 0xf ^ 0x55;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '3') {
    plVar6 = (longlong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar6 + 0x574778ea;
    *(longlong *)(unaff_RBP + 0x10e) =
         *plVar6 + -0x6e271a89 + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == 'V') {
      *(byte *)(unaff_RBP + 0x74) =
           ((((bVar19 ^ 0xff) + 8 | bVar18) & 8) + (((bVar19 | 0x52) - 4 | 4) & bVar18) ^ 2 |
           bVar18 & 0xf0) - 0xf | 3;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x7bd48a7;
  if (*(char *)(unaff_RBP + 0x142) == '4') {
    bVar18 = *(byte *)(unaff_RBP + 0x26) ^ 0x55;
    puVar7 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                         *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar7 + 0x574778ea);
    if (bVar18 == 1) {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (bVar18 == 2) {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (bVar18 == 3) {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (bVar18 == 4) {
      puVar7 = *(uint **)puVar7;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar7 +
         *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x143) + -0x6e271a89);
  }
  lVar15 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0x6e271a89;
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      puVar10 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar10 = (short)lVar15;
    }
    else {
      plVar11 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar11 = lVar15;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'F') {
    puVar16 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x574778ea);
    if (bVar18 == 2) {
      *(undefined2 *)puVar16 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar16 = *(undefined8 *)register0x00000020;
    }
  }
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf) + unaff_RBP);
  bVar18 = (*(byte *)(unaff_RBP + 0x26) ^ 0x55) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'J') {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + -2;
    }
    else {
      *plVar6 = *plVar6 + -8;
    }
  }
  plVar12 = (longlong *)(unaff_RBP + 0x5a);
  if ((*(char *)plVar12 == 'F') &&
     (plVar12 = (longlong *)(unaff_RBP + 0x143), (longlong *)(*plVar12 + -0x574778ea) != plVar6)) {
    if (bVar18 == 2) {
      *plVar6 = *plVar6 + 2;
    }
    else {
      *plVar6 = *plVar6 + 8;
    }
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x20);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (longlong)plVar12;
  uVar20 = uVar1 ^ 0x716fe732;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar20;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar20 & 0xffff) * 8);
  lVar15 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar15;
                    /* WARNING: Could not recover jumptable at 0x01e5dd816668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar15,-(longlong)plVar12 ^ 0x800,0x400,UNRECOVERED_JUMPTABLE);
  return;
}

