/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdede30
 * RVA: 0x1EDE30
 * Ghidra symbol: FUN_1e5dcdede30
 * Signature: undefined FUN_1e5dcdede30(void)
 */

void FUN_1e5dcdede30(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
                    undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_res8;
  float fStackX_c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_78 = (float)param_7._2_1_ * 0.003921569;
  local_7c = (float)param_7._1_1_ * 0.003921569;
  local_74 = (float)param_7._3_1_ * 0.003921569;
  local_80 = (float)(byte)param_7 * 0.003921569;
  local_60 = (float)(byte)param_6 * 0.003921569;
  local_58 = (float)param_6._2_1_ * 0.003921569;
  local_54 = (float)param_6._3_1_ * 0.003921569;
  local_5c = (float)param_6._1_1_ * 0.003921569;
  _local_res8 = CONCAT44(param_3 + param_5,param_2 + param_4);
  local_88 = param_2;
  local_84 = param_3;
  local_70 = local_80;
  local_6c = local_7c;
  local_68 = local_78;
  local_64 = local_74;
  local_50 = local_60;
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  uVar2 = FUN_1e5dcdc7170(&local_80);
  uVar3 = FUN_1e5dcdc7170(&local_70);
  uVar4 = FUN_1e5dcdc7170(&local_60);
  uVar5 = FUN_1e5dcdc7170(&local_50);
  FUN_1e5dcdfa160(*(undefined8 *)(*(longlong *)(lVar1 + 0x4048) + 0x298),&local_88,&local_res8,uVar5
                  ,uVar4,uVar3,uVar2);
  return;
}

