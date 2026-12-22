/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f640
 * RVA: 0x11F640
 * Ghidra symbol: FUN_1e5dcd1f640
 * Signature: undefined FUN_1e5dcd1f640(void)
 */

void FUN_1e5dcd1f640(longlong param_1,char param_2)

{
  undefined1 local_res10 [24];
  undefined1 *local_118;
  longlong local_110;
  longlong local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 local_e0 [160];
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  undefined1 local_14 [12];
  
  local_118 = local_res10;
  local_110 = param_1;
  local_108 = param_1;
  FUN_1e5dcd1e5e0(local_e0,param_1 + 8);
  FUN_1e5dcd1f900(&local_118);
  if (param_2 != '\0') {
    local_100 = local_40;
    local_f8 = local_e0;
    local_f0 = local_30;
    local_e8 = local_14;
    FUN_1e5dcd16280();
  }
  FUN_1e5dcd152e0(local_e0);
  FUN_1e5dcd1f900(&local_118);
  return;
}

