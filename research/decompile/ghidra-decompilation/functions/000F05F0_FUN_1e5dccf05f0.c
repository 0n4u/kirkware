/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf05f0
 * RVA: 0xF05F0
 * Ghidra symbol: FUN_1e5dccf05f0
 * Signature: undefined FUN_1e5dccf05f0(void)
 */

undefined8 FUN_1e5dccf05f0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_60 = FUN_1e5dcc29bd0(param_2);
  local_a0 = param_1 + 0x58;
  FUN_1e5dcc0f250(local_a0,local_b0);
  FUN_1e5dcc0e870(local_a0,local_80);
  while( true ) {
    cVar1 = FUN_1e5dcc0e860(local_b0,local_80);
    if (cVar1 != '\0') break;
    local_88 = FUN_1e5dcc0f240(local_b0);
    local_98 = local_88 + 0x20;
    FUN_1e5dcc0f250(local_98,local_a8);
    FUN_1e5dcc0e870(local_98,local_78);
    while( true ) {
      cVar1 = FUN_1e5dcc0e860(local_a8,local_78);
      if (cVar1 != '\0') break;
      local_90 = FUN_1e5dcc0f240(local_a8);
      local_70 = FUN_1e5dccffdf0(local_58,local_88,local_90,local_90 + 0x20);
      local_68 = local_70;
      FUN_1e5dcd015f0(param_2,local_70);
      thunk_FUN_1e5dcc10ce0(local_30);
      thunk_FUN_1e5dcc10ce0(local_50);
      FUN_1e5dcc0f230(local_a8);
    }
    FUN_1e5dcc0f230(local_b0);
  }
  return param_2;
}

