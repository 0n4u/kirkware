/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86b842
 * RVA: 0xC6B842
 * Ghidra symbol: FUN_1e5dd86b842
 * Signature: undefined FUN_1e5dd86b842(void)
 */

ulonglong FUN_1e5dd86b842(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong unaff_RBP;
  char cVar13;
  short sVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  char cVar18;
  char cVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined7 uVar22;
  char cVar23;
  ushort uVar24;
  byte bVar25;
  ulonglong uVar26;
  uint *puVar27;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uStack_8;
  
  bVar28 = false;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4c088052;
  }
  bVar25 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe);
  uVar1 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x55b2e020;
  bVar25 = (bVar25 ^ (byte)uVar1) + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x7b011b0e;
  *(byte *)(unaff_RBP + 0x142) = (bVar25 >> 4) + 0x4e;
  *(byte *)(unaff_RBP + 0x26) = (bVar25 & 0xf) + 0x24;
  uVar5 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 6) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar5;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x35945fb1;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3be629ba;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) - ((byte)uVar5 ^ (byte)uVar1);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x58aae2e2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x41d9ed08;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x41d9ed08;
  uVar5 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar5;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5f474c73;
  iVar15 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x72b992e7;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)(uVar5 + iVar15) + 0x5e4e0ebe) - *(longlong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  uVar4 = (unaff_RBP + 0xc3 | 0xca) + 4;
  uVar20 = 0;
  if (*(char *)(unaff_RBP + 0x142) == 'O') {
    plVar6 = (longlong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
               *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebeU & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar6 + -0x72b32f8f;
    *(longlong *)(unaff_RBP + 0x10e) =
         ((*plVar6 + 0x5e4e0ebe) - *(longlong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    uVar4 = (longlong)plVar6 + 0xe5;
    uVar20 = (-0x5f - unaff_RBP) - uVar4;
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\'') {
      uVar21 = uVar20 ^ 0xe;
      uVar20 = 0x200;
      uVar4 = (uVar4 + (uVar21 - 0x80) & 100) - 0x80;
      *(undefined1 *)(unaff_RBP + 0x74) = 0x67;
    }
  }
  uVar16 = unaff_RBP + 0x17e;
  uVar21 = 0;
  uVar22 = (undefined7)(uVar20 >> 8);
  cVar19 = *(char *)(unaff_RBP + 0x142) + -0x4e;
  uVar20 = CONCAT71(uVar22,cVar19);
  if (cVar19 == '\x02') {
    uVar4 = (((uVar4 ^ 0xf) * 2 ^ uVar16) + CONCAT71(uVar22,*(char *)(unaff_RBP + 0x142)) | 0xca) +
            0xfa & uVar20 & 4 | unaff_RBP;
    uVar21 = uVar4 ^ 0x80;
    uVar26 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
             *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebeU & 0xffff;
    lVar17 = ((((uVar20 ^ 0xf) - (uVar21 - 0x42)) - unaff_RBP | uVar26) & 4 ^ 0x80) +
             ((((uVar4 + 0xca & uVar21 & 0xf1 ^ unaff_RBP + 0x10e & 0x40) + 0xf | 0x91) - uVar20 | 1
              ) ^ unaff_RBP + 0x26);
    cVar19 = *(char *)(unaff_RBP + 0x26) + -0x24;
    uVar16 = CONCAT71((int7)(uVar16 >> 8),cVar19);
    puVar27 = *(uint **)(uVar26 + unaff_RBP);
    uVar4 = lVar17 + 0x78;
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar27 + -0x72b32f8f);
    if (cVar19 == '\x01') {
      puVar27 = (uint *)CONCAT71((int7)((ulonglong)puVar27 >> 8),(char)*puVar27);
    }
    if (cVar19 == '\x02') {
      puVar27 = (uint *)CONCAT62((int6)((ulonglong)puVar27 >> 0x10),(short)*puVar27);
    }
    if (cVar19 == '\x03') {
      puVar27 = (uint *)(ulonglong)*puVar27;
      uVar4 = lVar17 + 0xc6;
    }
    if (cVar19 == '\x04') {
      puVar27 = *(uint **)puVar27;
    }
    uVar21 = (((uVar4 ^ 0x40) + 0xc5 | 0xdd) ^ 0x7fffffff | 0x62) - 0x40;
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar27 +
         *(longlong *)(unaff_RBP + 0xc3) + (0x5e4e0ebe - *(longlong *)(unaff_RBP + 0x143)));
  }
  uVar4 = (uVar21 | 0xffffffffffffff2d) & 0xffffffff80000000;
  puVar7 = (ulonglong *)register0x00000020;
  if (*(char *)(unaff_RBP + 0x5a) == -0x39) {
    uVar21 = ~(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
               *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebeU);
    uVar20 = uVar4 - uVar16;
    puVar7 = &uStack_8;
    uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar4,uVar16) * 0x800 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar20 < 0) * 0x80 | (ulonglong)(uVar20 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(uVar4 < uVar16) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar21 + 0x5b8be14b;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar21 - 0xd1013e4d;
      puVar7 = &uStack_8;
    }
  }
  cVar19 = *(char *)(unaff_RBP + 0x26);
  cVar18 = *(char *)(unaff_RBP + 0x5a);
  uVar4 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebe;
  puVar12 = puVar7;
  if (cVar18 == -0x13) {
    puVar7[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
    puVar12 = puVar7 + -1;
    if (cVar19 == '%') {
      uVar20 = puVar7[-1];
      in_NT = (uVar20 & 0x4000) != 0;
      bVar28 = (uVar20 & 0x400) != 0;
      in_IF = (uVar20 & 0x200) != 0;
      in_TF = (uVar20 & 0x100) != 0;
      in_AF = (uVar20 & 0x10) != 0;
      in_ID = (uVar20 & 0x200000) != 0;
      in_AC = (uVar20 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar13 = (char)uVar4;
      cVar23 = cVar13 + -1;
      uVar4 = CONCAT71((int7)(uVar4 >> 8),cVar23);
      puVar7[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar13,'\x01') * 0x800 |
                   (ulonglong)bVar28 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                   (ulonglong)(cVar23 < '\0') * 0x80 | (ulonglong)(cVar23 == '\0') * 0x40 |
                   (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar23) & 1U) == 0) * 4 |
                   (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                   (ulonglong)in_AC * 0x40000;
      puVar12 = puVar7 + -1;
    }
  }
  if ((cVar18 == -0x13) && (cVar19 == '&')) {
    uVar20 = *puVar12;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar28 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar14 = (short)uVar4;
    uVar24 = sVar14 - 1;
    uVar4 = CONCAT62((int6)(uVar4 >> 0x10),uVar24);
    *puVar12 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar14,1) * 0x800 |
               (ulonglong)bVar28 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar18 == -0x13) && (cVar19 == '\'')) {
    uVar20 = *puVar12;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar28 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar15 = (int)uVar4;
    uVar5 = iVar15 - 1;
    uVar4 = (ulonglong)uVar5;
    *puVar12 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar15,1) * 0x800 |
               (ulonglong)bVar28 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar5 < 0) * 0x80 | (ulonglong)(uVar5 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar18 == -0x13) && (cVar19 == '(')) {
    uVar20 = *puVar12;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar28 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar29 = SBORROW8(uVar4,1);
    uVar4 = uVar4 - 1;
    *puVar12 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar29 * 0x800 | (ulonglong)bVar28 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar4 < 0) * 0x80 | (ulonglong)(uVar4 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar18 == -0x13) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar4 + 0x5b8be14b;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar4 - 0xd1013e4d;
    }
  }
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  if (*(char *)(unaff_RBP + 0x5a) == 'b') {
    uVar4 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
            *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebe;
    cVar19 = *(char *)(unaff_RBP + 0x26);
    if (cVar19 == '%') {
      cVar23 = (char)uVar4;
      cVar18 = -cVar23;
      uVar4 = CONCAT71((int7)(uVar4 >> 8),cVar18);
      puVar8 = puVar12 + -1;
      puVar12 = puVar12 + -1;
      *puVar8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar23) * 0x800 |
                (ulonglong)bVar28 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar18 < '\0') * 0x80 |
                (ulonglong)(cVar18 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(cVar18) & 1U) == 0) * 4 | (ulonglong)(cVar23 != '\0') |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar19 == '&') {
      sVar14 = (short)uVar4;
      uVar24 = -sVar14;
      uVar4 = CONCAT62((int6)(uVar4 >> 0x10),uVar24);
      puVar9 = puVar12 + -1;
      puVar12 = puVar12 + -1;
      *puVar9 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar14) * 0x800 |
                (ulonglong)bVar28 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar24 < 0) * 0x80 |
                (ulonglong)(uVar24 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar14 != 0) |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar19 == '\'') {
      iVar15 = (int)uVar4;
      uVar5 = -iVar15;
      uVar4 = (ulonglong)uVar5;
      puVar10 = (ulonglong *)((longlong)puVar12 + -8);
      puVar12 = (ulonglong *)((longlong)puVar12 + -8);
      *puVar10 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar15) * 0x800 |
                 (ulonglong)bVar28 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar5 < 0) * 0x80 |
                 (ulonglong)(uVar5 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar15 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar19 == '(') {
      bVar29 = uVar4 != 0;
      bVar30 = SBORROW8(0,uVar4);
      uVar4 = -uVar4;
      puVar11 = (ulonglong *)((longlong)puVar12 + -8);
      puVar12 = (ulonglong *)((longlong)puVar12 + -8);
      *puVar11 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar30 * 0x800 |
                 (ulonglong)bVar28 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar4 < 0) * 0x80 |
                 (ulonglong)(uVar4 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar29 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar4 + 0x5b8be14b;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar4 - 0xd1013e4d;
    }
  }
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  cVar19 = *(char *)(unaff_RBP + 0x26);
  cVar18 = *(char *)(unaff_RBP + 0x5a);
  uVar4 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143)) - 0x5e4e0ebe;
  puVar7 = puVar12;
  if (cVar18 == '\x19') {
    puVar12[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
    puVar7 = puVar12 + -1;
    if (cVar19 == '%') {
      uVar20 = puVar12[-1];
      cVar13 = (char)uVar4;
      cVar23 = cVar13 + '\x01';
      uVar4 = CONCAT71((int7)(uVar4 >> 8),cVar23);
      puVar12[-1] = (ulonglong)((uVar20 & 0x4000) != 0) * 0x4000 |
                    (ulonglong)SCARRY1(cVar13,'\x01') * 0x800 |
                    (ulonglong)((uVar20 & 0x400) != 0) * 0x400 |
                    (ulonglong)((uVar20 & 0x200) != 0) * 0x200 |
                    (ulonglong)((uVar20 & 0x100) != 0) * 0x100 | (ulonglong)(cVar23 < '\0') * 0x80 |
                    (ulonglong)(cVar23 == '\0') * 0x40 | (ulonglong)((uVar20 & 0x10) != 0) * 0x10 |
                    (ulonglong)((POPCOUNT(cVar23) & 1U) == 0) * 4 | (ulonglong)((uVar20 & 1) != 0) |
                    (ulonglong)((uVar20 & 0x200000) != 0) * 0x200000 |
                    (ulonglong)((uVar20 & 0x40000) != 0) * 0x40000;
      puVar7 = puVar12 + -1;
    }
  }
  if ((cVar18 == '\x19') && (cVar19 == '&')) {
    uVar20 = *puVar7;
    sVar14 = (short)uVar4;
    uVar24 = sVar14 + 1;
    uVar4 = CONCAT62((int6)(uVar4 >> 0x10),uVar24);
    *puVar7 = (ulonglong)((uVar20 & 0x4000) != 0) * 0x4000 | (ulonglong)SCARRY2(sVar14,1) * 0x800 |
              (ulonglong)((uVar20 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar20 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar20 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar24 < 0) * 0x80 |
              (ulonglong)(uVar24 == 0) * 0x40 | (ulonglong)((uVar20 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar20 & 1) != 0)
              | (ulonglong)((uVar20 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar20 & 0x40000) != 0) * 0x40000;
  }
  if ((cVar18 == '\x19') && (cVar19 == '\'')) {
    uVar20 = *puVar7;
    iVar15 = (int)uVar4;
    uVar5 = iVar15 + 1;
    uVar4 = (ulonglong)uVar5;
    *puVar7 = (ulonglong)((uVar20 & 0x4000) != 0) * 0x4000 | (ulonglong)SCARRY4(iVar15,1) * 0x800 |
              (ulonglong)((uVar20 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar20 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar20 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar5 < 0) * 0x80 |
              (ulonglong)(uVar5 == 0) * 0x40 | (ulonglong)((uVar20 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar20 & 1) != 0) |
              (ulonglong)((uVar20 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar20 & 0x40000) != 0) * 0x40000;
  }
  if ((cVar18 == '\x19') && (cVar19 == '(')) {
    uVar20 = *puVar7;
    bVar28 = SCARRY8(uVar4,1);
    uVar4 = uVar4 + 1;
    *puVar7 = (ulonglong)((uVar20 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar28 * 0x800 |
              (ulonglong)((uVar20 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar20 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar20 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar4 < 0) * 0x80 |
              (ulonglong)(uVar4 == 0) * 0x40 | (ulonglong)((uVar20 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar20 & 1) != 0) |
              (ulonglong)((uVar20 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar20 & 0x40000) != 0) * 0x40000;
  }
  if (cVar18 == '\x19') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar4 + 0x5b8be14b;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar4 - 0xd1013e4d;
    }
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x52a30884;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 7) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP) = *puVar7;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4d7ebc54;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x52de5ad0;
  }
  if ((*(char *)(unaff_RBP + 0x5a) != '|') && (*(char *)(unaff_RBP + 0x5a) != '~')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      lVar17 = *(longlong *)(unaff_RBP + 0x16c) + -0x5b8be14b;
    }
    else {
      lVar17 = *(longlong *)(unaff_RBP + 0x12a) + 0xd1013e4d;
    }
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    plVar6 = (longlong *)(lVar2 + 0x72b32f8f);
    cVar19 = *(char *)(unaff_RBP + 0x26);
    if (cVar19 == '%') {
      *(char *)plVar6 = (char)lVar17;
    }
    if (cVar19 == '&') {
      *(short *)plVar6 = (short)lVar17;
    }
    if (cVar19 == '\'') {
      *(int *)plVar6 = (int)lVar17;
      lVar17 = CONCAT71((int7)((ulonglong)lVar17 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        plVar6 = (longlong *)(lVar2 + 0x72b32f93);
        *(undefined4 *)plVar6 = 0;
      }
    }
    if (cVar19 == '(') {
      *plVar6 = lVar17;
    }
  }
  uVar5 = ((uint)**(ushort **)(unaff_RBP + 0x15c) - *(int *)(unaff_RBP + 0x28)) + 0x7242dfb6;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar5;
  uVar3 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  plVar6 = (longlong *)(unaff_RBP + 0x15c);
  *plVar6 = *plVar6 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *puVar7 = 0x32f7391c;
  puVar7[-1] = 0x7af89764;
  puVar7[-2] = 0x6e6c5d18;
  puVar7[-2] = uVar3;
  puVar7[-1] = puVar7[-2];
  *puVar7 = puVar7[-1];
  return (ulonglong)plVar6 | 0x800;
}

