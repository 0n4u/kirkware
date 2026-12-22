/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8ab52d
 * RVA: 0xCAB52D
 * Ghidra symbol: FUN_1e5dd8ab52d
 * Signature: undefined FUN_1e5dd8ab52d(void)
 */

void FUN_1e5dd8ab52d(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  longlong *plVar11;
  undefined2 *puVar12;
  longlong *plVar13;
  longlong unaff_RBP;
  ulonglong uVar14;
  uint *puVar15;
  ulonglong uVar16;
  byte bVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  undefined8 uStack_8;
  
  uVar19 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) + *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar19;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x75a8fe9f;
  uVar5 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x1acbbe5;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar19 ^ uVar5) - 0x69bd1605 ^ *(ulonglong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  iVar20 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar20;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0xe4c475c;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) + (char)iVar20 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  uVar5 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a) - *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar5;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x58410730;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0xce73aa1;
  bVar17 = (byte)uVar5;
  *(byte *)(unaff_RBP + 0x142) = (bVar17 >> 4) + 0x1e;
  *(byte *)(unaff_RBP + 0x26) = bVar17 & 0xf ^ 0xdd;
  if (*(char *)(unaff_RBP + 0x142) == ' ') {
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0xdd;
    puVar15 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar15 + -0x7988b867);
    if (bVar17 == 1) {
      puVar15 = (uint *)CONCAT71((int7)((ulonglong)puVar15 >> 8),(char)*puVar15);
    }
    if (bVar17 == 2) {
      puVar15 = (uint *)CONCAT62((int6)((ulonglong)puVar15 >> 0x10),(short)*puVar15);
    }
    if (bVar17 == 3) {
      puVar15 = (uint *)(ulonglong)*puVar15;
    }
    if (bVar17 == 4) {
      puVar15 = *(uint **)puVar15;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)((longlong)puVar15 + -0x69bd1605) ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\x1f') {
    plVar7 = (longlong *)
             (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar7 + -0x7988b867;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*plVar7 - 0x69bd1605U ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x22) {
      *(undefined1 *)(unaff_RBP + 0x74) = 3;
    }
  }
  lVar8 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605;
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)lVar8,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = lVar8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867);
    if (bVar17 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar9 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar9 = uVar4;
    }
  }
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1d) + unaff_RBP)
  ;
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      *plVar7 = *plVar7 + -2;
    }
    else {
      *plVar7 = *plVar7 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'x') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867) != plVar7)) {
    if (bVar17 == 2) {
      *plVar7 = *plVar7 + 2;
    }
    else {
      *plVar7 = *plVar7 + 8;
    }
  }
  uVar5 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x25) - *(int *)(unaff_RBP + 0x28)) +
          *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar5;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5aa2f566;
  bVar17 = (char)uVar5 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x5750a28d;
  *(byte *)(unaff_RBP + 0x142) = (bVar17 >> 4) + 0x1e;
  *(byte *)(unaff_RBP + 0x26) = bVar17 & 0xf ^ 0xdd;
  uVar5 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4) - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar5;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0xadd373;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar5 + *(int *)(unaff_RBP + 0x10)) - 0x69bd1605 ^
       *(ulonglong *)(unaff_RBP + 0x143)) + *(longlong *)(unaff_RBP + 0xc3);
  bVar17 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & (uint)bVar17;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5466d2af;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x51d40286;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + bVar17;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x343ddaac;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7a30f274;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x551063e8;
  if (*(char *)(unaff_RBP + 0x142) == '\x1f') {
    plVar7 = (longlong *)
             (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar7 + -0x7988b867;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*plVar7 - 0x69bd1605U ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x22) {
      *(byte *)(unaff_RBP + 0x74) = bVar17 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == ' ') {
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0xdd;
    puVar15 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar15 + -0x7988b867);
    if (bVar17 == 1) {
      puVar15 = (uint *)CONCAT71((int7)((ulonglong)puVar15 >> 8),(char)*puVar15);
    }
    if (bVar17 == 2) {
      puVar15 = (uint *)CONCAT62((int6)((ulonglong)puVar15 >> 0x10),(short)*puVar15);
    }
    if (bVar17 == 3) {
      puVar15 = (uint *)(ulonglong)*puVar15;
    }
    if (bVar17 == 4) {
      puVar15 = *(uint **)puVar15;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)((longlong)puVar15 + -0x69bd1605) ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  lVar8 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605;
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      puVar10 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar10 = (short)lVar8;
    }
    else {
      plVar11 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar11 = lVar8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867);
    if (bVar17 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar9 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar9 = uVar4;
    }
  }
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b) + unaff_RBP)
  ;
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      *plVar7 = *plVar7 + -2;
    }
    else {
      *plVar7 = *plVar7 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'x') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867) != plVar7)) {
    if (bVar17 == 2) {
      *plVar7 = *plVar7 + 2;
    }
    else {
      *plVar7 = *plVar7 + 8;
    }
  }
  uVar19 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1f) + *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar19;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x21a4434;
  uVar5 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x53ae0ca5;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar19 ^ uVar5) - 0x69bd1605 ^ *(ulonglong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  uVar5 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x12) + *(int *)(unaff_RBP + 0x28) +
          *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar5;
  bVar17 = (char)uVar5 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(byte *)(unaff_RBP + 0x142) = (bVar17 >> 4) + 0x1e;
  *(byte *)(unaff_RBP + 0x26) = bVar17 & 0xf ^ 0xdd;
  uVar5 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x19) - *(int *)(unaff_RBP + 0x28)) +
          *(int *)(unaff_RBP + 0x77) + *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar5;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x384ccc94;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + ((char)uVar5 - (char)uVar2);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x31ea4afc;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x31ea4afc;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x391746c6;
  if (*(char *)(unaff_RBP + 0x142) == '\x1f') {
    plVar7 = (longlong *)
             (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar7 + -0x7988b867;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*plVar7 - 0x69bd1605U ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x22) {
      *(byte *)(unaff_RBP + 0x74) = (byte)plVar7 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == ' ') {
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0xdd;
    puVar15 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605 & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar15 + -0x7988b867);
    if (bVar17 == 1) {
      puVar15 = (uint *)CONCAT71((int7)((ulonglong)puVar15 >> 8),(char)*puVar15);
    }
    if (bVar17 == 2) {
      puVar15 = (uint *)CONCAT62((int6)((ulonglong)puVar15 >> 0x10),(short)*puVar15);
    }
    if (bVar17 == 3) {
      puVar15 = (uint *)(ulonglong)*puVar15;
    }
    if (bVar17 == 4) {
      puVar15 = *(uint **)puVar15;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)((longlong)puVar15 + -0x69bd1605) ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  lVar8 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143)) + 0x69bd1605;
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      puVar12 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar12 = (short)lVar8;
    }
    else {
      plVar13 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar13 = lVar8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867);
    if (bVar17 == 2) {
      *(undefined2 *)puVar9 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar9 = *(undefined8 *)register0x00000020;
    }
  }
  bVar17 = (*(byte *)(unaff_RBP + 0x26) ^ 0xdd) & 0xf;
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  lVar18 = 0x12;
  lVar8 = 0xac;
  if (*(char *)(unaff_RBP + 0x5a) == 't') {
    if (bVar17 == 2) {
      *plVar7 = *plVar7 + -2;
    }
    else {
      *plVar7 = *plVar7 + -8;
      lVar8 = 4;
    }
    lVar18 = 0;
  }
  uVar16 = 0x79;
  uVar14 = (ulonglong)((char *)(unaff_RBP + 0x5a) + lVar8 + lVar18 + 0x90) & 0x40;
  if (*(char *)(unaff_RBP + 0x5a) == 'x') {
    uVar14 = uVar14 + 0xd6;
    uVar16 = 0xd4;
    plVar6 = (longlong *)(*(longlong *)(unaff_RBP + 0x143) + 0x7988b867);
    if (plVar6 != plVar7) {
      if (bVar17 == 2) {
        *plVar7 = *plVar7 + 2;
      }
      else {
        *plVar7 = *plVar7 + 8;
        uVar14 = (ulonglong)(unaff_RBP + 0x143) ^ 4;
        uVar16 = 1;
      }
    }
    uVar14 = uVar14 & (ulonglong)plVar6;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar16;
  uVar5 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x4a0cc349;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) +
       (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x15);
                    /* WARNING: Could not recover jumptable at 0x01e5dd8aec69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(1,0xffffffffffffff07,uVar14);
  return;
}

