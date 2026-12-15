/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8be6a8
 * RVA: 0xCBE6A8
 * Ghidra symbol: FUN_1e5dd8be6a8
 * Signature: undefined FUN_1e5dd8be6a8(void)
 */

undefined8 FUN_1e5dd8be6a8(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  byte bVar6;
  byte bVar7;
  ulonglong *puVar8;
  undefined2 *puVar9;
  ulonglong *puVar10;
  undefined2 *puVar11;
  ulonglong *puVar12;
  longlong unaff_RBP;
  uint *puVar13;
  longlong lVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  char cVar20;
  longlong *plVar21;
  uint uVar22;
  undefined8 uStack_8;
  
  uVar16 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 4) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar16;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4a9acf95;
  bVar15 = (char)uVar16 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0xae540a5;
  *(byte *)(unaff_RBP + 0x142) = bVar15 >> 4 ^ 0xb3;
  *(byte *)(unaff_RBP + 0x26) = bVar15 & 0xf ^ 0x29;
  uVar16 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77) + *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar16;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5f0dd5ec;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x3509be3f;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)uVar16 - (char)uVar2;
  uVar16 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x536a0c8b;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x57208653;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar16 ^ *(uint *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0xd9)) ^ 0x534decc2
       ^ *(ulonglong *)(unaff_RBP + 0x143)) - *(longlong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x4e) {
    puVar8 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar8 + 0x64836b92;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar8 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '*') {
      *(undefined1 *)(unaff_RBP + 0x74) = 0x3b;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x4f) {
    bVar15 = *(byte *)(unaff_RBP + 0x26) ^ 0x29;
    puVar13 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar13 + 0x64836b92);
    if (bVar15 == 1) {
      puVar13 = (uint *)CONCAT71((int7)((ulonglong)puVar13 >> 8),(char)*puVar13);
    }
    if (bVar15 == 2) {
      puVar13 = (uint *)CONCAT62((int6)((ulonglong)puVar13 >> 0x10),(short)*puVar13);
    }
    if (bVar15 == 3) {
      puVar13 = (uint *)(ulonglong)*puVar13;
    }
    if (bVar15 == 4) {
      puVar13 = *(uint **)puVar13;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar13 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  uVar18 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2;
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar18,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar18;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    puVar19 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92);
    if (bVar15 == 2) {
      uVar5 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar19 = uVar5;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar19 = uVar4;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0xf8321e0;
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  plVar21 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + -2;
    }
    else {
      *plVar21 = *plVar21 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\x14') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92) != plVar21)) {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + 2;
    }
    else {
      *plVar21 = *plVar21 + 8;
    }
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x5b4cb76b;
  }
  uVar16 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 9) ^ *(uint *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar16;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0xc93476b;
  iVar3 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x4711973a;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar16 - iVar3) ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  cVar20 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x11);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x70d723ca;
  bVar15 = cVar20 + (char)*(undefined4 *)(unaff_RBP + 0x28) ^
           (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x413b3f0;
  *(byte *)(unaff_RBP + 0x142) = bVar15 >> 4 ^ 0xb3;
  *(byte *)(unaff_RBP + 0x26) = bVar15 & 0xf ^ 0x29;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x4304aeb4;
  uVar16 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) ^ *(uint *)(unaff_RBP + 0x77);
  uVar22 = uVar16 + *(int *)(unaff_RBP + 0x116);
  bVar6 = (byte)uVar16 & 0xf9 | 0x80;
  bVar7 = (byte)uVar22;
  bVar17 = ((bVar7 ^ 0x22 | 1) ^ bVar6) & bVar6;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar22;
  bVar15 = bVar17 + 0x3b;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x4bea726d;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) + bVar7 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x4e) {
    puVar8 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar8 + 0x64836b92;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar8 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '*') {
      *(byte *)(unaff_RBP + 0x74) =
           (bVar17 + 0x89 ^ 0x1b) - ((bVar6 & bVar15 ^ bVar15) + 0x78) & 0xf7 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x4f) {
    bVar15 = *(byte *)(unaff_RBP + 0x26) ^ 0x29;
    puVar13 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar13 + 0x64836b92);
    if (bVar15 == 1) {
      puVar13 = (uint *)CONCAT71((int7)((ulonglong)puVar13 >> 8),(char)*puVar13);
    }
    if (bVar15 == 2) {
      puVar13 = (uint *)CONCAT62((int6)((ulonglong)puVar13 >> 0x10),(short)*puVar13);
    }
    if (bVar15 == 3) {
      puVar13 = (uint *)(ulonglong)*puVar13;
    }
    if (bVar15 == 4) {
      puVar13 = *(uint **)puVar13;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar13 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  uVar18 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2;
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      puVar9 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar9 = (short)uVar18;
    }
    else {
      puVar10 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar10 = uVar18;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    puVar19 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92);
    if (bVar15 == 2) {
      uVar5 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar19 = uVar5;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar19 = uVar4;
    }
  }
  plVar21 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x28) + unaff_RBP);
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + -2;
    }
    else {
      *plVar21 = *plVar21 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\x14') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92) != plVar21)) {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + 2;
    }
    else {
      *plVar21 = *plVar21 + 8;
    }
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  cVar20 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x67e9b3c5;
  bVar15 = ((cVar20 + (char)*(undefined4 *)(unaff_RBP + 0x28)) - (char)uVar2) -
           (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x40e4e988;
  *(byte *)(unaff_RBP + 0x142) = bVar15 >> 4 ^ 0xb3;
  *(byte *)(unaff_RBP + 0x26) = bVar15 & 0xf ^ 0x29;
  uVar22 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar22;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x38a007d4;
  uVar16 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x6ac46cf2;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar22 ^ uVar16) ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  uVar16 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) - *(int *)(unaff_RBP + 0x77)) +
           *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar16;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x55fec56f;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x30ebd727;
  lVar14 = 4;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)uVar16 - (char)uVar2;
  cVar20 = (char)unaff_RBP + 'Q';
  if (*(char *)(unaff_RBP + 0x142) == -0x4f) {
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0x29;
    puVar13 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    bVar15 = 1;
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar13 + 0x64836b92);
    if (bVar17 == 1) {
      bVar15 = 2;
      puVar13 = (uint *)CONCAT71((int7)((ulonglong)puVar13 >> 8),(char)*puVar13);
    }
    if (bVar17 == 2) {
      bVar15 = bVar15 | 0x4e;
      puVar13 = (uint *)CONCAT62((int6)((ulonglong)puVar13 >> 0x10),(short)*puVar13);
    }
    if (bVar17 == 3) {
      puVar13 = (uint *)(ulonglong)*puVar13;
      bVar15 = bVar15 & 0xf1;
    }
    if (bVar17 == 4) {
      puVar13 = *(uint **)puVar13;
    }
    lVar14 = ((ulonglong)puVar13 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
             *(longlong *)(unaff_RBP + 0xc3);
    cVar20 = ((bVar15 | 0xf1) ^ bVar17) + 0x14;
    *(longlong *)(unaff_RBP + 0x10e) = lVar14;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x4e) {
    puVar8 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar8 + 0x64836b92;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar8 ^ 0x534decc2 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '*') {
      *(byte *)(unaff_RBP + 0x74) =
           ((cVar20 * '\x02' + 1U ^ 4) + (char)lVar14 | 0xe2) + (char)unaff_RBP ^ 0xd6 | 3;
    }
  }
  uVar18 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x534decc2;
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      puVar11 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar11 = (short)uVar18;
    }
    else {
      puVar12 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar12 = uVar18;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\x14') {
    puVar19 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92);
    if (bVar15 == 2) {
      uVar5 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar19 = uVar5;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar19 = uVar4;
    }
  }
  plVar21 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x20) + unaff_RBP);
  bVar15 = (*(byte *)(unaff_RBP + 0x26) ^ 0x29) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == '\b') {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + -2;
    }
    else {
      *plVar21 = *plVar21 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\x14') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x64836b92) != plVar21)) {
    if (bVar15 == 2) {
      *plVar21 = *plVar21 + 2;
    }
    else {
      *plVar21 = *plVar21 + 8;
    }
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar4 = *(undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) +
           ((ulonglong)(((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0x7cbfcc2) & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) +
       (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16);
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x6efdbb6f;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0x7f9ab4bf;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x7fb2507f;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  return 0;
}

