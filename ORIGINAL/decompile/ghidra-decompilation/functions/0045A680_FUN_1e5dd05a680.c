/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a680
 * RVA: 0x45A680
 * Ghidra symbol: FUN_1e5dd05a680
 * Signature: undefined FUN_1e5dd05a680(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd05a680(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9)

{
  int iVar1;
  undefined1 auStack_1d8 [32];
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [256];
  undefined8 local_a8;
  undefined1 local_a0 [24];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  thunk_FUN_1e5dd06ec20(local_88,0x40,param_8,param_9);
  thunk_FUN_1e5dd067c00(local_1a8,local_88);
  FUN_1e5dd05d0d0(local_88,0x40);
  thunk_FUN_1e5dd067c10(local_1a8,param_6,param_7);
  local_a8 = param_7;
  thunk_FUN_1e5dd067c10(local_1a8,&local_a8,8);
  thunk_FUN_1e5dd067c10(local_1a8,param_3,param_4);
  local_a8 = param_4;
  thunk_FUN_1e5dd067c10(local_1a8,&local_a8,8);
  thunk_FUN_1e5dd067c20(local_1a8,local_a0);
  FUN_1e5dd05d0d0(local_1a8,0x100);
  iVar1 = FUN_1e5dd05cf50(local_a0,param_5);
  FUN_1e5dd05d0d0(local_a0,0x10);
  if (param_1 != 0) {
    if (iVar1 == 0) {
      local_1b0 = param_9;
      local_1b8 = 1;
      thunk_FUN_1e5dd06ed40(param_1,param_3,param_4,param_8);
      iVar1 = 0;
    }
    else {
      FUN_1e5dd16b110(param_1,0);
      iVar1 = -1;
    }
  }
  return iVar1;
}

