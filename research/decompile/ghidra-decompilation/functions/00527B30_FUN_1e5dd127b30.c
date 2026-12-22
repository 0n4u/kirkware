/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127b30
 * RVA: 0x527B30
 * Ghidra symbol: FUN_1e5dd127b30
 * Signature: undefined FUN_1e5dd127b30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd127b30(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_118 [32];
  undefined1 local_f8 [200];
  undefined4 local_30;
  undefined4 local_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  FUN_1e5dd16b110(local_f8,0,0xd0);
  if (param_1 == 1) {
    local_2c = 0x90001c;
  }
  else if (param_1 == 2) {
    local_2c = 0x880020;
  }
  else if (param_1 == 3) {
    local_2c = 0x680030;
  }
  else {
    if (param_1 != 4) {
      iVar1 = -0x76;
      goto LAB_1e5dd127c05;
    }
    local_2c = 0x480040;
  }
  FUN_1e5dd16b110(local_f8,0,200);
  local_30 = 0;
  iVar1 = FUN_1e5dd127e80(local_f8,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd127cc0(local_f8,param_4,param_5);
  }
LAB_1e5dd127c05:
  FUN_1e5dd1016b0(local_f8,0xd0);
  return iVar1;
}

