/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128230
 * RVA: 0x528230
 * Ghidra symbol: FUN_1e5dd128230
 * Signature: undefined FUN_1e5dd128230(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd1284c0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1284b0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128487) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12847b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128476) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12845b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12842d) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128425) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12841c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128401) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1283d8) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1283cc) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1283c7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1283af) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1283a4) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128393) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12836c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12835c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128336) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12832a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128325) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128311) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1282eb) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1282df) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1282da) */
/* WARNING: Removing unreachable block (ram,0x01e5dd1282c2) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12829c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128290) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12828b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128273) */
/* WARNING: Removing unreachable block (ram,0x01e5dd12826b) */
/* WARNING: Removing unreachable block (ram,0x01e5dd128257) */

void FUN_1e5dd128230(uint *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  uint uVar7;
  undefined1 auVar6 [16];
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 local_28;
  uint uVar13;
  
  uVar5 = param_2[1];
  *(undefined8 *)param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = uVar5;
  uVar1 = param_2[2];
  *(ulonglong *)(param_1 + 4) = uVar1;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar1;
  auVar6 = aeskeygenassist(auVar14,1);
  uVar7 = auVar6._4_4_;
  uVar19 = uVar7 ^ *param_1;
  uVar23 = (uint)*(undefined8 *)param_1;
  uVar20 = uVar7 ^ param_1[1] ^ uVar23;
  uVar8 = (uint)((ulonglong)*(undefined8 *)param_1 >> 0x20);
  uVar21 = uVar7 ^ param_1[2] ^ uVar8 ^ uVar23;
  uVar23 = uVar7 ^ param_1[3] ^ (uint)*(undefined8 *)(param_1 + 2) ^ uVar8 ^ uVar23;
  param_1[6] = uVar19;
  param_1[7] = uVar20;
  param_1[8] = uVar21;
  param_1[9] = uVar23;
  uVar8 = uVar23 ^ (uint)uVar1;
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar13 = uVar23 ^ uVar7 ^ (uint)uVar1;
  auVar9._0_8_ = CONCAT44(uVar13,uVar8);
  auVar9._8_4_ = uVar23 ^ uVar7;
  auVar9._12_4_ = uVar23;
  auVar6 = aeskeygenassist(auVar9,2);
  *(undefined8 *)(param_1 + 10) = auVar9._0_8_;
  uVar7 = auVar6._4_4_;
  auVar15._0_4_ = uVar7 ^ uVar19;
  auVar15._4_4_ = uVar7 ^ uVar20 ^ uVar19;
  auVar15._8_4_ = uVar7 ^ uVar21 ^ uVar20 ^ uVar19;
  auVar15._12_4_ = uVar7 ^ uVar23 ^ uVar21 ^ uVar20 ^ uVar19;
  *(undefined1 (*) [16])(param_1 + 0xc) = auVar15;
  uVar19 = auVar15._12_4_ ^ uVar8;
  uVar8 = auVar15._12_4_ ^ uVar13 ^ uVar8;
  uVar13 = auVar15._12_4_ ^ auVar9._8_4_ ^ uVar13;
  uVar23 = auVar15._12_4_ ^ uVar23 ^ auVar9._8_4_;
  auVar6._4_4_ = uVar8;
  auVar6._0_4_ = uVar19;
  auVar6._8_4_ = uVar13;
  auVar6._12_4_ = uVar23;
  auVar6 = aeskeygenassist(auVar6,4);
  local_28 = CONCAT44(uVar8,uVar19);
  *(undefined8 *)(param_1 + 0x10) = local_28;
  uVar7 = auVar6._4_4_;
  auVar10._0_4_ = uVar7 ^ auVar15._0_4_;
  auVar10._4_4_ = uVar7 ^ auVar15._4_4_ ^ auVar15._0_4_;
  auVar10._8_4_ = uVar7 ^ auVar15._8_4_ ^ auVar15._4_4_ ^ auVar15._0_4_;
  auVar10._12_4_ = uVar7 ^ auVar15._12_4_ ^ auVar15._8_4_ ^ auVar15._4_4_ ^ auVar15._0_4_;
  uVar21 = auVar10._12_4_ ^ uVar19;
  uVar19 = auVar10._12_4_ ^ uVar8 ^ uVar19;
  uVar8 = auVar10._12_4_ ^ uVar13 ^ uVar8;
  uVar13 = auVar10._12_4_ ^ uVar23 ^ uVar13;
  local_28 = CONCAT44(uVar19,uVar21);
  auVar3._4_4_ = uVar19;
  auVar3._0_4_ = uVar21;
  auVar3._8_4_ = uVar8;
  auVar3._12_4_ = uVar13;
  auVar6 = aeskeygenassist(auVar3,8);
  *(undefined8 *)(param_1 + 0x16) = local_28;
  uVar7 = auVar6._4_4_;
  auVar16._0_4_ = uVar7 ^ auVar10._0_4_;
  auVar16._4_4_ = uVar7 ^ auVar10._4_4_ ^ auVar10._0_4_;
  auVar16._8_4_ = uVar7 ^ auVar10._8_4_ ^ auVar10._4_4_ ^ auVar10._0_4_;
  auVar16._12_4_ = uVar7 ^ auVar10._12_4_ ^ auVar10._8_4_ ^ auVar10._4_4_ ^ auVar10._0_4_;
  uVar20 = auVar16._12_4_ ^ uVar21;
  uVar21 = auVar16._12_4_ ^ uVar19 ^ uVar21;
  uVar19 = auVar16._12_4_ ^ uVar8 ^ uVar19;
  uVar8 = auVar16._12_4_ ^ uVar13 ^ uVar8;
  local_28 = CONCAT44(uVar21,uVar20);
  *(undefined1 (*) [16])(param_1 + 0x12) = auVar10;
  *(undefined1 (*) [16])(param_1 + 0x18) = auVar16;
  *(undefined8 *)(param_1 + 0x1c) = local_28;
  auVar2._4_4_ = uVar21;
  auVar2._0_4_ = uVar20;
  auVar2._8_4_ = uVar19;
  auVar2._12_4_ = uVar8;
  auVar6 = aeskeygenassist(auVar2,0x10);
  uVar7 = auVar6._4_4_;
  auVar11._0_4_ = uVar7 ^ auVar16._0_4_;
  auVar11._4_4_ = uVar7 ^ auVar16._4_4_ ^ auVar16._0_4_;
  auVar11._8_4_ = uVar7 ^ auVar16._8_4_ ^ auVar16._4_4_ ^ auVar16._0_4_;
  auVar11._12_4_ = uVar7 ^ auVar16._12_4_ ^ auVar16._8_4_ ^ auVar16._4_4_ ^ auVar16._0_4_;
  *(undefined1 (*) [16])(param_1 + 0x1e) = auVar11;
  uVar13 = auVar11._12_4_ ^ uVar20;
  uVar20 = auVar11._12_4_ ^ uVar21 ^ uVar20;
  uVar21 = auVar11._12_4_ ^ uVar19 ^ uVar21;
  uVar19 = auVar11._12_4_ ^ uVar8 ^ uVar19;
  auVar4._4_4_ = uVar20;
  auVar4._0_4_ = uVar13;
  auVar4._8_4_ = uVar21;
  auVar4._12_4_ = uVar19;
  auVar6 = aeskeygenassist(auVar4,0x20);
  uVar7 = auVar6._4_4_;
  auVar17._0_4_ = uVar7 ^ auVar11._0_4_;
  local_28 = CONCAT44(uVar20,uVar13);
  auVar17._4_4_ = uVar7 ^ auVar11._4_4_ ^ auVar11._0_4_;
  auVar17._8_4_ = uVar7 ^ auVar11._8_4_ ^ auVar11._4_4_ ^ auVar11._0_4_;
  *(undefined8 *)(param_1 + 0x22) = local_28;
  auVar17._12_4_ = uVar7 ^ auVar11._12_4_ ^ auVar11._8_4_ ^ auVar11._4_4_ ^ auVar11._0_4_;
  *(undefined1 (*) [16])(param_1 + 0x24) = auVar17;
  uVar23 = auVar17._12_4_ ^ uVar13;
  uVar13 = auVar17._12_4_ ^ uVar20 ^ uVar13;
  auVar12._8_4_ = auVar17._12_4_ ^ uVar21 ^ uVar20;
  auVar12._0_8_ = CONCAT44(uVar13,uVar23);
  auVar12._12_4_ = auVar17._12_4_ ^ uVar19 ^ uVar21;
  auVar6 = aeskeygenassist(auVar12,0x40);
  uVar7 = auVar6._4_4_;
  uVar20 = uVar7 ^ auVar17._0_4_;
  *(ulonglong *)(param_1 + 0x28) = CONCAT44(uVar13,uVar23);
  uVar21 = uVar7 ^ auVar17._4_4_ ^ auVar17._0_4_;
  uVar22 = uVar7 ^ auVar17._8_4_ ^ auVar17._4_4_ ^ auVar17._0_4_;
  uVar8 = uVar7 ^ auVar17._12_4_ ^ auVar17._8_4_ ^ auVar17._4_4_ ^ auVar17._0_4_;
  param_1[0x2a] = uVar20;
  param_1[0x2b] = uVar21;
  param_1[0x2c] = uVar22;
  param_1[0x2d] = uVar8;
  uVar19 = uVar8 ^ uVar23;
  uVar23 = uVar8 ^ uVar13 ^ uVar23;
  auVar18._0_8_ = CONCAT44(uVar23,uVar19);
  auVar18._8_4_ = uVar8 ^ auVar12._8_4_ ^ uVar13;
  auVar18._12_4_ = uVar8 ^ auVar12._12_4_ ^ auVar12._8_4_;
  auVar6 = aeskeygenassist(auVar18,0x80);
  uVar7 = auVar6._4_4_;
  *(undefined8 *)(param_1 + 0x2e) = auVar18._0_8_;
  uVar8 = uVar7 ^ uVar8 ^ uVar22 ^ uVar21 ^ uVar20;
  local_28 = CONCAT44(uVar8 ^ uVar23 ^ uVar19,uVar8 ^ uVar19);
  *(undefined8 *)(param_1 + 0x34) = local_28;
  param_1[0x30] = uVar7 ^ uVar20;
  param_1[0x31] = uVar7 ^ uVar21 ^ uVar20;
  param_1[0x32] = uVar7 ^ uVar22 ^ uVar21 ^ uVar20;
  param_1[0x33] = uVar8;
  return;
}

