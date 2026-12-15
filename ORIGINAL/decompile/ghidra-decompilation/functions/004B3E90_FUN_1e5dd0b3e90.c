/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b3e90
 * RVA: 0x4B3E90
 * Ghidra symbol: FUN_1e5dd0b3e90
 * Signature: undefined FUN_1e5dd0b3e90(void)
 */

void FUN_1e5dd0b3e90(undefined8 param_1,uint *param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_res20 [8];
  
  FUN_1e5dd0b31b0(local_res20);
  uVar5 = param_2[3];
  uVar6 = param_2[2];
  uVar3 = *param_2;
  uVar2 = param_2[4];
  uVar8 = uVar2 >> 2 | uVar2 << 0x1e;
  iVar1 = *(int *)(param_3 + 0x18);
  param_2[4] = uVar8;
  uVar2 = param_2[1] + 0x5a827999 +
          (uVar3 >> 0x1b | uVar3 << 5) + ((uVar5 ^ uVar6) & uVar2 ^ uVar6) + iVar1;
  param_2[1] = uVar2;
  uVar4 = uVar3 >> 2 | uVar3 << 0x1e;
  uVar6 = uVar6 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20) + ((uVar5 ^ uVar8) & uVar3 ^ uVar5) +
          *(int *)(param_3 + 0x1c);
  *param_2 = uVar4;
  param_2[2] = uVar6;
  uVar3 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar5 = uVar5 + 0x5a827999 +
          (uVar6 >> 0x1b | uVar6 * 0x20) + ((uVar4 ^ uVar8) & uVar2 ^ uVar8) +
          *(int *)(param_3 + 0x20);
  param_2[1] = uVar3;
  param_2[3] = uVar5;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  iVar1 = *(int *)(param_3 + 0x24);
  param_2[2] = uVar7;
  uVar6 = uVar8 + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20) + ((uVar3 ^ uVar4) & uVar6 ^ uVar4) + iVar1;
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  param_2[4] = uVar6;
  uVar5 = uVar4 + 0x5a827999 +
          (uVar6 >> 0x1b | uVar6 * 0x20) + ((uVar7 ^ uVar3) & uVar5 ^ uVar3) +
          *(int *)(param_3 + 0x28);
  param_2[3] = uVar2;
  *param_2 = uVar5;
  iVar1 = *(int *)(param_3 + 0x2c);
  param_2[4] = uVar6 >> 2 | uVar6 * 0x40000000;
  param_2[1] = (uVar5 >> 0x1b | uVar5 * 0x20) + ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + iVar1 +
               uVar3 + 0x5a827999;
  return;
}

