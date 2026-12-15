/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f9f0
 * RVA: 0x45F9F0
 * Ghidra symbol: FUN_1e5dd05f9f0
 * Signature: undefined FUN_1e5dd05f9f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dd05f9f0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  FUN_1e5dd05a550(local_38,0x20);
  uVar1 = FUN_1e5dd05fa60(param_1,param_2,local_38);
  FUN_1e5dd05d0d0(local_38,0x20);
  return uVar1;
}

