/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c0547
 * RVA: 0xBC0547
 * Ghidra symbol: FUN_1e5dd7c0547
 * Signature: undefined FUN_1e5dd7c0547(void)
 */

void FUN_1e5dd7c0547(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined2 *puVar15;
  ulonglong *puVar16;
  ulonglong unaff_RBP;
  byte bVar17;
  ulonglong uVar18;
  uint uVar19;
  char *pcVar20;
  byte bVar21;
  ulonglong uVar22;
  longlong *plVar23;
  uint *puVar24;
  uint *puVar25;
  ulonglong *puVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  ulonglong uVar32;
  ulonglong unaff_R15;
  undefined8 uStack_8;
  
  uVar12 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18);
  uVar30 = uVar12 ^ *(uint *)(unaff_RBP + 0x28);
  uVar31 = uVar30 ^ *(uint *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar31;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0xbe83d48;
  uVar19 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x5e68f597;
  uVar32 = ((ulonglong)(uVar31 ^ uVar19) ^ 0x4e07aa63) + *(longlong *)(unaff_RBP + 0x143) +
           *(longlong *)(unaff_RBP + 0xc3);
  *(ulonglong *)(unaff_RBP + 0x10e) = uVar32;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x5b259013;
  piVar10 = (int *)(unaff_RBP + 0x77);
  *piVar10 = *piVar10 + 0x5e0a80b9;
  bVar21 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) +
           (char)*(undefined4 *)(unaff_RBP + 0x28) ^ (byte)*(undefined4 *)(unaff_RBP + 0x77);
  bVar28 = bVar21 & 0xf;
  bVar29 = bVar28 ^ 0x21;
  *(byte *)(unaff_RBP + 0x142) = bVar21 >> 4 ^ 0xbe;
  *(byte *)(unaff_RBP + 0x26) = bVar29;
  uVar22 = unaff_RBP + 0x77 ^ unaff_RBP + 0x100;
  uVar19 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x10) - *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5f10a15a;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x59861296;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (byte)uVar19;
  uVar11 = unaff_RBP;
  if (*(char *)(unaff_RBP + 0x142) == -0x44) {
    uVar32 = (unaff_RBP + 0x28 & 1 ^ (unaff_RBP + 0x13d | 4)) +
             (((((((ulonglong)bVar29 ^ 0xed ^
                   ((uVar32 - 0x800 ^ 0x7d) + 0x68 &
                    ((uVar32 ^ 4) + 0x800 &
                     ((uVar32 - 0xc5) -
                      (((longlong)piVar10 + ((unaff_RBP + 0x77 & 0xfa) - 0x4e) &
                        (((ulonglong)uVar12 - (ulonglong)uVar30) - 0x11e &
                         ((unaff_R15 ^ unaff_RBP | 1) - 0x1b & 1) + 0x80000110 | 0xf9) |
                        uVar32 - 0xc5 | unaff_RBP) + 0x1d) & 0x87 ^ 0x62) + 0x87 | 0xd6) &
                    (ulonglong)bVar28 & 0x62) * 2 | 0xf1) + 0x80000000 & 0x7fffffff | 0x12) + 0x268
                | 0xf7) + 0x402 ^ (unaff_RBP + 0x877 | (ulonglong)uVar19) | 0x94) + 0xffff |
              (uVar22 - (((longlong)(unaff_RBP + 0x15c) + unaff_RBP + 0x52 & uVar22 ^ 0xc5) & 0xf9))
              - 0xf1 & 0x91) & 0x87);
    uVar11 = ((-(uVar32 & 0x80) - uVar32) + 0xd7) - (longlong)(unaff_RBP + 0x143) | 2;
    bVar21 = *(byte *)(unaff_RBP + 0x26) ^ 0x21;
    puVar25 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63U) & 0xffff) + unaff_RBP);
    uVar22 = uVar11 - (unaff_RBP + 0x28);
    puVar24 = puVar25 + 0x1d172656;
    uVar32 = uVar32 & 2 ^ 0xf9 | uVar11 | uVar22;
    uVar11 = 1;
    *(uint **)(unaff_RBP + 0x143) = puVar24;
    if (bVar21 == 1) {
      puVar25 = (uint *)CONCAT71((int7)((ulonglong)puVar25 >> 8),(char)*puVar25);
    }
    if (bVar21 == 2) {
      uVar22 = uVar22 - uVar32 | 0xffff;
      puVar25 = (uint *)CONCAT62((int6)((ulonglong)puVar25 >> 0x10),(short)*puVar25);
      uVar32 = uVar32 ^ 5 | (ulonglong)puVar24;
      uVar11 = 0xffffffffffffff37;
    }
    uVar18 = uVar32;
    if (bVar21 == 3) {
      uVar22 = uVar22 - 0x1b;
      puVar25 = (uint *)(ulonglong)*puVar25;
      uVar18 = uVar32 + 1;
      uVar11 = uVar32;
    }
    if (bVar21 == 4) {
      puVar25 = *(uint **)puVar25;
      uVar22 = uVar22 - 0x4e;
      uVar11 = (uVar11 & 0xdd) - ((uVar18 ^ uVar11 & 0xdd) + 4) ^ uVar22;
    }
    uVar22 = uVar22 - 0x4e & 0x40;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar25 ^ 0x4e07aa63) + *(longlong *)(unaff_RBP + 0x143) +
         *(longlong *)(unaff_RBP + 0xc3);
    uVar11 = (uVar22 & ((uVar11 | 0x42) - 4 | 0x62 | uVar22) & (ulonglong)puVar24 ^ 0x62) + 0xf9 &
             0x90;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x6e0a8699;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x6a8291cf;
  if (*(char *)(unaff_RBP + 0x142) == -0x41) {
    puVar26 = (ulonglong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63U) & 0xffff) + unaff_RBP);
    *(ulonglong **)(unaff_RBP + 0x143) = puVar26 + 0xe8b932b;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar26 ^ 0x4e07aa63) + *(longlong *)(unaff_RBP + 0x143) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\"') {
      *(byte *)(unaff_RBP + 0x74) = (byte)uVar11 | 3;
    }
  }
  uVar11 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63;
  bVar21 = (*(byte *)(unaff_RBP + 0x26) ^ 0x21) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x77) {
    if (bVar21 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar11,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar11;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -99) {
    puVar13 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x745c9958);
    if (bVar21 == 2) {
      uVar4 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar13 = uVar4;
    }
    else {
      uVar3 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar13 = uVar3;
    }
  }
  bVar21 = (*(byte *)(unaff_RBP + 0x26) ^ 0x21) & 0xf;
  plVar23 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x11) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0x77) {
    if (bVar21 == 2) {
      *plVar23 = *plVar23 + -2;
    }
    else {
      *plVar23 = *plVar23 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == -99) &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x745c9958) != plVar23)) {
    if (bVar21 == 2) {
      *plVar23 = *plVar23 + 2;
    }
    else {
      *plVar23 = *plVar23 + 8;
    }
  }
  uVar12 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7) - *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x5385f5c3;
  uVar11 = (ulonglong)(uVar12 - *(int *)(unaff_RBP + 0x10)) ^ 0x4e07aa63;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       uVar11 + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
  bVar8 = (byte)unaff_RBP;
  bVar28 = (bVar8 - (((byte)uVar11 | 0x75) & 0x90 ^ 0x28 | 0xc5)) + 0x76;
  iVar9 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) - *(int *)(unaff_RBP + 0x28)) +
          *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  bVar21 = (byte)iVar9;
  bVar7 = (bVar28 | 0x68) + 0x10 + bVar21;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar9;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x72480916;
  bVar29 = (bVar28 | 0x78) - 0x40 ^ 0xd7;
  cVar6 = bVar21 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  bVar5 = (((bVar7 & bVar21 ^ 0xf0) + bVar21) - cVar6) - 3;
  pcVar20 = (char *)(unaff_RBP + 0x5a);
  bVar28 = bVar29 - (char)pcVar20;
  *pcVar20 = *pcVar20 - cVar6;
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 4) ^ *(uint *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  puVar25 = (uint *)(unaff_RBP + 0x77);
  *puVar25 = *puVar25 ^ 0x6cd2eef3;
  bVar21 = (byte)uVar12;
  bVar17 = bVar21 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x5ed5f334;
  bVar27 = bVar17 & 0xf ^ 0x21;
  *(byte *)(unaff_RBP + 0x142) = bVar17 >> 4 ^ 0xbe;
  bVar21 = ((((((bVar7 ^ bVar29 ^ bVar5 ^ bVar28) + bVar28) - 0xc & 2 ^ bVar8) -
              ((bVar8 + 0x19 ^ (byte)*(longlong *)(unaff_RBP + 0x15c) | 0x94) & 0xf) &
             (bVar28 | 0xc0) & bVar5) + 0x28 | 0xf8) + (char)puVar25 & bVar21 | 8) + 8 + bVar27;
  *(byte *)(unaff_RBP + 0x26) = bVar27;
  if (*(char *)(unaff_RBP + 0x142) == -0x44) {
    bVar21 = *(byte *)(unaff_RBP + 0x26) ^ 0x21;
    puVar25 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63U) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar25 + 0x1d172656;
    if (bVar21 == 1) {
      puVar25 = (uint *)CONCAT71((int7)((ulonglong)puVar25 >> 8),(char)*puVar25);
    }
    if (bVar21 == 2) {
      puVar25 = (uint *)CONCAT62((int6)((ulonglong)puVar25 >> 0x10),(short)*puVar25);
    }
    if (bVar21 == 3) {
      puVar25 = (uint *)(ulonglong)*puVar25;
    }
    if (bVar21 == 4) {
      puVar25 = *(uint **)puVar25;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar25 ^ 0x4e07aa63) + *(longlong *)(unaff_RBP + 0x143) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x41) {
    puVar26 = (ulonglong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63U) & 0xffff) + unaff_RBP);
    *(ulonglong **)(unaff_RBP + 0x143) = puVar26 + 0xe8b932b;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar26 ^ 0x4e07aa63) + *(longlong *)(unaff_RBP + 0x143) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\"') {
      *(byte *)(unaff_RBP + 0x74) = bVar21 | 3;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x3a94cefc;
  uVar11 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143) ^ 0x4e07aa63;
  bVar21 = (*(byte *)(unaff_RBP + 0x26) ^ 0x21) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x77) {
    if (bVar21 == 2) {
      puVar15 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar15 = (short)uVar11;
    }
    else {
      puVar16 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar16 = uVar11;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -99) {
    puVar13 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x745c9958);
    if (bVar21 == 2) {
      uVar4 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar13 = uVar4;
    }
    else {
      uVar3 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar13 = uVar3;
    }
  }
  plVar23 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  uVar32 = CONCAT71((int7)(unaff_RBP + 0x26 >> 8),*(undefined1 *)(unaff_RBP + 0x26)) ^ 0x21;
  bVar21 = (byte)uVar32 & 0xf;
  uVar32 = uVar32 - 0x71;
  uVar11 = 0x23d;
  uVar22 = CONCAT71(2,*(char *)(unaff_RBP + 0x5a)) & 0x23d;
  if (*(char *)(unaff_RBP + 0x5a) == -0x77) {
    if (bVar21 == 2) {
      *plVar23 = *plVar23 + -2;
      lVar14 = 0x209;
    }
    else {
      lVar14 = 0x2cc;
      uVar32 = (uVar32 ^ 0x80) & 0xca | 0x90;
      *plVar23 = *plVar23 + -8;
      uVar11 = 0x12;
    }
    uVar11 = uVar11 | 0x78;
    uVar22 = lVar14 + 0xd6U | 2;
  }
  uVar11 = uVar32 ^ 0x7fffff6e ^ uVar11 ^ 0xc9;
  if ((*(char *)(unaff_RBP + 0x5a) == -99) &&
     (uVar11 = uVar11 - 0x78,
     (longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x745c9958) != plVar23)) {
    if (bVar21 == 2) {
      *plVar23 = *plVar23 + 2;
    }
    else {
      uVar11 = (uVar11 | 0x4e) + 0x91;
      *plVar23 = *plVar23 + 8;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0xba4a1fb;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7df6b9f3;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (uVar22 - 0x90) + uVar11;
  uVar12 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x6e3da4d0;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  uVar3 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar12 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) +
       (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0x5efeec37;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = uVar3;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  return;
}

