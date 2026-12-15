/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a460
 * RVA: 0x45A460
 * Ghidra symbol: FUN_1e5dd05a460
 * Signature: undefined FUN_1e5dd05a460(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05a460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_1e8 [32];
  undefined1 local_1c8 [416];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1e8;
  thunk_FUN_1e5dd0555e0(local_1c8,param_4,0x20);
  thunk_FUN_1e5dd055950(local_1c8,param_2,param_3);
  FUN_1e5dd05a4e0(local_1c8,param_1);
  return 0;
}

