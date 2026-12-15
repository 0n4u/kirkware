/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128850
 * RVA: 0x528850
 * Ghidra symbol: FUN_1e5dd128850
 * Signature: undefined FUN_1e5dd128850(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd128a3a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1289df) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1289b6) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128997) */

void FUN_1e5dd128850(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  uint uVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  uint uVar20;
  
  local_38 = CONCAT17(param_2[8],
                      CONCAT16(param_2[9],
                               CONCAT15(param_2[10],
                                        CONCAT14(param_2[0xb],
                                                 CONCAT13(param_2[0xc],
                                                          CONCAT12(param_2[0xd],
                                                                   CONCAT11(param_2[0xe],
                                                                            param_2[0xf])))))));
  local_28 = CONCAT17(param_3[8],
                      CONCAT16(param_3[9],
                               CONCAT15(param_3[10],
                                        CONCAT14(param_3[0xb],
                                                 CONCAT13(param_3[0xc],
                                                          CONCAT12(param_3[0xd],
                                                                   CONCAT11(param_3[0xe],
                                                                            param_3[0xf])))))));
  uStack_30 = CONCAT17(*param_2,CONCAT16(param_2[1],
                                         CONCAT15(param_2[2],
                                                  CONCAT14(param_2[3],
                                                           CONCAT13(param_2[4],
                                                                    CONCAT12(param_2[5],
                                                                             CONCAT11(param_2[6],
                                                                                      param_2[7]))))
                                                 )));
  uStack_20 = CONCAT17(*param_3,CONCAT16(param_3[1],
                                         CONCAT15(param_3[2],
                                                  CONCAT14(param_3[3],
                                                           CONCAT13(param_3[4],
                                                                    CONCAT12(param_3[5],
                                                                             CONCAT11(param_3[6],
                                                                                      param_3[7]))))
                                                 )));
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_30;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_28;
  auVar17 = (undefined1  [16])0x0;
  for (uVar12 = 0; uVar12 < 0x40; uVar12 = uVar12 + 1) {
    if ((auVar3 & (undefined1  [16])0x1 << uVar12) != (undefined1  [16])0x0) {
      auVar17 = auVar17 ^ auVar4 << uVar12;
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_38;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uStack_20;
  auVar3 = (undefined1  [16])0x0;
  for (uVar12 = 0; uVar12 < 0x40; uVar12 = uVar12 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar12) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ auVar6 << uVar12;
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uStack_30;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uStack_20;
  auVar4 = (undefined1  [16])0x0;
  for (uVar12 = 0; uVar12 < 0x40; uVar12 = uVar12 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar12) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar8 << uVar12;
    }
  }
  uVar20 = auVar4._4_4_ ^ auVar3._12_4_ ^ auVar17._12_4_;
  auVar18._0_8_ = CONCAT44(uVar20,auVar4._0_4_ ^ auVar3._8_4_ ^ auVar17._8_4_);
  auVar18._8_4_ = auVar4._8_4_;
  auVar18._12_4_ = auVar4._12_4_;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_38;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_28;
  auVar4 = (undefined1  [16])0x0;
  for (uVar12 = 0; uVar12 < 0x40; uVar12 = uVar12 + 1) {
    if ((auVar1 & (undefined1  [16])0x1 << uVar12) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar2 << uVar12;
    }
  }
  auVar13._0_8_ = auVar4._0_8_;
  auVar13._8_4_ = auVar4._8_4_ ^ auVar3._0_4_ ^ auVar17._0_4_;
  auVar13._12_4_ = auVar4._12_4_ ^ auVar3._4_4_ ^ auVar17._4_4_;
  auVar14._0_8_ = auVar13._0_8_ << 1;
  auVar14._8_8_ = auVar13._8_8_ << 1;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = auVar13._8_8_ >> 0x3f;
  auVar14 = auVar14 | (auVar4 >> 0x3f & (undefined1  [16])0x1) << 0x40;
  uVar9 = auVar14._0_8_;
  uVar15 = auVar14._4_4_;
  auVar11._0_12_ = auVar14._0_12_;
  auVar11._12_4_ =
       (uint)((uVar9 << 0x3e) >> 0x20) ^ (uint)((uVar9 << 0x39) >> 0x20) ^ auVar14._12_4_;
  uVar10 = auVar11._8_8_;
  auVar19._0_8_ = auVar18._0_8_ << 1;
  auVar19._8_8_ = auVar18._8_8_ << 1;
  auVar17 = ZEXT416(uVar20 >> 0x1f) << 0x40 | auVar19 | auVar17;
  uVar12 = (uint)(uVar9 >> 2) ^ (uint)(uVar9 >> 1) ^ (uint)(uVar9 >> 7) ^ auVar14._0_4_ ^
           auVar17._0_4_;
  uVar20 = (uint)((uVar10 << 0x3f) >> 0x20) ^ (uint)((uVar10 << 0x3e) >> 0x20) ^
           (uint)((uVar10 << 0x39) >> 0x20) ^ uVar15 >> 2 ^ uVar15 >> 1 ^ uVar15 >> 7 ^ uVar15 ^
           auVar17._4_4_;
  uVar15 = (uint)(uVar10 >> 2) ^ (uint)(uVar10 >> 1) ^ (uint)(uVar10 >> 7) ^ auVar14._8_4_ ^
           auVar17._8_4_;
  uVar16 = auVar11._12_4_ >> 2 ^ auVar11._12_4_ >> 1 ^ auVar11._12_4_ >> 7 ^ auVar11._12_4_ ^
           auVar17._12_4_;
  *param_1 = (char)(uVar16 >> 0x18);
  param_1[1] = (char)(uVar16 >> 0x10);
  param_1[2] = (char)(uVar16 >> 8);
  param_1[3] = (char)uVar16;
  param_1[4] = (char)(uVar15 >> 0x18);
  param_1[5] = (char)(uVar15 >> 0x10);
  param_1[6] = (char)(uVar15 >> 8);
  param_1[7] = (char)uVar15;
  param_1[8] = (char)(uVar20 >> 0x18);
  param_1[9] = (char)(uVar20 >> 0x10);
  param_1[10] = (char)(uVar20 >> 8);
  param_1[0xb] = (char)uVar20;
  param_1[0xc] = (char)(uVar12 >> 0x18);
  param_1[0xd] = (char)(uVar12 >> 0x10);
  param_1[0xe] = (char)(uVar12 >> 8);
  param_1[0xf] = (char)uVar12;
  return;
}

