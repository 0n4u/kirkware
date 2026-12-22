/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd816674
 * RVA: 0xC16674
 * Ghidra symbol: FUN_1e5dd816674
 * Signature: undefined FUN_1e5dd816674(void)
 */

longlong * FUN_1e5dd816674(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  longlong *plVar8;
  undefined2 *puVar9;
  ulonglong *puVar10;
  undefined2 *puVar11;
  ulonglong *puVar12;
  longlong unaff_RBP;
  uint uVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  longlong *plVar17;
  ulonglong uVar18;
  longlong *plVar19;
  ulonglong *puVar20;
  undefined8 uStack_8;
  
  uVar13 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3ebf4182;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)(uVar13 ^ *(uint *)(unaff_RBP + 0x10)) ^ 0x409321c6) -
       *(longlong *)(unaff_RBP + 0x143)) - *(longlong *)(unaff_RBP + 0xc3);
  iVar16 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar16;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x689e4888;
  bVar14 = (byte)iVar16 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x4678b46a;
  *(byte *)(unaff_RBP + 0x142) = bVar14 >> 4 ^ 0xf3;
  *(byte *)(unaff_RBP + 0x26) = (bVar14 & 0xf) + 0x3a;
  uVar13 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18) - *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77) ^ *(uint *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x667d82cc;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) - ((byte)uVar13 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10));
  if (*(char *)(unaff_RBP + 0x142) == -0xf) {
    cVar15 = *(char *)(unaff_RBP + 0x26);
    puVar7 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar7 + -0x14518d7;
    if (cVar15 == ';') {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (cVar15 == '<') {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (cVar15 == '=') {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (cVar15 == '>') {
      puVar7 = *(uint **)puVar7;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (((ulonglong)puVar7 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5eb88780;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x16439e2;
  }
  if (*(char *)(unaff_RBP + 0x142) == -0xe) {
    puVar20 = (ulonglong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar20 + -0x514635c;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((*puVar20 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '=') {
      *(byte *)(unaff_RBP + 0x74) = (char)unaff_RBP + 0x77U | 3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar5 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6;
  bVar14 = *(char *)(unaff_RBP + 0x26) - 0x3aU & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (bVar14 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar5,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar5;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -100) {
    puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c);
    if (bVar14 == 2) {
      uVar4 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar6 = uVar4;
    }
    else {
      uVar3 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar6 = uVar3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  bVar14 = *(char *)(unaff_RBP + 0x26) - 0x3aU & 0xf;
  plVar17 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP)
  ;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + -2;
    }
    else {
      *plVar17 = *plVar17 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == -100) &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c) != plVar17)) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + 2;
    }
    else {
      *plVar17 = *plVar17 + 8;
    }
  }
  uVar13 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x3e3208a1;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x527d6803;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)(uVar13 ^ *(uint *)(unaff_RBP + 0xd9)) ^ 0x409321c6) -
       *(longlong *)(unaff_RBP + 0x143)) - *(longlong *)(unaff_RBP + 0xc3);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x3003489f;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4aad62e5;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x324affe5;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x417a3c12;
  }
  iVar16 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x29) - *(int *)(unaff_RBP + 0x28))
           - *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar16;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x8afb9d0;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x3b6f2588;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + ((byte)iVar16 ^ (byte)uVar2);
  iVar16 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar16;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x620a64df;
  bVar14 = (char)iVar16 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(byte *)(unaff_RBP + 0x142) = bVar14 >> 4 ^ 0xf3;
  *(byte *)(unaff_RBP + 0x26) = (bVar14 & 0xf) + 0x3a;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x49a36c0c;
  if (*(char *)(unaff_RBP + 0x142) == -0xf) {
    cVar15 = *(char *)(unaff_RBP + 0x26);
    puVar7 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar7 + -0x14518d7;
    if (cVar15 == ';') {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (cVar15 == '<') {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (cVar15 == '=') {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (cVar15 == '>') {
      puVar7 = *(uint **)puVar7;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (((ulonglong)puVar7 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x54c21bb4;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0xe) {
    puVar20 = (ulonglong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar20 + -0x514635c;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((*puVar20 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '=') {
      *(byte *)(unaff_RBP + 0x74) = (byte)(undefined1 *)(unaff_RBP + 0x74) | 3;
    }
  }
  uVar5 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6;
  bVar14 = *(char *)(unaff_RBP + 0x26) - 0x3aU & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (bVar14 == 2) {
      puVar9 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar9 = (short)uVar5;
    }
    else {
      puVar10 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar10 = uVar5;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -100) {
    puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c);
    if (bVar14 == 2) {
      uVar4 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar6 = uVar4;
    }
    else {
      uVar3 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar6 = uVar3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  plVar17 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x12) + unaff_RBP);
  bVar14 = *(char *)(unaff_RBP + 0x26) - 0x3aU & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + -2;
    }
    else {
      *plVar17 = *plVar17 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == -100) &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c) != plVar17)) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + 2;
    }
    else {
      *plVar17 = *plVar17 + 8;
    }
  }
  iVar16 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 7) ^ *(uint *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar16;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x64813616;
  bVar14 = (char)iVar16 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x79f4df16;
  *(byte *)(unaff_RBP + 0x142) = bVar14 >> 4 ^ 0xf3;
  *(byte *)(unaff_RBP + 0x26) = (bVar14 & 0xf) + 0x3a;
  uVar13 = (*(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 8) ^ *(uint *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0xe4e890;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x72adbfe2;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)uVar13 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar13 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 3) - *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar13;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x966f82b;
  bVar14 = (byte)uVar13 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x36f68f7e;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) - bVar14;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0xe) {
    puVar20 = (ulonglong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar20 + -0x514635c;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((*puVar20 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '=') {
      *(byte *)(unaff_RBP + 0x74) = bVar14 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0xf) {
    cVar15 = *(char *)(unaff_RBP + 0x26);
    puVar7 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6U) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar7 + -0x14518d7;
    if (cVar15 == ';') {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (cVar15 == '<') {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (cVar15 == '=') {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (cVar15 == '>') {
      puVar7 = *(uint **)puVar7;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (((ulonglong)puVar7 ^ 0x409321c6) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  uVar5 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
          *(longlong *)(unaff_RBP + 0x143) ^ 0x409321c6;
  uVar18 = CONCAT71((int7)((ulonglong)(unaff_RBP + 0xc3) >> 8),*(char *)(unaff_RBP + 0x26) + -0x3a)
           & 0xffffffffffffff0f;
  cVar15 = (char)uVar18;
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (cVar15 == '\x02') {
      puVar11 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar11 = (short)uVar5;
    }
    else {
      puVar12 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar12 = uVar5;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -100) {
    puVar6 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c);
    if (cVar15 == '\x02') {
      uVar4 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar6 = uVar4;
    }
    else {
      uVar3 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar6 = uVar3;
    }
  }
  bVar14 = *(char *)(unaff_RBP + 0x26) - 0x3aU & 0xf;
  plVar17 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0x70) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + -2;
    }
    else {
      *plVar17 = *plVar17 + -8;
    }
  }
  plVar8 = (longlong *)0x0;
  cVar15 = *(char *)(unaff_RBP + 0x5a) + 'd';
  plVar19 = (longlong *)CONCAT71((int7)(uVar18 >> 8),cVar15);
  if ((cVar15 == '\0') &&
     (plVar19 = (longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x514635c), plVar19 != plVar17)) {
    if (bVar14 == 2) {
      *plVar17 = *plVar17 + 2;
    }
    else {
      *plVar17 = *plVar17 + 8;
      plVar8 = plVar19;
    }
  }
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar3 = *(undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) +
           ((ulonglong)((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x77f02fe6) & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) +
       (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14);
  *(longlong **)((longlong)register0x00000020 + -8) = plVar8;
  *(undefined1 **)((longlong)register0x00000020 + -0x10) =
       (undefined1 *)((longlong)register0x00000020 + -8);
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       *(ulonglong *)((longlong)register0x00000020 + -8) ^
       *(ulonglong *)((longlong)register0x00000020 + -0x10) ^
       *(ulonglong *)((longlong)register0x00000020 + -8);
  puVar6 = *(undefined8 **)((longlong)register0x00000020 + -8);
  puVar6[-1] = plVar19;
  *puVar6 = uVar3;
  return plVar19;
}

