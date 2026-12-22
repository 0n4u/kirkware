/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd23520
 * RVA: 0x123520
 * Ghidra symbol: FUN_1e5dcd23520
 * Signature: undefined FUN_1e5dcd23520(void)
 */

void FUN_1e5dcd23520(longlong param_1,longlong param_2)

{
  undefined1 local_res8 [8];
  undefined1 *local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98 [72];
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  local_b8 = local_res8;
  local_b0 = param_2;
  local_a8 = param_2;
  FUN_1e5dcd217b0(local_a0,param_2 + 0x18);
  local_20 = *(undefined4 *)(param_2 + 0x98);
  uStack_1c = *(undefined4 *)(param_2 + 0x9c);
  uStack_18 = *(undefined4 *)(param_2 + 0xa0);
  uStack_14 = *(undefined4 *)(param_2 + 0xa4);
  local_10 = *(undefined8 *)(param_2 + 0xa8);
  FUN_1e5dcd23480(&local_b8);
  if (param_1 != 0) {
    FUN_1e5dcd16f10(local_50,&local_20,local_10);
  }
  FUN_1e5dcd13390(local_98);
  FUN_1e5dcd23480(&local_b8);
  return;
}

