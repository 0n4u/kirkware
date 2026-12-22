/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f3c0
 * RVA: 0x45F3C0
 * Ghidra symbol: FUN_1e5dd05f3c0
 * Signature: undefined FUN_1e5dd05f3c0(void)
 */

void FUN_1e5dd05f3c0(uint *param_1,longlong param_2,longlong param_3,longlong param_4,
                    undefined1 (*param_5) [16])

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar10;
  uint uVar11;
  undefined1 auVar9 [16];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  auVar5 = param_5[3];
  lVar2 = 7;
  auVar3 = param_5[5];
  auVar4 = param_5[4];
  auVar6 = param_5[2];
  auVar7 = param_5[1];
  uVar13 = auVar5._0_4_;
  uVar14 = auVar5._4_4_;
  uVar15 = auVar5._8_4_;
  uVar16 = auVar5._12_4_;
  do {
    auVar9 = aesenc(auVar3,*param_5);
    uVar8 = auVar9._0_4_ ^ (uint)(param_3 * 8) ^ uVar13;
    uVar10 = auVar9._4_4_ ^ (uint)((ulonglong)(param_3 * 8) >> 0x20) ^ uVar14;
    uVar11 = auVar9._8_4_ ^ (uint)(param_4 * 8) ^ uVar15;
    uVar12 = auVar9._12_4_ ^ (uint)((ulonglong)(param_4 * 8) >> 0x20) ^ uVar16;
    auVar3 = aesenc(auVar4,auVar3);
    auVar4 = aesenc(auVar5,auVar4);
    auVar5 = aesenc(auVar6,auVar5);
    auVar6 = aesenc(auVar7,auVar6);
    auVar9 = *param_5;
    *(uint *)*param_5 = uVar8;
    *(uint *)(*param_5 + 4) = uVar10;
    *(uint *)(*param_5 + 8) = uVar11;
    *(uint *)(*param_5 + 0xc) = uVar12;
    auVar7 = aesenc(auVar9,auVar7);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  param_5[3] = auVar5;
  param_5[5] = auVar3;
  param_5[4] = auVar4;
  param_5[2] = auVar6;
  param_5[1] = auVar7;
  if (param_2 == 0x10) {
    *param_1 = auVar6._0_4_ ^ auVar5._0_4_ ^ auVar4._0_4_ ^ auVar3._0_4_ ^ uVar8 ^ auVar7._0_4_;
    param_1[1] = auVar6._4_4_ ^ auVar5._4_4_ ^ auVar4._4_4_ ^ auVar3._4_4_ ^ uVar10 ^ auVar7._4_4_;
    param_1[2] = auVar6._8_4_ ^ auVar5._8_4_ ^ auVar4._8_4_ ^ auVar3._8_4_ ^ uVar11 ^ auVar7._8_4_;
    param_1[3] = auVar6._12_4_ ^ auVar5._12_4_ ^ auVar4._12_4_ ^ auVar3._12_4_ ^
                 uVar12 ^ auVar7._12_4_;
  }
  else if (param_2 == 0x20) {
    *param_1 = auVar6._0_4_ ^ auVar7._0_4_ ^ uVar8;
    param_1[1] = auVar6._4_4_ ^ auVar7._4_4_ ^ uVar10;
    param_1[2] = auVar6._8_4_ ^ auVar7._8_4_ ^ uVar11;
    param_1[3] = auVar6._12_4_ ^ auVar7._12_4_ ^ uVar12;
    uVar13 = *(uint *)(param_5[4] + 4);
    uVar14 = *(uint *)(param_5[4] + 8);
    uVar15 = *(uint *)(param_5[4] + 0xc);
    uVar16 = *(uint *)(param_5[5] + 4);
    uVar8 = *(uint *)(param_5[5] + 8);
    uVar10 = *(uint *)(param_5[5] + 0xc);
    uVar11 = *(uint *)(param_5[3] + 4);
    uVar12 = *(uint *)(param_5[3] + 8);
    uVar1 = *(uint *)(param_5[3] + 0xc);
    param_1[4] = *(uint *)param_5[4] ^ *(uint *)param_5[5] ^ *(uint *)param_5[3];
    param_1[5] = uVar13 ^ uVar16 ^ uVar11;
    param_1[6] = uVar14 ^ uVar8 ^ uVar12;
    param_1[7] = uVar15 ^ uVar10 ^ uVar1;
  }
  else {
    FUN_1e5dd16b110(auVar7._0_8_,0,param_2);
  }
  return;
}

