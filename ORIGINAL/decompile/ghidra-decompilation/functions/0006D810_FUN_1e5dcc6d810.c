/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6d810
 * RVA: 0x6D810
 * Ghidra symbol: FUN_1e5dcc6d810
 * Signature: undefined FUN_1e5dcc6d810(void)
 */

undefined8 FUN_1e5dcc6d810(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  cVar1 = FUN_1e5dcc55d40(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = FUN_1e5dcc55920(param_1,param_2);
    local_48 = FUN_1e5dcc6be80(uVar2);
    local_68 = FUN_1e5dcc57130(param_1);
    local_50 = FUN_1e5dcc60130(&DAT_1e5dd769540,local_30,&local_68);
    local_58 = FUN_1e5dcc0e880(&DAT_1e5dd769540,local_28);
    cVar1 = FUN_1e5dcc0e860(local_50,local_58);
    if (cVar1 == '\0') {
      local_60 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_68);
      local_38 = FUN_1e5dcc60130(local_60,local_20,&local_48);
      local_40 = FUN_1e5dcc0e880(local_60,local_18);
      cVar1 = FUN_1e5dcc0e860(local_38,local_40);
      if (cVar1 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}

