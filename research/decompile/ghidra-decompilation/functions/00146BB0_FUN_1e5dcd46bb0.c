/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46bb0
 * RVA: 0x146BB0
 * Ghidra symbol: FUN_1e5dcd46bb0
 * Signature: undefined FUN_1e5dcd46bb0(void)
 */

undefined4
FUN_1e5dcd46bb0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 *local_c0;
  undefined8 *local_98;
  undefined1 local_90 [8];
  undefined8 *local_88;
  longlong *local_80;
  undefined8 *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  undefined1 local_20 [32];
  
  local_80 = (longlong *)(*DAT_1e5dd3ea408)(param_1,8);
  local_c0 = (undefined8 *)FUN_1e5dd09bee4(0x28);
  if (local_c0 == (undefined8 *)0x0) {
    local_c0 = (undefined8 *)0x0;
  }
  else {
    uVar1 = FUN_1e5dcc852b0(local_20,param_5);
    *local_c0 = param_2;
    *(int *)(local_c0 + 1) = param_3;
    *(int *)((longlong)local_c0 + 0xc) = param_4;
    FUN_1e5dcc852b0(local_c0 + 2,uVar1);
    FUN_1e5dcc29aa0(local_90,&DAT_1e5dd2fa190);
    local_98 = local_c0;
    FUN_1e5dcc1e8b0(&DAT_1e5dd76b4f8,&local_98);
    FUN_1e5dcc29a90(local_90);
    thunk_FUN_1e5dcc10990(uVar1);
    local_88 = local_c0;
  }
  local_78 = local_c0;
  *local_80 = (longlong)local_c0;
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcd469b0);
  local_70 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__tostring");
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcd46900);
  local_68 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26583c);
  local_60 = DAT_1e5dd3ea3c8;
  (*DAT_1e5dd3ea3c8)(param_1,"image");
  local_58 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__class");
  FUN_1e5dcc55e50(param_1);
  local_50 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)param_3,0));
  local_48 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"width");
  local_40 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)param_4,0));
  local_38 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"height");
  local_30 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
  local_28 = DAT_1e5dd3ea530;
  (*DAT_1e5dd3ea530)(param_1,0xfffffffe);
  thunk_FUN_1e5dcc10990(param_5);
  return 1;
}

