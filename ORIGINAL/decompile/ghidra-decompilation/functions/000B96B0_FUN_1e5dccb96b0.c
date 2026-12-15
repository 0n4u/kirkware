/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb96b0
 * RVA: 0xB96B0
 * Ghidra symbol: FUN_1e5dccb96b0
 * Signature: undefined FUN_1e5dccb96b0(void)
 */

undefined8 FUN_1e5dccb96b0(undefined8 param_1)

{
  uint uVar1;
  undefined1 local_110 [8];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  (**(code **)(*DAT_1e5dd76bcf8 + 0x10))(DAT_1e5dd76bcf8);
  uVar1 = FUN_1e5dcc93440(local_110);
  local_b8 = local_28;
  local_108 = FUN_1e5dcc17160(local_48,uVar1 / 2);
  local_100 = local_108;
  local_c8 = local_108;
  local_f8 = FUN_1e5dcc17160(local_68,uVar1 % 2);
  local_f0 = local_f8;
  local_e8 = FUN_1e5dcc6abc0(local_88,"STEAM_0:",local_f8);
  local_e0 = local_e8;
  local_d8 = FUN_1e5dcc35a60(local_a8,local_e8,&DAT_1e5dd263b60);
  local_d0 = local_d8;
  local_c0 = local_d8;
  local_b0 = FUN_1e5dcc5fa60(local_b8,local_d8,local_c8);
  FUN_1e5dcc55850(param_1,local_b0);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_88);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  return 1;
}

