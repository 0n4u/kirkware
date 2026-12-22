/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06ede0
 * RVA: 0x46EDE0
 * Ghidra symbol: FUN_1e5dd06ede0
 * Signature: undefined FUN_1e5dd06ede0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd06ede0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6)

{
  undefined1 auStack_88 [32];
  undefined4 local_68 [4];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if (param_3 != 0) {
    local_68[0] = param_5;
    FUN_1e5dd06f5b0(local_58,param_6,param_3,param_3);
    FUN_1e5dd06f540(local_58,param_4,local_68);
    FUN_1e5dd06ee70(local_58,param_2,param_1);
    FUN_1e5dd05d0d0(local_58,0x40);
  }
  return 0;
}

