/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd856194
 * RVA: 0xC56194
 * Ghidra symbol: FUN_1e5dd856194
 * Signature: undefined FUN_1e5dd856194(void)
 */

undefined8 FUN_1e5dd856194(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  uint *puVar7;
  undefined7 uVar8;
  char cVar9;
  ushort uVar10;
  ulonglong uVar11;
  uint uVar12;
  byte bVar13;
  longlong unaff_RBX;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  ulonglong *puVar22;
  ulonglong *puVar23;
  ulonglong unaff_RBP;
  int *piVar24;
  ulonglong *puVar25;
  char cVar26;
  byte bVar27;
  char cVar28;
  ulonglong *puVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined8 *puVar33;
  uint uVar34;
  ulonglong *puVar35;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong uStack_8;
  char cVar29;
  
  bVar36 = false;
  uVar12 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x5ba5d64b;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x4eafab56;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)uVar12 ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  bVar4 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13);
  puVar7 = (uint *)(unaff_RBP + 0x77);
  *puVar7 = *puVar7 | 0x4890a70;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x4a2f3f82;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) -
       (bVar4 ^ (byte)*(undefined4 *)(unaff_RBP + 0x28) ^ (byte)*(undefined4 *)(unaff_RBP + 0x116) ^
       (byte)uVar1);
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 3) + *(int *)(unaff_RBP + 0x77);
  uVar14 = (unaff_RBX + 0x6fU | 0x78) - 0x7fffffff & 0xd7;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  uVar15 = uVar14 ^ 4;
  piVar24 = (int *)(unaff_RBP + 0x10);
  *piVar24 = *piVar24 + -0x4d904c9c;
  bVar13 = (byte)uVar12;
  uVar11 = CONCAT71((int7)((ulonglong)puVar7 >> 8),bVar13) & 0xffffffffffffff0f;
  uVar31 = CONCAT71((int7)(((ulonglong)uVar12 & 0xfffffffffffffff0) >> 8),
                    (byte)((ulonglong)uVar12 & 0xfffffffffffffff0) >> 4) ^ 0xb;
  bVar4 = (char)uVar11 + 0x2f;
  uVar39 = CONCAT71((int7)(uVar11 >> 8),bVar4);
  bVar27 = (byte)uVar31;
  *(byte *)(unaff_RBP + 0x142) = bVar27;
  *(byte *)(unaff_RBP + 0x26) = bVar4;
  uVar11 = ((((((uVar15 & 0x562) + 0x7d ^ 0xc5 | 0xcd) ^ (ulonglong)uVar12) - 0x87) * 2 &
             (uVar15 & 0x87 | 0x80) & (ulonglong)piVar24 | 0x70) + uVar11 * 2 | 0x4df) ^ uVar31 ^ 2
           | 8;
  bVar4 = ((bVar13 | 0xde) + 0x29 ^ 0x80 |
          ((((byte)uVar14 ^ 0x46) + 0x80 | bVar13) + 0x17 ^ 0xc5 | 0x87) + 0x1d & bVar27) ^
          bVar4 + ((char)piVar24 + bVar4 + 0x9b & bVar4);
  if (*(char *)(unaff_RBP + 0x142) == '\t') {
    bVar13 = *(char *)(unaff_RBP + 0x26) - 0x2f;
    puVar7 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3) & 0xffff) + unaff_RBP);
    bVar27 = 0;
    bVar4 = (((byte)(ulonglong *)(unaff_RBP + 0x143) & 0x80 ^ 0x17) + bVar13 ^ 0x70) + 0x98;
    *(undefined8 *)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar7 + -0x7d519b69);
    if (bVar13 == 1) {
      bVar4 = bVar4 + (char)(undefined8 *)(unaff_RBP + 0x143);
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (bVar13 == 2) {
      bVar4 = bVar4 + 0x2a;
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (bVar13 == 3) {
      bVar27 = 0x9e;
      puVar7 = (uint *)(ulonglong)*puVar7;
      bVar4 = bVar4 + 3;
    }
    if (bVar13 == 4) {
      bVar27 = bVar27 & 0x62;
      puVar7 = *(uint **)puVar7;
    }
    uVar14 = (ulonglong)puVar7 ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
             *(ulonglong *)(unaff_RBP + 0xc3);
    *(ulonglong *)(unaff_RBP + 0x10e) = uVar14;
    uVar11 = ((ulonglong)bVar13 + 0x90) * 2 + 4 & 0x78;
    bVar4 = ((((bVar27 | 0xf0) + (bVar4 | 0x1d) + 0xb8 ^ 1 | 0x17) + bVar13 + 0xc ^ 4) -
            (char)uVar14) - (char)(ulonglong *)(unaff_RBP + 0x10e);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\n') {
    puVar35 = (ulonglong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar35 + -0x7d519b69;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         *puVar35 ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '2') {
      *(byte *)(unaff_RBP + 0x74) = bVar4 | 3;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x62debb81;
  puVar35 = (ulonglong *)register0x00000020;
  if (*(char *)(unaff_RBP + 0x5a) == -0x60) {
    uVar15 = ~(*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3);
    uVar14 = uVar11 - uVar39;
    puVar35 = &uStack_8;
    uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar11,uVar39) * 0x800 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar14 < 0) * 0x80 | (ulonglong)(uVar14 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar14 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(uVar11 < uVar39) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar15 ^ 0x61e5f994;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar15 - 0x539dd3 ^ 0x7d519b69;
      puVar35 = &uStack_8;
    }
  }
  cVar26 = *(char *)(unaff_RBP + 0x26);
  bVar4 = *(char *)(unaff_RBP + 0x5a) - 0xfU ^ 0xd3;
  uVar11 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3;
  puVar30 = puVar35;
  if (bVar4 == 0x68) {
    puVar35[-1] = *(undefined8 *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
    puVar30 = puVar35 + -1;
    if (cVar26 == '0') {
      uVar39 = puVar35[-1];
      in_NT = (uVar39 & 0x4000) != 0;
      bVar36 = (uVar39 & 0x400) != 0;
      in_IF = (uVar39 & 0x200) != 0;
      in_TF = (uVar39 & 0x100) != 0;
      in_AF = (uVar39 & 0x10) != 0;
      in_ID = (uVar39 & 0x200000) != 0;
      in_AC = (uVar39 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar28 = (char)uVar11;
      cVar9 = cVar28 + -1;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar9);
      puVar35[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar28,'\x01') * 0x800 |
                    (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar9 < '\0') * 0x80 | (ulonglong)(cVar9 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 |
                    (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar30 = puVar35 + -1;
    }
  }
  if ((bVar4 == 0x68) && (cVar26 == '1')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar5 = (short)uVar11;
    uVar10 = sVar5 - 1;
    uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar10);
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar5,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x68) && (cVar26 == '2')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar6 = (int)uVar11;
    uVar12 = iVar6 - 1;
    uVar11 = (ulonglong)uVar12;
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar6,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar12 < 0) * 0x80 | (ulonglong)(uVar12 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x68) && (cVar26 == '3')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar37 = SBORROW8(uVar11,1);
    uVar11 = uVar11 - 1;
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar37 * 0x800 | (ulonglong)bVar36 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar11 < 0) * 0x80 | (ulonglong)(uVar11 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar4 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11 ^ 0x61e5f994;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11 - 0x539dd3 ^ 0x7d519b69;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\x1d') {
    uVar11 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
             *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3;
    cVar26 = *(char *)(unaff_RBP + 0x26);
    if (cVar26 == '0') {
      cVar28 = (char)uVar11;
      cVar9 = -cVar28;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar9);
      puVar16 = puVar30 + -1;
      puVar30 = puVar30 + -1;
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar28) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar9 < '\0') * 0x80 |
                 (ulonglong)(cVar9 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 | (ulonglong)(cVar28 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar26 == '1') {
      sVar5 = (short)uVar11;
      uVar10 = -sVar5;
      uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar10);
      puVar17 = puVar30 + -1;
      puVar30 = puVar30 + -1;
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar5) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar10 < 0) * 0x80 |
                 (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar5 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar26 == '2') {
      iVar6 = (int)uVar11;
      uVar12 = -iVar6;
      uVar11 = (ulonglong)uVar12;
      puVar18 = (ulonglong *)((longlong)puVar30 + -8);
      puVar30 = (ulonglong *)((longlong)puVar30 + -8);
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar6) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar12 < 0) * 0x80 |
                 (ulonglong)(uVar12 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar6 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar26 == '3') {
      bVar37 = uVar11 != 0;
      bVar38 = SBORROW8(0,uVar11);
      uVar11 = -uVar11;
      puVar19 = (ulonglong *)((longlong)puVar30 + -8);
      puVar30 = (ulonglong *)((longlong)puVar30 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar38 * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar11 < 0) * 0x80 |
                 (ulonglong)(uVar11 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar37 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11 ^ 0x61e5f994;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11 - 0x539dd3 ^ 0x7d519b69;
    }
  }
  bVar4 = *(char *)(unaff_RBP + 0x5a) - 0xfU ^ 0xd3;
  cVar26 = *(char *)(unaff_RBP + 0x26);
  uVar11 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3;
  puVar35 = puVar30;
  if (bVar4 == 0x94) {
    puVar30[-1] = *(undefined8 *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
    puVar35 = puVar30 + -1;
    if (cVar26 == '0') {
      uVar39 = puVar30[-1];
      in_NT = (uVar39 & 0x4000) != 0;
      bVar36 = (uVar39 & 0x400) != 0;
      in_IF = (uVar39 & 0x200) != 0;
      in_TF = (uVar39 & 0x100) != 0;
      in_AF = (uVar39 & 0x10) != 0;
      in_ID = (uVar39 & 0x200000) != 0;
      in_AC = (uVar39 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar28 = (char)uVar11;
      cVar9 = cVar28 + '\x01';
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar9);
      puVar30[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar28,'\x01') * 0x800 |
                    (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar9 < '\0') * 0x80 | (ulonglong)(cVar9 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 |
                    (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar35 = puVar30 + -1;
    }
  }
  if ((bVar4 == 0x94) && (cVar26 == '1')) {
    uVar39 = *puVar35;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar5 = (short)uVar11;
    uVar10 = sVar5 + 1;
    uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar10);
    *puVar35 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar5,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x94) && (cVar26 == '2')) {
    uVar39 = *puVar35;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar6 = (int)uVar11;
    uVar12 = iVar6 + 1;
    uVar11 = (ulonglong)uVar12;
    *puVar35 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar6,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar12 < 0) * 0x80 | (ulonglong)(uVar12 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x94) && (cVar26 == '3')) {
    uVar39 = *puVar35;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar37 = SCARRY8(uVar11,1);
    uVar11 = uVar11 + 1;
    *puVar35 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar37 * 0x800 | (ulonglong)bVar36 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar11 < 0) * 0x80 | (ulonglong)(uVar11 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar4 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11 ^ 0x61e5f994;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11 - 0x539dd3 ^ 0x7d519b69;
    }
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    *(ulonglong *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) = *puVar35;
  }
  if ((*(char *)(unaff_RBP + 0x5a) != '3') && (*(char *)(unaff_RBP + 0x5a) != '9')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar11 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x61e5f994;
    }
    else {
      uVar11 = (*(ulonglong *)(unaff_RBP + 0x12a) ^ 0x7d519b69) + 0x539dd3;
    }
    cVar26 = *(char *)(unaff_RBP + 0x26);
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    puVar30 = (ulonglong *)(lVar2 + 0x7d519b69);
    if (cVar26 == '0') {
      *(char *)puVar30 = (char)uVar11;
    }
    if (cVar26 == '1') {
      *(short *)puVar30 = (short)uVar11;
    }
    if (cVar26 == '2') {
      *(int *)puVar30 = (int)uVar11;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar30 = (ulonglong *)(lVar2 + 0x7d519b6d);
        *(undefined4 *)puVar30 = 0;
      }
    }
    if (cVar26 == '3') {
      *puVar30 = uVar11;
    }
  }
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar12;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x77d52795;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x52d6c3bf;
  bVar4 = (byte)uVar12;
  *(byte *)(unaff_RBP + 0x142) = bVar4 >> 4 ^ 0xb;
  *(byte *)(unaff_RBP + 0x26) = (bVar4 & 0xf) + 0x2f;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x5d509088;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x685ee0ef;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5d509088;
  }
  puVar7 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a);
  uVar34 = *puVar7 ^ *(uint *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar34;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x6aee3cc5;
  uVar12 = *(uint *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x380be087;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)(uVar34 ^ uVar12) ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar12;
  piVar24 = (int *)(unaff_RBP + 0x77);
  *piVar24 = *piVar24 + -0x451f10fb;
  uVar11 = ((((ulonglong)piVar24 | 0xffffffffffffff9e) &
            ((longlong)puVar7 + (-0x137 - unaff_RBP) | 1) + 0x7ffffffc) + 1) - (ulonglong)uVar12;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x649f8d6b;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + ((char)uVar12 - (char)uVar1);
  if (*(char *)(unaff_RBP + 0x142) == '\t') {
    cVar26 = *(char *)(unaff_RBP + 0x26);
    puVar7 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar7 + -0x7d519b69);
    if (cVar26 == '0') {
      puVar7 = (uint *)CONCAT71((int7)((ulonglong)puVar7 >> 8),(char)*puVar7);
    }
    if (cVar26 == '1') {
      puVar7 = (uint *)CONCAT62((int6)((ulonglong)puVar7 >> 0x10),(short)*puVar7);
    }
    if (cVar26 == '2') {
      puVar7 = (uint *)(ulonglong)*puVar7;
    }
    if (cVar26 == '3') {
      puVar7 = *(uint **)puVar7;
    }
    uVar11 = (ulonglong)puVar7 ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
             *(ulonglong *)(unaff_RBP + 0xc3);
    *(ulonglong *)(unaff_RBP + 0x10e) = uVar11;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\n') {
    puVar30 = (ulonglong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar30 + -0x7d519b69;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         *puVar30 ^ 0x539dd3 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '2') {
      *(undefined1 *)(unaff_RBP + 0x74) = 3;
    }
  }
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  cVar26 = *(char *)(unaff_RBP + 0x26);
  uVar8 = (undefined7)(uVar11 >> 8);
  bVar4 = *(char *)(unaff_RBP + 0x5a) - 0xfU ^ 0xd3;
  puVar25 = (ulonglong *)(unaff_RBP + 0x143);
  uVar11 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^ *puVar25 ^
           0x539dd3;
  puVar30 = puVar35 + 1;
  if ((bVar4 == 0x94) &&
     (*puVar35 = *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) + unaff_RBP),
     puVar30 = puVar35, cVar26 == '0')) {
    uVar39 = *puVar35;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    cVar28 = (char)uVar11;
    cVar9 = cVar28 + '\x01';
    uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar9);
    *puVar35 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar28,'\x01') * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)(cVar9 < '\0') * 0x80 | (ulonglong)(cVar9 == '\0') * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x94) && (cVar26 == '1')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar5 = (short)uVar11;
    uVar10 = sVar5 + 1;
    uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar10);
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar5,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x94) && (cVar26 == '2')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar6 = (int)uVar11;
    uVar12 = iVar6 + 1;
    uVar11 = (ulonglong)uVar12;
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar6,1) * 0x800 |
               (ulonglong)bVar36 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar12 < 0) * 0x80 | (ulonglong)(uVar12 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar4 == 0x94) && (cVar26 == '3')) {
    uVar39 = *puVar30;
    in_NT = (uVar39 & 0x4000) != 0;
    bVar36 = (uVar39 & 0x400) != 0;
    in_IF = (uVar39 & 0x200) != 0;
    in_TF = (uVar39 & 0x100) != 0;
    in_AF = (uVar39 & 0x10) != 0;
    in_ID = (uVar39 & 0x200000) != 0;
    in_AC = (uVar39 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar37 = SCARRY8(uVar11,1);
    uVar11 = uVar11 + 1;
    *puVar30 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar37 * 0x800 | (ulonglong)bVar36 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar11 < 0) * 0x80 | (ulonglong)(uVar11 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar39 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar4 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar11 = uVar11 ^ 0x61e5f994;
      puVar25 = (ulonglong *)(unaff_RBP + 0x16c);
      *puVar25 = uVar11;
    }
    else {
      uVar11 = uVar11 - 0x539dd3 ^ 0x7d519b69;
      puVar25 = (ulonglong *)(unaff_RBP + 0x12a);
      *puVar25 = uVar11;
    }
  }
  bVar4 = *(char *)(unaff_RBP + 0x5a) - 0xf;
  uVar39 = (((((ulonglong)puVar25 ^ 0x12) & 0x94 ^ unaff_RBP ^ (ulonglong)puVar25) - 0x42 ^ 0x94) -
            unaff_RBP ^ (ulonglong)puVar25 | 0xffff) + 0xffff;
  uVar12 = *(uint *)(unaff_RBP + 0x77) & 1;
  if (uVar12 != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x33029fb0;
    uVar39 = (uVar39 ^ 0xe5) - CONCAT71(uVar8,bVar4) | (ulonglong)uVar12;
  }
  uVar14 = unaff_RBP + 0x77;
  uVar39 = uVar39 & 0x7fffffff;
  cVar26 = (bVar4 ^ 0xd3) + 0x23;
  if (cVar26 == '\0') {
    uVar39 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3);
    uVar11 = uVar39 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3;
    uVar15 = 0xcc5;
    uVar39 = (((((uVar14 | CONCAT71(uVar8,cVar26)) & 0xcd ^ 0x6a) & 0xf) - uVar39 |
               (ulonglong)uVar12 | 0x91) ^ unaff_RBP) * 2;
    cVar26 = *(char *)(unaff_RBP + 0x26) + -0x2f;
    if (cVar26 == '\x01') {
      cVar28 = (char)uVar11;
      cVar9 = -cVar28;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar9);
      puVar20 = puVar30 + -1;
      puVar30 = puVar30 + -1;
      *puVar20 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar28) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar9 < '\0') * 0x80 |
                 (ulonglong)(cVar9 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 | (ulonglong)(cVar28 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar15 = 0x22;
    }
    if (cVar26 == '\x02') {
      sVar5 = (short)uVar11;
      uVar10 = -sVar5;
      uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar10);
      puVar21 = puVar30 + -1;
      puVar30 = puVar30 + -1;
      *puVar21 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar5) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar10 < 0) * 0x80 |
                 (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar5 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar39 = (uVar39 + 0x1b & 0x1d) - 0x7d;
      uVar15 = uVar15 + 0x78;
    }
    if (cVar26 == '\x03') {
      iVar6 = (int)uVar11;
      uVar12 = -iVar6;
      uVar11 = (ulonglong)uVar12;
      puVar22 = (ulonglong *)((longlong)puVar30 + -8);
      puVar30 = (ulonglong *)((longlong)puVar30 + -8);
      *puVar22 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar6) * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar12 < 0) * 0x80 |
                 (ulonglong)(uVar12 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar6 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar15 = uVar15 | uVar14;
      uVar39 = (uVar39 & uVar14 | 0x80) + CONCAT71(uVar8,cVar26) | uVar15;
    }
    if (cVar26 == '\x04') {
      bVar37 = uVar11 != 0;
      bVar38 = SBORROW8(0,uVar11);
      uVar11 = -uVar11;
      puVar23 = (ulonglong *)((longlong)puVar30 + -8);
      puVar30 = (ulonglong *)((longlong)puVar30 + -8);
      *puVar23 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar38 * 0x800 |
                 (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar11 < 0) * 0x80 |
                 (ulonglong)(uVar11 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar37 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar39 = uVar39 - uVar14;
      uVar15 = 0;
    }
    uVar39 = ((uVar15 ^ 0xd7) & 0x87) - 0x800000db &
             (ulonglong)((byte *)(unaff_RBP + 0xf1) + (uVar39 ^ 0xffffffff80000000));
    bVar4 = *(byte *)(unaff_RBP + 0xf1);
    if (bVar4 < 0x14) {
      uVar11 = uVar11 ^ 0x61e5f994;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11;
      uVar39 = ((uVar39 ^ CONCAT71((int7)((ulonglong)puVar25 >> 8),bVar4) | 0x97) ^ 0x800) -
               (longlong)(unaff_RBP + 0x16c);
    }
    else {
      uVar11 = uVar11 - 0x539dd3 ^ 0x7d519b69;
      uVar39 = uVar39 & 0x90 | 4;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11;
    }
    uVar39 = uVar39 + 0x90;
  }
  puVar35 = puVar30;
  if (*(char *)(unaff_RBP + 0x5a) == -0x60) {
    uVar31 = ~(*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3);
    uVar15 = uVar14 - uVar39;
    puVar35 = puVar30 + -1;
    puVar30[-1] = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar14,uVar39) * 0x800 |
                  (ulonglong)bVar36 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar15 < 0) * 0x80 |
                  (ulonglong)(uVar15 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar15 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(uVar14 < uVar39) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar31 ^ 0x61e5f994;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar31 - 0x539dd3 ^ 0x7d519b69;
      puVar35 = puVar30 + -1;
    }
  }
  bVar4 = (*(char *)(unaff_RBP + 0x5a) - 0xfU ^ 0xd3) + 0x98;
  cVar26 = *(char *)(unaff_RBP + 0x26);
  uVar8 = (undefined7)(uVar11 >> 8);
  cVar9 = cVar26 + -0x2f;
  uVar14 = CONCAT71(uVar8,cVar9);
  uVar32 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x539dd3;
  puVar25 = (ulonglong *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14);
  puVar33 = (undefined8 *)(*(ushort *)puVar25 + unaff_RBP);
  uVar31 = uVar14 - (uVar32 - 0x3c & 0xffffffff80000000);
  uVar15 = ((-uVar32 ^ 0x90) + 0x14c ^ 0x62) & uVar14;
  uVar39 = (((((ulonglong)puVar33 ^ uVar14) & uVar32 & 0xffff) - 0x70 | 0xf0) & uVar14 |
            (ulonglong)puVar25 | 0x800) & (ulonglong)puVar25;
  puVar30 = puVar35;
  if (bVar4 == 0) {
    puVar35[-1] = *puVar33;
    uVar39 = uVar39 + 0x52 ^ 0x80 | 0xfa;
    puVar30 = puVar35 + -1;
    if (cVar9 == '\x01') {
      uVar40 = puVar35[-1];
      cVar29 = (char)uVar32;
      cVar28 = cVar29 + -1;
      uVar32 = CONCAT71((int7)(uVar32 >> 8),cVar28);
      puVar35[-1] = (ulonglong)((uVar40 & 0x4000) != 0) * 0x4000 |
                    (ulonglong)SBORROW1(cVar29,'\x01') * 0x800 |
                    (ulonglong)((uVar40 & 0x400) != 0) * 0x400 |
                    (ulonglong)((uVar40 & 0x200) != 0) * 0x200 |
                    (ulonglong)((uVar40 & 0x100) != 0) * 0x100 | (ulonglong)(cVar28 < '\0') * 0x80 |
                    (ulonglong)(cVar28 == '\0') * 0x40 | (ulonglong)((uVar40 & 0x10) != 0) * 0x10 |
                    (ulonglong)((POPCOUNT(cVar28) & 1U) == 0) * 4 | (ulonglong)((uVar40 & 1) != 0) |
                    (ulonglong)((uVar40 & 0x200000) != 0) * 0x200000 |
                    (ulonglong)((uVar40 & 0x40000) != 0) * 0x40000;
      puVar30 = puVar35 + -1;
    }
  }
  if ((bVar4 == 0) && (cVar9 == '\x02')) {
    uVar39 = uVar39 - (longlong)puVar25;
    uVar15 = *puVar30;
    sVar5 = (short)uVar32;
    uVar10 = sVar5 - 1;
    uVar32 = CONCAT62((int6)(uVar32 >> 0x10),uVar10);
    *puVar30 = (ulonglong)((uVar15 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW2(sVar5,1) * 0x800 |
               (ulonglong)((uVar15 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar15 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar15 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar10 < 0) * 0x80 |
               (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)((uVar15 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar15 & 1) != 0)
               | (ulonglong)((uVar15 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar15 & 0x40000) != 0) * 0x40000;
    uVar15 = 0x12;
  }
  if ((bVar4 == 0) && (cVar9 == '\x03')) {
    uVar15 = uVar15 + uVar32;
    uVar40 = *puVar30;
    iVar6 = (int)uVar32;
    uVar12 = iVar6 - 1;
    uVar32 = (ulonglong)uVar12;
    *puVar30 = (ulonglong)((uVar40 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW4(iVar6,1) * 0x800 |
               (ulonglong)((uVar40 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar40 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar40 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar12 < 0) * 0x80 |
               (ulonglong)(uVar12 == 0) * 0x40 | (ulonglong)((uVar40 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar40 & 1) != 0)
               | (ulonglong)((uVar40 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar40 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar4 == 0) && (cVar9 == '\x04')) {
    uVar40 = *puVar30;
    bVar36 = SBORROW8(uVar32,1);
    uVar32 = uVar32 - 1;
    *puVar30 = (ulonglong)((uVar40 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar36 * 0x800 |
               (ulonglong)((uVar40 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar40 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar40 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar32 < 0) * 0x80
               | (ulonglong)(uVar32 == 0) * 0x40 | (ulonglong)((uVar40 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar32 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar40 & 1) != 0)
               | (ulonglong)((uVar40 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar40 & 0x40000) != 0) * 0x40000;
    uVar15 = (uVar15 ^ 0x400) - 0x87;
  }
  puVar35 = puVar25;
  if (bVar4 == 0) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar35 = (ulonglong *)(unaff_RBP + 0x16c);
      uVar15 = (1U - CONCAT71((int7)((ulonglong)puVar33 >> 8),*(byte *)(unaff_RBP + 0xf1)) | 0xca) +
               0xf9;
      *puVar35 = uVar32 ^ 0x61e5f994;
      uVar39 = 0x14;
    }
    else {
      uVar32 = uVar32 - 0x539dd3 ^ 0x7d519b69;
      uVar39 = 0;
      uVar15 = (uVar32 | 4) - 0x4b;
      puVar35 = (ulonglong *)(unaff_RBP + 0x12a);
      *puVar35 = uVar32;
    }
  }
  cVar9 = (*(char *)(unaff_RBP + 0x5a) - 0xfU ^ 0xd3) + 9;
  uVar32 = CONCAT71((int7)((ulonglong)puVar35 >> 8),cVar9);
  uVar11 = (((longlong)puVar25 +
             (uVar39 - 0x80000000) +
             (((((((uVar11 - 0x4f ^ unaff_RBP + 0x10e | (ulonglong)bVar4) + uVar14 |
                  ((CONCAT71(uVar8,cVar26) | 0xca) & uVar14) - 0x70 & 0x1b | 0x24d) + 0x4e | 0x28) -
                 (ulonglong)bVar4 | 0xd6) ^ unaff_RBP + 0x28) - 0x24d & uVar14) + 0x7fffffde & 0x87
             ^ 0x440) ^ 2) + 0xf1 ^ 0x7fffffff ^ unaff_RBP ^ 0xfa) - 0xf1;
  uVar39 = (uVar11 ^ uVar31 | 0x78) - 0x80;
  if ((cVar9 != '\0') && (*(char *)(unaff_RBP + 0x5a) != '9')) {
    uVar11 = CONCAT71((int7)(uVar15 >> 8),*(byte *)(unaff_RBP + 0xf1));
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar11 = uVar11 - 0x42 & 0x7fffffff;
      uVar32 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x61e5f994;
      puVar35 = (ulonglong *)(((uVar39 ^ 0x1d) + 0xfa | 0x28) ^ 0xf9);
    }
    else {
      puVar35 = (ulonglong *)(unaff_RBP + 0x12a);
      uVar11 = uVar32 | (uVar11 | 0x2df) + uVar31;
      uVar32 = (*puVar35 ^ 0x7d519b69) + 0x539dd3;
    }
    cVar26 = *(char *)(unaff_RBP + 0x26);
    uVar14 = CONCAT71((int7)(unaff_RBP + 0x26 >> 8),cVar26);
    uVar11 = ((uVar11 - (longlong)puVar35) + 0xd7 ^ 0xc5) - 0xf1;
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    uVar15 = (((ulonglong)puVar35 ^ unaff_RBP) - uVar32) - uVar14;
    uVar39 = (uVar15 ^ uVar32) * 2;
    puVar35 = (ulonglong *)(lVar2 + 0x7d519b69);
    if (cVar26 == '0') {
      uVar39 = 0;
      *(char *)puVar35 = (char)uVar32;
    }
    if (cVar26 == '1') {
      *(short *)puVar35 = (short)uVar32;
      uVar11 = uVar11 & 0x1d;
    }
    if (cVar26 == '2') {
      *(int *)puVar35 = (int)uVar32;
      uVar11 = (uVar11 ^ uVar39) - 0xfa;
      uVar39 = (((uVar39 | ((uVar32 & 4 | uVar14) - uVar15) - 0x62) ^ 0xffff) & 0x80) - 2;
      uVar32 = CONCAT71((int7)(uVar32 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar35 = (ulonglong *)(lVar2 + 0x7d519b6d);
        uVar11 = (uVar11 | uVar39) & 0xf0;
        uVar39 = uVar39 & 4 | (ulonglong)puVar35 & 0x12;
        *(undefined4 *)puVar35 = 0;
      }
    }
    if (cVar26 == '3') {
      *puVar35 = uVar32;
      uVar11 = (uVar11 ^ (ulonglong)puVar35) + 8;
      uVar39 = (uVar39 | (ulonglong)puVar35) - (longlong)puVar35;
    }
    uVar39 = uVar39 + 0x90 & 0x70;
  }
  uVar12 = *(uint *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = uVar12;
  uVar15 = (uVar12 & uVar32) - 0xfa & 4 ^ 0x1b;
  uVar14 = 0x12;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) != '\0') {
    puVar35 = (ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) + unaff_RBP);
    *puVar35 = *puVar30;
    uVar14 = ((((uVar39 & uVar32 ^ 0x30b | 0x7fffffff) & (uVar11 & 0x400 ^ 0xf1) + 0x90 & uVar15) +
               (uVar15 | 8) & 0xffffffff80000092 | 0x78) + 0x90 & (ulonglong)puVar35) - 0xf9;
  }
  uVar10 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar10;
  uVar12 = (uint)uVar10 + *(int *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar14;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar12;
  uVar3 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar12 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  *puVar30 = 0x12;
  puVar30[-1] = (ulonglong)(puVar30 + -1);
  puVar30[-1] = puVar30[-1] + 8;
  LOCK();
  *puVar30 = puVar30[-1];
  UNLOCK();
  puVar33 = (undefined8 *)*puVar30;
  puVar33[-1] = uVar3;
  *puVar33 = puVar33[-1];
  return 5;
}

