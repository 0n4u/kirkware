/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055be0
 * RVA: 0x455BE0
 * Ghidra symbol: thunk_FUN_1e5dd05f9f0
 * Signature: undefined thunk_FUN_1e5dd05f9f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_1e5dd05f9f0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  ulonglong uStack_18;
  
  uStack_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  FUN_1e5dd05a550(auStack_38,0x20);
  uVar1 = FUN_1e5dd05fa60(param_1,param_2,auStack_38);
  FUN_1e5dd05d0d0(auStack_38,0x20);
  return uVar1;
}

