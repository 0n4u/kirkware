/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd062900
 * RVA: 0x462900
 * Ghidra symbol: FUN_1e5dd062900
 * Signature: undefined FUN_1e5dd062900(void)
 */

void FUN_1e5dd062900(int *param_1,int *param_2,longlong param_3)

{
  int *piVar1;
  int *piVar2;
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
  int iVar19;
  int iVar20;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  iVar3 = param_2[0x13];
  iVar4 = param_2[0xb];
  iVar5 = param_2[0x12];
  iVar6 = param_2[0xc];
  iVar7 = param_2[0xd];
  iVar8 = param_2[0xf];
  iVar9 = param_2[0x10];
  iVar10 = param_2[0x11];
  iVar11 = param_2[10];
  iVar12 = param_2[8];
  iVar13 = param_2[9];
  iVar14 = param_2[1];
  iVar15 = param_2[2];
  iVar16 = param_2[3];
  iVar17 = param_2[5];
  iVar18 = param_2[6];
  iVar19 = param_2[7];
  iVar20 = *param_2;
  param_1[4] = param_2[0xe] + param_2[4];
  piVar1 = param_1 + 10;
  param_1[8] = iVar5 + iVar12;
  param_1[9] = iVar3 + iVar13;
  *param_1 = iVar11 + iVar20;
  param_1[1] = iVar4 + iVar14;
  param_1[2] = iVar6 + iVar15;
  param_1[3] = iVar7 + iVar16;
  param_1[5] = iVar8 + iVar17;
  param_1[6] = iVar9 + iVar18;
  param_1[7] = iVar10 + iVar19;
  FUN_1e5dd0626e0(piVar1,param_2 + 10,param_2);
  FUN_1e5dd060f70(param_1 + 0x14,param_1,param_3);
  FUN_1e5dd060f70(piVar1,piVar1,param_3 + 0x28);
  piVar2 = param_1 + 0x1e;
  FUN_1e5dd060f70(piVar2,param_3 + 0x78,param_2 + 0x1e);
  FUN_1e5dd060f70(param_1,param_2 + 0x14,param_3 + 0x50);
  local_78 = *param_1 * 2;
  local_74 = param_1[1] * 2;
  iVar3 = param_1[2];
  local_6c = param_1[3] * 2;
  local_68 = param_1[4] * 2;
  local_64 = param_1[5] * 2;
  local_60 = param_1[6] * 2;
  iVar4 = param_1[7];
  iVar5 = param_1[8];
  iVar6 = param_1[9];
  local_70 = iVar3 * 2;
  local_5c = iVar4 * 2;
  local_58 = iVar5 * 2;
  local_54 = iVar6 * 2;
  FUN_1e5dd0626e0(param_1,param_1 + 0x14,piVar1);
  *piVar1 = *piVar1 + param_1[0x14];
  param_1[0x12] = param_1[0x1c] + param_1[0x12];
  param_1[0x11] = param_1[0x11] + param_1[0x1b];
  param_1[0xb] = param_1[0xb] + param_1[0x15];
  param_1[0xc] = param_1[0xc] + param_1[0x16];
  param_1[0xd] = param_1[0xd] + param_1[0x17];
  param_1[0xe] = param_1[0x18] + param_1[0xe];
  param_1[0xf] = param_1[0xf] + param_1[0x19];
  param_1[0x10] = param_1[0x10] + param_1[0x1a];
  param_1[0x13] = param_1[0x13] + param_1[0x1d];
  param_1[0x14] = local_78 + *piVar2;
  param_1[0x1d] = param_1[0x27] + iVar6 * 2;
  param_1[0x15] = local_74 + param_1[0x1f];
  param_1[0x16] = iVar3 * 2 + param_1[0x20];
  param_1[0x17] = local_6c + param_1[0x21];
  param_1[0x18] = local_68 + param_1[0x22];
  param_1[0x19] = local_64 + param_1[0x23];
  param_1[0x1a] = local_60 + param_1[0x24];
  param_1[0x1b] = param_1[0x25] + iVar4 * 2;
  param_1[0x1c] = param_1[0x26] + iVar5 * 2;
  FUN_1e5dd0626e0(piVar2,&local_78,piVar2);
  return;
}

