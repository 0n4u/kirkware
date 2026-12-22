/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd063f60
 * RVA: 0x463F60
 * Ghidra symbol: FUN_1e5dd063f60
 * Signature: undefined FUN_1e5dd063f60(void)
 */

void FUN_1e5dd063f60(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  
  iVar1 = param_2[0x13];
  iVar2 = param_2[0xb];
  iVar3 = param_2[0xc];
  iVar4 = param_2[0xd];
  iVar5 = param_2[0xe];
  iVar6 = param_2[0xf];
  iVar7 = param_2[0x10];
  iVar8 = param_2[0x11];
  iVar9 = param_2[10];
  iVar10 = param_2[9];
  iVar11 = param_2[1];
  iVar12 = param_2[2];
  iVar13 = param_2[3];
  iVar14 = param_2[4];
  iVar15 = param_2[5];
  iVar16 = param_2[6];
  iVar17 = param_2[7];
  iVar18 = *param_2;
  param_1[8] = param_2[0x12] + param_2[8];
  param_1[9] = iVar1 + iVar10;
  *param_1 = iVar9 + iVar18;
  param_1[1] = iVar2 + iVar11;
  param_1[2] = iVar3 + iVar12;
  param_1[3] = iVar4 + iVar13;
  param_1[4] = iVar5 + iVar14;
  param_1[5] = iVar6 + iVar15;
  param_1[6] = iVar7 + iVar16;
  param_1[7] = iVar8 + iVar17;
  FUN_1e5dd0626e0(param_1 + 10,param_2 + 10,param_2);
  uVar19 = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = uVar19;
  iVar1 = param_2[0x19];
  iVar2 = param_2[0x1a];
  iVar3 = param_2[0x1b];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = iVar1;
  param_1[0x1a] = iVar2;
  param_1[0x1b] = iVar3;
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  FUN_1e5dd060f70(param_1 + 0x1e,param_2 + 0x1e,&DAT_1e5dd1c1808);
  return;
}

