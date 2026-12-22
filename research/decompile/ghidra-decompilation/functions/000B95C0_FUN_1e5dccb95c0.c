/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb95c0
 * RVA: 0xB95C0
 * Ghidra symbol: FUN_1e5dccb95c0
 * Signature: undefined FUN_1e5dccb95c0(void)
 */

undefined8 FUN_1e5dccb95c0(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_a8 [8];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  (**(code **)(*DAT_1e5dd76bcf8 + 0x10))(DAT_1e5dd76bcf8,local_a8);
  uVar1 = FUN_1e5dcc93440(local_a8);
  local_80 = local_30;
  local_a0 = FUN_1e5dcc6bc60(local_50,uVar1);
  local_98 = local_a0;
  local_90 = FUN_1e5dcc6abc0(local_70,"[U:1:",local_a0);
  local_88 = local_90;
  local_78 = FUN_1e5dcc35a60(local_80,local_90,&DAT_1e5dd263ff0);
  FUN_1e5dcc55850(param_1,local_78);
  thunk_FUN_1e5dcc10ce0(local_70);
  thunk_FUN_1e5dcc10ce0(local_50);
  return 1;
}

