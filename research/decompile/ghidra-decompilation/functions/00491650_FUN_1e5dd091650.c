/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091650
 * RVA: 0x491650
 * Ghidra symbol: FUN_1e5dd091650
 * Signature: undefined FUN_1e5dd091650(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd091832) */
/* WARNING: Removing unreachable block (ram,0x01e5dd091828) */
/* WARNING: Removing unreachable block (ram,0x01e5dd09181a) */

ulonglong FUN_1e5dd091650(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char cVar9;
  undefined2 uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  char cVar13;
  char cVar14;
  uint uVar15;
  char cVar21;
  char cVar22;
  undefined4 uVar16;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint uVar26;
  uint uVar27;
  undefined1 auVar25 [16];
  uint uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 uVar34;
  undefined4 uVar38;
  undefined1 auVar37 [16];
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  undefined1 auVar35 [12];
  undefined1 auVar36 [16];
  
  if (param_2 == 0) {
    return param_3;
  }
  uVar15 = (uint)param_1 & 0xf;
  pauVar12 = (undefined1 (*) [16])(param_1 & 0xfffffffffffffff0);
  auVar25._8_8_ = 0;
  auVar25._0_8_ = ~param_3;
  auVar32._0_8_ = uVar15 + param_2;
  cVar13 = (char)uVar15;
  cVar9 = (char)param_2;
  cVar14 = -((char)param_1 + cVar9);
  uVar16 = CONCAT13('\x03' - cVar13,CONCAT12('\x02' - cVar13,CONCAT11('\x01' - cVar13,-cVar13)));
  auVar29._0_8_ =
       CONCAT17('\a' - cVar13,
                CONCAT16('\x06' - cVar13,CONCAT15('\x05' - cVar13,CONCAT14('\x04' - cVar13,uVar16)))
               );
  auVar29[8] = '\b' - cVar13;
  auVar29[9] = '\t' - cVar13;
  auVar29[10] = '\n' - cVar13;
  auVar29[0xb] = '\v' - cVar13;
  auVar23[0xc] = '\f' - cVar13;
  auVar23._0_12_ = auVar29;
  auVar23[0xd] = '\r' - cVar13;
  auVar23[0xe] = '\x0e' - cVar13;
  auVar23[0xf] = '\x0f' - cVar13;
  uVar10 = CONCAT11(cVar14,cVar14);
  uVar15 = CONCAT22(uVar10,uVar10) & 0xf0f0f0f;
  cVar13 = (char)uVar15;
  cVar14 = (char)(uVar15 >> 8);
  cVar21 = (char)(uVar15 >> 0x10);
  cVar22 = (char)(uVar15 >> 0x18);
  uVar34 = CONCAT13('\x03' - cVar22,CONCAT12('\x02' - cVar21,CONCAT11('\x01' - cVar14,-cVar13)));
  auVar35._0_8_ =
       CONCAT17('\a' - cVar22,
                CONCAT16('\x06' - cVar21,CONCAT15('\x05' - cVar14,CONCAT14('\x04' - cVar13,uVar34)))
               );
  auVar35[8] = '\b' - cVar13;
  auVar35[9] = '\t' - cVar14;
  auVar35[10] = '\n' - cVar21;
  auVar35[0xb] = '\v' - cVar22;
  auVar36[0xc] = '\f' - cVar13;
  auVar36._0_12_ = auVar35;
  auVar36[0xd] = '\r' - cVar14;
  auVar36[0xe] = '\x0e' - cVar21;
  auVar36[0xf] = '\x0f' - cVar22;
  auVar33 = pblendvb(*pauVar12,ZEXT816(0),auVar23);
  uVar38 = (undefined4)((ulonglong)auVar35._0_8_ >> 0x20);
  if (param_2 < 0x11) {
    uVar16 = CONCAT13(cVar9 + -0xd,CONCAT12(cVar9 + -0xe,CONCAT11(cVar9 + -0xf,cVar9 + -0x10)));
    auVar17._0_8_ =
         CONCAT17(cVar9 + -9,
                  CONCAT16(cVar9 + -10,CONCAT15(cVar9 + -0xb,CONCAT14(cVar9 + -0xc,uVar16))));
    auVar17[8] = cVar9 + -8;
    auVar17[9] = cVar9 + -7;
    auVar17[10] = cVar9 + -6;
    auVar17[0xb] = cVar9 + -5;
    auVar18[0xc] = cVar9 + -4;
    auVar18._0_12_ = auVar17;
    auVar18[0xd] = cVar9 + -3;
    auVar18[0xe] = cVar9 + -2;
    auVar18[0xf] = cVar9 + -1;
    auVar23 = pshufb(auVar25,auVar18);
    auVar19._0_8_ = CONCAT44((int)((ulonglong)auVar17._0_8_ >> 0x20),uVar16) ^ 0x8080808080808080;
    auVar19._8_4_ = auVar17._8_4_ ^ 0x80808080;
    auVar19._12_4_ = auVar18._12_4_ ^ 0x80808080;
    auVar25 = pshufb(auVar25,auVar19);
    if (auVar32._0_8_ < 0x11) {
      auVar33 = pshufb(auVar33,auVar36);
      auVar32._0_8_ = CONCAT44(auVar33._4_4_ ^ auVar23._4_4_,auVar33._0_4_ ^ auVar23._0_4_);
      auVar1._8_4_ = auVar33._8_4_ ^ auVar23._8_4_;
      auVar1._0_8_ = auVar32._0_8_;
      auVar1._12_4_ = auVar33._12_4_ ^ auVar23._12_4_;
      auVar1._16_16_ = auVar25;
      auVar25 = auVar1._8_16_;
    }
    else {
      auVar30 = pshufb(pauVar12[1],auVar36);
      auVar37._0_8_ = CONCAT44(uVar38,uVar34) ^ 0x8080808080808080;
      auVar37._8_4_ = auVar35._8_4_ ^ 0x80808080;
      auVar37._12_4_ = auVar36._12_4_ ^ 0x80808080;
      auVar33 = pshufb(auVar33,auVar37);
      auVar32._0_8_ =
           CONCAT44(auVar30._4_4_ ^ auVar23._4_4_ ^ auVar33._4_4_,
                    auVar30._0_4_ ^ auVar23._0_4_ ^ auVar33._0_4_);
      auVar2._8_4_ = auVar30._8_4_ ^ auVar23._8_4_ ^ auVar33._8_4_;
      auVar2._0_8_ = auVar32._0_8_;
      auVar2._12_4_ = auVar30._12_4_ ^ auVar23._12_4_ ^ auVar33._12_4_;
      auVar2._16_16_ = auVar25;
      auVar25 = auVar2._8_16_;
    }
  }
  else {
    auVar24 = pshufb(auVar25,auVar23);
    auVar31._0_8_ = CONCAT44((int)((ulonglong)auVar29._0_8_ >> 0x20),uVar16) ^ 0x8080808080808080;
    auVar31._8_4_ = auVar29._8_4_ ^ 0x80808080;
    auVar31._12_4_ = auVar23._12_4_ ^ 0x80808080;
    auVar30._0_4_ = auVar24._0_4_ ^ auVar33._0_4_;
    auVar30._4_4_ = auVar24._4_4_ ^ auVar33._4_4_;
    auVar30._8_4_ = auVar24._8_4_ ^ auVar33._8_4_;
    auVar30._12_4_ = auVar24._12_4_ ^ auVar33._12_4_;
    auVar25 = pshufb(auVar25,auVar31);
    auVar33._0_4_ = auVar25._0_4_ ^ *(uint *)pauVar12[1];
    auVar33._4_4_ = auVar25._4_4_ ^ *(uint *)(pauVar12[1] + 4);
    auVar33._8_4_ = auVar25._8_4_ ^ *(uint *)(pauVar12[1] + 8);
    auVar33._12_4_ = auVar25._12_4_ ^ *(uint *)(pauVar12[1] + 0xc);
    pauVar11 = pauVar12 + 2;
    while (pauVar11 < (undefined1 (*) [16])(*pauVar12 + auVar32._0_8_)) {
      auVar24._8_8_ = 0;
      auVar24._0_8_ = auVar30._8_8_;
      auVar25 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar24 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar25 = auVar25 ^ ZEXT816(0xdabe95afc7875f40) << uVar15;
        }
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar30._0_8_;
      auVar23 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar3 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar23 = auVar23 ^ ZEXT816(0xe05dd497ca393ae4) << uVar15;
        }
      }
      uVar15 = auVar33._0_4_;
      uVar26 = auVar33._4_4_;
      uVar27 = auVar33._8_4_;
      uVar28 = auVar33._12_4_;
      auVar33 = *pauVar11;
      auVar30._0_4_ = auVar23._0_4_ ^ uVar15 ^ auVar25._0_4_;
      auVar30._4_4_ = auVar23._4_4_ ^ uVar26 ^ auVar25._4_4_;
      auVar30._8_4_ = auVar23._8_4_ ^ uVar27 ^ auVar25._8_4_;
      auVar30._12_4_ = auVar23._12_4_ ^ uVar28 ^ auVar25._12_4_;
      pauVar11 = pauVar11 + 1;
    }
    if (pauVar11 != (undefined1 (*) [16])(*pauVar12 + auVar32._0_8_)) {
      auVar20._0_8_ = CONCAT44(uVar38,uVar34) ^ 0x8080808080808080;
      auVar20._8_4_ = auVar35._8_4_ ^ 0x80808080;
      auVar20._12_4_ = auVar36._12_4_ ^ 0x80808080;
      auVar25 = pshufb(auVar30,auVar20);
      auVar33 = pshufb(auVar33,auVar36);
      auVar30 = pshufb(auVar30,auVar36);
      auVar33 = auVar33 | auVar25;
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar30._0_8_;
    auVar25 = (undefined1  [16])0x0;
    for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
      if ((auVar4 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
        auVar25 = auVar25 ^ ZEXT816(0xe05dd497ca393ae4) << uVar15;
      }
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar30._8_8_;
    auVar23 = (undefined1  [16])0x0;
    for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
      if ((auVar6 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
        auVar23 = auVar23 ^ ZEXT816(0xdabe95afc7875f40) << uVar15;
      }
    }
    auVar32._0_8_ =
         CONCAT44(auVar25._4_4_ ^ auVar33._4_4_ ^ auVar23._4_4_,
                  auVar25._0_4_ ^ auVar33._0_4_ ^ auVar23._0_4_);
    auVar32._8_4_ = auVar25._8_4_ ^ auVar33._8_4_ ^ auVar23._8_4_;
    auVar32._12_4_ = auVar25._12_4_ ^ auVar33._12_4_ ^ auVar23._12_4_;
    auVar25 = auVar32 >> 0x40;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auVar32._0_8_;
  auVar23 = (undefined1  [16])0x0;
  for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
      auVar23 = auVar23 ^ ZEXT816(0xdabe95afc7875f40) << uVar15;
    }
  }
  auVar7._4_4_ = auVar23._4_4_ ^ auVar25._4_4_;
  auVar7._0_4_ = auVar23._0_4_ ^ auVar25._0_4_;
  auVar7._8_8_ = 0;
  auVar32 = (undefined1  [16])0x0;
  for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
      auVar32 = auVar32 ^ ZEXT816(0x9c3e466c172963d5) << uVar15;
    }
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = auVar32._0_8_;
  auVar33 = (undefined1  [16])0x0;
  for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
      auVar33 = auVar33 ^ ZEXT816(0x92d8af2baf0e1e85) << uVar15;
    }
  }
  return ~CONCAT44(auVar32._4_4_ ^ auVar23._12_4_ ^ auVar25._12_4_ ^ auVar33._12_4_,
                   auVar32._0_4_ ^ auVar23._8_4_ ^ auVar25._8_4_ ^ auVar33._8_4_);
}

