/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b31b0
 * RVA: 0x4B31B0
 * Ghidra symbol: FUN_1e5dd0b31b0
 * Signature: undefined FUN_1e5dd0b31b0(void)
 */

void FUN_1e5dd0b31b0(undefined8 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar1 = *param_3;
  uVar6 = param_2[1];
  uVar7 = param_2[4];
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  uVar9 = uVar3 >> 2 | uVar3 << 0x1e;
  param_2[3] = uVar9;
  uVar3 = iVar1 + 0x5a827999 +
          (uVar7 >> 0x1b | uVar7 << 5) + ((uVar2 ^ uVar6) & uVar3 ^ uVar6) + *param_2;
  *param_2 = uVar3;
  uVar5 = uVar7 >> 2 | uVar7 << 0x1e;
  iVar1 = param_3[1];
  param_2[4] = uVar5;
  uVar7 = uVar6 + 0x5a827999 +
          (uVar3 >> 0x1b | uVar3 * 0x20) + ((uVar9 ^ uVar2) & uVar7 ^ uVar2) + iVar1;
  uVar4 = uVar3 >> 2 | uVar3 * 0x40000000;
  param_2[1] = uVar7;
  iVar1 = param_3[2];
  *param_2 = uVar4;
  uVar8 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar6 = uVar2 + 0x5a827999 +
          (uVar7 >> 0x1b | uVar7 * 0x20) + ((uVar9 ^ uVar5) & uVar3 ^ uVar9) + iVar1;
  param_2[2] = uVar6;
  iVar1 = param_3[3];
  param_2[1] = uVar8;
  uVar3 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar7 = uVar9 + 0x5a827999 +
          (uVar6 >> 0x1b | uVar6 * 0x20) + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + iVar1;
  param_2[3] = uVar7;
  uVar6 = uVar5 + 0x5a827999 +
          (uVar7 >> 0x1b | uVar7 * 0x20) + ((uVar8 ^ uVar4) & uVar6 ^ uVar4) + param_3[4];
  param_2[2] = uVar3;
  param_2[4] = uVar6;
  *param_2 = (uVar6 >> 0x1b | uVar6 * 0x20) + ((uVar3 ^ uVar8) & uVar7 ^ uVar8) + param_3[5] +
             uVar4 + 0x5a827999;
  param_2[3] = uVar7 >> 2 | uVar7 * 0x40000000;
  return;
}

