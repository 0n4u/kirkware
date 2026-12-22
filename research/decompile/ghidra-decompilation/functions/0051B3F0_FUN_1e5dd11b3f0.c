/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11b3f0
 * RVA: 0x51B3F0
 * Ghidra symbol: FUN_1e5dd11b3f0
 * Signature: undefined FUN_1e5dd11b3f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd11b3f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4
                         ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 auStack_488 [32];
  undefined1 *local_468;
  undefined1 *local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined1 local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_488;
  if (*(int *)(param_1 + 0xe0) == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 - 0x10U < 0x3f1) {
      local_468 = local_438;
      uVar2 = FUN_1e5dd11bb40(param_1);
      if (uVar2 == 0) {
        local_468 = param_4;
        uVar2 = FUN_1e5dd11a250(local_438,lVar1,param_6,param_7);
      }
      uVar3 = (ulonglong)uVar2;
      FUN_1e5dd1016b0(local_438,0x400);
    }
    else {
      uVar3 = 0xffffbf80;
    }
  }
  else if (*(int *)(param_1 + 0xe0) == 1) {
    local_448 = param_7;
    local_450 = param_6;
    local_458 = param_5;
    local_468 = (undefined1 *)0x0;
    local_460 = param_4;
    uVar3 = FUN_1e5dd11c1b0(param_1,param_2,param_3,0);
  }
  else {
    uVar3 = 0xffffbf00;
  }
  return uVar3;
}

