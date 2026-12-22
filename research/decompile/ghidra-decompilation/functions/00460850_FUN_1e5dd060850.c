/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060850
 * RVA: 0x460850
 * Ghidra symbol: FUN_1e5dd060850
 * Signature: undefined FUN_1e5dd060850(void)
 */

uint * FUN_1e5dd060850(uint *param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_40 [56];
  
  uVar1 = param_2[3];
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_2;
  local_c0 = (undefined1)((uint)uVar2 >> 8);
  local_7d = (undefined1)uVar1;
  local_bf = (undefined1)((uint)uVar3 >> 8);
  local_be = (undefined1)((uint)uVar1 >> 8);
  local_bd = (undefined1)((uint)uVar4 >> 8);
  local_100 = (undefined1)((uint)uVar3 >> 0x10);
  local_ff = (undefined1)((uint)uVar1 >> 0x10);
  local_fe = (undefined1)((uint)uVar4 >> 0x10);
  local_fd = (undefined1)((uint)uVar2 >> 0x10);
  local_80 = (undefined1)uVar4;
  local_7f = (undefined1)uVar2;
  local_7e = (undefined1)uVar3;
  local_140 = (undefined1)((uint)uVar1 >> 0x18);
  local_13f = (undefined1)((uint)uVar4 >> 0x18);
  local_13e = (undefined1)((uint)uVar2 >> 0x18);
  local_13d = (undefined1)((uint)uVar3 >> 0x18);
  puVar11 = (uint *)FUN_1e5dd0604d0(local_40,&local_80,&local_c0,&local_100,&local_140);
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = puVar11[1];
  uVar9 = puVar11[2];
  uVar10 = puVar11[3];
  *param_1 = *puVar11 ^ *param_3;
  param_1[1] = uVar5 ^ uVar8;
  param_1[2] = uVar6 ^ uVar9;
  param_1[3] = uVar7 ^ uVar10;
  return param_1;
}

