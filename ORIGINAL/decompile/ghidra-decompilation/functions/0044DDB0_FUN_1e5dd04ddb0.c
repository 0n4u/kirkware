/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04ddb0
 * RVA: 0x44DDB0
 * Ghidra symbol: FUN_1e5dd04ddb0
 * Signature: undefined FUN_1e5dd04ddb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd04ddb0(longlong param_1)

{
  undefined1 auStack_548 [32];
  undefined1 local_528 [1048];
  code *local_110;
  ulonglong local_18;
  
  if (param_1 != 0) {
    local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_548;
    FUN_1e5dd16b4d0(local_528,param_1,0x510);
    FUN_1e5dd16b110(param_1,0,0x510);
    if (local_110 == (code *)0x0) {
      thunk_FUN_1e5dd0e06e0(param_1);
    }
    else {
      (*local_110)(local_528,param_1);
    }
    FUN_1e5dd044fe0(local_528);
  }
  return;
}

