/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd067b80
 * RVA: 0x467B80
 * Ghidra symbol: FUN_1e5dd067b80
 * Signature: undefined FUN_1e5dd067b80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd067b80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_f8 [56];
  undefined1 local_c0 [128];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  FUN_1e5dd068150(local_c0,param_4);
  FUN_1e5dd0681d0(local_c0,param_2,param_3);
  FUN_1e5dd067f50(local_c0,param_1);
  return 0;
}

