/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd34040
 * RVA: 0x134040
 * Ghidra symbol: FUN_1e5dcd34040
 * Signature: undefined FUN_1e5dcd34040(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd34112) */

char * FUN_1e5dcd34040(char *param_1,byte *param_2,ulonglong *param_3,int param_4)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  ulonglong *puVar5;
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  unkuint9 Var20;
  undefined1 auVar21 [11];
  undefined1 auVar22 [13];
  undefined1 auVar23 [15];
  unkuint9 Var24;
  undefined1 auVar25 [11];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  char cVar30;
  uint uVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong *puVar35;
  int iVar36;
  int iVar37;
  byte *pbVar38;
  char *pcVar39;
  ulonglong *puVar40;
  longlong lVar41;
  ulonglong uVar42;
  short sVar43;
  ushort uVar44;
  short sVar47;
  ushort uVar48;
  short sVar49;
  ushort uVar50;
  short sVar51;
  ushort uVar52;
  short sVar53;
  ushort uVar54;
  short sVar55;
  ushort uVar56;
  short sVar57;
  ushort uVar58;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  short sVar59;
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  ushort uVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  ushort uVar68;
  undefined1 auVar69 [16];
  
  iVar37 = 0;
  iVar36 = (uint)*param_2 + (uint)*param_2 * 2 + (uint)(byte)*param_3;
  if (param_4 == 1) {
    cVar30 = (char)(iVar36 + 2U >> 2);
    param_1[1] = cVar30;
    *param_1 = cVar30;
    return param_1;
  }
  uVar31 = param_4 - 1U & 0xfffffff8;
  lVar34 = (longlong)param_2 - (longlong)param_3;
  if (0 < (int)uVar31) {
    uVar31 = (uVar31 - 1 >> 3) + 1;
    uVar42 = (ulonglong)uVar31;
    iVar37 = uVar31 * 8;
    puVar35 = param_3;
    pcVar39 = param_1;
    puVar5 = param_3;
    do {
      puVar40 = puVar5 + 1;
      uVar2 = *(ulonglong *)(lVar34 + (longlong)puVar35);
      uVar3 = *puVar35;
      puVar35 = puVar35 + 1;
      auVar7._8_6_ = 0;
      auVar7._0_8_ = uVar2;
      auVar7[0xe] = (char)(uVar2 >> 0x38);
      auVar9._8_4_ = 0;
      auVar9._0_8_ = uVar2;
      auVar9[0xc] = (char)(uVar2 >> 0x30);
      auVar9._13_2_ = auVar7._13_2_;
      auVar11._8_4_ = 0;
      auVar11._0_8_ = uVar2;
      auVar11._12_3_ = auVar9._12_3_;
      auVar13._8_2_ = 0;
      auVar13._0_8_ = uVar2;
      auVar13[10] = (char)(uVar2 >> 0x28);
      auVar13._11_4_ = auVar11._11_4_;
      auVar15._8_2_ = 0;
      auVar15._0_8_ = uVar2;
      auVar15._10_5_ = auVar13._10_5_;
      auVar17[8] = (char)(uVar2 >> 0x20);
      auVar17._0_8_ = uVar2;
      auVar17._9_6_ = auVar15._9_6_;
      auVar19._7_8_ = 0;
      auVar19._0_7_ = auVar17._8_7_;
      Var20 = CONCAT81(SUB158(auVar19 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar26._9_6_ = 0;
      auVar26._0_9_ = Var20;
      auVar21._1_10_ = SUB1510(auVar26 << 0x30,5);
      auVar21[0] = (char)(uVar2 >> 0x10);
      auVar27._11_4_ = 0;
      auVar27._0_11_ = auVar21;
      auVar22._1_12_ = SUB1512(auVar27 << 0x20,3);
      auVar22[0] = (char)(uVar2 >> 8);
      auVar46._0_2_ = CONCAT11(0,(byte)uVar2);
      auVar46._2_13_ = auVar22;
      auVar46[0xf] = 0;
      auVar6._8_6_ = 0;
      auVar6._0_8_ = uVar3;
      auVar6[0xe] = (char)(uVar3 >> 0x38);
      auVar8._8_4_ = 0;
      auVar8._0_8_ = uVar3;
      auVar8[0xc] = (char)(uVar3 >> 0x30);
      auVar8._13_2_ = auVar6._13_2_;
      auVar10._8_4_ = 0;
      auVar10._0_8_ = uVar3;
      auVar10._12_3_ = auVar8._12_3_;
      auVar12._8_2_ = 0;
      auVar12._0_8_ = uVar3;
      auVar12[10] = (char)(uVar3 >> 0x28);
      auVar12._11_4_ = auVar10._11_4_;
      auVar14._8_2_ = 0;
      auVar14._0_8_ = uVar3;
      auVar14._10_5_ = auVar12._10_5_;
      auVar16[8] = (char)(uVar3 >> 0x20);
      auVar16._0_8_ = uVar3;
      auVar16._9_6_ = auVar14._9_6_;
      auVar23._7_8_ = 0;
      auVar23._0_7_ = auVar16._8_7_;
      Var24 = CONCAT81(SUB158(auVar23 << 0x40,7),(char)(uVar3 >> 0x18));
      auVar28._9_6_ = 0;
      auVar28._0_9_ = Var24;
      auVar25._1_10_ = SUB1510(auVar28 << 0x30,5);
      auVar25[0] = (char)(uVar3 >> 0x10);
      auVar29._11_4_ = 0;
      auVar29._0_11_ = auVar25;
      auVar18[2] = (char)(uVar3 >> 8);
      auVar18._0_2_ = (ushort)uVar3;
      auVar18._3_12_ = SUB1512(auVar29 << 0x20,3);
      auVar45 = psllw(auVar46,2);
      auVar69._0_2_ = (((ushort)uVar3 & 0xff) - auVar46._0_2_) + auVar45._0_2_;
      auVar69._2_2_ = (auVar18._2_2_ - auVar22._0_2_) + auVar45._2_2_;
      auVar69._4_2_ = (auVar25._0_2_ - auVar21._0_2_) + auVar45._4_2_;
      auVar69._6_2_ = ((short)Var24 - (short)Var20) + auVar45._6_2_;
      auVar69._8_2_ = (auVar16._8_2_ - auVar17._8_2_) + auVar45._8_2_;
      auVar69._10_2_ = (auVar12._10_2_ - auVar13._10_2_) + auVar45._10_2_;
      auVar69._12_2_ = (auVar8._12_2_ - auVar9._12_2_) + auVar45._12_2_;
      auVar69._14_2_ = ((auVar6._13_2_ >> 8) - (auVar7._13_2_ >> 8)) + auVar45._14_2_;
      auVar46 = psllw(auVar69,2);
      sVar43 = auVar46._0_2_ + 8;
      sVar47 = auVar46._2_2_ + 8;
      sVar49 = auVar46._4_2_ + 8;
      sVar51 = auVar46._6_2_ + 8;
      sVar53 = auVar46._8_2_ + 8;
      sVar55 = auVar46._10_2_ + 8;
      sVar57 = auVar46._12_2_ + 8;
      sVar59 = auVar46._14_2_ + 8;
      uVar44 = (ushort)(((short)iVar36 - auVar69._0_2_) + sVar43) >> 4;
      uVar48 = (ushort)((auVar69._2_2_ - auVar69._0_2_) + sVar43) >> 4;
      uVar50 = (ushort)((auVar69._0_2_ - auVar69._2_2_) + sVar47) >> 4;
      uVar52 = (ushort)((auVar69._4_2_ - auVar69._2_2_) + sVar47) >> 4;
      uVar54 = (ushort)((auVar69._2_2_ - auVar69._4_2_) + sVar49) >> 4;
      uVar56 = (ushort)((auVar69._6_2_ - auVar69._4_2_) + sVar49) >> 4;
      uVar58 = (ushort)((auVar69._4_2_ - auVar69._6_2_) + sVar51) >> 4;
      uVar60 = (ushort)((auVar69._8_2_ - auVar69._6_2_) + sVar51) >> 4;
      uVar61 = (ushort)((auVar69._6_2_ - auVar69._8_2_) + sVar53) >> 4;
      uVar62 = (ushort)((auVar69._10_2_ - auVar69._8_2_) + sVar53) >> 4;
      uVar63 = (ushort)((auVar69._8_2_ - auVar69._10_2_) + sVar55) >> 4;
      uVar64 = (ushort)((auVar69._12_2_ - auVar69._10_2_) + sVar55) >> 4;
      uVar65 = (ushort)((auVar69._10_2_ - auVar69._12_2_) + sVar57) >> 4;
      uVar66 = (ushort)((auVar69._14_2_ - auVar69._12_2_) + sVar57) >> 4;
      uVar67 = (ushort)((auVar69._12_2_ - auVar69._14_2_) + sVar59) >> 4;
      uVar68 = (ushort)((((ushort)*(byte *)((longlong)puVar40 + lVar34) +
                          (ushort)*(byte *)((longlong)puVar40 + lVar34) * 2 + (ushort)(byte)*puVar40
                         ) - auVar69._14_2_) + sVar59) >> 4;
      *pcVar39 = (uVar44 != 0) * (uVar44 < 0x100) * (char)uVar44 - (0xff < uVar44);
      pcVar39[1] = (uVar48 != 0) * (uVar48 < 0x100) * (char)uVar48 - (0xff < uVar48);
      pcVar39[2] = (uVar50 != 0) * (uVar50 < 0x100) * (char)uVar50 - (0xff < uVar50);
      pcVar39[3] = (uVar52 != 0) * (uVar52 < 0x100) * (char)uVar52 - (0xff < uVar52);
      pcVar39[4] = (uVar54 != 0) * (uVar54 < 0x100) * (char)uVar54 - (0xff < uVar54);
      pcVar39[5] = (uVar56 != 0) * (uVar56 < 0x100) * (char)uVar56 - (0xff < uVar56);
      pcVar39[6] = (uVar58 != 0) * (uVar58 < 0x100) * (char)uVar58 - (0xff < uVar58);
      pcVar39[7] = (uVar60 != 0) * (uVar60 < 0x100) * (char)uVar60 - (0xff < uVar60);
      pcVar39[8] = (uVar61 != 0) * (uVar61 < 0x100) * (char)uVar61 - (0xff < uVar61);
      pcVar39[9] = (uVar62 != 0) * (uVar62 < 0x100) * (char)uVar62 - (0xff < uVar62);
      pcVar39[10] = (uVar63 != 0) * (uVar63 < 0x100) * (char)uVar63 - (0xff < uVar63);
      pcVar39[0xb] = (uVar64 != 0) * (uVar64 < 0x100) * (char)uVar64 - (0xff < uVar64);
      pcVar39[0xc] = (uVar65 != 0) * (uVar65 < 0x100) * (char)uVar65 - (0xff < uVar65);
      pcVar39[0xd] = (uVar66 != 0) * (uVar66 < 0x100) * (char)uVar66 - (0xff < uVar66);
      pcVar39[0xe] = (uVar67 != 0) * (uVar67 < 0x100) * (char)uVar67 - (0xff < uVar67);
      pcVar39[0xf] = (uVar68 != 0) * (uVar68 < 0x100) * (char)uVar68 - (0xff < uVar68);
      bVar4 = *(byte *)((longlong)puVar5 + lVar34 + 7);
      iVar36 = (uint)bVar4 + (uint)bVar4 * 2 + (uint)*(byte *)((longlong)puVar5 + 7);
      uVar42 = uVar42 - 1;
      pcVar39 = pcVar39 + 0x10;
      puVar5 = puVar40;
    } while (uVar42 != 0);
  }
  iVar32 = (uint)param_2[iVar37] + (uint)param_2[iVar37] * 2 +
           (uint)*(byte *)((longlong)iVar37 + (longlong)param_3);
  param_1[iVar37 * 2] = (char)(iVar36 + iVar32 * 3 + 8U >> 4);
  lVar33 = (longlong)(iVar37 + 1);
  if (lVar33 < param_4) {
    pbVar38 = (byte *)(lVar33 + (longlong)param_3);
    lVar41 = param_4 - lVar33;
    pcVar39 = param_1 + lVar33 * 2;
    iVar37 = iVar32;
    do {
      bVar4 = *pbVar38;
      pbVar1 = pbVar38 + lVar34;
      pbVar38 = pbVar38 + 1;
      iVar32 = (uint)*pbVar1 + (uint)*pbVar1 * 2 + (uint)bVar4;
      pcVar39[-1] = (char)((uint)(iVar32 + (iVar37 + 4) * 2 + iVar37) >> 4);
      *pcVar39 = (char)((uint)(iVar37 + (iVar32 + 4) * 2 + iVar32) >> 4);
      lVar41 = lVar41 + -1;
      pcVar39 = pcVar39 + 2;
      iVar37 = iVar32;
    } while (lVar41 != 0);
  }
  param_1[(longlong)(param_4 * 2) + -1] = (char)(iVar32 + 2U >> 2);
  return param_1;
}

