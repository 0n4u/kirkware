/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdedd40
 * RVA: 0x1EDD40
 * Ghidra symbol: FUN_1e5dcdedd40
 * Signature: undefined FUN_1e5dcdedd40(void)
 */

void FUN_1e5dcdedd40(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,uint param_6,undefined4 param_7)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 local_res8;
  undefined4 uStackX_c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_20 = (float)(param_6 & 0xff) * 0.003921569;
  local_1c = (float)(param_6 >> 8 & 0xff) * 0.003921569;
  local_18 = (float)(param_6 >> 0x10 & 0xff) * 0.003921569;
  local_14 = (float)(param_6 >> 0x18) * 0.003921569;
  _local_res8 = CONCAT44(param_5,param_4);
  local_28 = param_2;
  local_24 = param_3;
  uVar1 = FUN_1e5dcdc7170(&local_20);
  FUN_1e5dcdf9d50(*(undefined8 *)(*(longlong *)(lVar2 + 0x4048) + 0x298),&local_28,&local_res8,uVar1
                  ,param_7);
  return;
}

