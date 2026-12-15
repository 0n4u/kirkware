/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c990
 * RVA: 0x53C990
 * Ghidra symbol: FUN_1e5dd13c990
 * Signature: undefined FUN_1e5dd13c990(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd13c990(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  local_48 = param_2;
  local_40 = param_3;
  FUN_1e5dd13c7e0(param_1,*(longlong *)(param_1 + 0x70) + 0x7c0,local_38,0x20);
  return;
}

