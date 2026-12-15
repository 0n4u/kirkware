/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10d9f0
 * RVA: 0x50D9F0
 * Ghidra symbol: FUN_1e5dd10d9f0
 * Signature: undefined FUN_1e5dd10d9f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd10d9f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                         undefined8 param_4,undefined1 param_5,undefined1 param_6,longlong param_7,
                         longlong param_8,undefined8 param_9)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auStack_218 [32];
  undefined1 *local_1f8;
  undefined1 *local_1f0;
  undefined1 local_1e8 [8];
  undefined8 local_1e0;
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [15];
  undefined1 auStack_169 [273];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_218;
  local_1e0 = param_9;
  local_1f0 = local_1e8;
  local_1f8._0_1_ = param_6;
  uVar2 = FUN_1e5dd10cc40(param_1,param_3,auStack_169 + 1,param_7);
  if ((int)uVar2 == 0) {
    FUN_1e5dd108220(local_1d8);
    FUN_1e5dd108220(local_1c8);
    FUN_1e5dd108220(local_1b8);
    FUN_1e5dd108220(local_1a8);
    FUN_1e5dd108220(local_198);
    FUN_1e5dd108220(local_188);
    FUN_1e5dd108220(local_178);
    local_1f8 = (undefined1 *)CONCAT71(local_1f8._1_7_,auStack_169[param_7 + 1]);
    uVar1 = FUN_1e5dd10f710(param_1,param_2,param_4,param_5);
    if ((uVar1 == 0) &&
       (((param_8 == 0 || (uVar1 = FUN_1e5dd10f030(param_1,param_2,param_8,local_1e0), uVar1 == 0))
        && (param_7 != 0)))) {
      while( true ) {
        lVar3 = param_7 + -1;
        uVar1 = FUN_1e5dd10d140(param_1,param_2,param_2,local_1a8);
        if (uVar1 != 0) break;
        local_1f8 = (undefined1 *)CONCAT71(local_1f8._1_7_,auStack_169[param_7]);
        uVar1 = FUN_1e5dd10f710(param_1,local_1d8,param_4,param_5);
        if (uVar1 != 0) break;
        local_1f8 = local_1a8;
        uVar1 = FUN_1e5dd10c940(param_1,param_2,param_2,local_1d8);
        if ((uVar1 != 0) || (param_7 = lVar3, lVar3 == 0)) break;
      }
    }
    FUN_1e5dd107710(local_1d8);
    FUN_1e5dd107710(local_1c8);
    FUN_1e5dd107710(local_1b8);
    FUN_1e5dd107710(local_1a8);
    FUN_1e5dd107710(local_198);
    FUN_1e5dd107710(local_188);
    FUN_1e5dd107710(local_178);
    if (uVar1 == 0) {
      uVar2 = FUN_1e5dd10f680(param_1,param_2,local_1e8[0]);
      if (((int)uVar2 == 0) &&
         ((param_8 == 0 ||
          (uVar2 = FUN_1e5dd10f030(param_1,param_2,param_8,local_1e0), (int)uVar2 == 0)))) {
        uVar2 = FUN_1e5dd10e020(param_1,param_2);
      }
    }
    else {
      uVar2 = (ulonglong)uVar1;
    }
  }
  return uVar2;
}

