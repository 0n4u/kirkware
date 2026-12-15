/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055e40
 * RVA: 0x455E40
 * Ghidra symbol: FUN_1e5dd055e40
 * Signature: undefined FUN_1e5dd055e40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd055e40(longlong param_1,undefined8 param_2)

{
  undefined1 auStack_58 [32];
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  FUN_1e5dd05cd40(param_1,local_38);
  FUN_1e5dd05cde0(param_1 + 0x68,local_38,0x20);
  FUN_1e5dd05cd40(param_1 + 0x68,param_2);
  FUN_1e5dd05d0d0(local_38,0x20);
  return 0;
}

