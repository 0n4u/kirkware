/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6d930
 * RVA: 0x6D930
 * Ghidra symbol: FUN_1e5dcc6d930
 * Signature: undefined FUN_1e5dcc6d930(void)
 */

ulonglong FUN_1e5dcc6d930(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined8 local_60;
  code *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_58 = DAT_1e5dd3ea3d0;
  uVar2 = (*DAT_1e5dd3ea3d0)(param_1,param_2);
  if ((int)uVar2 == 0) {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = FUN_1e5dcc55920(param_1,param_2);
    local_40 = FUN_1e5dcc6be80(uVar3);
    local_68 = FUN_1e5dcc57130(param_1);
    local_48 = FUN_1e5dcc60130(&DAT_1e5dd769550,local_28,&local_68);
    local_50 = FUN_1e5dcc0e880(&DAT_1e5dd769550,local_20);
    cVar1 = FUN_1e5dcc0e860(local_48,local_50);
    if (cVar1 == '\0') {
      local_60 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_68);
      local_30 = FUN_1e5dcc60130(local_60,local_18,&local_40);
      local_38 = FUN_1e5dcc0e880(local_60,local_10);
      cVar1 = FUN_1e5dcc0e860(local_30,local_38);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

