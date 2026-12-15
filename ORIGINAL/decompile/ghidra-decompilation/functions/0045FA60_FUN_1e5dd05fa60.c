/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fa60
 * RVA: 0x45FA60
 * Ghidra symbol: FUN_1e5dd05fa60
 * Signature: undefined FUN_1e5dd05fa60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05fa60(undefined8 param_1,byte *param_2,undefined8 param_3)

{
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [160];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  FUN_1e5dd05bae0(param_2,param_3,0x20);
  *param_2 = *param_2 & 0xf8;
  param_2[0x1f] = param_2[0x1f] & 0x3f | 0x40;
  FUN_1e5dd064160(local_c8,param_2);
  FUN_1e5dd0640a0(param_1,local_c8);
  FUN_1e5dd16b4d0(param_2,param_3,0x20);
  FUN_1e5dd16b4d0(param_2 + 0x20,param_1,0x20);
  return 0;
}

