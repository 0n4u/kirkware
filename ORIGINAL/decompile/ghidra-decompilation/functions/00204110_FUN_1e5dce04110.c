/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04110
 * RVA: 0x204110
 * Ghidra symbol: FUN_1e5dce04110
 * Signature: undefined FUN_1e5dce04110(void)
 */

undefined8 FUN_1e5dce04110(void)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  byte bVar8;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  undefined1 auVar20 [15];
  undefined1 auVar21 [14];
  undefined1 auVar22 [15];
  undefined1 auVar23 [14];
  undefined1 auVar24 [15];
  undefined1 auVar25 [14];
  undefined1 auVar26 [15];
  undefined1 auVar27 [14];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ushort uVar43;
  undefined1 auVar44 [15];
  unkuint9 Var45;
  undefined1 auVar46 [11];
  undefined1 auVar47 [13];
  undefined1 auVar48 [14];
  undefined1 auVar49 [15];
  undefined1 auVar50 [11];
  undefined1 auVar51 [13];
  undefined1 auVar52 [14];
  undefined1 auVar53 [15];
  undefined1 auVar54 [11];
  undefined1 auVar55 [13];
  undefined1 auVar56 [14];
  undefined1 auVar57 [15];
  undefined1 auVar58 [11];
  undefined1 auVar59 [13];
  undefined1 auVar60 [14];
  undefined3 uVar61;
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  ulonglong uVar66;
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  uint uVar71;
  undefined5 uVar72;
  undefined1 auVar73 [12];
  undefined1 auVar74 [12];
  undefined1 auVar75 [12];
  undefined1 auVar76 [12];
  undefined1 auVar77 [14];
  undefined1 auVar78 [14];
  undefined1 auVar79 [14];
  undefined1 auVar80 [14];
  int iVar81;
  undefined1 (*pauVar82) [16];
  undefined1 (*pauVar83) [16];
  undefined8 uVar84;
  short sVar85;
  int *piVar86;
  undefined8 *puVar87;
  ulonglong uVar88;
  undefined1 (*pauVar89) [16];
  longlong lVar90;
  ulonglong uVar91;
  ulonglong uVar92;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  ushort uVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  int local_res8 [2];
  int local_res10 [2];
  uint local_res18 [2];
  undefined1 (*local_res20) [16];
  int *piVar106;
  int local_48 [2];
  longlong local_40;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined4 uVar107;
  
  lVar3 = DAT_1e5dd3ea8c8;
  puVar87 = (undefined8 *)0x0;
  if (DAT_1e5dd3ea8c8 != 0) {
    puVar87 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x98);
  }
  piVar106 = local_res10;
  FUN_1e5dcdfd0f0(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x38),&local_res20,local_res8,local_res18,
                  piVar106);
  uVar107 = (undefined4)((ulonglong)piVar106 >> 0x20);
  uVar92 = (ulonglong)local_res18[0];
  pauVar82 = local_res20;
  if (*(char *)(*(longlong *)(lVar3 + 0x38) + 0x29) != '\0') {
    uVar88 = (longlong)local_res8[0] * (longlong)(int)local_res18[0];
    pauVar82 = (undefined1 (*) [16])_malloc_base((longlong)local_res10[0] * uVar88);
    if (DAT_1e5dd3ea8c8 != 0) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
    }
    uVar91 = 0;
    pauVar89 = (undefined1 (*) [16])(*pauVar82 + uVar88 * 4);
    uVar88 = uVar88 & 0x3fffffffffffffff;
    if (pauVar89 < pauVar82) {
      uVar88 = uVar91;
    }
    pauVar83 = pauVar82;
    if (((uVar88 != 0) && (0xf < uVar88)) &&
       (((undefined1 (*) [16])(local_res20[-1] + uVar88 * 4 + 0xc) < pauVar82 ||
        ((undefined1 (*) [16])(pauVar82[-1] + uVar88 * 4 + 0xc) < local_res20)))) {
      do {
        uVar2 = *(uint *)*local_res20;
        uVar40 = *(uint *)(*local_res20 + 4);
        uVar41 = *(uint *)(*local_res20 + 8);
        uVar42 = *(uint *)(*local_res20 + 0xc);
        uVar91 = uVar91 + 0x10;
        uVar4 = (ushort)(uVar2 >> 0x10) & 0xff;
        uVar5 = (ushort)(uVar40 >> 0x10) & 0xff;
        uVar6 = (ushort)(uVar41 >> 0x10) & 0xff;
        uVar7 = (ushort)(uVar42 >> 0x10) & 0xff;
        cVar16 = (char)(uVar2 >> 0x10);
        bVar8 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        uVar101 = (ushort)bVar8;
        cVar17 = (char)(uVar40 >> 0x10);
        bVar9 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        cVar18 = (char)(uVar41 >> 0x10);
        bVar10 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        cVar19 = (char)(uVar42 >> 0x10);
        bVar11 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        bVar12 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        bVar13 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        bVar14 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        bVar15 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        uVar4 = (ushort)bVar9;
        uVar5 = (ushort)bVar10;
        uVar6 = (ushort)bVar11;
        uVar7 = (ushort)bVar12;
        cVar16 = (bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15);
        uVar43 = CONCAT11((bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101),cVar16);
        uVar61 = CONCAT12((bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4),uVar43);
        uVar71 = CONCAT13((bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5),uVar61);
        uVar72 = CONCAT14((bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6),uVar71);
        auVar77[5] = (bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7);
        auVar77._0_5_ = uVar72;
        auVar77._6_8_ = 0;
        auVar20[0xe] = cVar16;
        auVar20._0_14_ = auVar77 << 0x38;
        auVar73._4_8_ = 0;
        auVar73._0_4_ = uVar71;
        auVar28._12_3_ =
             (int3)(CONCAT26(auVar20._13_2_,
                             CONCAT15((bVar14 != 0) * (bVar14 < 0x100) * bVar14 - (0xff < bVar14),
                                      uVar72)) >> 0x28);
        auVar28._0_12_ = auVar73 << 0x38;
        auVar32._10_5_ =
             (int5)(CONCAT44(auVar28._11_4_,
                             CONCAT13((bVar13 != 0) * (bVar13 < 0x100) * bVar13 - (0xff < bVar13),
                                      uVar61)) >> 0x18);
        auVar32._0_10_ = (unkuint10)uVar43 << 0x38;
        auVar44._7_8_ = 0;
        auVar44._0_7_ =
             (uint7)(CONCAT62(auVar32._9_6_,
                              CONCAT11((bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7),
                                       cVar16)) >> 8);
        Var45 = CONCAT81(SUB158(auVar44 << 0x40,7),
                         (bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6));
        auVar62._9_6_ = 0;
        auVar62._0_9_ = Var45;
        auVar46._1_10_ = SUB1510(auVar62 << 0x30,5);
        auVar46[0] = (bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5);
        auVar63._11_4_ = 0;
        auVar63._0_11_ = auVar46;
        auVar47._1_12_ = SUB1512(auVar63 << 0x20,3);
        auVar47[0] = (bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4);
        uVar4 = CONCAT11(0,(bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101));
        auVar36._2_13_ = auVar47;
        auVar36._0_2_ = uVar4;
        auVar21._10_2_ = 0;
        auVar21._0_10_ = auVar36._0_10_;
        auVar21._12_2_ = (short)Var45;
        auVar48._2_4_ = auVar21._10_4_;
        auVar48._0_2_ = auVar46._0_2_;
        auVar48._6_8_ = 0;
        auVar102._6_8_ = SUB148(auVar48 << 0x40,6);
        auVar102._4_2_ = auVar47._0_2_;
        auVar102._2_2_ = 0;
        auVar102._0_2_ = uVar4;
        auVar102._14_2_ = 0;
        auVar93._0_4_ = (uVar2 & 0xff) << 0x10;
        auVar93._4_4_ = (uVar40 & 0xff) << 0x10;
        auVar93._8_4_ = (uVar41 & 0xff) << 0x10;
        auVar93._12_4_ = (uVar42 & 0xff) << 0x10;
        auVar94._0_8_ = *(ulonglong *)*local_res20 & 0xff00ff00ff00ff00;
        auVar94._8_4_ = uVar41 & 0xff00ff00;
        auVar94._12_4_ = uVar42 & 0xff00ff00;
        uVar2 = *(uint *)local_res20[1];
        uVar40 = *(uint *)(local_res20[1] + 4);
        uVar66 = *(ulonglong *)local_res20[1];
        uVar41 = *(uint *)(local_res20[1] + 8);
        uVar42 = *(uint *)(local_res20[1] + 0xc);
        *pauVar83 = auVar102 | auVar93 | auVar94;
        uVar4 = (ushort)(uVar2 >> 0x10) & 0xff;
        uVar5 = (ushort)(uVar40 >> 0x10) & 0xff;
        uVar6 = (ushort)(uVar41 >> 0x10) & 0xff;
        uVar7 = (ushort)(uVar42 >> 0x10) & 0xff;
        cVar16 = (char)(uVar2 >> 0x10);
        bVar8 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        uVar101 = (ushort)bVar8;
        cVar17 = (char)(uVar40 >> 0x10);
        bVar9 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        cVar18 = (char)(uVar41 >> 0x10);
        bVar10 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        cVar19 = (char)(uVar42 >> 0x10);
        bVar11 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        bVar12 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        bVar13 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        bVar14 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        bVar15 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        uVar4 = (ushort)bVar9;
        uVar5 = (ushort)bVar10;
        uVar6 = (ushort)bVar11;
        uVar7 = (ushort)bVar12;
        cVar16 = (bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15);
        uVar43 = CONCAT11((bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101),cVar16);
        uVar61 = CONCAT12((bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4),uVar43);
        uVar71 = CONCAT13((bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5),uVar61);
        uVar72 = CONCAT14((bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6),uVar71);
        auVar78[5] = (bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7);
        auVar78._0_5_ = uVar72;
        auVar78._6_8_ = 0;
        auVar22[0xe] = cVar16;
        auVar22._0_14_ = auVar78 << 0x38;
        auVar74._4_8_ = 0;
        auVar74._0_4_ = uVar71;
        auVar29._12_3_ =
             (int3)(CONCAT26(auVar22._13_2_,
                             CONCAT15((bVar14 != 0) * (bVar14 < 0x100) * bVar14 - (0xff < bVar14),
                                      uVar72)) >> 0x28);
        auVar29._0_12_ = auVar74 << 0x38;
        auVar33._10_5_ =
             (int5)(CONCAT44(auVar29._11_4_,
                             CONCAT13((bVar13 != 0) * (bVar13 < 0x100) * bVar13 - (0xff < bVar13),
                                      uVar61)) >> 0x18);
        auVar33._0_10_ = (unkuint10)uVar43 << 0x38;
        auVar49._7_8_ = 0;
        auVar49._0_7_ =
             (uint7)(CONCAT62(auVar33._9_6_,
                              CONCAT11((bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7),
                                       cVar16)) >> 8);
        Var45 = CONCAT81(SUB158(auVar49 << 0x40,7),
                         (bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6));
        auVar64._9_6_ = 0;
        auVar64._0_9_ = Var45;
        auVar50._1_10_ = SUB1510(auVar64 << 0x30,5);
        auVar50[0] = (bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5);
        auVar65._11_4_ = 0;
        auVar65._0_11_ = auVar50;
        auVar51._1_12_ = SUB1512(auVar65 << 0x20,3);
        auVar51[0] = (bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4);
        uVar4 = CONCAT11(0,(bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101));
        auVar37._2_13_ = auVar51;
        auVar37._0_2_ = uVar4;
        auVar23._10_2_ = 0;
        auVar23._0_10_ = auVar37._0_10_;
        auVar23._12_2_ = (short)Var45;
        auVar52._2_4_ = auVar23._10_4_;
        auVar52._0_2_ = auVar50._0_2_;
        auVar52._6_8_ = 0;
        auVar103._6_8_ = SUB148(auVar52 << 0x40,6);
        auVar103._4_2_ = auVar51._0_2_;
        auVar103._2_2_ = 0;
        auVar103._0_2_ = uVar4;
        auVar103._14_2_ = 0;
        auVar95._0_4_ = (uVar2 & 0xff) << 0x10;
        auVar95._4_4_ = (uVar40 & 0xff) << 0x10;
        auVar95._8_4_ = (uVar41 & 0xff) << 0x10;
        auVar95._12_4_ = (uVar42 & 0xff) << 0x10;
        auVar96._0_8_ = uVar66 & 0xff00ff00ff00ff00;
        auVar96._8_4_ = uVar41 & 0xff00ff00;
        auVar96._12_4_ = uVar42 & 0xff00ff00;
        uVar2 = *(uint *)local_res20[2];
        uVar40 = *(uint *)(local_res20[2] + 4);
        uVar66 = *(ulonglong *)local_res20[2];
        uVar41 = *(uint *)(local_res20[2] + 8);
        uVar42 = *(uint *)(local_res20[2] + 0xc);
        pauVar83[1] = auVar103 | auVar95 | auVar96;
        uVar4 = (ushort)(uVar2 >> 0x10) & 0xff;
        uVar5 = (ushort)(uVar40 >> 0x10) & 0xff;
        uVar6 = (ushort)(uVar41 >> 0x10) & 0xff;
        uVar7 = (ushort)(uVar42 >> 0x10) & 0xff;
        cVar16 = (char)(uVar2 >> 0x10);
        bVar8 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        uVar101 = (ushort)bVar8;
        cVar17 = (char)(uVar40 >> 0x10);
        bVar9 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        cVar18 = (char)(uVar41 >> 0x10);
        bVar10 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        cVar19 = (char)(uVar42 >> 0x10);
        bVar11 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        bVar12 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        bVar13 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        bVar14 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        bVar15 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        uVar4 = (ushort)bVar9;
        uVar5 = (ushort)bVar10;
        uVar6 = (ushort)bVar11;
        uVar7 = (ushort)bVar12;
        cVar16 = (bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15);
        uVar43 = CONCAT11((bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101),cVar16);
        uVar61 = CONCAT12((bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4),uVar43);
        uVar71 = CONCAT13((bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5),uVar61);
        uVar72 = CONCAT14((bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6),uVar71);
        auVar79[5] = (bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7);
        auVar79._0_5_ = uVar72;
        auVar79._6_8_ = 0;
        auVar24[0xe] = cVar16;
        auVar24._0_14_ = auVar79 << 0x38;
        auVar75._4_8_ = 0;
        auVar75._0_4_ = uVar71;
        auVar30._12_3_ =
             (int3)(CONCAT26(auVar24._13_2_,
                             CONCAT15((bVar14 != 0) * (bVar14 < 0x100) * bVar14 - (0xff < bVar14),
                                      uVar72)) >> 0x28);
        auVar30._0_12_ = auVar75 << 0x38;
        auVar34._10_5_ =
             (int5)(CONCAT44(auVar30._11_4_,
                             CONCAT13((bVar13 != 0) * (bVar13 < 0x100) * bVar13 - (0xff < bVar13),
                                      uVar61)) >> 0x18);
        auVar34._0_10_ = (unkuint10)uVar43 << 0x38;
        auVar53._7_8_ = 0;
        auVar53._0_7_ =
             (uint7)(CONCAT62(auVar34._9_6_,
                              CONCAT11((bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7),
                                       cVar16)) >> 8);
        Var45 = CONCAT81(SUB158(auVar53 << 0x40,7),
                         (bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6));
        auVar67._9_6_ = 0;
        auVar67._0_9_ = Var45;
        auVar54._1_10_ = SUB1510(auVar67 << 0x30,5);
        auVar54[0] = (bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5);
        auVar68._11_4_ = 0;
        auVar68._0_11_ = auVar54;
        auVar55._1_12_ = SUB1512(auVar68 << 0x20,3);
        auVar55[0] = (bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4);
        uVar4 = CONCAT11(0,(bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101));
        auVar38._2_13_ = auVar55;
        auVar38._0_2_ = uVar4;
        auVar25._10_2_ = 0;
        auVar25._0_10_ = auVar38._0_10_;
        auVar25._12_2_ = (short)Var45;
        auVar56._2_4_ = auVar25._10_4_;
        auVar56._0_2_ = auVar54._0_2_;
        auVar56._6_8_ = 0;
        auVar104._6_8_ = SUB148(auVar56 << 0x40,6);
        auVar104._4_2_ = auVar55._0_2_;
        auVar104._2_2_ = 0;
        auVar104._0_2_ = uVar4;
        auVar104._14_2_ = 0;
        auVar97._0_4_ = (uVar2 & 0xff) << 0x10;
        auVar97._4_4_ = (uVar40 & 0xff) << 0x10;
        auVar97._8_4_ = (uVar41 & 0xff) << 0x10;
        auVar97._12_4_ = (uVar42 & 0xff) << 0x10;
        auVar98._0_8_ = uVar66 & 0xff00ff00ff00ff00;
        auVar98._8_4_ = uVar41 & 0xff00ff00;
        auVar98._12_4_ = uVar42 & 0xff00ff00;
        uVar2 = *(uint *)local_res20[3];
        uVar40 = *(uint *)(local_res20[3] + 4);
        uVar66 = *(ulonglong *)local_res20[3];
        uVar41 = *(uint *)(local_res20[3] + 8);
        uVar42 = *(uint *)(local_res20[3] + 0xc);
        local_res20 = local_res20 + 4;
        pauVar83[2] = auVar104 | auVar97 | auVar98;
        uVar4 = (ushort)(uVar2 >> 0x10) & 0xff;
        uVar5 = (ushort)(uVar40 >> 0x10) & 0xff;
        uVar6 = (ushort)(uVar41 >> 0x10) & 0xff;
        uVar7 = (ushort)(uVar42 >> 0x10) & 0xff;
        cVar16 = (char)(uVar2 >> 0x10);
        bVar8 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        uVar101 = (ushort)bVar8;
        cVar17 = (char)(uVar40 >> 0x10);
        bVar9 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        cVar18 = (char)(uVar41 >> 0x10);
        bVar10 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        cVar19 = (char)(uVar42 >> 0x10);
        bVar11 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        bVar12 = ((uVar2 & 0xff0000) != 0) * (uVar4 < 0x100) * cVar16 - (0xff < uVar4);
        bVar13 = ((uVar40 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar17 - (0xff < uVar5);
        bVar14 = ((uVar41 & 0xff0000) != 0) * (uVar6 < 0x100) * cVar18 - (0xff < uVar6);
        bVar15 = ((uVar42 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar19 - (0xff < uVar7);
        uVar4 = (ushort)bVar9;
        uVar5 = (ushort)bVar10;
        uVar6 = (ushort)bVar11;
        uVar7 = (ushort)bVar12;
        cVar16 = (bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15);
        uVar43 = CONCAT11((bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101),cVar16);
        uVar61 = CONCAT12((bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4),uVar43);
        uVar71 = CONCAT13((bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5),uVar61);
        uVar72 = CONCAT14((bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6),uVar71);
        auVar80[5] = (bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7);
        auVar80._0_5_ = uVar72;
        auVar80._6_8_ = 0;
        auVar26[0xe] = cVar16;
        auVar26._0_14_ = auVar80 << 0x38;
        auVar76._4_8_ = 0;
        auVar76._0_4_ = uVar71;
        auVar31._12_3_ =
             (int3)(CONCAT26(auVar26._13_2_,
                             CONCAT15((bVar14 != 0) * (bVar14 < 0x100) * bVar14 - (0xff < bVar14),
                                      uVar72)) >> 0x28);
        auVar31._0_12_ = auVar76 << 0x38;
        auVar35._10_5_ =
             (int5)(CONCAT44(auVar31._11_4_,
                             CONCAT13((bVar13 != 0) * (bVar13 < 0x100) * bVar13 - (0xff < bVar13),
                                      uVar61)) >> 0x18);
        auVar35._0_10_ = (unkuint10)uVar43 << 0x38;
        auVar57._7_8_ = 0;
        auVar57._0_7_ =
             (uint7)(CONCAT62(auVar35._9_6_,
                              CONCAT11((bVar12 != 0) * (uVar7 < 0x100) * bVar12 - (0xff < uVar7),
                                       cVar16)) >> 8);
        Var45 = CONCAT81(SUB158(auVar57 << 0x40,7),
                         (bVar11 != 0) * (uVar6 < 0x100) * bVar11 - (0xff < uVar6));
        auVar69._9_6_ = 0;
        auVar69._0_9_ = Var45;
        auVar58._1_10_ = SUB1510(auVar69 << 0x30,5);
        auVar58[0] = (bVar10 != 0) * (uVar5 < 0x100) * bVar10 - (0xff < uVar5);
        auVar70._11_4_ = 0;
        auVar70._0_11_ = auVar58;
        auVar59._1_12_ = SUB1512(auVar70 << 0x20,3);
        auVar59[0] = (bVar9 != 0) * (uVar4 < 0x100) * bVar9 - (0xff < uVar4);
        uVar4 = CONCAT11(0,(bVar8 != 0) * (uVar101 < 0x100) * bVar8 - (0xff < uVar101));
        auVar39._2_13_ = auVar59;
        auVar39._0_2_ = uVar4;
        auVar27._10_2_ = 0;
        auVar27._0_10_ = auVar39._0_10_;
        auVar27._12_2_ = (short)Var45;
        auVar60._2_4_ = auVar27._10_4_;
        auVar60._0_2_ = auVar58._0_2_;
        auVar60._6_8_ = 0;
        auVar105._6_8_ = SUB148(auVar60 << 0x40,6);
        auVar105._4_2_ = auVar59._0_2_;
        auVar105._2_2_ = 0;
        auVar105._0_2_ = uVar4;
        auVar105._14_2_ = 0;
        auVar99._0_4_ = (uVar2 & 0xff) << 0x10;
        auVar99._4_4_ = (uVar40 & 0xff) << 0x10;
        auVar99._8_4_ = (uVar41 & 0xff) << 0x10;
        auVar99._12_4_ = (uVar42 & 0xff) << 0x10;
        auVar100._0_8_ = uVar66 & 0xff00ff00ff00ff00;
        auVar100._8_4_ = uVar41 & 0xff00ff00;
        auVar100._12_4_ = uVar42 & 0xff00ff00;
        pauVar83[3] = auVar105 | auVar99 | auVar100;
        pauVar83 = pauVar83 + 4;
      } while (uVar91 < (uVar88 & 0xfffffffffffffff0));
    }
    if (pauVar83 < pauVar89) {
      lVar90 = (longlong)local_res20 - (longlong)pauVar83;
      do {
        uVar2 = *(uint *)(lVar90 + (longlong)pauVar83);
        *(uint *)*pauVar83 = uVar2 >> 0x10 & 0xff | (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00ff00;
        pauVar83 = (undefined1 (*) [16])(*pauVar83 + 4);
      } while (pauVar83 < pauVar89);
    }
  }
  lVar90 = 0;
  puVar1 = puVar87 + 3;
  *puVar1 = 0;
  uVar88 = CONCAT44(uVar107,0x200);
  iVar81 = (**(code **)(*(longlong *)*puVar87 + 0xb8))
                     ((longlong *)*puVar87,local_res8[0],uVar92,1,uVar88,0x15,0,puVar1,0);
  if ((iVar81 < 0) ||
     (iVar81 = (**(code **)(*(longlong *)*puVar1 + 0x98))
                         ((longlong *)*puVar1,0,local_48,0,uVar88 & 0xffffffff00000000), iVar81 != 0
     )) {
    uVar84 = 0;
  }
  else {
    if (0 < (int)local_res18[0]) {
      pauVar89 = pauVar82;
      do {
        FUN_1e5dd16b4d0(local_48[0] * lVar90 + local_40,pauVar89,
                        (longlong)local_res8[0] * (longlong)local_res10[0]);
        lVar90 = lVar90 + 1;
        pauVar89 = (undefined1 (*) [16])
                   (*pauVar89 + (longlong)local_res8[0] * (longlong)local_res10[0]);
        uVar92 = uVar92 - 1;
      } while (uVar92 != 0);
    }
    (**(code **)(*(longlong *)*puVar1 + 0xa0))((longlong *)*puVar1,0);
    *(undefined8 *)(*(longlong *)(lVar3 + 0x38) + 8) = *puVar1;
    lVar90 = DAT_1e5dd3ea8c8;
    if (*(char *)(*(longlong *)(lVar3 + 0x38) + 0x29) != '\0') {
      if ((pauVar82 != (undefined1 (*) [16])0x0) && (DAT_1e5dd3ea8c8 != 0)) {
        piVar106 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
        piVar86 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                         (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
        if (*piVar86 != *piVar106) {
          iVar81 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
          lVar3 = (longlong)iVar81;
          sVar85 = (short)iVar81 +
                   ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                   (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
          *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar85;
          piVar86 = (int *)(lVar90 + 0x6074 + (longlong)sVar85 * 8);
          *piVar86 = *piVar106;
          piVar86[1] = 0;
        }
        *(short *)((longlong)piVar86 + 6) = *(short *)((longlong)piVar86 + 6) + 1;
        piVar106 = (int *)(lVar90 + 0x606c);
        *piVar106 = *piVar106 + 1;
      }
      thunk_FUN_1e5dd0e06e0(pauVar82);
    }
    uVar84 = 1;
  }
  return uVar84;
}

