/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccec180
 * RVA: 0xEC180
 * Ghidra symbol: FUN_1e5dccec180
 * Signature: undefined FUN_1e5dccec180(void)
 */

undefined8 *
FUN_1e5dccec180(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [24];
  undefined1 local_20 [32];
  
  local_90 = local_20;
  local_88 = FUN_1e5dcd02fb0(local_90,param_4);
  FUN_1e5dcce7c50(param_1,param_3,local_88);
  *param_1 = &PTR_FUN_1e5dd2673f0;
  param_1[0x108] = param_2;
  uVar2 = FUN_1e5dcd4ddc0();
  param_1[0x109] = uVar2;
  local_98 = FUN_1e5dcc57130(param_2);
  local_78 = FUN_1e5dcc60c00(&DAT_1e5dd769790,local_48,&local_98);
  local_80 = FUN_1e5dcc0e870(&DAT_1e5dd769790,local_40);
  cVar1 = FUN_1e5dcc0e860(local_78,local_80);
  if (cVar1 != '\0') {
    local_70 = FUN_1e5dcc29bd0(local_38);
    local_68 = local_70;
    local_60 = local_70;
    uVar2 = FUN_1e5dcd01fd0(&DAT_1e5dd769790,&local_98);
    FUN_1e5dcc61000(uVar2,local_60);
    thunk_FUN_1e5dcc0e9c0(local_38);
  }
  local_50 = FUN_1e5dcd01fd0(&DAT_1e5dd769790,&local_98);
  local_58 = param_1;
  FUN_1e5dcc1e8b0(local_50,&local_58);
  FUN_1e5dcce6ad0(param_4);
  return param_1;
}

