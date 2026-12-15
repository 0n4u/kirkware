/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1284f0
 * RVA: 0x5284F0
 * Ghidra symbol: FUN_1e5dd1284f0
 * Signature: undefined FUN_1e5dd1284f0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd1287c1) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1287b8) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1287ac) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12878e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12877f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128776) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128758) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128749) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128740) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128722) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128713) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12870a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1286ec) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1286dd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1286d4) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1286b6) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1286a7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12869e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128680) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128671) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128668) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12864a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12863b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128632) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128617) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128608) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285ff) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285e4) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285d5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285cc) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285b1) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1285a2) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128599) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12857b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128572) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12856a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12854f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128547) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12853f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128520) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128514) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12850c) */

void FUN_1e5dd1284f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  undefined1 auVar9 [16];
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
  
  auVar2 = *param_2;
  uVar3 = auVar2._0_4_;
  *param_1 = auVar2;
  auVar9 = param_2[1];
  uVar4 = auVar9._0_4_;
  auVar1 = aeskeygenassist(auVar9,1);
  uVar5 = auVar1._12_4_;
  auVar14._0_4_ = uVar5 ^ uVar3;
  uVar6 = auVar2._4_4_;
  auVar14._4_4_ = uVar5 ^ uVar6 ^ uVar3;
  auVar14._8_4_ = uVar5 ^ auVar2._8_4_ ^ uVar6 ^ uVar3;
  auVar14._12_4_ = uVar5 ^ auVar2._12_4_ ^ auVar2._8_4_ ^ uVar6 ^ uVar3;
  auVar2 = aeskeygenassist(auVar14,0);
  uVar3 = auVar2._8_4_;
  auVar18._0_4_ = uVar3 ^ uVar4;
  uVar5 = auVar9._4_4_;
  param_1[2] = auVar14;
  param_1[1] = auVar9;
  auVar18._4_4_ = uVar3 ^ uVar5 ^ uVar4;
  auVar18._8_4_ = uVar3 ^ auVar9._8_4_ ^ uVar5 ^ uVar4;
  auVar18._12_4_ = uVar3 ^ auVar9._12_4_ ^ auVar9._8_4_ ^ uVar5 ^ uVar4;
  auVar2 = aeskeygenassist(auVar18,2);
  uVar3 = auVar2._12_4_;
  uVar6 = uVar3 ^ auVar14._0_4_;
  param_1[3] = auVar18;
  uVar10 = uVar3 ^ auVar14._4_4_ ^ auVar14._0_4_;
  auVar1._8_4_ = auVar14._0_4_ ^ uVar3 ^ auVar14._8_4_ ^ auVar14._4_4_;
  auVar1._4_4_ = uVar10;
  auVar1._0_4_ = uVar6;
  auVar1._12_4_ = auVar14._4_4_ ^ uVar3 ^ auVar14._12_4_ ^ auVar14._8_4_ ^ auVar14._0_4_;
  auVar2 = aeskeygenassist(auVar1,0);
  uVar4 = auVar2._8_4_;
  uVar7 = uVar4 ^ auVar18._0_4_;
  param_1[4] = auVar1;
  uVar3 = auVar18._0_4_ ^ uVar4 ^ auVar18._4_4_;
  auVar15._8_4_ = auVar18._0_4_ ^ auVar18._4_4_ ^ uVar4 ^ auVar18._8_4_;
  auVar15._4_4_ = uVar3;
  auVar15._0_4_ = uVar7;
  auVar15._12_4_ = auVar18._4_4_ ^ auVar18._8_4_ ^ uVar4 ^ auVar18._12_4_ ^ auVar18._0_4_;
  auVar2 = aeskeygenassist(auVar15,4);
  uVar5 = auVar2._12_4_;
  uVar8 = uVar5 ^ uVar6;
  param_1[5] = auVar15;
  uVar4 = uVar6 ^ uVar5 ^ uVar10;
  auVar19._8_4_ = uVar6 ^ uVar10 ^ uVar5 ^ auVar1._8_4_;
  auVar19._4_4_ = uVar4;
  auVar19._0_4_ = uVar8;
  auVar19._12_4_ = uVar10 ^ auVar1._8_4_ ^ uVar5 ^ auVar1._12_4_ ^ uVar6;
  auVar2 = aeskeygenassist(auVar19,0);
  uVar6 = auVar2._8_4_;
  uVar10 = uVar6 ^ uVar7;
  param_1[6] = auVar19;
  uVar5 = uVar7 ^ uVar6 ^ uVar3;
  auVar11._8_4_ = uVar7 ^ uVar3 ^ uVar6 ^ auVar15._8_4_;
  auVar11._4_4_ = uVar5;
  auVar11._0_4_ = uVar10;
  auVar11._12_4_ = uVar3 ^ auVar15._8_4_ ^ uVar6 ^ auVar15._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar11,8);
  uVar6 = auVar2._12_4_;
  uVar7 = uVar6 ^ uVar8;
  param_1[7] = auVar11;
  uVar3 = uVar8 ^ uVar6 ^ uVar4;
  auVar16._8_4_ = uVar8 ^ uVar4 ^ uVar6 ^ auVar19._8_4_;
  auVar16._4_4_ = uVar3;
  auVar16._0_4_ = uVar7;
  auVar16._12_4_ = uVar4 ^ auVar19._8_4_ ^ uVar6 ^ auVar19._12_4_ ^ uVar8;
  auVar2 = aeskeygenassist(auVar16,0);
  uVar6 = auVar2._8_4_;
  uVar8 = uVar6 ^ uVar10;
  param_1[8] = auVar16;
  uVar4 = uVar10 ^ uVar6 ^ uVar5;
  auVar20._8_4_ = uVar10 ^ uVar5 ^ uVar6 ^ auVar11._8_4_;
  auVar20._4_4_ = uVar4;
  auVar20._0_4_ = uVar8;
  auVar20._12_4_ = uVar5 ^ auVar11._8_4_ ^ uVar6 ^ auVar11._12_4_ ^ uVar10;
  auVar2 = aeskeygenassist(auVar20,0x10);
  uVar6 = auVar2._12_4_;
  uVar10 = uVar6 ^ uVar7;
  param_1[9] = auVar20;
  uVar5 = uVar7 ^ uVar6 ^ uVar3;
  auVar12._8_4_ = uVar7 ^ uVar3 ^ uVar6 ^ auVar16._8_4_;
  auVar12._4_4_ = uVar5;
  auVar12._0_4_ = uVar10;
  auVar12._12_4_ = uVar3 ^ auVar16._8_4_ ^ uVar6 ^ auVar16._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar12,0);
  uVar6 = auVar2._8_4_;
  uVar7 = uVar6 ^ uVar8;
  param_1[10] = auVar12;
  uVar3 = uVar8 ^ uVar6 ^ uVar4;
  auVar17._8_4_ = uVar8 ^ uVar4 ^ uVar6 ^ auVar20._8_4_;
  auVar17._4_4_ = uVar3;
  auVar17._0_4_ = uVar7;
  auVar17._12_4_ = uVar4 ^ auVar20._8_4_ ^ uVar6 ^ auVar20._12_4_ ^ uVar8;
  auVar2 = aeskeygenassist(auVar17,0x20);
  uVar6 = auVar2._12_4_;
  uVar8 = uVar6 ^ uVar10;
  param_1[0xb] = auVar17;
  uVar4 = uVar10 ^ uVar6 ^ uVar5;
  auVar21._8_4_ = uVar10 ^ uVar5 ^ uVar6 ^ auVar12._8_4_;
  auVar21._4_4_ = uVar4;
  auVar21._0_4_ = uVar8;
  auVar21._12_4_ = uVar5 ^ auVar12._8_4_ ^ uVar6 ^ auVar12._12_4_ ^ uVar10;
  auVar2 = aeskeygenassist(auVar21,0);
  uVar6 = auVar2._8_4_;
  uVar10 = uVar6 ^ uVar7;
  param_1[0xc] = auVar21;
  uVar5 = uVar7 ^ uVar6 ^ uVar3;
  auVar13._8_4_ = uVar7 ^ uVar3 ^ uVar6 ^ auVar17._8_4_;
  auVar13._4_4_ = uVar5;
  auVar13._0_4_ = uVar10;
  auVar13._12_4_ = uVar3 ^ auVar17._8_4_ ^ uVar6 ^ auVar17._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar13,0x40);
  uVar3 = auVar2._12_4_;
  auVar9._0_4_ = uVar3 ^ uVar8;
  param_1[0xd] = auVar13;
  auVar9._8_4_ = uVar8 ^ uVar4 ^ uVar3 ^ auVar21._8_4_;
  auVar9._4_4_ = uVar8 ^ uVar3 ^ uVar4;
  auVar9._12_4_ = uVar4 ^ auVar21._8_4_ ^ uVar3 ^ auVar21._12_4_ ^ uVar8;
  auVar2 = aeskeygenassist(auVar9,0);
  param_1[0xe] = auVar9;
  uVar3 = auVar2._8_4_;
  *(uint *)param_1[0xf] = uVar3 ^ uVar10;
  *(uint *)(param_1[0xf] + 4) = uVar10 ^ uVar3 ^ uVar5;
  *(uint *)(param_1[0xf] + 8) = uVar10 ^ uVar5 ^ uVar3 ^ auVar13._8_4_;
  *(uint *)(param_1[0xf] + 0xc) = uVar5 ^ auVar13._8_4_ ^ uVar3 ^ auVar13._12_4_ ^ uVar10;
  return;
}

