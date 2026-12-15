/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090f30
 * RVA: 0x490F30
 * Ghidra symbol: FUN_1e5dd090f30
 * Signature: undefined FUN_1e5dd090f30(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd09111f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd091115) */
/* WARNING: Removing unreachable block (ram,0x01e5dd091104) */

uint FUN_1e5dd090f30(ulonglong param_1,ulonglong param_2,uint param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  undefined2 uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  char cVar14;
  char cVar15;
  uint uVar16;
  char cVar22;
  char cVar23;
  undefined4 uVar17;
  uint uVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint uVar29;
  undefined1 auVar28 [16];
  uint uVar30;
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined4 uVar36;
  undefined1 auVar35 [16];
  undefined1 auVar37 [12];
  undefined1 auVar38 [16];
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  undefined1 auVar33 [12];
  undefined1 auVar34 [16];
  
  if (param_2 == 0) {
    return param_3;
  }
  uVar16 = (uint)param_1 & 0xf;
  pauVar13 = (undefined1 (*) [16])(param_1 & 0xfffffffffffffff0);
  auVar28 = ZEXT416(~param_3);
  auVar26._0_8_ = uVar16 + param_2;
  cVar14 = (char)uVar16;
  cVar10 = (char)param_2;
  cVar15 = -((char)param_1 + cVar10);
  uVar17 = CONCAT13('\x03' - cVar14,CONCAT12('\x02' - cVar14,CONCAT11('\x01' - cVar14,-cVar14)));
  auVar37._0_8_ =
       CONCAT17('\a' - cVar14,
                CONCAT16('\x06' - cVar14,CONCAT15('\x05' - cVar14,CONCAT14('\x04' - cVar14,uVar17)))
               );
  auVar37[8] = '\b' - cVar14;
  auVar37[9] = '\t' - cVar14;
  auVar37[10] = '\n' - cVar14;
  auVar37[0xb] = '\v' - cVar14;
  auVar25[0xc] = '\f' - cVar14;
  auVar25._0_12_ = auVar37;
  auVar25[0xd] = '\r' - cVar14;
  auVar25[0xe] = '\x0e' - cVar14;
  auVar25[0xf] = '\x0f' - cVar14;
  uVar11 = CONCAT11(cVar15,cVar15);
  uVar16 = CONCAT22(uVar11,uVar11) & 0xf0f0f0f;
  cVar14 = (char)uVar16;
  cVar15 = (char)(uVar16 >> 8);
  cVar22 = (char)(uVar16 >> 0x10);
  cVar23 = (char)(uVar16 >> 0x18);
  uVar32 = CONCAT13('\x03' - cVar23,CONCAT12('\x02' - cVar22,CONCAT11('\x01' - cVar15,-cVar14)));
  auVar33._0_8_ =
       CONCAT17('\a' - cVar23,
                CONCAT16('\x06' - cVar22,CONCAT15('\x05' - cVar15,CONCAT14('\x04' - cVar14,uVar32)))
               );
  auVar33[8] = '\b' - cVar14;
  auVar33[9] = '\t' - cVar15;
  auVar33[10] = '\n' - cVar22;
  auVar33[0xb] = '\v' - cVar23;
  auVar34[0xc] = '\f' - cVar14;
  auVar34._0_12_ = auVar33;
  auVar34[0xd] = '\r' - cVar15;
  auVar34[0xe] = '\x0e' - cVar22;
  auVar34[0xf] = '\x0f' - cVar23;
  auVar31 = pblendvb(*pauVar13,ZEXT816(0),auVar25);
  uVar36 = (undefined4)((ulonglong)auVar33._0_8_ >> 0x20);
  if (param_2 < 0x11) {
    uVar17 = CONCAT13(cVar10 + -0xd,CONCAT12(cVar10 + -0xe,CONCAT11(cVar10 + -0xf,cVar10 + -0x10)));
    auVar18._0_8_ =
         CONCAT17(cVar10 + -9,
                  CONCAT16(cVar10 + -10,CONCAT15(cVar10 + -0xb,CONCAT14(cVar10 + -0xc,uVar17))));
    auVar18[8] = cVar10 + -8;
    auVar18[9] = cVar10 + -7;
    auVar18[10] = cVar10 + -6;
    auVar18[0xb] = cVar10 + -5;
    auVar19[0xc] = cVar10 + -4;
    auVar19._0_12_ = auVar18;
    auVar19[0xd] = cVar10 + -3;
    auVar19[0xe] = cVar10 + -2;
    auVar19[0xf] = cVar10 + -1;
    auVar25 = pshufb(auVar28,auVar19);
    auVar20._0_8_ = CONCAT44((int)((ulonglong)auVar18._0_8_ >> 0x20),uVar17) ^ 0x8080808080808080;
    auVar20._8_4_ = auVar18._8_4_ ^ 0x80808080;
    auVar20._12_4_ = auVar19._12_4_ ^ 0x80808080;
    auVar28 = pshufb(auVar28,auVar20);
    if (auVar26._0_8_ < 0x11) {
      auVar31 = pshufb(auVar31,auVar34);
      auVar26._0_8_ = CONCAT44(auVar31._4_4_ ^ auVar25._4_4_,auVar31._0_4_ ^ auVar25._0_4_);
      auVar1._8_4_ = auVar31._8_4_ ^ auVar25._8_4_;
      auVar1._0_8_ = auVar26._0_8_;
      auVar1._12_4_ = auVar31._12_4_ ^ auVar25._12_4_;
      auVar1._16_16_ = auVar28;
      auVar28 = auVar1._8_16_;
    }
    else {
      auVar21 = pshufb(pauVar13[1],auVar34);
      auVar35._0_8_ = CONCAT44(uVar36,uVar32) ^ 0x8080808080808080;
      auVar35._8_4_ = auVar33._8_4_ ^ 0x80808080;
      auVar35._12_4_ = auVar34._12_4_ ^ 0x80808080;
      auVar31 = pshufb(auVar31,auVar35);
      auVar26._0_8_ =
           CONCAT44(auVar21._4_4_ ^ auVar25._4_4_ ^ auVar31._4_4_,
                    auVar21._0_4_ ^ auVar25._0_4_ ^ auVar31._0_4_);
      auVar2._8_4_ = auVar21._8_4_ ^ auVar25._8_4_ ^ auVar31._8_4_;
      auVar2._0_8_ = auVar26._0_8_;
      auVar2._12_4_ = auVar21._12_4_ ^ auVar25._12_4_ ^ auVar31._12_4_;
      auVar2._16_16_ = auVar28;
      auVar28 = auVar2._8_16_;
    }
  }
  else {
    auVar27 = pshufb(auVar28,auVar25);
    auVar38._0_8_ = CONCAT44((int)((ulonglong)auVar37._0_8_ >> 0x20),uVar17) ^ 0x8080808080808080;
    auVar38._8_4_ = auVar37._8_4_ ^ 0x80808080;
    auVar38._12_4_ = auVar25._12_4_ ^ 0x80808080;
    auVar21._0_4_ = auVar27._0_4_ ^ auVar31._0_4_;
    auVar21._4_4_ = auVar27._4_4_ ^ auVar31._4_4_;
    auVar21._8_4_ = auVar27._8_4_ ^ auVar31._8_4_;
    auVar21._12_4_ = auVar27._12_4_ ^ auVar31._12_4_;
    auVar31 = pshufb(auVar28,auVar38);
    auVar28._0_4_ = auVar31._0_4_ ^ *(uint *)pauVar13[1];
    auVar28._4_4_ = auVar31._4_4_ ^ *(uint *)(pauVar13[1] + 4);
    auVar28._8_4_ = auVar31._8_4_ ^ *(uint *)(pauVar13[1] + 8);
    auVar28._12_4_ = auVar31._12_4_ ^ *(uint *)(pauVar13[1] + 0xc);
    pauVar12 = pauVar13 + 2;
    while (pauVar12 < (undefined1 (*) [16])(*pauVar13 + auVar26._0_8_)) {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = auVar21._8_8_;
      auVar31 = (undefined1  [16])0x0;
      for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
        if ((auVar27 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
          auVar31 = auVar31 ^ ZEXT816(0xccaa009e) << uVar16;
        }
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar21._0_8_;
      auVar25 = (undefined1  [16])0x0;
      for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
        if ((auVar3 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
          auVar25 = auVar25 ^ ZEXT816(0x1751997d0) << uVar16;
        }
      }
      uVar16 = auVar28._0_4_;
      uVar24 = auVar28._4_4_;
      uVar29 = auVar28._8_4_;
      uVar30 = auVar28._12_4_;
      auVar28 = *pauVar12;
      auVar21._0_4_ = auVar25._0_4_ ^ uVar16 ^ auVar31._0_4_;
      auVar21._4_4_ = auVar25._4_4_ ^ uVar24 ^ auVar31._4_4_;
      auVar21._8_4_ = auVar25._8_4_ ^ uVar29 ^ auVar31._8_4_;
      auVar21._12_4_ = auVar25._12_4_ ^ uVar30 ^ auVar31._12_4_;
      pauVar12 = pauVar12 + 1;
    }
    if (pauVar12 != (undefined1 (*) [16])(*pauVar13 + auVar26._0_8_)) {
      auVar31._0_8_ = CONCAT44(uVar36,uVar32) ^ 0x8080808080808080;
      auVar31._8_4_ = auVar33._8_4_ ^ 0x80808080;
      auVar31._12_4_ = auVar34._12_4_ ^ 0x80808080;
      auVar26 = pshufb(auVar21,auVar31);
      auVar28 = pshufb(auVar28,auVar34);
      auVar21 = pshufb(auVar21,auVar34);
      auVar28 = auVar28 | auVar26;
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar21._0_8_;
    auVar31 = (undefined1  [16])0x0;
    for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
      if ((auVar4 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
        auVar31 = auVar31 ^ ZEXT816(0x1751997d0) << uVar16;
      }
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar21._8_8_;
    auVar34 = (undefined1  [16])0x0;
    for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
      if ((auVar6 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
        auVar34 = auVar34 ^ ZEXT816(0xccaa009e) << uVar16;
      }
    }
    auVar26._0_8_ =
         CONCAT44(auVar31._4_4_ ^ auVar28._4_4_ ^ auVar34._4_4_,
                  auVar31._0_4_ ^ auVar28._0_4_ ^ auVar34._0_4_);
    auVar26._8_4_ = auVar31._8_4_ ^ auVar28._8_4_ ^ auVar34._8_4_;
    auVar26._12_4_ = auVar31._12_4_ ^ auVar28._12_4_ ^ auVar34._12_4_;
    auVar28 = auVar26 >> 0x40;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auVar26._0_8_;
  auVar26 = (undefined1  [16])0x0;
  for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
      auVar26 = auVar26 ^ ZEXT816(0xccaa009e) << uVar16;
    }
  }
  uVar24 = auVar26._4_4_ ^ auVar28._4_4_;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = CONCAT44(uVar24,auVar26._0_4_ ^ auVar28._0_4_) << 0x20;
  auVar31 = (undefined1  [16])0x0;
  for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
      auVar31 = auVar31 ^ ZEXT816(0x163cd6124) << uVar16;
    }
  }
  auVar8._4_4_ = auVar31._4_4_ ^ uVar24;
  auVar8._0_4_ = auVar31._0_4_ ^ auVar26._12_4_ ^ auVar28._12_4_;
  auVar8._8_8_ = 0;
  auVar34 = (undefined1  [16])0x0;
  for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
      auVar34 = auVar34 ^ ZEXT816(0x1f7011641) << uVar16;
    }
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = auVar34._0_8_;
  auVar34 = (undefined1  [16])0x0;
  for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
    if ((auVar9 & (undefined1  [16])0x1 << uVar16) != (undefined1  [16])0x0) {
      auVar34 = auVar34 ^ ZEXT816(0x1db710640) << uVar16;
    }
  }
  return ~(auVar34._8_4_ ^ auVar31._8_4_ ^ auVar26._8_4_ ^ auVar28._8_4_);
}

