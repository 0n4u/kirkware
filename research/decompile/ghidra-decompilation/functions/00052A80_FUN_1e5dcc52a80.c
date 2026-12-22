/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc52a80
 * RVA: 0x52A80
 * Ghidra symbol: FUN_1e5dcc52a80
 * Signature: undefined FUN_1e5dcc52a80(void)
 */

undefined8 FUN_1e5dcc52a80(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char *pcVar6;
  ulonglong local_d0;
  undefined8 local_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  code *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_78 = DAT_1e5dd3ea248;
  (*DAT_1e5dd3ea248)(param_2,param_2,&DAT_1e5dd243c45,param_3);
  FUN_1e5dcc557e0(local_98,param_2,0xffffffff);
  FUN_1e5dcc55e80(param_2,1);
  lVar3 = FUN_1e5dcc0f360(local_98,"stack traceback:",0);
  if (lVar3 != -1) {
    FUN_1e5dcc618f0(local_98,lVar3,0x10);
  }
  FUN_1e5dcc0f4c0(local_b8);
  uVar4 = FUN_1e5dcc0f3b0(local_98);
  FUN_1e5dcc1e9f0(local_b8,uVar4);
  bVar1 = true;
  for (local_d0 = 0; uVar5 = FUN_1e5dcc0f3b0(local_98), local_d0 < uVar5; local_d0 = local_d0 + 1) {
    pcVar6 = (char *)FUN_1e5dcc16ed0(local_98);
    if ((*pcVar6 != '\t') ||
       ((!bVar1 &&
        ((local_d0 == 0 || (pcVar6 = (char *)FUN_1e5dcc16ed0(local_98), *pcVar6 != '\n')))))) {
      bVar1 = false;
      FUN_1e5dcc16ed0(local_98,local_d0);
      FUN_1e5dcc439d0(local_b8);
    }
  }
  while ((cVar2 = FUN_1e5dcc0f3a0(local_b8), cVar2 == '\0' &&
         (pcVar6 = (char *)FUN_1e5dcc0f3c0(local_b8), *pcVar6 == '\n'))) {
    FUN_1e5dcc618f0(local_b8,0,1);
  }
  cVar2 = FUN_1e5dcc0f3a0(local_b8);
  if (cVar2 == '\0') {
    local_c0 = FUN_1e5dcc0f400(local_50,local_b8);
    local_60 = local_c0;
  }
  else {
    local_c0 = FUN_1e5dcc0ca20(local_30,&DAT_1e5dd26136c);
    local_70 = local_c0;
    local_68 = local_c0;
  }
  local_58 = local_c0;
  FUN_1e5dcc0f3d0(param_1,local_c0);
  if (cVar2 == '\0') {
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  thunk_FUN_1e5dcc10ce0(local_b8);
  thunk_FUN_1e5dcc10ce0(local_98);
  return param_1;
}

