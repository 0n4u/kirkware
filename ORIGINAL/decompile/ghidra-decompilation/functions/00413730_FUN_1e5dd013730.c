/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013730
 * RVA: 0x413730
 * Ghidra symbol: FUN_1e5dd013730
 * Signature: undefined FUN_1e5dd013730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1e5dd013730(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_48 [32];
  undefined1 local_28 [8];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  iVar1 = inet_pton(2,param_1,local_28);
  if (iVar1 < 1) {
    iVar1 = inet_pton(0x17,param_1,local_20);
    return 0 < iVar1;
  }
  return true;
}

