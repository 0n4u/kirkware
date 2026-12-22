/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054bc0
 * RVA: 0x454BC0
 * Ghidra symbol: FUN_1e5dd054bc0
 * Signature: undefined FUN_1e5dd054bc0(void)
 */

void FUN_1e5dd054bc0(longlong param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auVar3 [14];
  unkbyte10 Var4;
  longlong lVar5;
  undefined4 *puVar6;
  ushort uVar7;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  undefined1 auVar8 [12];
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  short sVar36;
  ushort uVar41;
  short sVar42;
  uint uVar37;
  ushort uVar43;
  short sVar44;
  ushort uVar45;
  short sVar46;
  ushort uVar47;
  short sVar48;
  ushort uVar49;
  short sVar50;
  ushort uVar51;
  short sVar52;
  ushort uVar53;
  short sVar54;
  undefined1 auVar40 [16];
  ushort uVar55;
  ushort uVar56;
  ushort uVar57;
  ushort uVar58;
  ushort uVar59;
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  char cVar63;
  undefined1 unaff_XMM6_Bc;
  char cVar64;
  undefined1 unaff_XMM6_Bd;
  char cVar65;
  undefined1 unaff_XMM6_Be;
  char cVar66;
  undefined1 unaff_XMM6_Bf;
  char cVar67;
  undefined1 unaff_XMM6_Bg;
  char cVar68;
  undefined1 unaff_XMM6_Bh;
  char cVar69;
  char cVar70;
  char cVar75;
  char cVar76;
  char cVar77;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar78 [16];
  undefined1 auVar9 [16];
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined4 uVar71;
  undefined6 uVar72;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  
  uVar2 = CONCAT13(unaff_XMM6_Bd,CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ^
          CONCAT13(unaff_XMM6_Bd,CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba)));
  cVar63 = (char)(uVar2 >> 8);
  cVar64 = (char)(uVar2 >> 0x10);
  cVar65 = (char)(uVar2 >> 0x18);
  uVar13 = CONCAT13(unaff_XMM6_Bh,CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ^
           CONCAT13(unaff_XMM6_Bh,CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be)));
  cVar66 = (char)uVar13;
  cVar67 = (char)(uVar13 >> 8);
  cVar68 = (char)(uVar13 >> 0x10);
  cVar69 = (char)(uVar13 >> 0x18);
  auVar73 = ZEXT816(0);
  if (4 < *(longlong *)(param_1 + 8) + 4U) {
    lVar5 = (*(longlong *)(param_1 + 8) - 1U >> 2) + 1;
    puVar6 = param_2;
    auVar40 = ZEXT816(0);
    do {
      uVar13 = *(uint *)((param_3 - (longlong)param_2) + -4 + (longlong)(puVar6 + 1));
      auVar86._0_15_ = ZEXT415(uVar13);
      auVar86[0xf] = cVar69;
      auVar85._14_2_ = auVar86._14_2_;
      auVar85._0_13_ = ZEXT413(uVar13);
      auVar85[0xd] = cVar68;
      auVar84._13_3_ = auVar85._13_3_;
      auVar84._0_13_ = ZEXT413(uVar13);
      auVar83._12_4_ = auVar84._12_4_;
      auVar83._4_7_ = 0;
      auVar83._0_4_ = uVar13;
      auVar83[0xb] = cVar67;
      auVar82._11_5_ = auVar83._11_5_;
      auVar82._4_7_ = 0;
      auVar82._0_4_ = uVar13;
      auVar81._10_6_ = auVar82._10_6_;
      auVar81._4_5_ = 0;
      auVar81._0_4_ = uVar13;
      auVar81[9] = cVar66;
      auVar80._9_7_ = auVar81._9_7_;
      auVar80._4_5_ = 0;
      auVar80._0_4_ = uVar13;
      Var4 = CONCAT91(CONCAT81(auVar80._8_8_,cVar65),(char)(uVar13 >> 0x18));
      auVar79._6_10_ = Var4;
      auVar79[5] = cVar64;
      auVar79[4] = (char)(uVar13 >> 0x10);
      auVar79._0_4_ = uVar13;
      auVar3._2_12_ = auVar79._4_12_;
      auVar3[1] = cVar63;
      auVar3[0] = (char)(uVar13 >> 8);
      auVar78._0_2_ = CONCAT11((char)uVar2,(char)uVar13);
      auVar78._2_14_ = auVar3;
      uVar35 = auVar73._0_2_ - auVar40._0_2_;
      uVar41 = auVar73._2_2_ - auVar40._2_2_;
      uVar43 = auVar73._4_2_ - auVar40._4_2_;
      uVar45 = auVar73._6_2_ - auVar40._6_2_;
      uVar47 = auVar73._8_2_ - auVar40._8_2_;
      uVar49 = auVar73._10_2_ - auVar40._10_2_;
      uVar51 = auVar73._12_2_ - auVar40._12_2_;
      uVar53 = auVar73._14_2_ - auVar40._14_2_;
      uVar19 = auVar78._0_2_ - auVar40._0_2_;
      uVar21 = auVar3._0_2_ - auVar40._2_2_;
      uVar23 = auVar79._4_2_ - auVar40._4_2_;
      uVar25 = (short)Var4 - auVar40._6_2_;
      uVar27 = auVar80._8_2_ - auVar40._8_2_;
      uVar29 = auVar82._10_2_ - auVar40._10_2_;
      uVar31 = auVar84._12_2_ - auVar40._12_2_;
      uVar33 = auVar85._14_2_ - auVar40._14_2_;
      uVar72 = CONCAT15(cVar67,CONCAT14(cVar66,uVar2));
      sVar36 = (short)uVar2;
      sVar42 = (short)(uVar2 >> 0x10);
      uVar57 = (ushort)((short)uVar23 < (short)((uint6)uVar72 >> 0x20));
      uVar58 = (ushort)((short)uVar25 < (short)(CONCAT17(cVar69,CONCAT16(cVar68,uVar72)) >> 0x30));
      uVar55 = (-(ushort)((short)uVar19 < sVar36) ^ uVar19) + (ushort)((short)uVar19 < sVar36);
      uVar56 = (-(ushort)((short)uVar21 < sVar42) ^ uVar21) + (ushort)((short)uVar21 < sVar42);
      uVar57 = (-uVar57 ^ uVar23) + uVar57;
      uVar58 = (-uVar58 ^ uVar25) + uVar58;
      uVar59 = (-(ushort)((short)uVar27 < 0) ^ uVar27) + (ushort)((short)uVar27 < 0);
      uVar60 = (-(ushort)((short)uVar29 < 0) ^ uVar29) + (ushort)((short)uVar29 < 0);
      uVar61 = (-(ushort)((short)uVar31 < 0) ^ uVar31) + (ushort)((short)uVar31 < 0);
      uVar62 = (-(ushort)((short)uVar33 < 0) ^ uVar33) + (ushort)((short)uVar33 < 0);
      uVar72 = CONCAT15(cVar67,CONCAT14(cVar66,uVar2));
      uVar24 = (ushort)((short)uVar43 < (short)((uint6)uVar72 >> 0x20));
      uVar26 = (ushort)((short)uVar45 < (short)(CONCAT17(cVar69,CONCAT16(cVar68,uVar72)) >> 0x30));
      uVar20 = (-(ushort)((short)uVar35 < sVar36) ^ uVar35) + (ushort)((short)uVar35 < sVar36);
      uVar22 = (-(ushort)((short)uVar41 < sVar42) ^ uVar41) + (ushort)((short)uVar41 < sVar42);
      uVar24 = (-uVar24 ^ uVar43) + uVar24;
      uVar26 = (-uVar26 ^ uVar45) + uVar26;
      uVar28 = (-(ushort)((short)uVar47 < 0) ^ uVar47) + (ushort)((short)uVar47 < 0);
      uVar30 = (-(ushort)((short)uVar49 < 0) ^ uVar49) + (ushort)((short)uVar49 < 0);
      uVar32 = (-(ushort)((short)uVar51 < 0) ^ uVar51) + (ushort)((short)uVar51 < 0);
      uVar34 = (-(ushort)((short)uVar53 < 0) ^ uVar53) + (ushort)((short)uVar53 < 0);
      uVar72 = CONCAT15(cVar67,CONCAT14(cVar66,uVar2));
      uVar7 = (ushort)((short)(uVar35 + uVar19) < sVar36);
      uVar10 = (ushort)((short)(uVar41 + uVar21) < sVar42);
      uVar11 = (ushort)((short)(uVar43 + uVar23) < (short)((uint6)uVar72 >> 0x20));
      uVar14 = (ushort)((short)(uVar45 + uVar25) <
                       (short)(CONCAT17(cVar69,CONCAT16(cVar68,uVar72)) >> 0x30));
      uVar15 = (ushort)((short)(uVar47 + uVar27) < 0);
      uVar16 = (ushort)((short)(uVar49 + uVar29) < 0);
      uVar17 = (ushort)((short)(uVar51 + uVar31) < 0);
      uVar18 = (ushort)((short)(uVar53 + uVar33) < 0);
      sVar36 = (-uVar7 ^ uVar35 + uVar19) + uVar7;
      sVar42 = (-uVar10 ^ uVar41 + uVar21) + uVar10;
      sVar44 = (-uVar11 ^ uVar43 + uVar23) + uVar11;
      sVar46 = (-uVar14 ^ uVar45 + uVar25) + uVar14;
      sVar48 = (-uVar15 ^ uVar47 + uVar27) + uVar15;
      sVar50 = (-uVar16 ^ uVar49 + uVar29) + uVar16;
      sVar52 = (-uVar17 ^ uVar51 + uVar31) + uVar17;
      sVar54 = (-uVar18 ^ uVar53 + uVar33) + uVar18;
      uVar7 = ((short)uVar20 < (short)uVar55) * uVar20 | ((short)uVar20 >= (short)uVar55) * uVar55;
      uVar10 = ((short)uVar22 < (short)uVar56) * uVar22 | ((short)uVar22 >= (short)uVar56) * uVar56;
      uVar11 = ((short)uVar24 < (short)uVar57) * uVar24 | ((short)uVar24 >= (short)uVar57) * uVar57;
      uVar14 = ((short)uVar26 < (short)uVar58) * uVar26 | ((short)uVar26 >= (short)uVar58) * uVar58;
      uVar15 = ((short)uVar28 < (short)uVar59) * uVar28 | ((short)uVar28 >= (short)uVar59) * uVar59;
      uVar16 = ((short)uVar30 < (short)uVar60) * uVar30 | ((short)uVar30 >= (short)uVar60) * uVar60;
      uVar17 = ((short)uVar32 < (short)uVar61) * uVar32 | ((short)uVar32 >= (short)uVar61) * uVar61;
      uVar18 = ((short)uVar34 < (short)uVar62) * uVar34 | ((short)uVar34 >= (short)uVar62) * uVar62;
      uVar7 = ((short)uVar7 < sVar36) * uVar7 | (ushort)((short)uVar7 >= sVar36) * sVar36;
      uVar10 = ((short)uVar10 < sVar42) * uVar10 | (ushort)((short)uVar10 >= sVar42) * sVar42;
      uVar11 = ((short)uVar11 < sVar44) * uVar11 | (ushort)((short)uVar11 >= sVar44) * sVar44;
      uVar14 = ((short)uVar14 < sVar46) * uVar14 | (ushort)((short)uVar14 >= sVar46) * sVar46;
      uVar15 = ((short)uVar15 < sVar48) * uVar15 | (ushort)((short)uVar15 >= sVar48) * sVar48;
      uVar16 = ((short)uVar16 < sVar50) * uVar16 | (ushort)((short)uVar16 >= sVar50) * sVar50;
      uVar17 = ((short)uVar17 < sVar52) * uVar17 | (ushort)((short)uVar17 >= sVar52) * sVar52;
      uVar18 = ((short)uVar18 < sVar54) * uVar18 | (ushort)((short)uVar18 >= sVar54) * sVar54;
      uVar37 = CONCAT22(-(ushort)(uVar10 == uVar56),-(ushort)(uVar7 == uVar55));
      auVar38._0_8_ =
           CONCAT26(-(ushort)(uVar14 == uVar58),CONCAT24(-(ushort)(uVar11 == uVar57),uVar37));
      auVar38._8_2_ = -(ushort)(uVar15 == uVar59);
      auVar38._10_2_ = -(ushort)(uVar16 == uVar60);
      auVar39._12_2_ = -(ushort)(uVar17 == uVar61);
      auVar39._0_12_ = auVar38;
      auVar39._14_2_ = -(ushort)(uVar18 == uVar62);
      uVar13 = CONCAT22(-(ushort)(uVar10 == uVar22),-(ushort)(uVar7 == uVar20));
      auVar8._0_8_ = CONCAT26(-(ushort)(uVar14 == uVar26),
                              CONCAT24(-(ushort)(uVar11 == uVar24),uVar13));
      auVar8._8_2_ = -(ushort)(uVar15 == uVar28);
      auVar8._10_2_ = -(ushort)(uVar16 == uVar30);
      auVar9._12_2_ = -(ushort)(uVar17 == uVar32);
      auVar9._0_12_ = auVar8;
      auVar9._14_2_ = -(ushort)(uVar18 == uVar34);
      uVar12 = (uint)((ulonglong)auVar8._0_8_ >> 0x20);
      auVar74._0_4_ = ~uVar37 & (~uVar13 & auVar40._0_4_ | uVar13 & auVar78._0_4_);
      uVar13 = (uint)((ulonglong)auVar38._0_8_ >> 0x20);
      auVar74._4_4_ = ~uVar13 & (~uVar12 & auVar40._4_4_ | uVar12 & auVar79._4_4_);
      auVar74._8_4_ =
           ~auVar38._8_4_ & (~auVar8._8_4_ & auVar40._8_4_ | auVar8._8_4_ & auVar80._8_4_);
      auVar74._12_4_ =
           ~auVar39._12_4_ & (~auVar9._12_4_ & auVar40._12_4_ | auVar9._12_4_ & auVar83._12_4_);
      auVar40._0_4_ = uVar37 & auVar73._0_4_;
      auVar40._4_4_ = uVar13 & auVar73._4_4_;
      auVar40._8_4_ = auVar38._8_4_ & auVar73._8_4_;
      auVar40._12_4_ = auVar39._12_4_ & auVar73._12_4_;
      uVar1 = *puVar6;
      auVar74 = auVar74 | auVar40;
      cVar70 = auVar74[0] + (char)uVar1;
      sVar46 = CONCAT11(auVar74[1] + (char)uVar2,cVar70);
      cVar75 = auVar74[2] + (char)((uint)uVar1 >> 8);
      uVar71 = CONCAT13(auVar74[3] + cVar63,CONCAT12(cVar75,sVar46));
      cVar76 = auVar74[4] + (char)((uint)uVar1 >> 0x10);
      uVar72 = CONCAT15(auVar74[5] + cVar64,CONCAT14(cVar76,uVar71));
      cVar77 = auVar74[6] + (char)((uint)uVar1 >> 0x18);
      auVar73._0_8_ = CONCAT17(auVar74[7] + cVar65,CONCAT16(cVar77,uVar72));
      auVar73[8] = auVar74[8];
      auVar73[9] = auVar74[9] + cVar66;
      auVar73[10] = auVar74[10];
      auVar73[0xb] = auVar74[0xb] + cVar67;
      auVar73[0xc] = auVar74[0xc];
      auVar73[0xd] = auVar74[0xd] + cVar68;
      auVar73[0xe] = auVar74[0xe];
      auVar73[0xf] = auVar74[0xf] + cVar69;
      sVar36 = (short)((uint)uVar71 >> 0x10);
      sVar42 = (short)((uint6)uVar72 >> 0x20);
      sVar44 = (short)((ulonglong)auVar73._0_8_ >> 0x30);
      *puVar6 = CONCAT13((0 < sVar44) * (sVar44 < 0x100) * cVar77 - (0xff < sVar44),
                         CONCAT12((0 < sVar42) * (sVar42 < 0x100) * cVar76 - (0xff < sVar42),
                                  CONCAT11((0 < sVar36) * (sVar36 < 0x100) * cVar75 -
                                           (0xff < sVar36),
                                           (0 < sVar46) * (sVar46 < 0x100) * cVar70 -
                                           (0xff < sVar46))));
      lVar5 = lVar5 + -1;
      puVar6 = puVar6 + 1;
      auVar40 = auVar78;
    } while (lVar5 != 0);
  }
  return;
}

