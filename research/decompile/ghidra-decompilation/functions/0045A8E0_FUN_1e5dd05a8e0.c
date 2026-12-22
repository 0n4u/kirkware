/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a8e0
 * RVA: 0x45A8E0
 * Ghidra symbol: FUN_1e5dd05a8e0
 * Signature: undefined FUN_1e5dd05a8e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05a8e0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  undefined1 auStack_1d8 [32];
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [256];
  undefined8 local_a8 [2];
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  thunk_FUN_1e5dd06ec20(local_98,0x40,param_9,param_10);
  thunk_FUN_1e5dd067c00(local_1a8,local_98);
  FUN_1e5dd05d0d0(local_98,0x40);
  thunk_FUN_1e5dd067c10(local_1a8,param_6,param_7);
  local_a8[0] = param_7;
  thunk_FUN_1e5dd067c10(local_1a8,local_a8,8);
  local_1b0 = param_10;
  local_1b8 = 1;
  thunk_FUN_1e5dd06ed40(param_1,param_4,param_5,param_9);
  thunk_FUN_1e5dd067c10(local_1a8,param_1,param_5);
  local_a8[0] = param_5;
  thunk_FUN_1e5dd067c10(local_1a8,local_a8,8);
  thunk_FUN_1e5dd067c20(local_1a8,param_2);
  FUN_1e5dd05d0d0(local_1a8,0x100);
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0x10;
  }
  return 0;
}

