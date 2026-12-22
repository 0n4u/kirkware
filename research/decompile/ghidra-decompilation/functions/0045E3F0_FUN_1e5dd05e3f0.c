/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05e3f0
 * RVA: 0x45E3F0
 * Ghidra symbol: FUN_1e5dd05e3f0
 * Signature: undefined FUN_1e5dd05e3f0(void)
 */

void FUN_1e5dd05e3f0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [48];
  
  local_48 = *(undefined8 *)(param_1 + 0x10);
  uStack_40 = *(undefined8 *)(param_1 + 0x12);
  uVar8 = *(undefined8 *)(param_1 + 0x14);
  uVar9 = *(undefined8 *)(param_1 + 0x16);
  local_58 = uVar8;
  uStack_50 = uVar9;
  puVar11 = (undefined8 *)FUN_1e5dd060850(local_38,&local_48,&local_58);
  local_48 = *(undefined8 *)(param_1 + 0x10);
  uStack_40 = *(undefined8 *)(param_1 + 0x12);
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 0x14) = *puVar11;
  *(undefined8 *)(param_1 + 0x16) = uVar10;
  local_58 = *(undefined8 *)(param_1 + 0xc);
  uStack_50 = *(undefined8 *)(param_1 + 0xe);
  puVar11 = (undefined8 *)FUN_1e5dd060850(local_38,&local_58,&local_48);
  local_48 = *(undefined8 *)(param_1 + 0xc);
  uStack_40 = *(undefined8 *)(param_1 + 0xe);
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 0x10) = *puVar11;
  *(undefined8 *)(param_1 + 0x12) = uVar10;
  local_58 = *(undefined8 *)(param_1 + 8);
  uStack_50 = *(undefined8 *)(param_1 + 10);
  puVar11 = (undefined8 *)FUN_1e5dd060850(local_38,&local_58,&local_48);
  local_48 = *(undefined8 *)(param_1 + 8);
  uStack_40 = *(undefined8 *)(param_1 + 10);
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 0xc) = *puVar11;
  *(undefined8 *)(param_1 + 0xe) = uVar10;
  local_58 = *(undefined8 *)(param_1 + 4);
  uStack_50 = *(undefined8 *)(param_1 + 6);
  puVar11 = (undefined8 *)FUN_1e5dd060850(local_38,&local_58,&local_48);
  local_48 = *(undefined8 *)(param_1 + 4);
  uStack_40 = *(undefined8 *)(param_1 + 6);
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 8) = *puVar11;
  *(undefined8 *)(param_1 + 10) = uVar10;
  local_58 = *(undefined8 *)param_1;
  uStack_50 = *(undefined8 *)(param_1 + 2);
  puVar11 = (undefined8 *)FUN_1e5dd060850(local_38,&local_58,&local_48);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 4) = *puVar11;
  *(undefined8 *)(param_1 + 6) = uVar10;
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 2);
  local_58 = uVar8;
  uStack_50 = uVar9;
  puVar12 = (uint *)FUN_1e5dd060850(local_38,&local_58,&local_48);
  uVar5 = puVar12[1];
  uVar6 = puVar12[2];
  uVar7 = puVar12[3];
  *param_1 = uVar1 ^ *puVar12;
  param_1[1] = uVar5 ^ uVar2;
  param_1[2] = uVar3 ^ uVar6;
  param_1[3] = uVar7 ^ uVar4;
  return;
}

