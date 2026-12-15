/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0710f0
 * RVA: 0x4710F0
 * Ghidra symbol: FUN_1e5dd0710f0
 * Signature: undefined FUN_1e5dd0710f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0710f0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_78 [32];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  if (param_2 != 0) {
    FUN_1e5dd06f5b0(local_58,param_4);
    FUN_1e5dd06f540(local_58,param_3,0);
    FUN_1e5dd16b110(param_1,0,param_2);
    FUN_1e5dd0712b0(local_58,param_1,param_1,param_2);
    FUN_1e5dd05d0d0(local_58,0x40);
  }
  return 0;
}

