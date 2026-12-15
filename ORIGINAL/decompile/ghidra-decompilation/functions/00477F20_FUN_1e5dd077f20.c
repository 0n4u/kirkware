/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd077f20
 * RVA: 0x477F20
 * Ghidra symbol: FUN_1e5dd077f20
 * Signature: undefined FUN_1e5dd077f20(void)
 */

void FUN_1e5dd077f20(uint *param_1,longlong param_2,longlong param_3,longlong param_4,
                    undefined1 (*param_5) [16])

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  uint uVar14;
  uint uVar15;
  undefined1 auVar13 [16];
  uint uVar16;
  undefined1 auVar17 [16];
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  
  auVar17 = param_5[2];
  lVar5 = 7;
  auVar9 = param_5[6];
  auVar11 = param_5[4];
  auVar10 = param_5[3];
  auVar8 = param_5[1];
  uVar18 = (uint)(param_3 * 8) ^ auVar17._0_4_;
  uVar19 = (uint)((ulonglong)(param_3 * 8) >> 0x20) ^ auVar17._4_4_;
  uVar20 = (uint)(param_4 * 8) ^ auVar17._8_4_;
  uVar21 = (uint)((ulonglong)(param_4 * 8) >> 0x20) ^ auVar17._12_4_;
  auVar6 = param_5[7];
  auVar22 = param_5[5];
  do {
    auVar13 = aesenc(auVar6,*param_5);
    uVar12 = auVar13._0_4_ ^ uVar18;
    uVar14 = auVar13._4_4_ ^ uVar19;
    uVar15 = auVar13._8_4_ ^ uVar20;
    uVar16 = auVar13._12_4_ ^ uVar21;
    auVar6 = aesenc(auVar9,auVar6);
    auVar13 = aesenc(auVar11,auVar22);
    auVar7 = aesenc(auVar10,auVar11);
    auVar11._0_4_ = auVar7._0_4_ ^ uVar18;
    auVar11._4_4_ = auVar7._4_4_ ^ uVar19;
    auVar11._8_4_ = auVar7._8_4_ ^ uVar20;
    auVar11._12_4_ = auVar7._12_4_ ^ uVar21;
    auVar9 = aesenc(auVar22,auVar9);
    auVar7 = aesenc(auVar8,auVar17);
    auVar22 = *param_5;
    *(uint *)*param_5 = uVar12;
    *(uint *)(*param_5 + 4) = uVar14;
    *(uint *)(*param_5 + 8) = uVar15;
    *(uint *)(*param_5 + 0xc) = uVar16;
    auVar8 = aesenc(auVar22,auVar8);
    auVar10 = aesenc(auVar17,auVar10);
    lVar5 = lVar5 + -1;
    auVar17 = auVar7;
    auVar22 = auVar13;
  } while (lVar5 != 0);
  param_5[2] = auVar7;
  param_5[7] = auVar6;
  param_5[6] = auVar9;
  param_5[5] = auVar13;
  param_5[4] = auVar11;
  param_5[3] = auVar10;
  param_5[1] = auVar8;
  if (param_2 == 0x10) {
    *param_1 = auVar11._0_4_ ^ auVar13._0_4_ ^ auVar9._0_4_ ^ auVar10._0_4_ ^ auVar7._0_4_ ^
               uVar12 ^ auVar8._0_4_;
    param_1[1] = auVar11._4_4_ ^ auVar13._4_4_ ^ auVar9._4_4_ ^ auVar10._4_4_ ^ auVar7._4_4_ ^
                 uVar14 ^ auVar8._4_4_;
    param_1[2] = auVar11._8_4_ ^ auVar13._8_4_ ^ auVar9._8_4_ ^ auVar10._8_4_ ^ auVar7._8_4_ ^
                 uVar15 ^ auVar8._8_4_;
    param_1[3] = auVar11._12_4_ ^ auVar13._12_4_ ^ auVar9._12_4_ ^ auVar10._12_4_ ^ auVar7._12_4_ ^
                 uVar16 ^ auVar8._12_4_;
  }
  else if (param_2 == 0x20) {
    *param_1 = auVar10._0_4_ ^ auVar7._0_4_ ^ uVar12 ^ auVar8._0_4_;
    param_1[1] = auVar10._4_4_ ^ auVar7._4_4_ ^ uVar14 ^ auVar8._4_4_;
    param_1[2] = auVar10._8_4_ ^ auVar7._8_4_ ^ uVar15 ^ auVar8._8_4_;
    param_1[3] = auVar10._12_4_ ^ auVar7._12_4_ ^ uVar16 ^ auVar8._12_4_;
    uVar18 = *(uint *)(param_5[4] + 4);
    uVar19 = *(uint *)(param_5[4] + 8);
    uVar20 = *(uint *)(param_5[4] + 0xc);
    uVar21 = *(uint *)(param_5[7] + 4);
    uVar12 = *(uint *)(param_5[7] + 8);
    uVar14 = *(uint *)(param_5[7] + 0xc);
    uVar15 = *(uint *)(param_5[5] + 4);
    uVar16 = *(uint *)(param_5[5] + 8);
    uVar1 = *(uint *)(param_5[5] + 0xc);
    uVar2 = *(uint *)(param_5[6] + 4);
    uVar3 = *(uint *)(param_5[6] + 8);
    uVar4 = *(uint *)(param_5[6] + 0xc);
    param_1[4] = *(uint *)param_5[4] ^ *(uint *)param_5[5] ^
                 *(uint *)param_5[7] ^ *(uint *)param_5[6];
    param_1[5] = uVar18 ^ uVar15 ^ uVar21 ^ uVar2;
    param_1[6] = uVar19 ^ uVar16 ^ uVar12 ^ uVar3;
    param_1[7] = uVar20 ^ uVar1 ^ uVar14 ^ uVar4;
  }
  else {
    FUN_1e5dd16b110(auVar8._0_8_,0,param_2);
  }
  return;
}

