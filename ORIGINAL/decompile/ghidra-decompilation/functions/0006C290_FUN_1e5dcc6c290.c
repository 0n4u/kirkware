/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6c290
 * RVA: 0x6C290
 * Ghidra symbol: FUN_1e5dcc6c290
 * Signature: undefined FUN_1e5dcc6c290(void)
 */

undefined8 FUN_1e5dcc6c290(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  local_78 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,1,6);
  FUN_1e5dcc58280(1);
  local_70 = DAT_1e5dd3ea168;
  (*DAT_1e5dd3ea168)(param_1,1);
  uVar2 = FUN_1e5dcc53060(param_1,0xffffffff);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6bf30);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c260);
  local_68 = DAT_1e5dd3ea168;
  (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
  local_60 = DAT_1e5dd3ea398;
  (*DAT_1e5dd3ea398)(param_1,1,0);
  FUN_1e5dcc58280(0);
  local_80 = FUN_1e5dcc57130(param_1);
  local_50 = FUN_1e5dcc60130(&DAT_1e5dd769590,local_28,&local_80);
  local_58 = FUN_1e5dcc0e880(&DAT_1e5dd769590,local_20);
  cVar1 = FUN_1e5dcc0e860(local_50,local_58);
  if (cVar1 != '\0') {
    local_48 = FUN_1e5dcc60380(local_18);
    local_40 = local_48;
    local_38 = local_48;
    uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769590,&local_80);
    FUN_1e5dcc61610(uVar3,local_38);
    FUN_1e5dcc60220(local_18);
  }
  local_30 = FUN_1e5dcc79150(&DAT_1e5dd769590,&local_80);
  puVar4 = (undefined4 *)FUN_1e5dcc60280(local_30,&DAT_1e5dd3ea5a0);
  *puVar4 = uVar2;
  return 1;
}

