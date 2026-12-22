/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6da50
 * RVA: 0x6DA50
 * Ghidra symbol: FUN_1e5dcc6da50
 * Signature: undefined FUN_1e5dcc6da50(void)
 */

ulonglong FUN_1e5dcc6da50(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 local_78;
  undefined8 local_70;
  code *local_68;
  ulonglong *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  local_68 = DAT_1e5dd3ea3d0;
  uVar2 = (*DAT_1e5dd3ea3d0)(param_1,param_2);
  if ((int)uVar2 == 0) {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    local_60 = (ulonglong *)FUN_1e5dcc55920(param_1,param_2);
    local_48 = *(undefined8 *)((*local_60 & 0x7fffffffffff) + 0x28);
    local_78 = FUN_1e5dcc57130(param_1);
    local_50 = FUN_1e5dcc60130(&DAT_1e5dd769560,local_30,&local_78);
    local_58 = FUN_1e5dcc0e880(&DAT_1e5dd769560,local_28);
    cVar1 = FUN_1e5dcc0e860(local_50,local_58);
    if (cVar1 == '\0') {
      local_70 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_78);
      local_38 = FUN_1e5dcc60130(local_70,local_20,&local_48);
      local_40 = FUN_1e5dcc0e880(local_70,local_18);
      cVar1 = FUN_1e5dcc0e860(local_38,local_40);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

