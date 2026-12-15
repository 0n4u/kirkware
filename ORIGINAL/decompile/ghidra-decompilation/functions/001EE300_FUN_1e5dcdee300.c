/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdee300
 * RVA: 0x1EE300
 * Ghidra symbol: FUN_1e5dcdee300
 * Signature: undefined FUN_1e5dcdee300(void)
 */

void FUN_1e5dcdee300(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint param_5,undefined4 param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 local_res8;
  undefined4 uStackX_c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  lVar2 = DAT_1e5dd3ea8c8;
  _local_res8 = CONCAT44(param_3,param_2);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_28 = (float)(param_5 & 0xff) * 0.003921569;
  local_24 = (float)(param_5 >> 8 & 0xff) * 0.003921569;
  local_20 = (float)(param_5 >> 0x10 & 0xff) * 0.003921569;
  local_1c = (float)(param_5 >> 0x18) * 0.003921569;
  uVar1 = FUN_1e5dcdc7170(&local_28);
  FUN_1e5dcdfba30(*(undefined8 *)(*(longlong *)(lVar2 + 0x4048) + 0x298),&local_res8,param_4,uVar1,
                  param_6);
  return;
}

