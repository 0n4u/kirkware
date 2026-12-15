/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd058f60
 * RVA: 0x458F60
 * Ghidra symbol: FUN_1e5dd058f60
 * Signature: undefined FUN_1e5dd058f60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd058f60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined4 uVar1;
  undefined1 auStack_288 [32];
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined1 *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_288;
  FUN_1e5dd058ee0(local_238,param_9);
  local_248 = local_238;
  local_250 = param_8;
  local_258 = param_7;
  local_260 = param_6;
  local_268 = param_5;
  uVar1 = FUN_1e5dd059040(param_1,param_2,param_3,param_4);
  FUN_1e5dd05d0d0(local_238,0x200);
  return uVar1;
}

