/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd067c30
 * RVA: 0x467C30
 * Ghidra symbol: FUN_1e5dd067c30
 * Signature: undefined FUN_1e5dd067c30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd067c30(undefined8 param_1)

{
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  FUN_1e5dd067b80(local_28);
  FUN_1e5dd05cf50(param_1,local_28);
  return;
}

