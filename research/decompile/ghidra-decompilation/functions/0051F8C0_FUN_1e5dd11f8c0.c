/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11f8c0
 * RVA: 0x51F8C0
 * Ghidra symbol: FUN_1e5dd11f8c0
 * Signature: undefined FUN_1e5dd11f8c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11f8c0(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined1 auStack_1b8 [32];
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188 [288];
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1b8;
  FUN_1e5dd1033d0(local_188);
  local_198 = param_6;
  iVar1 = FUN_1e5dd11fa60(local_68,param_2,param_1,param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1033e0(local_188,local_68,param_2 * 8);
    if (iVar1 == 0) {
      local_198 = param_3;
      local_190 = param_3;
      iVar1 = FUN_1e5dd102730(local_188,0,param_4,param_1);
    }
  }
  FUN_1e5dd1033c0(local_188);
  FUN_1e5dd1016b0(local_68,param_2);
  return iVar1;
}

