/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccab80
 * RVA: 0xCAB80
 * Ghidra symbol: FUN_1e5dcccab80
 * Signature: undefined FUN_1e5dcccab80(void)
 */

undefined8 FUN_1e5dcccab80(longlong param_1)

{
  longlong lVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  longlong *local_50;
  longlong local_48;
  undefined1 *local_40;
  undefined8 local_38;
  code *local_30;
  undefined1 local_28 [40];
  
  local_50 = *(longlong **)(param_1 + 0x78);
  local_40 = local_28;
  local_48 = param_1;
  local_38 = FUN_1e5dcc0ca20(local_40,"cusercmd");
  lVar1 = FUN_1e5dcc580a0(param_1,1,local_38);
  FUN_1e5dcc05be0(&local_60);
  local_60 = *(undefined4 *)(lVar1 + 8);
  local_5c = *(undefined4 *)(lVar1 + 0xc);
  local_58 = *(undefined4 *)(lVar1 + 0x10);
  local_30 = *(code **)(*local_50 + 0x180);
  (*local_30)(local_50,&local_60);
  return 1;
}

