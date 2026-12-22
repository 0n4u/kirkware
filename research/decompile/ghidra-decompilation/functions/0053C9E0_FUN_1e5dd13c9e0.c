/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c9e0
 * RVA: 0x53C9E0
 * Ghidra symbol: FUN_1e5dd13c9e0
 * Signature: undefined FUN_1e5dd13c9e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd13c9e0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_48 [48];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  local_58 = param_2;
  local_50 = param_3;
  FUN_1e5dd13c7e0(param_1,*(longlong *)(param_1 + 0x70) + 0x7d8,local_48,0x30);
  return;
}

