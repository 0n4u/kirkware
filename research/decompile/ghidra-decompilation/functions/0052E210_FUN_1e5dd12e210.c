/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e210
 * RVA: 0x52E210
 * Ghidra symbol: FUN_1e5dd12e210
 * Signature: undefined FUN_1e5dd12e210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd12e210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 *local_48;
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_48 = local_38;
  local_50 = param_8;
  local_58 = param_7;
  local_60 = param_5;
  local_68 = param_4;
  uVar2 = FUN_1e5dd12ded0(param_1,1,param_2,param_3);
  if ((int)uVar2 == 0) {
    iVar1 = FUN_1e5dd115540(param_6,local_38,0x10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1e5dd1016b0(param_8,param_2);
      uVar2 = 0xffffffaa;
    }
  }
  return uVar2;
}

