/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055560
 * RVA: 0x455560
 * Ghidra symbol: FUN_1e5dd055560
 * Signature: undefined FUN_1e5dd055560(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd055560(longlong param_1,undefined8 param_2)

{
  undefined1 auStack_78 [32];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  FUN_1e5dd05bb50(param_1,local_58);
  FUN_1e5dd05bc10(param_1 + 0xd0,local_58,0x40);
  FUN_1e5dd05bb50(param_1 + 0xd0,param_2);
  FUN_1e5dd05d0d0(local_58,0x40);
  return 0;
}

