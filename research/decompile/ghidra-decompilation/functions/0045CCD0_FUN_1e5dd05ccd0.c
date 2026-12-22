/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05ccd0
 * RVA: 0x45CCD0
 * Ghidra symbol: FUN_1e5dd05ccd0
 * Signature: undefined FUN_1e5dd05ccd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05ccd0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_b8 [32];
  undefined1 local_98 [112];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  FUN_1e5dd05cdc0(local_98);
  FUN_1e5dd05cde0(local_98,param_2,param_3);
  FUN_1e5dd05cd40(local_98,param_1);
  return 0;
}

