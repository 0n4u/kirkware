/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd23cc0
 * RVA: 0x123CC0
 * Ghidra symbol: FUN_1e5dcd23cc0
 * Signature: undefined FUN_1e5dcd23cc0(void)
 */

void FUN_1e5dcd23cc0(longlong param_1,longlong param_2)

{
  undefined1 local_res8 [8];
  undefined1 *local_118;
  longlong local_110;
  longlong local_108;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [16];
  undefined1 local_d8 [72];
  undefined1 local_90 [96];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  local_118 = local_res8;
  local_110 = param_2;
  local_108 = param_2;
  FUN_1e5dcd23400(local_e8,param_2 + 0x18);
  local_30 = *(undefined4 *)(param_2 + 0xd0);
  uStack_2c = *(undefined4 *)(param_2 + 0xd4);
  uStack_28 = *(undefined4 *)(param_2 + 0xd8);
  uStack_24 = *(undefined4 *)(param_2 + 0xdc);
  local_20 = *(undefined8 *)(param_2 + 0xe0);
  FUN_1e5dcd23c10(&local_118);
  if (param_1 != 0) {
    local_f8 = local_30;
    uStack_f4 = uStack_2c;
    uStack_f0 = uStack_28;
    uStack_ec = uStack_24;
    FUN_1e5dcd20eb0(local_e8,&local_f8,local_20,0);
  }
  FUN_1e5dcd13390(local_90);
  FUN_1e5dcc20360(local_d8);
  FUN_1e5dcd23c10(&local_118);
  return;
}

