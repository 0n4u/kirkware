/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6d4f0
 * RVA: 0x6D4F0
 * Ghidra symbol: FUN_1e5dcc6d4f0
 * Signature: undefined FUN_1e5dcc6d4f0(void)
 */

ulonglong FUN_1e5dcc6d4f0(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  cVar1 = FUN_1e5dcc55cf0(param_1,param_2);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_1e5dcc55920(param_1,param_2);
    local_f8 = FUN_1e5dcc6be80(uVar2);
    local_108 = FUN_1e5dcc57130(param_1);
    local_d8 = FUN_1e5dcc60130(&DAT_1e5dd769540,local_68,&local_108);
    local_e0 = FUN_1e5dcc0e880(&DAT_1e5dd769540,local_60);
    cVar1 = FUN_1e5dcc0e860(local_d8,local_e0);
    if (cVar1 == '\0') {
      local_100 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_108);
      local_c8 = FUN_1e5dcc60130(local_100,local_58,&local_f8);
      local_d0 = FUN_1e5dcc0e880(local_100,local_50);
      cVar1 = FUN_1e5dcc0e860(local_c8,local_d0);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    local_b8 = FUN_1e5dcc60130(&DAT_1e5dd769550,local_48,&local_108);
    local_c0 = FUN_1e5dcc0e880(&DAT_1e5dd769550,local_40);
    cVar1 = FUN_1e5dcc0e860(local_b8,local_c0);
    if (cVar1 == '\0') {
      local_f0 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_108);
      local_a8 = FUN_1e5dcc60130(local_f0,local_38,&local_f8);
      local_b0 = FUN_1e5dcc0e880(local_f0,local_30);
      cVar1 = FUN_1e5dcc0e860(local_a8,local_b0);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    local_a0 = DAT_1e5dd3ea3d0;
    uVar3 = (*DAT_1e5dd3ea3d0)(param_1,param_2);
    if ((int)uVar3 != 0) {
      local_90 = FUN_1e5dcc60130(&DAT_1e5dd769560,local_28,&local_108);
      local_98 = FUN_1e5dcc0e880(&DAT_1e5dd769560,local_20);
      cVar1 = FUN_1e5dcc0e860(local_90,local_98);
      uVar3 = 0;
      if (cVar1 == '\0') {
        local_e8 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_108);
        local_88 = (ulonglong *)FUN_1e5dcc55920(param_1,param_2);
        local_80 = *(undefined8 *)((*local_88 & 0x7fffffffffff) + 0x28);
        local_70 = FUN_1e5dcc60130(local_e8,local_18,&local_80);
        local_78 = FUN_1e5dcc0e880(local_e8,local_10);
        cVar1 = FUN_1e5dcc0e860(local_70,local_78);
        uVar3 = 0;
        if (cVar1 == '\0') {
          return 1;
        }
      }
    }
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}

