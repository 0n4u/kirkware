/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12d760
 * RVA: 0x52D760
 * Ghidra symbol: FUN_1e5dd12d760
 * Signature: undefined FUN_1e5dd12d760(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd12d760(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  local_50 = local_38;
  local_48 = param_11;
  local_58 = param_9;
  local_60 = param_8;
  local_68 = param_7;
  local_70 = param_6;
  local_78 = param_5;
  uVar2 = FUN_1e5dd12d440(param_1,param_2,param_3);
  if ((int)uVar2 == 0) {
    iVar1 = FUN_1e5dd115540(param_10,local_38,param_11);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1e5dd1016b0(param_9,param_3);
      uVar2 = 0xfffffff1;
    }
  }
  return uVar2;
}

