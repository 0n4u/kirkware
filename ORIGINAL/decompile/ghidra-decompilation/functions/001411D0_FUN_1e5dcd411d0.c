/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd411d0
 * RVA: 0x1411D0
 * Ghidra symbol: FUN_1e5dcd411d0
 * Signature: undefined FUN_1e5dcd411d0(void)
 */

undefined4 FUN_1e5dcd411d0(undefined8 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_140 [32];
  code *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_140,param_1,1);
  pcVar6 = (char *)FUN_1e5dcc16ed0(local_140,0);
  if (*pcVar6 == '#') {
    FUN_1e5dcc618f0(local_140,0,1);
  }
  lVar7 = FUN_1e5dcc0f3b0(local_140);
  if ((lVar7 != 6) && (lVar7 = FUN_1e5dcc0f3b0(local_140), lVar7 != 8)) {
    local_120 = DAT_1e5dd3ea218;
    uVar5 = (*DAT_1e5dd3ea218)(param_1,"expected #RRGGBB or #RRGGBBAA format");
    thunk_FUN_1e5dcc10ce0(local_140);
    return uVar5;
  }
  local_118 = FUN_1e5dcc36ae0(local_140,local_90,0,2);
  local_110 = local_118;
  bVar1 = FUN_1e5dcc8e3c0(local_118,0,0x10);
  thunk_FUN_1e5dcc10ce0(local_90);
  local_108 = FUN_1e5dcc36ae0(local_140,local_70,2,2);
  local_100 = local_108;
  bVar2 = FUN_1e5dcc8e3c0(local_108,0,0x10);
  thunk_FUN_1e5dcc10ce0(local_70);
  local_f8 = FUN_1e5dcc36ae0(local_140,local_50,4,2);
  local_f0 = local_f8;
  bVar3 = FUN_1e5dcc8e3c0(local_f8,0,0x10);
  thunk_FUN_1e5dcc10ce0(local_50);
  lVar7 = FUN_1e5dcc0f3b0(local_140);
  if (lVar7 == 8) {
    local_e8 = FUN_1e5dcc36ae0(local_140,local_30,6,2);
    local_e0 = local_e8;
    bVar4 = FUN_1e5dcc8e3c0(local_e8,0,0x10);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  else {
    bVar4 = 0xff;
  }
  FUN_1e5dcc55e50(param_1);
  local_d8 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)bVar1);
  local_d0 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb74);
  local_c8 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)bVar2);
  local_c0 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb80);
  local_b8 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)bVar3);
  local_b0 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25faec);
  if (bVar4 < 0xff) {
    local_a8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,(double)bVar4);
  }
  else {
    local_a0 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x406fe00000000000);
  }
  local_98 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fc4c);
  thunk_FUN_1e5dcc10ce0(local_140);
  return 1;
}

