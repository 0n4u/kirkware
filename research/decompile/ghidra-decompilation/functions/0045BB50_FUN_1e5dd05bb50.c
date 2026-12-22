/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05bb50
 * RVA: 0x45BB50
 * Ghidra symbol: FUN_1e5dd05bb50
 * Signature: undefined FUN_1e5dd05bb50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05bb50(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_2f8 [32];
  undefined1 local_2d8 [704];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2f8;
  FUN_1e5dd05aa50(param_1,local_2d8);
  FUN_1e5dd05ba80(param_2,param_1,0x40);
  FUN_1e5dd05d0d0(local_2d8,0x2c0);
  FUN_1e5dd05d0d0(param_1,0xd0);
  return 0;
}

