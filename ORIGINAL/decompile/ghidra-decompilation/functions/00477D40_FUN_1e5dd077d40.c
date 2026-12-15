/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd077d40
 * RVA: 0x477D40
 * Ghidra symbol: FUN_1e5dd077d40
 * Signature: undefined FUN_1e5dd077d40(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd077d40(uint *param_1,uint *param_2,undefined1 (*param_3) [16])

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
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  lVar9 = 5;
  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  auVar17._0_4_ = uVar1 ^ uVar5;
  auVar17._4_4_ = uVar2 ^ uVar6;
  auVar17._8_4_ = uVar3 ^ uVar7;
  auVar17._12_4_ = uVar4 ^ uVar8;
  auVar18._0_4_ = uVar5 ^ (uint)DAT_1e5dd1c9a00;
  auVar18._4_4_ = uVar6 ^ DAT_1e5dd1c9a00._4_4_;
  auVar18._8_4_ = uVar7 ^ DAT_1e5dd1c9a00._8_4_;
  auVar18._12_4_ = uVar8 ^ DAT_1e5dd1c9a00._12_4_;
  auVar21._0_4_ = uVar5 ^ (uint)DAT_1e5dd1c9a10;
  auVar21._4_4_ = uVar6 ^ DAT_1e5dd1c9a10._4_4_;
  auVar21._8_4_ = uVar7 ^ DAT_1e5dd1c9a10._8_4_;
  auVar21._12_4_ = uVar8 ^ DAT_1e5dd1c9a10._12_4_;
  auVar14 = auVar17;
  auVar19 = _DAT_1e5dd1c9a10;
  auVar10 = _DAT_1e5dd1c9a00;
  auVar11 = auVar18;
  auVar22 = _DAT_1e5dd1c9a10;
  do {
    auVar13 = aesenc(auVar17,auVar22);
    auVar15 = aesenc(auVar10,auVar19);
    auVar19 = aesenc(auVar19,auVar14);
    auVar20._0_4_ = auVar19._0_4_ ^ uVar5;
    auVar20._4_4_ = auVar19._4_4_ ^ uVar6;
    auVar20._8_4_ = auVar19._8_4_ ^ uVar7;
    auVar20._12_4_ = auVar19._12_4_ ^ uVar8;
    auVar16 = aesenc(auVar21,auVar18);
    auVar17 = aesenc(auVar18,auVar17);
    auVar19._0_4_ = uVar1 ^ auVar17._0_4_;
    auVar19._4_4_ = uVar2 ^ auVar17._4_4_;
    auVar19._8_4_ = uVar3 ^ auVar17._8_4_;
    auVar19._12_4_ = uVar4 ^ auVar17._12_4_;
    auVar12 = aesenc(auVar22,auVar10);
    auVar22 = aesenc(auVar19,auVar13);
    auVar10 = aesenc(auVar11,auVar21);
    auVar11 = aesenc(auVar14,auVar11);
    auVar14 = aesenc(auVar16,auVar19);
    auVar17._0_4_ = auVar14._0_4_ ^ uVar1;
    auVar17._4_4_ = auVar14._4_4_ ^ uVar2;
    auVar17._8_4_ = auVar14._8_4_ ^ uVar3;
    auVar17._12_4_ = auVar14._12_4_ ^ uVar4;
    *param_3 = auVar17;
    auVar19 = aesenc(auVar15,auVar20);
    auVar14._0_4_ = auVar19._0_4_ ^ uVar5;
    auVar14._4_4_ = auVar19._4_4_ ^ uVar6;
    auVar14._8_4_ = auVar19._8_4_ ^ uVar7;
    auVar14._12_4_ = auVar19._12_4_ ^ uVar8;
    auVar18 = aesenc(auVar10,auVar16);
    auVar21 = aesenc(auVar11,auVar10);
    auVar11 = aesenc(auVar20,auVar11);
    auVar19 = aesenc(auVar12,auVar15);
    auVar10 = aesenc(auVar13,auVar12);
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  param_3[1] = auVar22;
  param_3[2] = auVar10;
  param_3[3] = auVar19;
  param_3[4] = auVar14;
  param_3[5] = auVar11;
  param_3[6] = auVar21;
  param_3[7] = auVar18;
  return;
}

