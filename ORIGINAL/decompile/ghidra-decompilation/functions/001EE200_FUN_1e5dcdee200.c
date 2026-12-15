/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdee200
 * RVA: 0x1EE200
 * Ghidra symbol: FUN_1e5dcdee200
 * Signature: undefined FUN_1e5dcdee200(void)
 */

void FUN_1e5dcdee200(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 local_res8;
  undefined4 uStackX_c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_18 = (float)(param_8 & 0xff) * 0.003921569;
  local_14 = (float)(param_8 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(param_8 >> 0x10 & 0xff) * 0.003921569;
  local_c = (float)(param_8 >> 0x18) * 0.003921569;
  _local_res8 = CONCAT44(param_7,param_6);
  local_24 = param_5;
  local_28 = param_4;
  local_20 = param_2;
  local_1c = param_3;
  uVar1 = FUN_1e5dcdc7170(&local_18);
  FUN_1e5dcdfb8d0(*(undefined8 *)(*(longlong *)(lVar2 + 0x4048) + 0x298),&local_20,&local_28,
                  &local_res8,uVar1);
  return;
}

