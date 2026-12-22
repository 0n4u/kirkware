/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05ff40
 * RVA: 0x45FF40
 * Ghidra symbol: FUN_1e5dd05ff40
 * Signature: undefined FUN_1e5dd05ff40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05ff40(undefined8 param_1,char param_2,longlong param_3,char param_4,undefined8 *param_5,
               undefined8 *param_6)

{
  int iVar1;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined4 uStack_9e;
  undefined2 uStack_9a;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  if (0x3f < (byte)(param_2 - 1U)) {
    FUN_1e5dd055d90();
  }
  if ((param_3 == 0) || (0x3f < (byte)(param_4 - 1U))) {
    FUN_1e5dd055d90();
  }
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a6 = 0;
  uStack_a0 = 0;
  uStack_9e = 0;
  uStack_9a = 0;
  local_b8 = (ulonglong)CONCAT22(0x101,CONCAT11(param_4,param_2));
  if (param_5 == (undefined8 *)0x0) {
    local_98 = 0;
    uStack_90 = 0;
  }
  else {
    local_98 = *param_5;
    uStack_90 = param_5[1];
  }
  if (param_6 == (undefined8 *)0x0) {
    local_88 = 0;
    uStack_80 = 0;
  }
  else {
    local_88 = *param_6;
    uStack_80 = param_6[1];
  }
  iVar1 = FUN_1e5dd060070(param_1,&local_b8);
  if (iVar1 < 0) {
    FUN_1e5dd055d90();
  }
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a6 = 0;
  uStack_a0 = 0;
  uStack_9e = 0;
  uStack_9a = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_1e5dd16b4d0(&local_b8,param_3,param_4);
  FUN_1e5dd0603a0(param_1,&local_b8,0x80);
  FUN_1e5dd05d0d0(&local_b8,0x80);
  return 0;
}

