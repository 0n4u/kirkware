/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd33cc0
 * RVA: 0x133CC0
 * Ghidra symbol: FUN_1e5dcd33cc0
 * Signature: undefined FUN_1e5dcd33cc0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dcd33cc0(ulonglong param_1,ulonglong param_2,ulonglong param_3,uint param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  byte bVar10;
  undefined1 auVar18 [16];
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  undefined4 *puVar24;
  longlong lVar25;
  undefined1 in_XMM1 [16];
  undefined1 auVar26 [16];
  ushort uVar27;
  uint uVar28;
  uint uVar32;
  uint uVar33;
  undefined1 in_XMM2 [16];
  undefined1 auVar29 [16];
  uint uVar34;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  
  auVar18 = _DAT_1e5dd283ce0;
  iVar21 = 0;
  iVar20 = 0;
  iVar22 = iVar21;
  if (((0 < (int)param_4) && (iVar22 = iVar20, 0xf < param_4)) && (1 < DAT_1e5dd2f8bd8)) {
    lVar23 = (longlong)(int)param_4 + -1;
    if (((lVar23 + param_3 < param_1) || (lVar23 + param_1 < param_3)) &&
       ((lVar23 + param_2 < param_1 || (lVar23 + param_1 < param_2)))) {
      lVar23 = param_2 - param_3;
      lVar25 = param_1 - param_3;
      puVar24 = (undefined4 *)(param_3 + 4);
      do {
        auVar26 = pmovzxbd(in_XMM1,puVar24[-1]);
        auVar29 = pmovzxbd(in_XMM2,*(undefined4 *)(lVar23 + -4 + (longlong)puVar24));
        auVar29 = pmulld(auVar29,auVar18);
        iVar21 = iVar21 + 0x10;
        uVar28 = auVar29._0_4_ + auVar26._0_4_ + 2U >> 2;
        uVar32 = auVar29._4_4_ + auVar26._4_4_ + 2U >> 2;
        uVar33 = auVar29._8_4_ + auVar26._8_4_ + 2U >> 2;
        uVar34 = auVar29._12_4_ + auVar26._12_4_ + 2U >> 2;
        uVar3 = (ushort)uVar28 & 0xff;
        uVar4 = (ushort)uVar32 & 0xff;
        uVar5 = (ushort)uVar33 & 0xff;
        uVar7 = (ushort)uVar34 & 0xff;
        bVar10 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        uVar27 = (ushort)bVar10;
        bVar11 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar12 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar13 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        bVar14 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        bVar15 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar16 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar17 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        uVar3 = (ushort)bVar11;
        uVar4 = (ushort)bVar12;
        uVar5 = (ushort)bVar13;
        auVar29._0_4_ =
             CONCAT13((bVar13 != 0) * (uVar5 < 0x100) * bVar13 - (0xff < uVar5),
                      CONCAT12((bVar12 != 0) * (uVar4 < 0x100) * bVar12 - (0xff < uVar4),
                               CONCAT11((bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3),
                                        (bVar10 != 0) * (uVar27 < 0x100) * bVar10 - (0xff < uVar27))
                              ));
        uVar7 = (ushort)bVar14;
        auVar29[4] = (bVar14 != 0) * (uVar7 < 0x100) * bVar14 - (0xff < uVar7);
        uVar6 = (ushort)bVar15;
        auVar29[5] = (bVar15 != 0) * (uVar6 < 0x100) * bVar15 - (0xff < uVar6);
        uVar8 = (ushort)bVar16;
        auVar29[6] = (bVar16 != 0) * (uVar8 < 0x100) * bVar16 - (0xff < uVar8);
        uVar9 = (ushort)bVar17;
        auVar29[7] = (bVar17 != 0) * (uVar9 < 0x100) * bVar17 - (0xff < uVar9);
        auVar29[8] = (bVar10 != 0) * (uVar27 < 0x100) * bVar10 - (0xff < uVar27);
        auVar29[9] = (bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3);
        auVar29[10] = (bVar12 != 0) * (uVar4 < 0x100) * bVar12 - (0xff < uVar4);
        auVar29[0xb] = (bVar13 != 0) * (uVar5 < 0x100) * bVar13 - (0xff < uVar5);
        auVar29[0xc] = (bVar14 != 0) * (uVar7 < 0x100) * bVar14 - (0xff < uVar7);
        auVar29[0xd] = (bVar15 != 0) * (uVar6 < 0x100) * bVar15 - (0xff < uVar6);
        auVar29[0xe] = (bVar16 != 0) * (uVar8 < 0x100) * bVar16 - (0xff < uVar8);
        auVar29[0xf] = (bVar17 != 0) * (uVar9 < 0x100) * bVar17 - (0xff < uVar9);
        *(undefined4 *)(lVar25 + -4 + (longlong)puVar24) = auVar29._0_4_;
        auVar26 = pmovzxbd(auVar26,*puVar24);
        auVar29 = pmovzxbd(auVar29,*(undefined4 *)(lVar23 + (longlong)puVar24));
        puVar1 = puVar24 + 4;
        auVar29 = pmulld(auVar29,auVar18);
        uVar28 = auVar29._0_4_ + auVar26._0_4_ + 2U >> 2;
        uVar32 = auVar29._4_4_ + auVar26._4_4_ + 2U >> 2;
        uVar33 = auVar29._8_4_ + auVar26._8_4_ + 2U >> 2;
        uVar34 = auVar29._12_4_ + auVar26._12_4_ + 2U >> 2;
        uVar3 = (ushort)uVar28 & 0xff;
        uVar4 = (ushort)uVar32 & 0xff;
        uVar5 = (ushort)uVar33 & 0xff;
        uVar7 = (ushort)uVar34 & 0xff;
        bVar11 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        uVar27 = (ushort)bVar11;
        bVar12 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar13 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar14 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        bVar15 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        bVar16 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar17 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar10 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        uVar3 = (ushort)bVar12;
        uVar4 = (ushort)bVar13;
        uVar5 = (ushort)bVar14;
        auVar30._0_4_ =
             CONCAT13((bVar14 != 0) * (uVar5 < 0x100) * bVar14 - (0xff < uVar5),
                      CONCAT12((bVar13 != 0) * (uVar4 < 0x100) * bVar13 - (0xff < uVar4),
                               CONCAT11((bVar12 != 0) * (uVar3 < 0x100) * bVar12 - (0xff < uVar3),
                                        (bVar11 != 0) * (uVar27 < 0x100) * bVar11 - (0xff < uVar27))
                              ));
        uVar7 = (ushort)bVar15;
        auVar30[4] = (bVar15 != 0) * (uVar7 < 0x100) * bVar15 - (0xff < uVar7);
        uVar6 = (ushort)bVar16;
        auVar30[5] = (bVar16 != 0) * (uVar6 < 0x100) * bVar16 - (0xff < uVar6);
        uVar8 = (ushort)bVar17;
        auVar30[6] = (bVar17 != 0) * (uVar8 < 0x100) * bVar17 - (0xff < uVar8);
        uVar9 = (ushort)bVar10;
        auVar30[7] = (bVar10 != 0) * (uVar9 < 0x100) * bVar10 - (0xff < uVar9);
        auVar30[8] = (bVar11 != 0) * (uVar27 < 0x100) * bVar11 - (0xff < uVar27);
        auVar30[9] = (bVar12 != 0) * (uVar3 < 0x100) * bVar12 - (0xff < uVar3);
        auVar30[10] = (bVar13 != 0) * (uVar4 < 0x100) * bVar13 - (0xff < uVar4);
        auVar30[0xb] = (bVar14 != 0) * (uVar5 < 0x100) * bVar14 - (0xff < uVar5);
        auVar30[0xc] = (bVar15 != 0) * (uVar7 < 0x100) * bVar15 - (0xff < uVar7);
        auVar30[0xd] = (bVar16 != 0) * (uVar6 < 0x100) * bVar16 - (0xff < uVar6);
        auVar30[0xe] = (bVar17 != 0) * (uVar8 < 0x100) * bVar17 - (0xff < uVar8);
        auVar30[0xf] = (bVar10 != 0) * (uVar9 < 0x100) * bVar10 - (0xff < uVar9);
        *(undefined4 *)(lVar25 + -0x10 + (longlong)puVar1) = auVar30._0_4_;
        auVar26 = pmovzxbd(auVar26,puVar24[1]);
        auVar29 = pmovzxbd(auVar30,*(undefined4 *)(lVar23 + -0xc + (longlong)puVar1));
        auVar29 = pmulld(auVar29,auVar18);
        uVar28 = auVar29._0_4_ + auVar26._0_4_ + 2U >> 2;
        uVar32 = auVar29._4_4_ + auVar26._4_4_ + 2U >> 2;
        uVar33 = auVar29._8_4_ + auVar26._8_4_ + 2U >> 2;
        uVar34 = auVar29._12_4_ + auVar26._12_4_ + 2U >> 2;
        uVar3 = (ushort)uVar28 & 0xff;
        uVar4 = (ushort)uVar32 & 0xff;
        uVar5 = (ushort)uVar33 & 0xff;
        uVar7 = (ushort)uVar34 & 0xff;
        bVar10 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        uVar27 = (ushort)bVar10;
        bVar11 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar12 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar13 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        bVar14 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        bVar15 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar16 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar17 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        uVar3 = (ushort)bVar11;
        uVar4 = (ushort)bVar12;
        uVar5 = (ushort)bVar13;
        auVar31._0_4_ =
             CONCAT13((bVar13 != 0) * (uVar5 < 0x100) * bVar13 - (0xff < uVar5),
                      CONCAT12((bVar12 != 0) * (uVar4 < 0x100) * bVar12 - (0xff < uVar4),
                               CONCAT11((bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3),
                                        (bVar10 != 0) * (uVar27 < 0x100) * bVar10 - (0xff < uVar27))
                              ));
        uVar7 = (ushort)bVar14;
        auVar31[4] = (bVar14 != 0) * (uVar7 < 0x100) * bVar14 - (0xff < uVar7);
        uVar6 = (ushort)bVar15;
        auVar31[5] = (bVar15 != 0) * (uVar6 < 0x100) * bVar15 - (0xff < uVar6);
        uVar8 = (ushort)bVar16;
        auVar31[6] = (bVar16 != 0) * (uVar8 < 0x100) * bVar16 - (0xff < uVar8);
        uVar9 = (ushort)bVar17;
        auVar31[7] = (bVar17 != 0) * (uVar9 < 0x100) * bVar17 - (0xff < uVar9);
        auVar31[8] = (bVar10 != 0) * (uVar27 < 0x100) * bVar10 - (0xff < uVar27);
        auVar31[9] = (bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3);
        auVar31[10] = (bVar12 != 0) * (uVar4 < 0x100) * bVar12 - (0xff < uVar4);
        auVar31[0xb] = (bVar13 != 0) * (uVar5 < 0x100) * bVar13 - (0xff < uVar5);
        auVar31[0xc] = (bVar14 != 0) * (uVar7 < 0x100) * bVar14 - (0xff < uVar7);
        auVar31[0xd] = (bVar15 != 0) * (uVar6 < 0x100) * bVar15 - (0xff < uVar6);
        auVar31[0xe] = (bVar16 != 0) * (uVar8 < 0x100) * bVar16 - (0xff < uVar8);
        auVar31[0xf] = (bVar17 != 0) * (uVar9 < 0x100) * bVar17 - (0xff < uVar9);
        *(undefined4 *)(lVar25 + -0xc + (longlong)puVar1) = auVar31._0_4_;
        auVar29 = pmovzxbd(auVar31,*(undefined4 *)(lVar23 + -8 + (longlong)puVar1));
        in_XMM1 = pmovzxbd(auVar26,puVar24[2]);
        auVar26 = pmulld(auVar29,auVar18);
        uVar28 = auVar26._0_4_ + in_XMM1._0_4_ + 2U >> 2;
        uVar32 = auVar26._4_4_ + in_XMM1._4_4_ + 2U >> 2;
        uVar33 = auVar26._8_4_ + in_XMM1._8_4_ + 2U >> 2;
        uVar34 = auVar26._12_4_ + in_XMM1._12_4_ + 2U >> 2;
        uVar3 = (ushort)uVar28 & 0xff;
        uVar4 = (ushort)uVar32 & 0xff;
        uVar5 = (ushort)uVar33 & 0xff;
        uVar7 = (ushort)uVar34 & 0xff;
        bVar11 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        uVar27 = (ushort)bVar11;
        bVar12 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar13 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar14 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        bVar15 = ((uVar28 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar28 - (0xff < uVar3);
        bVar16 = ((uVar32 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar32 - (0xff < uVar4);
        bVar17 = ((uVar33 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar33 - (0xff < uVar5);
        bVar10 = ((uVar34 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar34 - (0xff < uVar7);
        uVar3 = (ushort)bVar12;
        uVar4 = (ushort)bVar13;
        uVar5 = (ushort)bVar14;
        in_XMM2._0_4_ =
             CONCAT13((bVar14 != 0) * (uVar5 < 0x100) * bVar14 - (0xff < uVar5),
                      CONCAT12((bVar13 != 0) * (uVar4 < 0x100) * bVar13 - (0xff < uVar4),
                               CONCAT11((bVar12 != 0) * (uVar3 < 0x100) * bVar12 - (0xff < uVar3),
                                        (bVar11 != 0) * (uVar27 < 0x100) * bVar11 - (0xff < uVar27))
                              ));
        uVar7 = (ushort)bVar15;
        in_XMM2[4] = (bVar15 != 0) * (uVar7 < 0x100) * bVar15 - (0xff < uVar7);
        uVar6 = (ushort)bVar16;
        in_XMM2[5] = (bVar16 != 0) * (uVar6 < 0x100) * bVar16 - (0xff < uVar6);
        uVar8 = (ushort)bVar17;
        in_XMM2[6] = (bVar17 != 0) * (uVar8 < 0x100) * bVar17 - (0xff < uVar8);
        uVar9 = (ushort)bVar10;
        in_XMM2[7] = (bVar10 != 0) * (uVar9 < 0x100) * bVar10 - (0xff < uVar9);
        in_XMM2[8] = (bVar11 != 0) * (uVar27 < 0x100) * bVar11 - (0xff < uVar27);
        in_XMM2[9] = (bVar12 != 0) * (uVar3 < 0x100) * bVar12 - (0xff < uVar3);
        in_XMM2[10] = (bVar13 != 0) * (uVar4 < 0x100) * bVar13 - (0xff < uVar4);
        in_XMM2[0xb] = (bVar14 != 0) * (uVar5 < 0x100) * bVar14 - (0xff < uVar5);
        in_XMM2[0xc] = (bVar15 != 0) * (uVar7 < 0x100) * bVar15 - (0xff < uVar7);
        in_XMM2[0xd] = (bVar16 != 0) * (uVar6 < 0x100) * bVar16 - (0xff < uVar6);
        in_XMM2[0xe] = (bVar17 != 0) * (uVar8 < 0x100) * bVar17 - (0xff < uVar8);
        in_XMM2[0xf] = (bVar10 != 0) * (uVar9 < 0x100) * bVar10 - (0xff < uVar9);
        *(undefined4 *)(lVar25 + -8 + (longlong)puVar1) = in_XMM2._0_4_;
        puVar24 = puVar1;
        iVar22 = iVar21;
      } while ((longlong)((-4 - param_3) + (longlong)puVar1) <
               (longlong)((longlong)(int)param_4 & 0xfffffffffffffff0U));
    }
  }
  lVar23 = (longlong)iVar22;
  if (lVar23 < (int)param_4) {
    pbVar19 = (byte *)(lVar23 + param_3);
    lVar23 = (int)param_4 - lVar23;
    do {
      pbVar2 = pbVar19 + (param_2 - param_3);
      bVar10 = *pbVar19;
      pbVar19 = pbVar19 + 1;
      pbVar19[(param_1 - param_3) + -1] =
           (byte)(bVar10 + 2 + (uint)*pbVar2 + (uint)*pbVar2 * 2 >> 2);
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
  }
  return param_1;
}

