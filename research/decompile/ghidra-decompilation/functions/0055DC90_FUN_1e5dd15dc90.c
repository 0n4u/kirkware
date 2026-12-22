/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15dc90
 * RVA: 0x55DC90
 * Ghidra symbol: FUN_1e5dd15dc90
 * Signature: undefined FUN_1e5dd15dc90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd15dc90(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulonglong param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8,
               ulonglong param_9)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_338 [32];
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined4 local_2f8;
  undefined1 local_2f4 [556];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined4 local_c5;
  undefined2 local_c1;
  undefined1 local_bf [103];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_338;
  local_308 = 0;
  local_300 = 0;
  local_2f8 = 0;
  local_318 = param_4;
  local_310 = param_3;
  FUN_1e5dd16b110(local_2f4,0,0x22c);
  if (((param_5 < 0x22) && (param_7 < 0x41)) && (param_9 < 0x100)) {
    if ((param_1 & 0x7f000000) == 0x2000000) {
      local_c6 = (undefined1)(param_5 + 6);
      lVar1 = param_5 + 6 + param_7;
      local_c8 = 0;
      local_c5 = 0x31736c74;
      local_c1 = 0x2033;
      local_c7 = (undefined1)param_9;
      FUN_1e5dd16b4d0(local_bf,local_318,param_5);
      local_bf[param_5] = (char)param_7;
      if (param_7 != 0) {
        FUN_1e5dd16b4d0(local_bf + param_5 + 1,param_6,param_7);
      }
      iVar2 = FUN_1e5dd0fd050(&local_308,param_1 & 0xff | 0x8000500);
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd0fc710(&local_308,0x101,param_2,local_310);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd0fc710(&local_308,0x203,&local_c8,lVar1 + 4);
          if (iVar2 == 0) {
            iVar2 = FUN_1e5dd0fc940(&local_308,param_8,param_9);
          }
        }
      }
      iVar3 = FUN_1e5dd0fc320(&local_308);
      FUN_1e5dd1016b0(&local_c8,lVar1 + 4);
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      uVar4 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    }
    else {
      uVar4 = 0xffff8f00;
    }
  }
  else {
    uVar4 = 0xffff9400;
  }
  return uVar4;
}

