/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f1f0
 * RVA: 0x45F1F0
 * Ghidra symbol: FUN_1e5dd05f1f0
 * Signature: undefined FUN_1e5dd05f1f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd05f1f0(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  auVar20._0_4_ = *param_2 ^ uVar1;
  auVar20._4_4_ = param_2[1] ^ uVar2;
  auVar20._8_4_ = param_2[2] ^ uVar3;
  auVar20._12_4_ = param_2[3] ^ uVar4;
  auVar21._0_4_ = param_2[4] ^ uVar5;
  auVar21._4_4_ = param_2[5] ^ uVar6;
  auVar21._8_4_ = param_2[6] ^ uVar7;
  auVar21._12_4_ = param_2[7] ^ uVar8;
  auVar19._0_4_ = uVar5 ^ (uint)DAT_1e5dd1c1790;
  auVar19._4_4_ = uVar6 ^ DAT_1e5dd1c1790._4_4_;
  auVar19._8_4_ = uVar7 ^ DAT_1e5dd1c1790._8_4_;
  auVar19._12_4_ = uVar8 ^ DAT_1e5dd1c1790._12_4_;
  auVar15._0_4_ = uVar1 ^ (uint)DAT_1e5dd1c1780;
  auVar15._4_4_ = uVar2 ^ DAT_1e5dd1c1780._4_4_;
  auVar15._8_4_ = uVar3 ^ DAT_1e5dd1c1780._8_4_;
  auVar15._12_4_ = uVar4 ^ DAT_1e5dd1c1780._12_4_;
  lVar9 = 4;
  auVar11 = _DAT_1e5dd1c1780;
  auVar12 = _DAT_1e5dd1c1790;
  auVar13 = auVar21;
  auVar17 = auVar20;
  do {
    auVar10 = aesenc(auVar11,auVar15);
    auVar11 = aesenc(auVar12,auVar11);
    auVar12 = aesenc(auVar13,auVar12);
    auVar14 = aesenc(auVar11,auVar10);
    auVar13 = aesenc(auVar17,auVar13);
    auVar11 = aesenc(auVar12,auVar11);
    auVar12 = aesenc(auVar13,auVar12);
    auVar15 = aesenc(auVar15,auVar19);
    auVar17 = aesenc(auVar19,auVar17);
    auVar18._0_4_ = auVar17._0_4_ ^ uVar1;
    auVar18._4_4_ = auVar17._4_4_ ^ uVar2;
    auVar18._8_4_ = auVar17._8_4_ ^ uVar3;
    auVar18._12_4_ = auVar17._12_4_ ^ uVar4;
    auVar13 = aesenc(auVar18,auVar13);
    auVar17 = aesenc(auVar11,auVar14);
    auVar11 = aesenc(auVar12,auVar11);
    auVar16 = aesenc(auVar10,auVar15);
    auVar22 = aesenc(auVar14,auVar16);
    auVar12 = aesenc(auVar13,auVar12);
    auVar15 = aesenc(auVar15,auVar18);
    auVar10._0_4_ = auVar15._0_4_ ^ uVar5;
    auVar10._4_4_ = auVar15._4_4_ ^ uVar6;
    auVar10._8_4_ = auVar15._8_4_ ^ uVar7;
    auVar10._12_4_ = auVar15._12_4_ ^ uVar8;
    auVar13 = aesenc(auVar10,auVar13);
    auVar15 = aesenc(auVar11,auVar17);
    auVar19 = aesenc(auVar17,auVar22);
    auVar11 = aesenc(auVar12,auVar11);
    auVar17 = aesenc(auVar16,auVar10);
    auVar14._0_4_ = auVar17._0_4_ ^ auVar20._0_4_;
    auVar14._4_4_ = auVar17._4_4_ ^ auVar20._4_4_;
    auVar14._8_4_ = auVar17._8_4_ ^ auVar20._8_4_;
    auVar14._12_4_ = auVar17._12_4_ ^ auVar20._12_4_;
    auVar10 = aesenc(auVar22,auVar14);
    auVar17._0_4_ = auVar10._0_4_ ^ auVar21._0_4_;
    auVar17._4_4_ = auVar10._4_4_ ^ auVar21._4_4_;
    auVar17._8_4_ = auVar10._8_4_ ^ auVar21._8_4_;
    auVar17._12_4_ = auVar10._12_4_ ^ auVar21._12_4_;
    *param_3 = auVar17;
    auVar12 = aesenc(auVar13,auVar12);
    auVar13 = aesenc(auVar14,auVar13);
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  param_3[1] = auVar13;
  param_3[5] = auVar19;
  param_3[2] = auVar12;
  param_3[3] = auVar11;
  param_3[4] = auVar15;
  return;
}

