/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86f023
 * RVA: 0xC6F023
 * Ghidra symbol: FUN_1e5dd86f023
 * Signature: undefined FUN_1e5dd86f023(void)
 */

ulonglong FUN_1e5dd86f023(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  ulonglong *puVar11;
  uint *puVar12;
  byte bVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  longlong unaff_RBP;
  char cVar21;
  char cVar22;
  ushort uVar23;
  uint uVar24;
  ulonglong uVar25;
  ushort *puVar26;
  byte bVar27;
  longlong *plVar28;
  ulonglong *puVar29;
  uint uVar30;
  ulonglong *puVar31;
  int *piVar32;
  uint *puVar33;
  bool bVar34;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar35;
  bool bVar36;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar37;
  ulonglong uStack_8;
  
  bVar35 = false;
  bVar27 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + (uint)bVar27;
  bVar27 = bVar27 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x7b6ddedf;
  *(byte *)(unaff_RBP + 0x142) = (bVar27 >> 4) - 0x2d;
  *(byte *)(unaff_RBP + 0x26) = (bVar27 & 0xf) + 0x3b;
  bVar27 = **(byte **)(unaff_RBP + 0x15c);
  uVar1 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x45977d52;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x7f808fde;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) -
       (((bVar27 ^ (byte)*(undefined4 *)(unaff_RBP + 0x28)) - (char)uVar1 ^
        (byte)*(undefined4 *)(unaff_RBP + 0x116)) + (char)uVar2);
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x377b7995;
  uVar30 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x17) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar30;
  puVar12 = (uint *)(unaff_RBP + 0x77);
  *puVar12 = *puVar12 & 0x44b39eec;
  uVar24 = *(uint *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x581c5f60;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)(uVar30 ^ uVar24) + 0x4974c4e9 ^ *(ulonglong *)(unaff_RBP + 0xc3);
  if (*(char *)(unaff_RBP + 0x142) == -0x2b) {
    cVar22 = *(char *)(unaff_RBP + 0x26);
    puVar12 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                          0x4974c4e9 & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar12 + -0xd4a34b7;
    if (cVar22 == '<') {
      puVar12 = (uint *)CONCAT71((int7)((ulonglong)puVar12 >> 8),(char)*puVar12);
    }
    if (cVar22 == '=') {
      puVar12 = (uint *)CONCAT62((int6)((ulonglong)puVar12 >> 0x10),(short)*puVar12);
    }
    if (cVar22 == '>') {
      puVar12 = (uint *)(ulonglong)*puVar12;
    }
    if (cVar22 == '?') {
      puVar12 = *(uint **)puVar12;
    }
    puVar12 = (uint *)((ulonglong)((longlong)puVar12 + 0x4974c4e9) ^
                      *(ulonglong *)(unaff_RBP + 0xc3));
    *(uint **)(unaff_RBP + 0x10e) = puVar12;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x75ef572a;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x2c) {
    plVar28 = (longlong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9
               & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar28 + -0x3528d2dc;
    *(ulonglong *)(unaff_RBP + 0x10e) = *plVar28 + 0x4974c4e9U ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '>') {
      *(byte *)(unaff_RBP + 0x74) = (byte)puVar12 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'b') {
    uVar25 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9;
    cVar22 = *(char *)(unaff_RBP + 0x26);
    if (cVar22 == '<') {
      cVar8 = (char)uVar25;
      cVar21 = -cVar8;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),cVar21);
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar8) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
                 (ulonglong)(cVar8 != '\0') | (ulonglong)(in_ID & 1) * 0x200000 |
                 (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                 (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar22 == '=') {
      sVar9 = (short)uVar25;
      uVar23 = -sVar9;
      uVar25 = CONCAT62((int6)(uVar25 >> 0x10),uVar23);
      puVar14 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar9) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((short)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar9 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar22 == '>') {
      iVar10 = (int)uVar25;
      uVar24 = -iVar10;
      uVar25 = (ulonglong)uVar24;
      puVar15 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar10) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((int)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar10 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar22 == '?') {
      bVar34 = uVar25 != 0;
      bVar36 = SBORROW8(0,uVar25);
      uVar25 = -uVar25;
      puVar16 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar36 * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((longlong)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar34 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar25 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar25 + 0x4974c4e9;
    }
  }
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  bVar27 = *(byte *)(unaff_RBP + 0x5a) ^ 0xbf;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  cVar22 = *(char *)(unaff_RBP + 0x26);
  uVar25 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9;
  puVar17 = (ulonglong *)register0x00000020;
  if (bVar27 == 0x94) {
    *(undefined8 *)((longlong)register0x00000020 + -8) =
         *(undefined8 *)
          ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + unaff_RBP);
    puVar17 = (ulonglong *)((longlong)register0x00000020 + -8);
    if (cVar22 == '<') {
      uVar37 = *(ulonglong *)((longlong)register0x00000020 + -8);
      in_NT = (uVar37 & 0x4000) != 0;
      bVar35 = (uVar37 & 0x400) != 0;
      in_IF = (uVar37 & 0x200) != 0;
      in_TF = (uVar37 & 0x100) != 0;
      in_AF = (uVar37 & 0x10) != 0;
      in_ID = (uVar37 & 0x200000) != 0;
      in_AC = (uVar37 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar8 = (char)uVar25;
      cVar21 = cVar8 + '\x01';
      uVar25 = CONCAT71((int7)(uVar25 >> 8),cVar21);
      *(ulonglong *)((longlong)register0x00000020 + -8) =
           (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar8,'\x01') * 0x800 |
           (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
           (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
           (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
           (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000
      ;
      puVar17 = (ulonglong *)((longlong)register0x00000020 + -8);
    }
  }
  if ((bVar27 == 0x94) && (cVar22 == '=')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar9 = (short)uVar25;
    uVar23 = sVar9 + 1;
    uVar25 = CONCAT62((int6)(uVar25 >> 0x10),uVar23);
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar9,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x94) && (cVar22 == '>')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar10 = (int)uVar25;
    uVar24 = iVar10 + 1;
    uVar25 = (ulonglong)uVar24;
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar10,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x94) && (cVar22 == '?')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SCARRY8(uVar25,1);
    uVar25 = uVar25 + 1;
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar27 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar25 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar25 + 0x4974c4e9;
    }
  }
  bVar27 = *(byte *)(unaff_RBP + 0x5a) ^ 0xbf;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x562ec25d;
  cVar22 = *(char *)(unaff_RBP + 0x26);
  puVar11 = (ulonglong *)(unaff_RBP + 0xc3);
  puVar29 = (ulonglong *)((*(ulonglong *)(unaff_RBP + 0x10e) ^ *puVar11) - 0x4974c4e9);
  puVar31 = puVar17;
  if (bVar27 == 0x68) {
    puVar17[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + unaff_RBP);
    puVar31 = puVar17 + -1;
    if (cVar22 == '<') {
      uVar25 = puVar17[-1];
      in_NT = (uVar25 & 0x4000) != 0;
      bVar35 = (uVar25 & 0x400) != 0;
      in_IF = (uVar25 & 0x200) != 0;
      in_TF = (uVar25 & 0x100) != 0;
      in_AF = (uVar25 & 0x10) != 0;
      in_ID = (uVar25 & 0x200000) != 0;
      in_AC = (uVar25 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar8 = (char)puVar29;
      cVar21 = cVar8 + -1;
      puVar29 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar29 >> 8),cVar21);
      puVar17[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar8,'\x01') * 0x800 |
                    (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
                    (ulonglong)((uVar25 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar31 = puVar17 + -1;
    }
  }
  if ((bVar27 == 0x68) && (cVar22 == '=')) {
    uVar25 = *puVar31;
    in_NT = (uVar25 & 0x4000) != 0;
    bVar35 = (uVar25 & 0x400) != 0;
    in_IF = (uVar25 & 0x200) != 0;
    in_TF = (uVar25 & 0x100) != 0;
    in_AF = (uVar25 & 0x10) != 0;
    in_ID = (uVar25 & 0x200000) != 0;
    in_AC = (uVar25 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar9 = (short)puVar29;
    uVar23 = sVar9 - 1;
    puVar29 = (ulonglong *)CONCAT62((int6)((ulonglong)puVar29 >> 0x10),uVar23);
    *puVar31 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar9,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar25 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x68) && (cVar22 == '>')) {
    uVar25 = *puVar31;
    in_NT = (uVar25 & 0x4000) != 0;
    bVar35 = (uVar25 & 0x400) != 0;
    in_IF = (uVar25 & 0x200) != 0;
    in_TF = (uVar25 & 0x100) != 0;
    in_AF = (uVar25 & 0x10) != 0;
    in_ID = (uVar25 & 0x200000) != 0;
    in_AC = (uVar25 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar10 = (int)puVar29;
    uVar24 = iVar10 - 1;
    puVar29 = (ulonglong *)(ulonglong)uVar24;
    *puVar31 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar10,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar25 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x68) && (cVar22 == '?')) {
    uVar25 = *puVar31;
    in_NT = (uVar25 & 0x4000) != 0;
    bVar35 = (uVar25 & 0x400) != 0;
    in_IF = (uVar25 & 0x200) != 0;
    in_TF = (uVar25 & 0x100) != 0;
    in_AF = (uVar25 & 0x10) != 0;
    in_ID = (uVar25 & 0x200000) != 0;
    in_AC = (uVar25 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SBORROW8((longlong)puVar29,1);
    puVar29 = (ulonglong *)((longlong)puVar29 + -1);
    *puVar31 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)puVar29 < 0) * 0x80 |
               (ulonglong)(puVar29 == (ulonglong *)0x0) * 0x40 | (ulonglong)in_AF * 0x10 |
               (ulonglong)((POPCOUNT((ulonglong)puVar29 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar25 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar27 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar29 = (ulonglong *)((ulonglong)puVar29 ^ 0x703be2e5);
      *(ulonglong **)(unaff_RBP + 0x16c) = puVar29;
    }
    else {
      puVar29 = (ulonglong *)((longlong)puVar29 + 0x4974c4e9);
      *(ulonglong **)(unaff_RBP + 0x12a) = puVar29;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x9ba15e;
  puVar17 = puVar31;
  if (*(char *)(unaff_RBP + 0x5a) == -3) {
    uVar37 = ~((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9);
    uVar25 = (longlong)puVar29 - (longlong)puVar11;
    puVar17 = puVar31 + -1;
    puVar31[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                  (ulonglong)SBORROW8((longlong)puVar29,(longlong)puVar11) * 0x800 |
                  (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar25 < 0) * 0x80 |
                  (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(puVar29 < puVar11) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar37 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar37 + 0x4974c4e9;
      puVar17 = puVar31 + -1;
    }
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x9ba15e;
  puVar31 = puVar17 + 1;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + unaff_RBP) =
         *puVar17;
  }
  if ((*(char *)(unaff_RBP + 0x5a) != 'H') && (*(char *)(unaff_RBP + 0x5a) != 'F')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar25 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x703be2e5;
    }
    else {
      uVar25 = *(longlong *)(unaff_RBP + 0x12a) - 0x4974c4e9;
    }
    lVar4 = *(longlong *)(unaff_RBP + 0x143);
    puVar11 = (ulonglong *)(lVar4 + 0x3528d2dc);
    cVar22 = *(char *)(unaff_RBP + 0x26);
    if (cVar22 == '<') {
      *(char *)puVar11 = (char)uVar25;
    }
    if (cVar22 == '=') {
      *(short *)puVar11 = (short)uVar25;
    }
    if (cVar22 == '>') {
      *(int *)puVar11 = (int)uVar25;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar11 = (ulonglong *)(lVar4 + 0x3528d2e0);
        *(undefined4 *)puVar11 = 0;
      }
    }
    if (cVar22 == '?') {
      *puVar11 = uVar25;
    }
  }
  iVar10 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf);
  piVar32 = (int *)(unaff_RBP + 0x77);
  *piVar32 = *piVar32 + 0x356b4493;
  iVar3 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x66b252f5;
  uVar25 = (ulonglong)((iVar10 - *(int *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0xd9)) - iVar3)
           + 0x4974c4e9 ^ *(ulonglong *)(unaff_RBP + 0xc3);
  *(ulonglong *)(unaff_RBP + 0x10e) = uVar25;
  bVar7 = (char)(ulonglong *)(unaff_RBP + 0xc3) + (char)piVar32 + 0x70;
  bVar6 = (byte)unaff_RBP;
  uVar24 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 3) ^ *(uint *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0x77);
  puVar12 = (uint *)(unaff_RBP + 0x28);
  *puVar12 = *puVar12 ^ uVar24;
  bVar27 = (byte)uVar24;
  bVar13 = bVar27 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  puVar33 = (uint *)(unaff_RBP + 0x10);
  *puVar33 = *puVar33 ^ 0x7d2531a7;
  bVar27 = ((((char)uVar25 - 0x28U ^ bVar6 | 0xcd) & 0xd7 & bVar7 | 0x80) - 1 ^ 0x7d ^
           (bVar27 | (((bVar7 ^ (byte)(int *)(unaff_RBP + 0x77) | 0xf0) - (char)puVar12) + 0x80 &
                      0xd6 | 0xca) - bVar6) + (char)puVar33) - 0x25;
  *(byte *)(unaff_RBP + 0x142) = (bVar13 >> 4) - 0x2d;
  *(byte *)(unaff_RBP + 0x26) = (bVar13 & 0xf) + 0x3b;
  bVar7 = ((bVar27 ^ 0x33 | (byte)*(longlong *)(unaff_RBP + 0x15c) ^ 0x82 | 0x1d) - (bVar27 ^ 0x28))
          + 0x33;
  bVar13 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + (char)*(undefined4 *)(unaff_RBP + 0x28)
           ^ (byte)*(undefined4 *)(unaff_RBP + 0x116);
  bVar6 = bVar6 + 0x52 ^ 0x7d;
  bVar27 = bVar7 - bVar6 ^ bVar13;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x7a51f666;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x3912b3e4;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ bVar13 ^ (byte)uVar1;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x60c9f4b0;
  piVar32 = (int *)(unaff_RBP + 0x77);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *piVar32 = *piVar32 + -0x3f7e8627;
  if (*(char *)(unaff_RBP + 0x142) == -0x2c) {
    plVar28 = (longlong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9
               & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar28 + -0x3528d2dc;
    *(ulonglong *)(unaff_RBP + 0x10e) = *plVar28 + 0x4974c4e9U ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '>') {
      *(byte *)(unaff_RBP + 0x74) =
           ((((((bVar7 & 0x80 ^ bVar7) + 0xbe | 8) ^ bVar27 | 0x1d) + 9 | bVar6) & 0xc5) + 0x31 ^
            0x42 ^ bVar27 | 0x68) & bVar27 | 3;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x5f9c1e58;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3f6f9550;
  if (*(char *)(unaff_RBP + 0x142) == -0x2b) {
    cVar22 = *(char *)(unaff_RBP + 0x26);
    puVar12 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                          0x4974c4e9 & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar12 + -0xd4a34b7;
    if (cVar22 == '<') {
      puVar12 = (uint *)CONCAT71((int7)((ulonglong)puVar12 >> 8),(char)*puVar12);
    }
    if (cVar22 == '=') {
      puVar12 = (uint *)CONCAT62((int6)((ulonglong)puVar12 >> 0x10),(short)*puVar12);
    }
    if (cVar22 == '>') {
      puVar12 = (uint *)(ulonglong)*puVar12;
    }
    if (cVar22 == '?') {
      puVar12 = *(uint **)puVar12;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (ulonglong)((longlong)puVar12 + 0x4974c4e9) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'b') {
    uVar25 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9;
    cVar22 = *(char *)(unaff_RBP + 0x26);
    puVar31 = puVar17 + 1;
    if (cVar22 == '<') {
      cVar8 = (char)uVar25;
      cVar21 = -cVar8;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),cVar21);
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar8) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar21 < '\0') * 0x80 |
                 (ulonglong)(cVar21 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 | (ulonglong)(cVar8 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      puVar31 = puVar17;
    }
    if (cVar22 == '=') {
      sVar9 = (short)uVar25;
      uVar23 = -sVar9;
      uVar25 = CONCAT62((int6)(uVar25 >> 0x10),uVar23);
      puVar18 = (ulonglong *)((longlong)puVar31 + -8);
      puVar31 = (ulonglong *)((longlong)puVar31 + -8);
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar9) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar23 < 0) * 0x80 |
                 (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar9 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar22 == '>') {
      iVar10 = (int)uVar25;
      uVar24 = -iVar10;
      uVar25 = (ulonglong)uVar24;
      puVar19 = (ulonglong *)((longlong)puVar31 + -8);
      puVar31 = (ulonglong *)((longlong)puVar31 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar10) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar24 < 0) * 0x80 |
                 (ulonglong)(uVar24 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar10 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar22 == '?') {
      bVar34 = uVar25 != 0;
      bVar36 = SBORROW8(0,uVar25);
      uVar25 = -uVar25;
      puVar20 = (ulonglong *)((longlong)puVar31 + -8);
      puVar31 = (ulonglong *)((longlong)puVar31 + -8);
      *puVar20 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar36 * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar25 < 0) * 0x80 |
                 (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar34 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      piVar32 = (int *)(uVar25 ^ 0x703be2e5);
      *(int **)(unaff_RBP + 0x16c) = piVar32;
    }
    else {
      piVar32 = (int *)(uVar25 + 0x4974c4e9);
      *(int **)(unaff_RBP + 0x12a) = piVar32;
    }
  }
  puVar26 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  bVar27 = *(byte *)(unaff_RBP + 0x5a) ^ 0xbf;
  puVar11 = (ulonglong *)(unaff_RBP + 0x10e);
  uVar25 = (*puVar11 ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9;
  cVar22 = *(char *)(unaff_RBP + 0x26) + -0x3b;
  puVar17 = puVar31;
  if (bVar27 == 0x94) {
    puVar31[-1] = *(undefined8 *)((ulonglong)*puVar26 + unaff_RBP);
    puVar17 = puVar31 + -1;
    if (cVar22 == '\x01') {
      uVar37 = puVar31[-1];
      in_NT = (uVar37 & 0x4000) != 0;
      bVar35 = (uVar37 & 0x400) != 0;
      in_IF = (uVar37 & 0x200) != 0;
      in_TF = (uVar37 & 0x100) != 0;
      in_AF = (uVar37 & 0x10) != 0;
      in_ID = (uVar37 & 0x200000) != 0;
      in_AC = (uVar37 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar8 = (char)uVar25;
      cVar21 = cVar8 + '\x01';
      uVar25 = CONCAT71((int7)(uVar25 >> 8),cVar21);
      puVar31[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar8,'\x01') * 0x800 |
                    (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
                    (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar17 = puVar31 + -1;
    }
  }
  if ((bVar27 == 0x94) && (cVar22 == '\x02')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar9 = (short)uVar25;
    uVar23 = sVar9 + 1;
    uVar25 = CONCAT62((int6)(uVar25 >> 0x10),uVar23);
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar9,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x94) && (cVar22 == '\x03')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar10 = (int)uVar25;
    uVar24 = iVar10 + 1;
    uVar25 = (ulonglong)uVar24;
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar10,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar27 == 0x94) && (cVar22 == '\x04')) {
    uVar37 = *puVar17;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SCARRY8(uVar25,1);
    uVar25 = uVar25 + 1;
    *puVar17 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar27 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar25 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar25 + 0x4974c4e9;
    }
  }
  puVar29 = (ulonglong *)
            ((CONCAT71((int7)((ulonglong)(-0x7fffffa8 - (longlong)piVar32) >> 8),cVar22) -
             (longlong)puVar26) + 0xd6);
  puVar31 = puVar17;
  if (*(char *)(unaff_RBP + 0x5a) == -3) {
    uVar37 = ~((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9);
    uVar25 = (longlong)puVar11 - (longlong)puVar29;
    puVar31 = puVar17 + -1;
    puVar17[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                  (ulonglong)SBORROW8((longlong)puVar11,(longlong)puVar29) * 0x800 |
                  (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar25 < 0) * 0x80 |
                  (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(puVar11 < puVar29) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar37 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar37 + 0x4974c4e9;
      puVar31 = puVar17 + -1;
    }
  }
  cVar22 = *(char *)(unaff_RBP + 0x26);
  bVar27 = *(byte *)(unaff_RBP + 0x5a) ^ 0xbf;
  uVar25 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4974c4e9;
  puVar17 = puVar31;
  if (bVar27 == 0x68) {
    puVar31[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
    puVar17 = puVar31 + -1;
    if (cVar22 == '<') {
      uVar37 = puVar31[-1];
      cVar8 = (char)uVar25;
      cVar21 = cVar8 + -1;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),cVar21);
      puVar31[-1] = (ulonglong)((uVar37 & 0x4000) != 0) * 0x4000 |
                    (ulonglong)SBORROW1(cVar8,'\x01') * 0x800 |
                    (ulonglong)((uVar37 & 0x400) != 0) * 0x400 |
                    (ulonglong)((uVar37 & 0x200) != 0) * 0x200 |
                    (ulonglong)((uVar37 & 0x100) != 0) * 0x100 | (ulonglong)(cVar21 < '\0') * 0x80 |
                    (ulonglong)(cVar21 == '\0') * 0x40 | (ulonglong)((uVar37 & 0x10) != 0) * 0x10 |
                    (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 | (ulonglong)((uVar37 & 1) != 0) |
                    (ulonglong)((uVar37 & 0x200000) != 0) * 0x200000 |
                    (ulonglong)((uVar37 & 0x40000) != 0) * 0x40000;
      puVar17 = puVar31 + -1;
    }
  }
  if ((bVar27 == 0x68) && (cVar22 == '=')) {
    uVar37 = *puVar17;
    sVar9 = (short)uVar25;
    uVar23 = sVar9 - 1;
    uVar25 = CONCAT62((int6)(uVar25 >> 0x10),uVar23);
    *puVar17 = (ulonglong)((uVar37 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW2(sVar9,1) * 0x800 |
               (ulonglong)((uVar37 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar37 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar37 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar23 < 0) * 0x80 |
               (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)((uVar37 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar37 & 1) != 0)
               | (ulonglong)((uVar37 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar37 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar27 == 0x68) && (cVar22 == '>')) {
    uVar37 = *puVar17;
    iVar10 = (int)uVar25;
    uVar24 = iVar10 - 1;
    uVar25 = (ulonglong)uVar24;
    *puVar17 = (ulonglong)((uVar37 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW4(iVar10,1) * 0x800
               | (ulonglong)((uVar37 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar37 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar37 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar24 < 0) * 0x80 |
               (ulonglong)(uVar24 == 0) * 0x40 | (ulonglong)((uVar37 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar37 & 1) != 0)
               | (ulonglong)((uVar37 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar37 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar27 == 0x68) && (cVar22 == '?')) {
    uVar37 = *puVar17;
    bVar35 = SBORROW8(uVar25,1);
    uVar25 = uVar25 - 1;
    *puVar17 = (ulonglong)((uVar37 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar35 * 0x800 |
               (ulonglong)((uVar37 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar37 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar37 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar25 < 0) * 0x80
               | (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)((uVar37 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar37 & 1) != 0)
               | (ulonglong)((uVar37 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar37 & 0x40000) != 0) * 0x40000;
  }
  if (bVar27 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar25 ^ 0x703be2e5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar25 + 0x4974c4e9;
    }
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP) =
         *puVar17;
  }
  if ((*(char *)(unaff_RBP + 0x5a) != 'H') && (*(char *)(unaff_RBP + 0x5a) != 'F')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar25 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x703be2e5;
    }
    else {
      uVar25 = *(longlong *)(unaff_RBP + 0x12a) - 0x4974c4e9;
    }
    lVar4 = *(longlong *)(unaff_RBP + 0x143);
    puVar31 = (ulonglong *)(lVar4 + 0x3528d2dc);
    cVar22 = *(char *)(unaff_RBP + 0x26);
    if (cVar22 == '<') {
      *(char *)puVar31 = (char)uVar25;
    }
    if (cVar22 == '=') {
      *(short *)puVar31 = (short)uVar25;
    }
    if (cVar22 == '>') {
      *(int *)puVar31 = (int)uVar25;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar31 = (ulonglong *)(lVar4 + 0x3528d2e0);
        *(undefined4 *)puVar31 = 0;
      }
    }
    if (cVar22 == '?') {
      *puVar31 = uVar25;
    }
  }
  uVar23 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar23;
  uVar5 = *(undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)(uVar23 + 0x1ea1c09) & 0xffff) * 8);
  plVar28 = (longlong *)(unaff_RBP + 0x15c);
  *plVar28 = *plVar28 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  *puVar17 = 0xbfae486;
  puVar17[-2] = (ulonglong)plVar28;
  puVar17[-1] = uVar5;
  *puVar17 = puVar17[-1];
  return ((ulonglong)((char *)(unaff_RBP + 0x5a) + ((ulonglong)uVar23 ^ 0x87) + 0x9e) | 0xf1) ^
         (ulonglong)(uVar23 + 0x1ea1c09);
}

