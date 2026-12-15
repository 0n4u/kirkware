/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f0a0
 * RVA: 0x37F0A0
 * Ghidra symbol: FUN_1e5dcf7f0a0
 * Signature: undefined FUN_1e5dcf7f0a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf7f0a0(longlong param_1)

{
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  ulonglong local_18;
  
  if ((param_1 != 0) &&
     (local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48, *(int *)(param_1 + 0x60) == 0x6f75746c)) {
    local_28 = 0x10000;
    local_24 = 0x366a;
    local_1c = 0x10000;
    FUN_1e5dcf78810(param_1 + 0x98,&local_28);
  }
  return;
}

