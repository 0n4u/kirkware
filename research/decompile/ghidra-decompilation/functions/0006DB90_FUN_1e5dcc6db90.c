/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6db90
 * RVA: 0x6DB90
 * Ghidra symbol: FUN_1e5dcc6db90
 * Signature: undefined FUN_1e5dcc6db90(void)
 */

void FUN_1e5dcc6db90(undefined8 param_1)

{
  char cVar1;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f [7];
  undefined8 local_108;
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined *local_b0;
  longlong local_a8;
  undefined *local_a0;
  longlong local_98;
  undefined *local_90;
  longlong local_88;
  undefined *local_80;
  longlong local_78;
  undefined8 *local_70;
  undefined *local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  undefined8 local_18;
  
  local_108 = FUN_1e5dcc57130(param_1);
  local_b0 = &DAT_1e5dd769540;
  FUN_1e5dcc616f0(&DAT_1e5dd769540,local_100);
  FUN_1e5dcc616e0(local_b0,&local_118);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_100,local_118);
    if (cVar1 != '\0') break;
    local_58 = FUN_1e5dcc603c0(local_100);
    local_a8 = local_58 + 8;
    FUN_1e5dcc616f0(local_a8,local_f8);
    FUN_1e5dcc616e0(local_a8,&local_117);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_f8,local_117);
      if (cVar1 != '\0') break;
      local_50 = FUN_1e5dcc603c0(local_f8);
      FUN_1e5dcc530d0(param_1,*(undefined4 *)(local_50 + 8));
      FUN_1e5dcc616b0(local_f8);
    }
    FUN_1e5dcc616b0(local_100);
  }
  FUN_1e5dcc79080(&DAT_1e5dd769540,&local_108);
  local_a0 = &DAT_1e5dd769520;
  FUN_1e5dcc616f0(&DAT_1e5dd769520,local_f0);
  FUN_1e5dcc616e0(local_a0,&local_116);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_f0,local_116);
    if (cVar1 != '\0') break;
    local_48 = FUN_1e5dcc603c0(local_f0);
    local_98 = local_48 + 8;
    FUN_1e5dcc616f0(local_98,local_e8);
    FUN_1e5dcc616e0(local_98,&local_115);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_e8,local_115);
      if (cVar1 != '\0') break;
      local_40 = FUN_1e5dcc603c0(local_e8);
      FUN_1e5dcc530d0(param_1,*(undefined4 *)(local_40 + 8));
      FUN_1e5dcc616b0(local_e8);
    }
    FUN_1e5dcc616b0(local_f0);
  }
  FUN_1e5dcc79080(&DAT_1e5dd769520,&local_108);
  local_90 = &DAT_1e5dd769550;
  FUN_1e5dcc616f0(&DAT_1e5dd769550,local_e0);
  FUN_1e5dcc616e0(local_90,&local_114);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_e0,local_114);
    if (cVar1 != '\0') break;
    local_38 = FUN_1e5dcc603c0(local_e0);
    local_88 = local_38 + 8;
    FUN_1e5dcc616f0(local_88,local_d8);
    FUN_1e5dcc616e0(local_88,&local_113);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_d8,local_113);
      if (cVar1 != '\0') break;
      local_30 = FUN_1e5dcc603c0(local_d8);
      FUN_1e5dcc530d0(param_1,*(undefined4 *)(local_30 + 8));
      FUN_1e5dcc616b0(local_d8);
    }
    FUN_1e5dcc616b0(local_e0);
  }
  FUN_1e5dcc79080(&DAT_1e5dd769550,&local_108);
  FUN_1e5dcc79080(&DAT_1e5dd769580,&local_108);
  local_80 = &DAT_1e5dd769560;
  FUN_1e5dcc616f0(&DAT_1e5dd769560,local_d0);
  FUN_1e5dcc616e0(local_80,&local_112);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_d0,local_112);
    if (cVar1 != '\0') break;
    local_28 = FUN_1e5dcc603c0(local_d0);
    local_78 = local_28 + 8;
    FUN_1e5dcc616f0(local_78,local_c8);
    FUN_1e5dcc616e0(local_78,&local_111);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_c8,local_111);
      if (cVar1 != '\0') break;
      local_70 = (undefined8 *)FUN_1e5dcc603c0(local_c8);
      FUN_1e5dcf006d0(*local_70);
      FUN_1e5dcc530d0(param_1,*(undefined4 *)(local_70 + 1));
      FUN_1e5dcc616b0(local_c8);
    }
    FUN_1e5dcc616b0(local_d0);
  }
  FUN_1e5dcc79080(&DAT_1e5dd769560,&local_108);
  local_68 = &DAT_1e5dd769530;
  FUN_1e5dcc616f0(&DAT_1e5dd769530,local_c0);
  FUN_1e5dcc616e0(local_68,&local_110);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_c0,local_110);
    if (cVar1 != '\0') break;
    local_20 = FUN_1e5dcc603c0(local_c0);
    local_60 = local_20 + 8;
    FUN_1e5dcc616f0(local_60,local_b8);
    FUN_1e5dcc616e0(local_60,local_10f);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_b8,local_10f[0]);
      if (cVar1 != '\0') break;
      local_18 = FUN_1e5dcc603c0(local_b8);
      FUN_1e5dcc616b0(local_b8);
    }
    FUN_1e5dcc616b0(local_c0);
  }
  FUN_1e5dcc79080(&DAT_1e5dd769530,&local_108);
  FUN_1e5dcc79080(&DAT_1e5dd769570,&local_108);
  return;
}

