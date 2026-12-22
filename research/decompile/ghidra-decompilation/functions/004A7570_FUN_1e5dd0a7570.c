/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7570
 * RVA: 0x4A7570
 * Ghidra symbol: FUN_1e5dd0a7570
 * Signature: undefined FUN_1e5dd0a7570(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_1e5dd0a7570(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 *param_5,longlong param_6,undefined2 *param_7,undefined1 param_8)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStack_78 [32];
  undefined4 *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  longlong local_30;
  undefined2 *local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  local_38 = param_5;
  local_30 = param_6;
  local_28 = param_7;
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = param_3;
  *(undefined8 *)(param_1 + 4) = param_4;
  local_58 = param_1 + 6;
  *local_58 = *param_5;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_5 + 2);
  param_1[10] = param_5[4];
  local_40 = param_1;
  FUN_1e5dcc0f400(param_1 + 0xc,param_5 + 6);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_5 + 0xe);
  local_58 = param_1 + 0x16;
  FUN_1e5dcc0f400(local_58,param_6);
  plVar1 = (longlong *)(param_1 + 0x1e);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  local_50 = plVar1;
  local_48 = plVar1;
  lVar2 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(longlong *)(lVar2 + 0x10) = lVar2;
  *(undefined2 *)(lVar2 + 0x18) = 0x101;
  *plVar1 = lVar2;
  FUN_1e5dd0a70d0(plVar1,param_6 + 0x20);
  FUN_1e5dcc0f400(param_1 + 0x22,param_6 + 0x30);
  local_50 = (longlong *)(param_1 + 0x2a);
  *(undefined2 *)local_50 = *param_7;
  FUN_1e5dcc0f400(param_1 + 0x2c,param_7 + 4);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_7 + 0x14);
  *(undefined1 *)(param_1 + 0x36) = param_8;
  FUN_1e5dd0a7c40(param_5);
  FUN_1e5dd0a7dd0(param_6);
  FUN_1e5dd0a7be0(param_7);
  return param_1;
}

