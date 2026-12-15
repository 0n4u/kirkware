/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca1b50
 * RVA: 0xA1B50
 * Ghidra symbol: FUN_1e5dcca1b50
 * Signature: undefined FUN_1e5dcca1b50(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dcca1b50(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined1 *local_f8;
  undefined4 local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [40];
  
  local_f0 = 0;
  FUN_1e5dcc29aa0(local_58,param_1);
  FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  local_f8 = local_28;
  local_70 = param_1 + 0x50;
  local_e8 = param_1 + 0x50;
  puVar1 = (undefined8 *)FUN_1e5dcc0e870(local_e8,local_50);
  local_e0 = *puVar1;
  local_d0 = &local_d8;
  local_c0 = param_1 + 0x50;
  local_d8 = param_2;
  local_c8 = param_2;
  local_a0 = param_2;
  local_80 = local_e0;
  puVar1 = (undefined8 *)FUN_1e5dcc0e870(local_c0,local_48);
  local_b8 = *puVar1;
  local_b0 = param_1 + 0x50;
  local_98 = local_b8;
  puVar1 = (undefined8 *)FUN_1e5dcc0e880(local_b0,local_40);
  local_a8 = *puVar1;
  local_90 = local_a8;
  puVar1 = (undefined8 *)FUN_1e5dcccd0f0(local_38,local_a8,local_98,local_a0);
  local_88 = *puVar1;
  local_78 = local_88;
  FUN_1e5dccce210(local_70,local_30,local_88,local_80);
  FUN_1e5dcca1e60(&local_f8,param_1 + 0x68);
  FUN_1e5dcca1e60(&local_f8,param_1 + 0xa8);
  FUN_1e5dcca1e60(&local_f8,param_1 + 0xe8);
  FUN_1e5dcca1e60(&local_f8,param_1 + 0x128);
  FUN_1e5dcca1f10(&local_f8,param_1 + 0x1a8);
  FUN_1e5dcca1fc0(&local_f8,param_1 + 0x1e8);
  FUN_1e5dcca1e60(&local_f8,param_1 + 0x228);
  local_68 = param_1 + 0x168;
  FUN_1e5dccce070(local_68,param_2);
  local_60 = param_1 + 0x268;
  FUN_1e5dcccdba0(local_60,param_2);
  thunk_FUN_1e5dcc10ce0(local_28);
  FUN_1e5dcc29a90(local_58);
  return;
}

