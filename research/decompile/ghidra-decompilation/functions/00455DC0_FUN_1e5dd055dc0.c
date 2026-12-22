/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055dc0
 * RVA: 0x455DC0
 * Ghidra symbol: FUN_1e5dd055dc0
 * Signature: undefined FUN_1e5dd055dc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd055dc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_118 [32];
  undefined1 local_f8 [208];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  FUN_1e5dd055ec0(local_f8,param_4,0x20);
  FUN_1e5dd056200(local_f8,param_2,param_3);
  FUN_1e5dd055e40(local_f8,param_1);
  return 0;
}

