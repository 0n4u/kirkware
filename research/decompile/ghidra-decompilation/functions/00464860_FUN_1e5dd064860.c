/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd064860
 * RVA: 0x464860
 * Ghidra symbol: FUN_1e5dd064860
 * Signature: undefined FUN_1e5dd064860(void)
 */

void FUN_1e5dd064860(int *param_1,int *param_2,longlong param_3)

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
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  iVar3 = param_2[0xd];
  iVar4 = param_2[0x12];
  iVar5 = param_2[0x13];
  iVar6 = param_2[0xc];
  iVar7 = param_2[0xe];
  iVar8 = param_2[0xf];
  iVar9 = param_2[0x10];
  iVar10 = param_2[0x11];
  iVar11 = param_2[10];
  iVar12 = param_2[3];
  iVar13 = param_2[8];
  iVar14 = param_2[9];
  iVar15 = param_2[2];
  iVar16 = param_2[4];
  iVar17 = param_2[5];
  iVar18 = param_2[6];
  iVar19 = param_2[7];
  iVar20 = *param_2;
  param_1[1] = param_2[0xb] + param_2[1];
  *param_1 = iVar11 + iVar20;
  param_1[3] = iVar3 + iVar12;
  piVar1 = param_1 + 10;
  param_1[8] = iVar4 + iVar13;
  param_1[9] = iVar5 + iVar14;
  param_1[2] = iVar6 + iVar15;
  param_1[4] = iVar7 + iVar16;
  param_1[5] = iVar8 + iVar17;
  param_1[6] = iVar9 + iVar18;
  param_1[7] = iVar10 + iVar19;
  FUN_1e5dd0626e0(piVar1,param_2 + 10,param_2);
  FUN_1e5dd060f70(param_1 + 0x14,param_1,param_3 + 0x28);
  FUN_1e5dd060f70(piVar1,piVar1,param_3);
  piVar2 = param_1 + 0x1e;
  FUN_1e5dd060f70(piVar2,param_3 + 0x78,param_2 + 0x1e);
  FUN_1e5dd060f70(param_1,param_2 + 0x14,param_3 + 0x50);
  local_68 = *param_1 * 2;
  local_64 = param_1[1] * 2;
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar5 = param_1[4];
  local_54 = param_1[5] * 2;
  local_50 = param_1[6] * 2;
  local_4c = param_1[7] * 2;
  local_48 = param_1[8] * 2;
  local_44 = param_1[9] * 2;
  local_60 = iVar3 * 2;
  local_5c = iVar4 * 2;
  local_58 = iVar5 * 2;
  FUN_1e5dd0626e0(param_1,param_1 + 0x14,piVar1);
  *piVar1 = *piVar1 + param_1[0x14];
  param_1[0xe] = param_1[0x18] + param_1[0xe];
  param_1[0x12] = param_1[0x1c] + param_1[0x12];
  param_1[0x13] = param_1[0x1d] + param_1[0x13];
  param_1[0xb] = param_1[0x15] + param_1[0xb];
  param_1[0xc] = param_1[0x16] + param_1[0xc];
  param_1[0xd] = param_1[0x17] + param_1[0xd];
  param_1[0xf] = param_1[0x19] + param_1[0xf];
  param_1[0x10] = param_1[0x1a] + param_1[0x10];
  param_1[0x11] = param_1[0x1b] + param_1[0x11];
  FUN_1e5dd0626e0(param_1 + 0x14,&local_68,piVar2);
  *piVar2 = *piVar2 + local_68;
  param_1[0x22] = param_1[0x22] + iVar5 * 2;
  param_1[0x1f] = local_64 + param_1[0x1f];
  param_1[0x20] = param_1[0x20] + iVar3 * 2;
  param_1[0x21] = param_1[0x21] + iVar4 * 2;
  param_1[0x23] = local_54 + param_1[0x23];
  param_1[0x24] = local_50 + param_1[0x24];
  param_1[0x25] = local_4c + param_1[0x25];
  param_1[0x26] = local_48 + param_1[0x26];
  param_1[0x27] = local_44 + param_1[0x27];
  return;
}

