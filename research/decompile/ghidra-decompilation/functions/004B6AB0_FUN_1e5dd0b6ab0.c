/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b6ab0
 * RVA: 0x4B6AB0
 * Ghidra symbol: FUN_1e5dd0b6ab0
 * Signature: undefined FUN_1e5dd0b6ab0(void)
 */

void FUN_1e5dd0b6ab0(uint *param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_res8 [8];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_28 = param_1[4];
  local_24 = param_1[3];
  local_20 = param_1[2];
  local_1c = param_1[1];
  local_18 = *param_1;
  FUN_1e5dd0b3e90(local_res8,&local_28,param_2);
  uVar3 = local_28 >> 2 | local_28 << 0x1e;
  uVar2 = local_20 + 0x5a827999 +
          (local_24 >> 0x1b | local_24 << 5) + ((local_18 ^ local_1c) & local_28 ^ local_1c) +
          *(int *)(param_2 + 0x30);
  uVar1 = (uVar3 ^ local_18) & local_24;
  local_24 = local_24 >> 2 | local_24 << 0x1e;
  uVar1 = local_1c + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20) + (uVar1 ^ local_18) + *(int *)(param_2 + 0x34);
  local_20 = uVar2 >> 2 | uVar2 * 0x40000000;
  local_1c = uVar1 >> 2 | uVar1 * 0x40000000;
  local_18 = ((local_24 ^ uVar3) & uVar2 ^ uVar3) + (uVar1 >> 0x1b | uVar1 * 0x20) +
             *(int *)(param_2 + 0x38) + local_18 + 0x5a827999;
  local_28 = (local_18 >> 0x1b | local_18 * 0x20) + ((local_20 ^ local_24) & uVar1 ^ local_24) +
             *(int *)(param_2 + 0x3c) + uVar3 + 0x5a827999;
  FUN_1e5dd0b2cc0(local_res8,&local_28,param_2);
  FUN_1e5dd0b39c0(local_res8,&local_28,param_2);
  FUN_1e5dd0b3af0(local_res8,&local_28,param_2);
  FUN_1e5dd0b3c00(local_res8,&local_28,param_2);
  *param_1 = *param_1 + local_18;
  param_1[1] = param_1[1] + local_1c;
  param_1[2] = param_1[2] + local_20;
  param_1[3] = param_1[3] + local_24;
  param_1[4] = param_1[4] + local_28;
  return;
}

