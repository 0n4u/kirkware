/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd343b0
 * RVA: 0x1343B0
 * Ghidra symbol: FUN_1e5dcd343b0
 * Signature: undefined FUN_1e5dcd343b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd343b0(undefined1 (*param_1) [16],longlong param_2,longlong param_3,longlong param_4,
                    int param_5,int param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  char cVar25;
  undefined1 auVar26 [14];
  unkbyte10 Var27;
  undefined1 auVar28 [14];
  undefined1 auVar29 [12];
  unkbyte9 Var30;
  undefined1 auVar31 [14];
  undefined1 auVar32 [12];
  undefined1 auVar33 [14];
  undefined1 auVar34 [12];
  undefined6 uVar35;
  undefined4 uVar36;
  undefined2 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  longlong lVar43;
  uint uVar44;
  byte *pbVar45;
  int iVar46;
  int iVar47;
  undefined1 *puVar48;
  bool bVar49;
  uint uVar50;
  uint uVar54;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  ushort uVar55;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  ushort uVar68;
  ushort uVar69;
  ushort uVar70;
  undefined1 auVar56 [16];
  ushort uVar71;
  undefined1 auVar64 [16];
  undefined1 auVar72 [16];
  undefined1 auVar78 [16];
  undefined2 uVar79;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar89 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined4 uVar80;
  undefined6 uVar81;
  undefined8 uVar82;
  undefined1 auVar83 [12];
  undefined1 auVar84 [14];
  undefined1 auVar88 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  
  auVar42 = _DAT_1e5dd2840f0;
  auVar41 = _DAT_1e5dd2840d0;
  auVar40 = _DAT_1e5dd284090;
  auVar39 = _DAT_1e5dd283ea0;
  auVar38 = _DAT_1e5dd283e90;
  iVar47 = 0;
  if ((param_6 == 4) && (iVar46 = iVar47, 7 < param_5)) {
    do {
      lVar43 = (longlong)iVar46;
      iVar47 = iVar46 + 8;
      uVar44 = auVar40._0_4_;
      uVar50 = (uint)*(undefined8 *)(lVar43 + param_4) ^ uVar44;
      uVar54 = (uint)((ulonglong)*(undefined8 *)(lVar43 + param_4) >> 0x20) ^ auVar40._4_4_;
      auVar77._0_14_ = ZEXT814(0);
      auVar77[0xe] = 0;
      auVar77[0xf] = (char)(uVar54 >> 0x18);
      auVar76._14_2_ = auVar77._14_2_;
      auVar76._0_13_ = auVar77._0_13_;
      auVar76[0xd] = (char)(uVar54 >> 0x10);
      auVar75._13_3_ = auVar76._13_3_;
      auVar75._0_12_ = auVar77._0_12_;
      auVar75[0xc] = 0;
      auVar74._12_4_ = auVar75._12_4_;
      auVar74._0_11_ = auVar77._0_11_;
      auVar74[0xb] = (char)(uVar54 >> 8);
      auVar73._11_5_ = auVar74._11_5_;
      auVar73._0_10_ = auVar77._0_10_;
      auVar73[10] = 0;
      auVar72._10_6_ = auVar73._10_6_;
      auVar72._0_9_ = auVar77._0_9_;
      auVar72[9] = (char)uVar54;
      auVar32._1_10_ =
           (unkuint10)CONCAT81((ulonglong)auVar72._9_7_ << 8,(char)(uVar50 >> 0x18)) << 8;
      auVar32[0] = (char)(uVar50 >> 0x10);
      auVar32[0xb] = 0;
      auVar31._1_12_ = auVar32 << 8;
      auVar31[0] = (char)(uVar50 >> 8);
      auVar31[0xd] = 0;
      auVar52._1_14_ = auVar31 << 8;
      auVar52[0] = (char)uVar50;
      auVar52[0xf] = 0;
      uVar50 = (uint)*(undefined8 *)(lVar43 + param_3) ^ uVar44;
      uVar54 = (uint)((ulonglong)*(undefined8 *)(lVar43 + param_3) >> 0x20) ^ auVar40._4_4_;
      auVar85 = pmulhw(auVar52 << 8,auVar38);
      auVar94._0_14_ = ZEXT814(0);
      auVar94[0xe] = 0;
      auVar94[0xf] = (char)(uVar54 >> 0x18);
      auVar93._14_2_ = auVar94._14_2_;
      auVar93._0_13_ = auVar94._0_13_;
      auVar93[0xd] = (char)(uVar54 >> 0x10);
      auVar92._13_3_ = auVar93._13_3_;
      auVar92._0_12_ = auVar94._0_12_;
      auVar92[0xc] = 0;
      auVar91._12_4_ = auVar92._12_4_;
      auVar91._0_11_ = auVar94._0_11_;
      auVar91[0xb] = (char)(uVar54 >> 8);
      auVar90._11_5_ = auVar91._11_5_;
      auVar90._0_10_ = auVar94._0_10_;
      auVar90[10] = 0;
      auVar89._10_6_ = auVar90._10_6_;
      auVar89._0_9_ = auVar94._0_9_;
      auVar89[9] = (char)uVar54;
      auVar34._1_10_ =
           (unkuint10)CONCAT81((ulonglong)auVar89._9_7_ << 8,(char)(uVar50 >> 0x18)) << 8;
      auVar34[0] = (char)(uVar50 >> 0x10);
      auVar34[0xb] = 0;
      auVar33._1_12_ = auVar34 << 8;
      auVar33[0] = (char)(uVar50 >> 8);
      auVar33[0xd] = 0;
      auVar78._1_14_ = auVar33 << 8;
      auVar78[0] = (char)uVar50;
      auVar78[0xf] = 0;
      uVar82 = *(undefined8 *)(lVar43 + param_2);
      iVar1 = iVar46 + 0xf;
      auVar63._0_14_ = auVar40._0_14_;
      auVar63[0xe] = auVar40[7];
      auVar63[0xf] = (char)((ulonglong)uVar82 >> 0x38);
      auVar62._14_2_ = auVar63._14_2_;
      auVar62._0_13_ = auVar40._0_13_;
      auVar62[0xd] = (char)((ulonglong)uVar82 >> 0x30);
      auVar61._13_3_ = auVar62._13_3_;
      auVar61._0_12_ = auVar40._0_12_;
      auVar61[0xc] = auVar40[6];
      auVar60._12_4_ = auVar61._12_4_;
      auVar60._0_11_ = auVar40._0_11_;
      auVar60[0xb] = (char)((ulonglong)uVar82 >> 0x28);
      auVar59._11_5_ = auVar60._11_5_;
      auVar59._0_10_ = auVar40._0_10_;
      auVar59[10] = auVar40[5];
      auVar58._10_6_ = auVar59._10_6_;
      auVar58._0_9_ = auVar40._0_9_;
      auVar58[9] = (char)((ulonglong)uVar82 >> 0x20);
      auVar57._9_7_ = auVar58._9_7_;
      auVar57._0_8_ = auVar40._0_8_;
      auVar57[8] = auVar40[4];
      Var27 = CONCAT91(CONCAT81(auVar57._8_8_,(char)((ulonglong)uVar82 >> 0x18)),auVar40[3]);
      auVar56._6_10_ = Var27;
      auVar56[5] = (char)((ulonglong)uVar82 >> 0x10);
      auVar56[4] = auVar40[2];
      auVar56._0_4_ = uVar44;
      auVar26._2_12_ = auVar56._4_12_;
      auVar26[1] = (char)((ulonglong)uVar82 >> 8);
      auVar26[0] = auVar40[1];
      uVar55 = CONCAT11((char)uVar82,auVar40[0]) >> 4;
      uVar65 = auVar26._0_2_ >> 4;
      uVar66 = auVar56._4_2_ >> 4;
      uVar67 = (ushort)Var27 >> 4;
      uVar68 = auVar57._8_2_ >> 4;
      uVar69 = auVar59._10_2_ >> 4;
      uVar70 = auVar61._12_2_ >> 4;
      uVar71 = auVar62._14_2_ >> 4;
      auVar86._0_2_ = auVar85._0_2_ + uVar55;
      auVar86._2_2_ = auVar85._2_2_ + uVar65;
      auVar86._4_2_ = auVar85._4_2_ + uVar66;
      auVar86._6_2_ = auVar85._6_2_ + uVar67;
      auVar86._8_2_ = auVar85._8_2_ + uVar68;
      auVar86._10_2_ = auVar85._10_2_ + uVar69;
      auVar86._12_2_ = auVar85._12_2_ + uVar70;
      auVar86._14_2_ = auVar85._14_2_ + uVar71;
      auVar85 = pmulhw(auVar78 << 8,auVar39);
      auVar95 = pmulhw(auVar78 << 8,auVar42);
      auVar87 = psraw(auVar86,4);
      auVar78 = pmulhw(auVar52 << 8,auVar41);
      auVar51._0_2_ = auVar85._0_2_ + uVar55;
      auVar51._2_2_ = auVar85._2_2_ + uVar65;
      auVar51._4_2_ = auVar85._4_2_ + uVar66;
      auVar51._6_2_ = auVar85._6_2_ + uVar67;
      auVar51._8_2_ = auVar85._8_2_ + uVar68;
      auVar51._10_2_ = auVar85._10_2_ + uVar69;
      auVar51._12_2_ = auVar85._12_2_ + uVar70;
      auVar51._14_2_ = auVar85._14_2_ + uVar71;
      auVar52 = psraw(auVar51,4);
      sVar2 = auVar87._0_2_;
      sVar4 = auVar87._2_2_;
      sVar6 = auVar87._4_2_;
      sVar8 = auVar87._6_2_;
      sVar10 = auVar87._8_2_;
      sVar12 = auVar87._10_2_;
      sVar14 = auVar87._12_2_;
      sVar3 = auVar87._14_2_;
      cVar25 = (0 < sVar3) * (sVar3 < 0x100) * auVar87[0xe] - (0xff < sVar3);
      sVar17 = auVar52._0_2_;
      sVar18 = auVar52._2_2_;
      sVar19 = auVar52._4_2_;
      sVar20 = auVar52._6_2_;
      sVar21 = auVar52._8_2_;
      sVar22 = auVar52._10_2_;
      sVar23 = auVar52._12_2_;
      sVar24 = auVar52._14_2_;
      auVar96._0_2_ = auVar95._0_2_ + uVar55 + auVar78._0_2_;
      auVar96._2_2_ = auVar95._2_2_ + uVar65 + auVar78._2_2_;
      auVar96._4_2_ = auVar95._4_2_ + uVar66 + auVar78._4_2_;
      auVar96._6_2_ = auVar95._6_2_ + uVar67 + auVar78._6_2_;
      auVar96._8_2_ = auVar95._8_2_ + uVar68 + auVar78._8_2_;
      auVar96._10_2_ = auVar95._10_2_ + uVar69 + auVar78._10_2_;
      auVar96._12_2_ = auVar95._12_2_ + uVar70 + auVar78._12_2_;
      auVar96._14_2_ = auVar95._14_2_ + uVar71 + auVar78._14_2_;
      auVar78 = psraw(auVar96,4);
      sVar3 = auVar78._0_2_;
      sVar5 = auVar78._2_2_;
      sVar7 = auVar78._4_2_;
      sVar9 = auVar78._6_2_;
      sVar11 = auVar78._8_2_;
      sVar13 = auVar78._10_2_;
      sVar15 = auVar78._12_2_;
      sVar16 = auVar78._14_2_;
      uVar37 = CONCAT11((0 < sVar16) * (sVar16 < 0x100) * auVar78[0xe] - (0xff < sVar16),cVar25);
      uVar36 = CONCAT31(CONCAT21(uVar37,(0 < sVar15) * (sVar15 < 0x100) * auVar78[0xc] -
                                        (0xff < sVar15)),
                        (0 < sVar14) * (sVar14 < 0x100) * auVar87[0xc] - (0xff < sVar14));
      uVar35 = CONCAT51(CONCAT41(uVar36,(0 < sVar13) * (sVar13 < 0x100) * auVar78[10] -
                                        (0xff < sVar13)),
                        (0 < sVar12) * (sVar12 < 0x100) * auVar87[10] - (0xff < sVar12));
      Var30 = CONCAT72(CONCAT61(uVar35,(0 < sVar11) * (sVar11 < 0x100) * auVar78[8] -
                                       (0xff < sVar11)),
                       CONCAT11((0 < sVar10) * (sVar10 < 0x100) * auVar87[8] - (0xff < sVar10),
                                cVar25));
      Var27 = CONCAT91(CONCAT81((longlong)((unkuint9)Var30 >> 8),
                                (0 < sVar9) * (sVar9 < 0x100) * auVar78[6] - (0xff < sVar9)),
                       (0 < sVar8) * (sVar8 < 0x100) * auVar87[6] - (0xff < sVar8));
      auVar29._2_10_ = Var27;
      auVar29[1] = (0 < sVar7) * (sVar7 < 0x100) * auVar78[4] - (0xff < sVar7);
      auVar29[0] = (0 < sVar6) * (sVar6 < 0x100) * auVar87[4] - (0xff < sVar6);
      auVar28._2_12_ = auVar29;
      auVar28[1] = (0 < sVar5) * (sVar5 < 0x100) * auVar78[2] - (0xff < sVar5);
      auVar28[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar87[2] - (0xff < sVar4);
      auVar64._0_2_ =
           CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar78[0] - (0xff < sVar3),
                    (0 < sVar2) * (sVar2 < 0x100) * auVar87[0] - (0xff < sVar2));
      auVar64._2_14_ = auVar28;
      uVar79 = CONCAT11(0xff,(0 < sVar17) * (sVar17 < 0x100) * auVar52[0] - (0xff < sVar17));
      uVar80 = CONCAT13(0xff,CONCAT12((0 < sVar18) * (sVar18 < 0x100) * auVar52[2] - (0xff < sVar18)
                                      ,uVar79));
      uVar81 = CONCAT15(0xff,CONCAT14((0 < sVar19) * (sVar19 < 0x100) * auVar52[4] - (0xff < sVar19)
                                      ,uVar80));
      uVar82 = CONCAT17(0xff,CONCAT16((0 < sVar20) * (sVar20 < 0x100) * auVar52[6] - (0xff < sVar20)
                                      ,uVar81));
      auVar83._0_10_ =
           CONCAT19(0xff,CONCAT18((0 < sVar21) * (sVar21 < 0x100) * auVar52[8] - (0xff < sVar21),
                                  uVar82));
      auVar83[10] = (0 < sVar22) * (sVar22 < 0x100) * auVar52[10] - (0xff < sVar22);
      auVar83[0xb] = 0xff;
      auVar84[0xc] = (0 < sVar23) * (sVar23 < 0x100) * auVar52[0xc] - (0xff < sVar23);
      auVar84._0_12_ = auVar83;
      auVar84[0xd] = 0xff;
      auVar88[0xe] = (0 < sVar24) * (sVar24 < 0x100) * auVar52[0xe] - (0xff < sVar24);
      auVar88._0_14_ = auVar84;
      auVar88[0xf] = 0xff;
      auVar53._0_12_ = auVar64._0_12_;
      auVar53._12_2_ = (short)Var27;
      auVar53._14_2_ = (short)((ulonglong)uVar82 >> 0x30);
      auVar95._12_4_ = auVar53._12_4_;
      auVar95._0_10_ = auVar64._0_10_;
      auVar95._10_2_ = (short)((uint6)uVar81 >> 0x20);
      auVar87._10_6_ = auVar95._10_6_;
      auVar87._0_8_ = auVar64._0_8_;
      auVar87._8_2_ = auVar29._0_2_;
      auVar85._8_8_ = auVar87._8_8_;
      auVar85._6_2_ = (short)((uint)uVar80 >> 0x10);
      auVar85._4_2_ = auVar28._0_2_;
      auVar85._2_2_ = uVar79;
      auVar85._0_2_ = auVar64._0_2_;
      *param_1 = auVar85;
      *(short *)param_1[1] = (short)((unkuint9)Var30 >> 8);
      *(short *)(param_1[1] + 2) = (short)((unkuint10)auVar83._0_10_ >> 0x40);
      *(short *)(param_1[1] + 4) = (short)uVar35;
      *(short *)(param_1[1] + 6) = auVar83._10_2_;
      *(short *)(param_1[1] + 8) = (short)uVar36;
      *(short *)(param_1[1] + 10) = auVar84._12_2_;
      *(undefined2 *)(param_1[1] + 0xc) = uVar37;
      *(short *)(param_1[1] + 0xe) = auVar88._14_2_;
      param_1 = param_1 + 2;
      iVar46 = iVar47;
    } while (iVar1 < param_5);
  }
  lVar43 = (longlong)iVar47;
  if (lVar43 < param_5) {
    puVar48 = *param_1 + 2;
    pbVar45 = (byte *)(lVar43 + param_4);
    lVar43 = param_5 - lVar43;
    do {
      iVar47 = (uint)pbVar45[param_2 - param_4] * 0x100000 + 0x80000;
      uVar54 = (int)((*pbVar45 - 0x80) * 0x166f00 + iVar47) >> 0x14;
      uVar44 = (int)((0x80 - (uint)*pbVar45) * 0xb6d00 +
                    iVar47 + ((0x80 - (uint)pbVar45[param_3 - param_4]) * 0x58200 & 0xffff0000)) >>
               0x14;
      uVar50 = (int)((pbVar45[param_3 - param_4] - 0x80) * 0x1c5a00 + iVar47) >> 0x14;
      if ((0xff < uVar54) && (bVar49 = (int)uVar54 < 0, uVar54 = 0xff, bVar49)) {
        uVar54 = 0;
      }
      if ((0xff < uVar44) && (bVar49 = (int)uVar44 < 0, uVar44 = 0xff, bVar49)) {
        uVar44 = 0;
      }
      if ((0xff < uVar50) && (bVar49 = (int)uVar50 < 0, uVar50 = 0xff, bVar49)) {
        uVar50 = 0;
      }
      puVar48[-2] = (char)uVar54;
      pbVar45 = pbVar45 + 1;
      puVar48[-1] = (char)uVar44;
      *puVar48 = (char)uVar50;
      puVar48[1] = 0xff;
      puVar48 = puVar48 + param_6;
      lVar43 = lVar43 + -1;
    } while (lVar43 != 0);
  }
  return;
}

