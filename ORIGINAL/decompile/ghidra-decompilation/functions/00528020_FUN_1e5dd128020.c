/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128020
 * RVA: 0x528020
 * Ghidra symbol: FUN_1e5dd128020
 * Signature: undefined FUN_1e5dd128020(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd128215) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128206) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1281fd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1281df) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1281d0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1281c7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1281a9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12819a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128191) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128176) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128167) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12815e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128143) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128134) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12812b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128110) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128101) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1280f8) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1280dd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1280ce) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1280c5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1280aa) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12809b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128092) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128077) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128068) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12805f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128044) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12803c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128034) */

void FUN_1e5dd128020(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar3;
  uint uVar4;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  auVar2 = *param_2;
  uVar3 = auVar2._0_4_;
  auVar1 = aeskeygenassist(auVar2,1);
  uVar4 = auVar1._12_4_;
  auVar11._0_4_ = uVar4 ^ uVar3;
  uVar5 = auVar2._4_4_;
  *param_1 = auVar2;
  auVar11._4_4_ = uVar4 ^ uVar5 ^ uVar3;
  auVar11._8_4_ = uVar4 ^ auVar2._8_4_ ^ uVar5 ^ uVar3;
  auVar11._12_4_ = uVar4 ^ auVar2._12_4_ ^ auVar2._8_4_ ^ uVar5 ^ uVar3;
  auVar2 = aeskeygenassist(auVar11,2);
  uVar4 = auVar2._12_4_;
  uVar6 = uVar4 ^ auVar11._0_4_;
  param_1[1] = auVar11;
  uVar3 = auVar11._0_4_ ^ uVar4 ^ auVar11._4_4_;
  auVar1._8_4_ = auVar11._0_4_ ^ auVar11._4_4_ ^ uVar4 ^ auVar11._8_4_;
  auVar1._4_4_ = uVar3;
  auVar1._0_4_ = uVar6;
  auVar1._12_4_ = auVar11._4_4_ ^ auVar11._8_4_ ^ uVar4 ^ auVar11._12_4_ ^ auVar11._0_4_;
  auVar2 = aeskeygenassist(auVar1,4);
  uVar5 = auVar2._12_4_;
  uVar7 = uVar5 ^ uVar6;
  param_1[2] = auVar1;
  uVar4 = uVar6 ^ uVar5 ^ uVar3;
  auVar12._8_4_ = uVar6 ^ uVar3 ^ uVar5 ^ auVar1._8_4_;
  auVar12._4_4_ = uVar4;
  auVar12._0_4_ = uVar7;
  auVar12._12_4_ = uVar3 ^ auVar1._8_4_ ^ uVar5 ^ auVar1._12_4_ ^ uVar6;
  auVar2 = aeskeygenassist(auVar12,8);
  uVar5 = auVar2._12_4_;
  uVar6 = uVar5 ^ uVar7;
  param_1[3] = auVar12;
  uVar3 = uVar7 ^ uVar5 ^ uVar4;
  auVar8._8_4_ = uVar7 ^ uVar4 ^ uVar5 ^ auVar12._8_4_;
  auVar8._4_4_ = uVar3;
  auVar8._0_4_ = uVar6;
  auVar8._12_4_ = uVar4 ^ auVar12._8_4_ ^ uVar5 ^ auVar12._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar8,0x10);
  uVar5 = auVar2._12_4_;
  uVar7 = uVar5 ^ uVar6;
  param_1[4] = auVar8;
  uVar4 = uVar6 ^ uVar5 ^ uVar3;
  auVar13._8_4_ = uVar6 ^ uVar3 ^ uVar5 ^ auVar8._8_4_;
  auVar13._4_4_ = uVar4;
  auVar13._0_4_ = uVar7;
  auVar13._12_4_ = uVar3 ^ auVar8._8_4_ ^ uVar5 ^ auVar8._12_4_ ^ uVar6;
  auVar2 = aeskeygenassist(auVar13,0x20);
  uVar5 = auVar2._12_4_;
  uVar6 = uVar5 ^ uVar7;
  param_1[5] = auVar13;
  uVar3 = uVar7 ^ uVar5 ^ uVar4;
  auVar9._8_4_ = uVar7 ^ uVar4 ^ uVar5 ^ auVar13._8_4_;
  auVar9._4_4_ = uVar3;
  auVar9._0_4_ = uVar6;
  auVar9._12_4_ = uVar4 ^ auVar13._8_4_ ^ uVar5 ^ auVar13._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar9,0x40);
  uVar5 = auVar2._12_4_;
  uVar7 = uVar5 ^ uVar6;
  param_1[6] = auVar9;
  uVar4 = uVar6 ^ uVar5 ^ uVar3;
  auVar14._8_4_ = uVar6 ^ uVar3 ^ uVar5 ^ auVar9._8_4_;
  auVar14._4_4_ = uVar4;
  auVar14._0_4_ = uVar7;
  auVar14._12_4_ = uVar3 ^ auVar9._8_4_ ^ uVar5 ^ auVar9._12_4_ ^ uVar6;
  auVar2 = aeskeygenassist(auVar14,0x80);
  uVar5 = auVar2._12_4_;
  uVar6 = uVar5 ^ uVar7;
  param_1[7] = auVar14;
  uVar3 = uVar7 ^ uVar5 ^ uVar4;
  auVar10._8_4_ = uVar7 ^ uVar4 ^ uVar5 ^ auVar14._8_4_;
  auVar10._4_4_ = uVar3;
  auVar10._0_4_ = uVar6;
  auVar10._12_4_ = uVar4 ^ auVar14._8_4_ ^ uVar5 ^ auVar14._12_4_ ^ uVar7;
  auVar2 = aeskeygenassist(auVar10,0x1b);
  uVar5 = auVar2._12_4_;
  uVar7 = uVar5 ^ uVar6;
  param_1[8] = auVar10;
  uVar4 = uVar6 ^ uVar5 ^ uVar3;
  auVar15._8_4_ = uVar6 ^ uVar3 ^ uVar5 ^ auVar10._8_4_;
  auVar15._4_4_ = uVar4;
  auVar15._0_4_ = uVar7;
  auVar15._12_4_ = uVar3 ^ auVar10._8_4_ ^ uVar5 ^ auVar10._12_4_ ^ uVar6;
  auVar2 = aeskeygenassist(auVar15,0x36);
  uVar3 = auVar2._12_4_;
  param_1[9] = auVar15;
  *(uint *)param_1[10] = uVar3 ^ uVar7;
  *(uint *)(param_1[10] + 4) = uVar7 ^ uVar3 ^ uVar4;
  *(uint *)(param_1[10] + 8) = uVar7 ^ uVar4 ^ uVar3 ^ auVar15._8_4_;
  *(uint *)(param_1[10] + 0xc) = uVar4 ^ auVar15._8_4_ ^ uVar3 ^ auVar15._12_4_ ^ uVar7;
  return;
}

