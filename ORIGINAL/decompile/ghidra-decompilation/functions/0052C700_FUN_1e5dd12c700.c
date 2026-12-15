/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12c700
 * RVA: 0x52C700
 * Ghidra symbol: FUN_1e5dd12c700
 * Signature: undefined FUN_1e5dd12c700(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd12c700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [32];
  undefined1 *local_68;
  undefined1 *local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [16];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  uVar2 = FUN_1e5dd12cb40(param_1,0);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1e5dd12d150(param_1,param_5,param_6);
    if ((int)uVar2 == 0) {
      local_60 = local_58;
      local_68 = (undefined1 *)param_2;
      uVar2 = FUN_1e5dd12ce40(param_1,param_9,param_2,param_10);
      if ((int)uVar2 == 0) {
        local_68 = local_50;
        local_60 = (undefined1 *)param_8;
        uVar2 = FUN_1e5dd12c8b0(param_1,0,0,local_58);
        if ((int)uVar2 == 0) {
          iVar1 = FUN_1e5dd115540(param_7,local_50,param_8);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            FUN_1e5dd1016b0(param_10,param_2);
            uVar2 = 0xffffffee;
          }
        }
      }
    }
  }
  return uVar2;
}

