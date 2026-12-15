/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcceb460
 * RVA: 0xEB460
 * Ghidra symbol: FUN_1e5dcceb460
 * Signature: undefined FUN_1e5dcceb460(void)
 */

undefined8 FUN_1e5dcceb460(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_a8;
  undefined1 local_a7 [7];
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [16];
  undefined1 local_20 [32];
  
  local_a0 = FUN_1e5dcd047c0(param_2,&DAT_1e5dd2477b0,0);
  if (local_a0 != -1) {
    local_98 = FUN_1e5dcc05b00(&local_a8);
    local_90 = FUN_1e5dcd04800(param_2,local_30,0,local_a0);
    FUN_1e5dccfe220(local_50,local_90,local_98);
    local_88 = FUN_1e5dcc05b00(local_a7);
    local_80 = FUN_1e5dcd04800(param_2,local_20,local_a0 + 2,0xffffffffffffffff);
    FUN_1e5dccfe220(local_70,local_80,local_88);
    local_78 = *param_1;
    uVar1 = FUN_1e5dcd02750(local_78,local_50);
    FUN_1e5dcc2a060(uVar1,local_70);
    thunk_FUN_1e5dcc10ce0(local_70);
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  return 1;
}

