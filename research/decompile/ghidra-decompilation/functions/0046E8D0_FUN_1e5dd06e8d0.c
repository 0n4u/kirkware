/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06e8d0
 * RVA: 0x46E8D0
 * Ghidra symbol: FUN_1e5dd06e8d0
 * Signature: undefined FUN_1e5dd06e8d0(void)
 */

void FUN_1e5dd06e8d0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  uVar11 = -param_3;
  uVar1 = *param_2;
  uVar2 = param_2[2];
  uVar3 = param_2[4];
  uVar14 = (uVar1 ^ *param_1) & uVar11;
  uVar4 = param_2[5];
  uVar5 = param_2[1];
  uVar6 = param_2[3];
  uVar16 = (uVar2 ^ param_1[2]) & uVar11;
  uVar7 = param_2[6];
  uVar15 = (uVar5 ^ param_1[1]) & uVar11;
  uVar8 = param_2[7];
  uVar9 = param_2[8];
  uVar10 = param_2[9];
  uVar13 = (uVar6 ^ param_1[3]) & uVar11;
  uVar20 = (uVar3 ^ param_1[4]) & uVar11;
  uVar12 = (uVar9 ^ param_1[8]) & uVar11;
  uVar17 = (uVar8 ^ param_1[7]) & uVar11;
  uVar18 = (uVar7 ^ param_1[6]) & uVar11;
  uVar19 = (uVar4 ^ param_1[5]) & uVar11;
  param_1[4] = param_1[4] ^ uVar20;
  uVar11 = (uVar10 ^ param_1[9]) & uVar11;
  param_1[5] = param_1[5] ^ uVar19;
  param_1[6] = param_1[6] ^ uVar18;
  param_1[7] = param_1[7] ^ uVar17;
  param_1[8] = param_1[8] ^ uVar12;
  param_1[9] = param_1[9] ^ uVar11;
  *param_1 = uVar14 ^ *param_1;
  param_1[1] = uVar15 ^ param_1[1];
  param_1[2] = uVar16 ^ param_1[2];
  param_1[3] = uVar13 ^ param_1[3];
  *param_2 = uVar14 ^ uVar1;
  param_2[9] = uVar11 ^ uVar10;
  param_2[1] = uVar15 ^ uVar5;
  param_2[2] = uVar16 ^ uVar2;
  param_2[3] = uVar13 ^ uVar6;
  param_2[4] = uVar20 ^ uVar3;
  param_2[5] = uVar19 ^ uVar4;
  param_2[6] = uVar18 ^ uVar7;
  param_2[7] = uVar17 ^ uVar8;
  param_2[8] = uVar12 ^ uVar9;
  return;
}

