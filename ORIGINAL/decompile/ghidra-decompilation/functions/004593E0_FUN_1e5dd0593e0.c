/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0593e0
 * RVA: 0x4593E0
 * Ghidra symbol: FUN_1e5dd0593e0
 * Signature: undefined FUN_1e5dd0593e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0593e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               ulonglong param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8,
               undefined8 *param_9,undefined8 param_10)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  ulonglong local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 *local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  uVar1 = param_5 + 0xf >> 4;
  if ((((param_7 < 0xffffffffffffff20) && (param_5 < 0xffffffffffffff20)) &&
      (param_7 + 0xf >> 4 <= param_7)) && ((uVar1 <= param_5 && (uVar1 < 0xfffffffe)))) {
    local_40 = *(undefined4 *)(param_9 + 1);
    local_48 = *param_9;
    local_68 = &local_48;
    local_70 = param_7;
    local_78 = param_6;
    local_80 = param_5;
    local_58 = 0;
    uStack_50 = 0;
    local_3c = 0x2000000;
    local_88 = param_4;
    FUN_1e5dd057590(param_10,&local_58,param_2);
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0x10;
    }
    uVar2 = 0;
  }
  else {
    *param_2 = 0xd0d0d0d0d0d0d0d0;
    param_2[1] = 0xd0d0d0d0d0d0d0d0;
    FUN_1e5dd16b110(param_1,0);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

