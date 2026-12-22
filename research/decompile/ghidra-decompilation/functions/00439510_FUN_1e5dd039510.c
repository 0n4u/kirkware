/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd039510
 * RVA: 0x439510
 * Ghidra symbol: FUN_1e5dd039510
 * Signature: undefined FUN_1e5dd039510(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd039510(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_138 [32];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_138;
  if (((param_2 == 0) || (param_2 - 0x90313U < 2)) || (param_2 == 0x90312)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1e5dd011f70(param_2,local_118,0x100);
    FUN_1e5dcfe90a0(param_1,"SSPI error: %s failed: %s",param_3,uVar1);
    uVar1 = 1;
  }
  return uVar1;
}

