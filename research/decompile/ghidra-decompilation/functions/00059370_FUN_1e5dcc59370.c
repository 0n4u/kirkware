/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59370
 * RVA: 0x59370
 * Ghidra symbol: FUN_1e5dcc59370
 * Signature: undefined FUN_1e5dcc59370(void)
 */

undefined8
FUN_1e5dcc59370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  code *local_d0;
  code *local_c8;
  undefined8 local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  undefined1 local_18 [24];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  cVar1 = thunk_FUN_1e5dcc29310();
  if (cVar1 == '\0') {
    DAT_1e5dd2f9e5d = 0;
    FUN_1e5dcc0ca20(local_38,"local _secret=secret;secret=nil;local secret=_secret;finalize();");
    FUN_1e5dcc5f980(local_58,local_38,local_res18);
    FUN_1e5dcc58280(1);
    local_d0 = DAT_1e5dd3ea1c8;
    local_f0 = FUN_1e5dcc0f3c0(local_res20);
    local_e8 = FUN_1e5dcc0f3b0(local_58);
    local_e0 = FUN_1e5dcc0f3c0(local_58);
    local_d8 = local_res10;
    iVar2 = (*local_d0)(local_res10,local_e0,local_e8,local_f0,0);
    if (iVar2 == 0) {
      FUN_1e5dcc55e50(local_res10);
      FUN_1e5dcc5a0a0(local_res10);
      local_b8 = DAT_1e5dd3ea158;
      (*DAT_1e5dd3ea158)(local_res10,0xfffffffe,"secret");
      local_b0 = DAT_1e5dd3ea120;
      (*DAT_1e5dd3ea120)(local_res10,0xffffffff,"secret");
      local_98 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,&local_res10);
      local_a8 = DAT_1e5dd3ea4f8;
      local_a0 = (*DAT_1e5dd3ea4f8)(local_res10,0xffffffff);
      FUN_1e5dcc608e0(local_98,local_18,&local_a0);
      FUN_1e5dcc55e80(local_res10,1);
      local_90 = DAT_1e5dd3ea168;
      (*DAT_1e5dd3ea168)(local_res10,0xfffffffe);
      local_88 = DAT_1e5dd3ea388;
      (*DAT_1e5dd3ea388)(local_res10,FUN_1e5dcc58f60,1);
      local_80 = DAT_1e5dd3ea158;
      (*DAT_1e5dd3ea158)(local_res10,0xfffffffe,"finalize");
      local_78 = DAT_1e5dd3ea4e8;
      (*DAT_1e5dd3ea4e8)(local_res10,0xfffffffe);
      local_70 = DAT_1e5dd3ea4b0;
      iVar2 = (*DAT_1e5dd3ea4b0)(local_res10,0,0,0);
      if (iVar2 == 0) {
        FUN_1e5dcc58280(0);
        FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
        thunk_FUN_1e5dcc10ce0(local_58);
        thunk_FUN_1e5dcc10ce0(local_38);
        thunk_FUN_1e5dcc10ce0(local_res18);
        thunk_FUN_1e5dcc10ce0(local_res20);
      }
      else {
        local_f8 = 0;
        local_68 = DAT_1e5dd3ea3b0;
        local_60 = (*DAT_1e5dd3ea3b0)(local_res10,0xffffffff,&local_f8);
        FUN_1e5dcc55e80(local_res10,1);
        FUN_1e5dcc58280(0);
        FUN_1e5dcc36c90(param_1,local_60,local_f8);
        thunk_FUN_1e5dcc10ce0(local_58);
        thunk_FUN_1e5dcc10ce0(local_38);
        thunk_FUN_1e5dcc10ce0(local_res18);
        thunk_FUN_1e5dcc10ce0(local_res20);
      }
    }
    else {
      local_100 = 0;
      local_c8 = DAT_1e5dd3ea3b0;
      local_c0 = (*DAT_1e5dd3ea3b0)(local_res10,0xffffffff,&local_100);
      FUN_1e5dcc55e80(local_res10,1);
      FUN_1e5dcc58280(0);
      FUN_1e5dcc36c90(param_1,local_c0,local_100);
      thunk_FUN_1e5dcc10ce0(local_58);
      thunk_FUN_1e5dcc10ce0(local_38);
      thunk_FUN_1e5dcc10ce0(local_res18);
      thunk_FUN_1e5dcc10ce0(local_res20);
    }
  }
  else {
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
    thunk_FUN_1e5dcc10ce0(local_res18);
    thunk_FUN_1e5dcc10ce0(local_res20);
  }
  return param_1;
}

