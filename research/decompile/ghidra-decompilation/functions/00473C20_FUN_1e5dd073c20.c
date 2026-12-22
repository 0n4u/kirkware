/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd073c20
 * RVA: 0x473C20
 * Ghidra symbol: FUN_1e5dd073c20
 * Signature: undefined FUN_1e5dd073c20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd073c20(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if (param_3 != 0) {
    local_68 = (undefined4)param_5;
    local_64 = (undefined4)((ulonglong)param_5 >> 0x20);
    FUN_1e5dd073b40(local_58,param_6,param_3,param_3);
    FUN_1e5dd073b10(local_58,param_4,&local_68);
    FUN_1e5dd073cc0(local_58,param_2,param_1);
    FUN_1e5dd05d0d0(local_58,0x40);
  }
  return 0;
}

