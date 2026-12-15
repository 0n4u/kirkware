/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0590e0
 * RVA: 0x4590E0
 * Ghidra symbol: FUN_1e5dd0590e0
 * Signature: undefined FUN_1e5dd0590e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0590e0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
               undefined8 param_5,undefined8 param_6,ulonglong param_7,undefined8 *param_8,
               undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  ulonglong local_80;
  undefined8 *local_78;
  ulonglong local_70;
  undefined8 *local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (param_1 == 0) {
    local_70 = param_9;
    local_78 = param_8;
    local_80 = param_7;
    local_88 = param_6;
    uVar2 = FUN_1e5dd059510(param_2,param_3,param_4,param_5);
  }
  else {
    uVar3 = param_4 + 0xf >> 4;
    if ((((param_7 < 0xffffffffffffff20) && (param_4 < 0xffffffffffffff20)) &&
        (param_7 + 0xf >> 4 <= param_7)) && ((uVar3 <= param_4 && (uVar3 < 0xfffffffe)))) {
      local_40 = *(undefined4 *)(param_8 + 1);
      local_48 = *param_8;
      local_68 = &local_48;
      local_58 = 0;
      uStack_50 = 0;
      local_70 = param_7;
      local_78 = (undefined8 *)param_6;
      local_3c = 0x2000000;
      local_88 = param_3;
      local_80 = param_4;
      FUN_1e5dd056210(param_9,&local_58,local_38,param_1);
      iVar1 = FUN_1e5dd05cf50(param_5,local_38);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_1e5dd05d0d0(local_38,0x10);
      FUN_1e5dd16b110(param_1,0xd0,param_4);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

