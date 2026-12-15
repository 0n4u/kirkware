/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0763e0
 * RVA: 0x4763E0
 * Ghidra symbol: FUN_1e5dd0763e0
 * Signature: undefined FUN_1e5dd0763e0(void)
 */

void FUN_1e5dd0763e0(uint *param_1,uint *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  
  auVar1 = *(undefined1 (*) [16])(param_3 + 0x60);
  local_5c = param_2[3];
  auVar2 = *(undefined1 (*) [16])(param_3 + 0x10);
  uVar3 = *(undefined8 *)(param_3 + 0x20);
  local_68 = *param_2;
  uVar7 = *(uint *)(param_3 + 0x70);
  uVar8 = *(uint *)(param_3 + 0x74);
  uVar9 = *(uint *)(param_3 + 0x78);
  uVar10 = *(uint *)(param_3 + 0x7c);
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_78 = param_2[4];
  local_74 = param_2[5];
  local_70 = param_2[6];
  local_6c = param_2[7];
  uVar4 = *(undefined8 *)(param_3 + 0x30);
  uVar11 = *(uint *)(param_3 + 0x50);
  uVar12 = *(uint *)(param_3 + 0x54);
  uVar13 = *(uint *)(param_3 + 0x58);
  uVar14 = *(uint *)(param_3 + 0x5c);
  uVar5 = *(undefined8 *)(param_3 + 0x38);
  uVar15 = *(uint *)(param_3 + 0x20);
  uVar16 = *(uint *)(param_3 + 0x24);
  uVar17 = *(uint *)(param_3 + 0x28);
  uVar18 = *(uint *)(param_3 + 0x2c);
  uVar6 = *(undefined8 *)(param_3 + 0x28);
  *param_1 = (uint)uVar4 & (uint)uVar3 ^ local_68 ^ auVar2._0_4_ ^ auVar1._0_4_;
  param_1[1] = (uint)((ulonglong)uVar3 >> 0x20) & (uint)((ulonglong)uVar4 >> 0x20) ^ auVar2._4_4_ ^
               auVar1._4_4_ ^ local_64;
  param_1[2] = (uint)uVar5 & (uint)uVar6 ^ local_60 ^ auVar2._8_4_ ^ auVar1._8_4_;
  param_1[3] = (uint)((ulonglong)uVar6 >> 0x20) & (uint)((ulonglong)uVar5 >> 0x20) ^ auVar2._12_4_ ^
               auVar1._12_4_ ^ local_5c;
  param_1[4] = uVar7 & auVar1._0_4_ ^ local_78 ^ uVar15 ^ uVar11;
  param_1[5] = auVar1._4_4_ & uVar8 ^ uVar16 ^ uVar12 ^ local_74;
  param_1[6] = uVar9 & auVar1._8_4_ ^ local_70 ^ uVar17 ^ uVar13;
  param_1[7] = auVar1._12_4_ & uVar10 ^ uVar18 ^ uVar14 ^ local_6c;
  FUN_1e5dd076db0(param_3,&local_68,&local_78);
  return;
}

