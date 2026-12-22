/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e4842
 * RVA: 0xBE4842
 * Ghidra symbol: FUN_1e5dd7e4842
 * Signature: undefined FUN_1e5dd7e4842(void)
 */

void FUN_1e5dd7e4842(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined2 *puVar8;
  longlong *plVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  longlong unaff_RBP;
  byte bVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  char cVar16;
  uint *puVar17;
  ulonglong uVar18;
  longlong *plVar19;
  char cVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined8 *puVar23;
  int *piVar24;
  undefined8 uStack_8;
  
  iVar13 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x25) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar13;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x45a4f57a;
  bVar12 = (char)iVar13 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x38f00e4b;
  *(byte *)(unaff_RBP + 0x142) = (bVar12 >> 4) - 2;
  *(byte *)(unaff_RBP + 0x26) = bVar12 & 0xf ^ 0x88;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar7 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar7;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x32f85270;
  uVar15 = *(uint *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x6a7d7b84;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar7 ^ uVar15) - 0x52d62c04) + *(longlong *)(unaff_RBP + 0xc3);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x68512354;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x68512354;
  uVar15 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar15;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x7e471f14;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x517c5752;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)uVar15 + (char)uVar2;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x6773e90;
  if (*(char *)(unaff_RBP + 0x142) == -1) {
    plVar19 = (longlong *)
              (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04U &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar19 + -0x2f7c2c8f;
    *(longlong *)(unaff_RBP + 0x10e) = *plVar19 + -0x52d62c04 + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x75) {
      *(undefined1 *)(unaff_RBP + 0x74) = 0xff;
    }
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x6773e90;
  if (*(char *)(unaff_RBP + 0x142) == '\0') {
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x88;
    puVar17 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                          0x52d62c04U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar17 + -0x2f7c2c8f);
    if (bVar12 == 1) {
      puVar17 = (uint *)CONCAT71((int7)((ulonglong)puVar17 >> 8),(char)*puVar17);
    }
    if (bVar12 == 2) {
      puVar17 = (uint *)CONCAT62((int6)((ulonglong)puVar17 >> 0x10),(short)*puVar17);
    }
    if (bVar12 == 3) {
      puVar17 = (uint *)(ulonglong)*puVar17;
    }
    if (bVar12 == 4) {
      puVar17 = *(uint **)puVar17;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)((longlong)puVar17 + *(longlong *)(unaff_RBP + 0xc3) + -0x52d62c04);
  }
  lVar22 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04;
  bVar12 = (*(byte *)(unaff_RBP + 0x26) ^ 0x88) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'l') {
    if (bVar12 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)lVar22,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = lVar22;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar23 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f);
    if (bVar12 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar23 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar23 = uVar4;
    }
  }
  plVar19 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  bVar12 = (*(byte *)(unaff_RBP + 0x26) ^ 0x88) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'l') {
    if (bVar12 == 2) {
      *plVar19 = *plVar19 + -2;
    }
    else {
      *plVar19 = *plVar19 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'x') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f) != plVar19)) {
    if (bVar12 == 2) {
      *plVar19 = *plVar19 + 2;
    }
    else {
      *plVar19 = *plVar19 + 8;
    }
  }
  uVar15 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a) ^ *(uint *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar15;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5a1b42ad;
  bVar12 = (byte)uVar15 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3fa936da;
  *(byte *)(unaff_RBP + 0x142) = (bVar12 >> 4) - 2;
  *(byte *)(unaff_RBP + 0x26) = bVar12 & 0xf ^ 0x88;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x4ad1387e;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x46f535c3;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x6b4d1865;
  iVar13 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7) - *(int *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar13;
  lVar22 = ((ulonglong)(uint)(iVar13 - *(int *)(unaff_RBP + 0x10)) - 0x52d62c04) +
           *(longlong *)(unaff_RBP + 0xc3);
  *(longlong *)(unaff_RBP + 0x10e) = lVar22;
  uVar15 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77) ^ *(uint *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar15;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x52c1adca;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x6a3ea8c0;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)uVar15 - (char)uVar2;
  if (*(char *)(unaff_RBP + 0x142) == '\0') {
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x88;
    puVar17 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                          0x52d62c04U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar17 + -0x2f7c2c8f);
    if (bVar12 == 1) {
      puVar17 = (uint *)CONCAT71((int7)((ulonglong)puVar17 >> 8),(char)*puVar17);
    }
    if (bVar12 == 2) {
      puVar17 = (uint *)CONCAT62((int6)((ulonglong)puVar17 >> 0x10),(short)*puVar17);
    }
    if (bVar12 == 3) {
      puVar17 = (uint *)(ulonglong)*puVar17;
    }
    if (bVar12 == 4) {
      puVar17 = *(uint **)puVar17;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)((longlong)puVar17 + *(longlong *)(unaff_RBP + 0xc3) + -0x52d62c04);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -1) {
    plVar19 = (longlong *)
              (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04U &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar19 + -0x2f7c2c8f;
    *(longlong *)(unaff_RBP + 0x10e) = *plVar19 + -0x52d62c04 + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x75) {
      *(byte *)(unaff_RBP + 0x74) = (byte)lVar22 | 3;
    }
  }
  lVar22 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04;
  bVar12 = (*(byte *)(unaff_RBP + 0x26) ^ 0x88) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'l') {
    if (bVar12 == 2) {
      puVar8 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar8 = (short)lVar22;
    }
    else {
      plVar9 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar9 = lVar22;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar23 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f);
    if (bVar12 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar23 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar23 = uVar4;
    }
  }
  bVar12 = (*(byte *)(unaff_RBP + 0x26) ^ 0x88) & 0xf;
  plVar19 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x23) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == 'l') {
    if (bVar12 == 2) {
      *plVar19 = *plVar19 + -2;
    }
    else {
      *plVar19 = *plVar19 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'x') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f) != plVar19)) {
    if (bVar12 == 2) {
      *plVar19 = *plVar19 + 2;
    }
    else {
      *plVar19 = *plVar19 + 8;
    }
  }
  uVar15 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar15;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x6879aa9e;
  bVar12 = (char)uVar15 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x5bb90784;
  *(byte *)(unaff_RBP + 0x142) = (bVar12 >> 4) - 2;
  *(byte *)(unaff_RBP + 0x26) = bVar12 & 0xf ^ 0x88;
  uVar7 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x26) - *(int *)(unaff_RBP + 0x28)) +
          *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar7;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x30553588;
  uVar15 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x9f513bf;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar7 ^ uVar15) - 0x52d62c04) + *(longlong *)(unaff_RBP + 0xc3);
  iVar13 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) - *(int *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x41eb1b19;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x4d49d0c6;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + (char)iVar13;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x55757ecc;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -1) {
    plVar19 = (longlong *)
              (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04U &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar19 + -0x2f7c2c8f;
    *(longlong *)(unaff_RBP + 0x10e) = *plVar19 + -0x52d62c04 + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x75) {
      *(byte *)(unaff_RBP + 0x74) = (char)unaff_RBP + 0x10U | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == '\0') {
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x88;
    puVar17 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                          0x52d62c04U & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar17 + -0x2f7c2c8f);
    if (bVar12 == 1) {
      puVar17 = (uint *)CONCAT71((int7)((ulonglong)puVar17 >> 8),(char)*puVar17);
    }
    if (bVar12 == 2) {
      puVar17 = (uint *)CONCAT62((int6)((ulonglong)puVar17 >> 0x10),(short)*puVar17);
    }
    if (bVar12 == 3) {
      puVar17 = (uint *)(ulonglong)*puVar17;
    }
    if (bVar12 == 4) {
      puVar17 = *(uint **)puVar17;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)((longlong)puVar17 + *(longlong *)(unaff_RBP + 0xc3) + -0x52d62c04);
  }
  puVar23 = (undefined8 *)
            ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + 0x52d62c04);
  bVar12 = (*(byte *)(unaff_RBP + 0x26) ^ 0x88) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'l') {
    if (bVar12 == 2) {
      puVar10 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar10 = (short)puVar23;
    }
    else {
      puVar11 = (undefined8 *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar11 = puVar23;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar23 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f);
    if (bVar12 == 2) {
      *(undefined2 *)puVar23 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar23 = *(undefined8 *)register0x00000020;
    }
  }
  piVar24 = (int *)(unaff_RBP + 0x81);
  *piVar24 = *piVar24 + -0x64599f5b;
  uVar21 = (CONCAT71((int7)((ulonglong)(unaff_RBP + 0x26) >> 8),*(undefined1 *)(unaff_RBP + 0x26)) ^
           0x88) & 0xffffffffffffff0f;
  uVar18 = (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14);
  plVar19 = (longlong *)(uVar18 + unaff_RBP);
  uVar5 = ((((ulonglong)piVar24 & 0x2f9) + uVar18 | 0xf9) - unaff_RBP) + 8;
  uVar6 = uVar5 | 0x800;
  uVar14 = 0xd4;
  uVar18 = 0x400;
  cVar16 = *(char *)(unaff_RBP + 0x5a) + -0x6c;
  cVar20 = (char)uVar21;
  if (cVar16 == '\0') {
    if (cVar20 == '\x02') {
      *plVar19 = *plVar19 + -2;
    }
    else {
      uVar5 = uVar5 & 0xd4 ^ 0x78;
      *plVar19 = *plVar19 + -8;
      uVar6 = ((uVar6 - 0xcd) + uVar5) - CONCAT71((int7)((ulonglong)puVar23 >> 8),cVar16);
      uVar18 = (ulonglong)plVar19 & 0xfa;
      uVar14 = (uVar5 | 0x62) & 0xd6;
    }
  }
  uVar18 = ((uVar6 & (uVar18 | 0x87) + 0x17) + 0x70 + uVar14 & uVar21) - 2;
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    uVar18 = ((longlong)plVar19 + uVar18 + (uVar14 - 0x111) | 0x91) - (longlong)piVar24;
    if ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x2f7c2c8f) != plVar19) {
      if (cVar20 == '\x02') {
        *plVar19 = *plVar19 + 2;
      }
      else {
        uVar18 = uVar18 + 0x22;
        *plVar19 = *plVar19 + 8;
      }
      uVar18 = uVar18 + 0x7d;
    }
    uVar18 = uVar18 | (ulonglong)(unaff_RBP + 0x143);
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1f);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + uVar18;
  uVar15 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x3185639e;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar15;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar15 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf)
  ;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e85a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

