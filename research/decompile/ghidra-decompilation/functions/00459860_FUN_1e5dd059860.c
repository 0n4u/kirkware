/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd059860
 * RVA: 0x459860
 * Ghidra symbol: FUN_1e5dd059860
 * Signature: undefined FUN_1e5dd059860(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd059a98) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a84) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a6a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a53) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a3c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a28) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059a0e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0599f7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0599e0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0599c9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0599b2) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05999b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059984) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059973) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059959) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059945) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05992e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05991a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059903) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0598ef) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0598d8) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0598c4) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0598ad) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05989c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059888) */
/* WARNING: Removing unreachable block (ram,0x01e5dd059876) */

void FUN_1e5dd059860(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar4;
  uint uVar5;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  auVar3 = param_1[1];
  auVar2 = *param_1;
  param_2[1] = auVar3;
  *param_2 = auVar2;
  uVar4 = auVar2._0_4_;
  uVar6 = uVar4 ^ auVar2._4_4_;
  auVar1 = aeskeygenassist(auVar3,1);
  uVar5 = auVar1._12_4_;
  auVar10._0_4_ = uVar4 ^ uVar5;
  auVar10._4_4_ = uVar6 ^ uVar5;
  auVar10._8_4_ = uVar4 ^ auVar2._4_4_ ^ auVar2._8_4_ ^ uVar5;
  auVar10._12_4_ = uVar6 ^ auVar2._8_4_ ^ auVar2._12_4_ ^ uVar5;
  uVar6 = auVar3._0_4_;
  uVar4 = uVar6 ^ auVar3._4_4_;
  param_2[2] = auVar10;
  auVar2 = aeskeygenassist(auVar10,1);
  uVar5 = auVar2._8_4_;
  auVar2._0_4_ = uVar6 ^ uVar5;
  auVar2._4_4_ = uVar4 ^ uVar5;
  auVar2._8_4_ = uVar6 ^ auVar3._4_4_ ^ auVar3._8_4_ ^ uVar5;
  auVar2._12_4_ = uVar4 ^ auVar3._8_4_ ^ auVar3._12_4_ ^ uVar5;
  param_2[3] = auVar2;
  auVar3 = aeskeygenassist(auVar2,2);
  uVar4 = auVar3._12_4_;
  auVar11._0_4_ = auVar10._0_4_ ^ uVar4;
  auVar11._4_4_ = auVar10._0_4_ ^ auVar10._4_4_ ^ uVar4;
  auVar11._8_4_ = auVar10._0_4_ ^ auVar10._4_4_ ^ auVar10._8_4_ ^ uVar4;
  auVar11._12_4_ = auVar10._0_4_ ^ auVar10._4_4_ ^ auVar10._8_4_ ^ auVar10._12_4_ ^ uVar4;
  param_2[4] = auVar11;
  auVar3 = aeskeygenassist(auVar11,2);
  uVar4 = auVar3._8_4_;
  auVar1._0_4_ = auVar2._0_4_ ^ uVar4;
  auVar1._4_4_ = auVar2._0_4_ ^ auVar2._4_4_ ^ uVar4;
  auVar1._8_4_ = auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ uVar4;
  auVar1._12_4_ = auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ auVar2._12_4_ ^ uVar4;
  param_2[5] = auVar1;
  auVar3 = aeskeygenassist(auVar1,4);
  uVar4 = auVar3._12_4_;
  auVar12._0_4_ = auVar11._0_4_ ^ uVar4;
  auVar12._4_4_ = auVar11._0_4_ ^ auVar11._4_4_ ^ uVar4;
  auVar12._8_4_ = auVar11._0_4_ ^ auVar11._4_4_ ^ auVar11._8_4_ ^ uVar4;
  auVar12._12_4_ = auVar11._0_4_ ^ auVar11._4_4_ ^ auVar11._8_4_ ^ auVar11._12_4_ ^ uVar4;
  param_2[6] = auVar12;
  auVar3 = aeskeygenassist(auVar12,4);
  uVar4 = auVar3._8_4_;
  auVar7._0_4_ = auVar1._0_4_ ^ uVar4;
  auVar7._4_4_ = auVar1._0_4_ ^ auVar1._4_4_ ^ uVar4;
  auVar7._8_4_ = auVar1._0_4_ ^ auVar1._4_4_ ^ auVar1._8_4_ ^ uVar4;
  auVar7._12_4_ = auVar1._0_4_ ^ auVar1._4_4_ ^ auVar1._8_4_ ^ auVar1._12_4_ ^ uVar4;
  param_2[7] = auVar7;
  auVar3 = aeskeygenassist(auVar7,8);
  uVar4 = auVar3._12_4_;
  auVar13._0_4_ = auVar12._0_4_ ^ uVar4;
  auVar13._4_4_ = auVar12._0_4_ ^ auVar12._4_4_ ^ uVar4;
  auVar13._8_4_ = auVar12._0_4_ ^ auVar12._4_4_ ^ auVar12._8_4_ ^ uVar4;
  auVar13._12_4_ = auVar12._0_4_ ^ auVar12._4_4_ ^ auVar12._8_4_ ^ auVar12._12_4_ ^ uVar4;
  param_2[8] = auVar13;
  auVar3 = aeskeygenassist(auVar13,8);
  uVar4 = auVar3._8_4_;
  auVar8._0_4_ = auVar7._0_4_ ^ uVar4;
  auVar8._4_4_ = auVar7._0_4_ ^ auVar7._4_4_ ^ uVar4;
  auVar8._8_4_ = auVar7._0_4_ ^ auVar7._4_4_ ^ auVar7._8_4_ ^ uVar4;
  auVar8._12_4_ = auVar7._0_4_ ^ auVar7._4_4_ ^ auVar7._8_4_ ^ auVar7._12_4_ ^ uVar4;
  param_2[9] = auVar8;
  auVar3 = aeskeygenassist(auVar8,0x10);
  uVar4 = auVar3._12_4_;
  auVar14._0_4_ = auVar13._0_4_ ^ uVar4;
  auVar14._4_4_ = auVar13._0_4_ ^ auVar13._4_4_ ^ uVar4;
  auVar14._8_4_ = auVar13._0_4_ ^ auVar13._4_4_ ^ auVar13._8_4_ ^ uVar4;
  auVar14._12_4_ = auVar13._0_4_ ^ auVar13._4_4_ ^ auVar13._8_4_ ^ auVar13._12_4_ ^ uVar4;
  param_2[10] = auVar14;
  auVar3 = aeskeygenassist(auVar14,0x10);
  uVar4 = auVar3._8_4_;
  auVar9._0_4_ = auVar8._0_4_ ^ uVar4;
  auVar9._4_4_ = auVar8._0_4_ ^ auVar8._4_4_ ^ uVar4;
  auVar9._8_4_ = auVar8._0_4_ ^ auVar8._4_4_ ^ auVar8._8_4_ ^ uVar4;
  auVar9._12_4_ = auVar8._0_4_ ^ auVar8._4_4_ ^ auVar8._8_4_ ^ auVar8._12_4_ ^ uVar4;
  param_2[0xb] = auVar9;
  auVar3 = aeskeygenassist(auVar9,0x20);
  uVar4 = auVar3._12_4_;
  auVar15._0_4_ = auVar14._0_4_ ^ uVar4;
  auVar15._4_4_ = auVar14._0_4_ ^ auVar14._4_4_ ^ uVar4;
  auVar15._8_4_ = auVar14._0_4_ ^ auVar14._4_4_ ^ auVar14._8_4_ ^ uVar4;
  auVar15._12_4_ = auVar14._0_4_ ^ auVar14._4_4_ ^ auVar14._8_4_ ^ auVar14._12_4_ ^ uVar4;
  param_2[0xc] = auVar15;
  auVar3 = aeskeygenassist(auVar15,0x20);
  uVar4 = auVar3._8_4_;
  auVar3._0_4_ = auVar9._0_4_ ^ uVar4;
  auVar3._4_4_ = auVar9._0_4_ ^ auVar9._4_4_ ^ uVar4;
  auVar3._8_4_ = auVar9._0_4_ ^ auVar9._4_4_ ^ auVar9._8_4_ ^ uVar4;
  auVar3._12_4_ = auVar9._0_4_ ^ auVar9._4_4_ ^ auVar9._8_4_ ^ auVar9._12_4_ ^ uVar4;
  param_2[0xd] = auVar3;
  auVar3 = aeskeygenassist(auVar3,0x40);
  uVar4 = auVar3._12_4_;
  *(uint *)param_2[0xe] = auVar15._0_4_ ^ uVar4;
  *(uint *)(param_2[0xe] + 4) = auVar15._0_4_ ^ auVar15._4_4_ ^ uVar4;
  *(uint *)(param_2[0xe] + 8) = auVar15._0_4_ ^ auVar15._4_4_ ^ auVar15._8_4_ ^ uVar4;
  *(uint *)(param_2[0xe] + 0xc) =
       auVar15._0_4_ ^ auVar15._4_4_ ^ auVar15._8_4_ ^ auVar15._12_4_ ^ uVar4;
  return;
}

