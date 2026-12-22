/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57a60
 * RVA: 0x57A60
 * Ghidra symbol: FUN_1e5dcc57a60
 * Signature: undefined FUN_1e5dcc57a60(void)
 */

byte FUN_1e5dcc57a60(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 local_100;
  int local_f8;
  byte *local_f0;
  code *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [32];
  byte local_48;
  int local_44;
  undefined1 local_40 [24];
  undefined1 local_28 [40];
  
  local_100 = FUN_1e5dcc57130(param_1);
  FUN_1e5dcc55e50(param_1);
  local_e8 = DAT_1e5dd3ea168;
  (*DAT_1e5dd3ea168)(param_1,0xffffffff);
  local_f8 = FUN_1e5dcc53060(param_1,0xffffffff);
  pcVar3 = (char *)FUN_1e5dcc60a80(&DAT_1e5dd7694b0,&local_100);
  if (*pcVar3 == '\0') {
    puVar4 = (undefined1 *)FUN_1e5dcc60a80(&DAT_1e5dd7694b0,&local_100);
    *puVar4 = 0x33;
  }
  local_f0 = (byte *)FUN_1e5dcc60a80(&DAT_1e5dd7694b0,&local_100);
  bVar1 = *local_f0;
  *local_f0 = *local_f0 + 1;
  FUN_1e5dcc0f400(local_68,param_2);
  local_44 = local_f8;
  local_48 = bVar1;
  local_d8 = FUN_1e5dcc60c00(&DAT_1e5dd769430,local_78,&local_100);
  local_e0 = FUN_1e5dcc0e870(&DAT_1e5dd769430,local_70);
  cVar2 = FUN_1e5dcc0e860(local_d8,local_e0);
  if (cVar2 != '\0') {
    local_d0 = FUN_1e5dcc29bd0(local_40);
    local_c8 = local_d0;
    local_c0 = local_d0;
    uVar5 = FUN_1e5dcc60e00(&DAT_1e5dd769430,&local_100);
    FUN_1e5dcc60f60(uVar5,local_c0);
    thunk_FUN_1e5dcc60050(local_40);
  }
  local_b8 = FUN_1e5dcc60e00(&DAT_1e5dd769430,&local_100);
  FUN_1e5dcc60f10(local_b8,local_68);
  local_b0 = local_28;
  local_a8 = FUN_1e5dcc0f400(local_b0,param_2);
  FUN_1e5dcc55850(param_1,local_a8);
  local_a0 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__class");
  local_98 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)bVar1,0));
  local_90 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__type");
  local_88 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_f8,0));
  local_80 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__reference");
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(param_2);
  return bVar1;
}

