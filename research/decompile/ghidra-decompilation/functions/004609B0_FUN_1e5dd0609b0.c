/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0609b0
 * RVA: 0x4609B0
 * Ghidra symbol: FUN_1e5dd0609b0
 * Signature: undefined FUN_1e5dd0609b0(void)
 */

void FUN_1e5dd0609b0(uint *param_1,uint *param_2,int param_3)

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
  
  uVar10 = -param_3;
  uVar1 = param_2[7];
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[8];
  uVar8 = param_2[9];
  uVar9 = *param_2;
  param_1[3] = param_1[3] ^ (param_1[3] ^ param_2[3]) & uVar10;
  param_1[1] = param_1[1] ^ (param_1[1] ^ uVar2) & uVar10;
  param_1[2] = param_1[2] ^ (param_1[2] ^ uVar3) & uVar10;
  param_1[4] = param_1[4] ^ (param_1[4] ^ uVar4) & uVar10;
  param_1[5] = param_1[5] ^ (param_1[5] ^ uVar5) & uVar10;
  param_1[6] = param_1[6] ^ (param_1[6] ^ uVar6) & uVar10;
  param_1[7] = param_1[7] ^ (param_1[7] ^ uVar1) & uVar10;
  param_1[8] = param_1[8] ^ (param_1[8] ^ uVar7) & uVar10;
  param_1[9] = param_1[9] ^ (param_1[9] ^ uVar8) & uVar10;
  *param_1 = (*param_1 ^ uVar9) & uVar10 ^ *param_1;
  return;
}

