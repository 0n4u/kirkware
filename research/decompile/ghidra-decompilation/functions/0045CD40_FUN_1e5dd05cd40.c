/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cd40
 * RVA: 0x45CD40
 * Ghidra symbol: FUN_1e5dd05cd40
 * Signature: undefined FUN_1e5dd05cd40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05cd40(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_158 [32];
  undefined1 local_138 [288];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  FUN_1e5dd05bde0(param_1,local_138);
  FUN_1e5dd05cc90(param_2,param_1,0x20);
  FUN_1e5dd05d0d0(local_138,0x120);
  FUN_1e5dd05d0d0(param_1,0x68);
  return 0;
}

