/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd119040
 * RVA: 0x519040
 * Ghidra symbol: FUN_1e5dd119040
 * Signature: undefined FUN_1e5dd119040(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd119040(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [384];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1b8;
  FUN_1e5dd1178d0(param_1,local_198,param_2);
  FUN_1e5dd1016b0(local_198,0x180);
  return 0;
}

