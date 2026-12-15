/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf6eb0
 * RVA: 0xF6EB0
 * Ghidra symbol: FUN_1e5dccf6eb0
 * Signature: undefined FUN_1e5dccf6eb0(void)
 */

undefined4 FUN_1e5dccf6eb0(undefined8 param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  int local_158;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 *local_130;
  undefined8 local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined1 local_f0 [8];
  double local_e8;
  code *local_e0;
  longlong local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined1 local_90 [32];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_130 = local_50;
  local_128 = FUN_1e5dcc0ca20(local_130,"serve");
  lVar3 = FUN_1e5dcc580a0(param_1,1,local_128);
  FUN_1e5dcc52d50(local_90,param_1,2);
  local_120 = lVar3 + 0x10;
  local_108 = FUN_1e5dcc0ede0(local_120,local_70,local_90);
  local_118 = lVar3 + 0x10;
  local_110 = FUN_1e5dcc0e870(local_118,local_68);
  cVar2 = FUN_1e5dcc0e860(local_108,local_110);
  if (cVar2 == '\0') {
    local_100 = lVar3 + 0x10;
    local_f8 = FUN_1e5dcd012b0(local_100,local_90);
    FUN_1e5dcc55e50(param_1);
    local_158 = 1;
    local_138 = local_f8;
    FUN_1e5dcc0f250(local_f8,local_140);
    FUN_1e5dcc0e870(local_138,local_f0);
    while( true ) {
      cVar2 = FUN_1e5dcc0e860(local_140,local_f0);
      if (cVar2 != '\0') break;
      local_d8 = FUN_1e5dcc0f240(local_140);
      local_e0 = DAT_1e5dd3ea590;
      local_e8 = (double)local_158;
      local_158 = local_158 + 1;
      (*DAT_1e5dd3ea590)(param_1,local_e8);
      local_d0 = local_60;
      local_c8 = FUN_1e5dcd03480(local_d0,local_d8 + 8);
      local_b8 = local_30;
      local_c0 = local_c8;
      local_a8 = local_c8;
      local_b0 = FUN_1e5dcc0f400(local_b8,local_90);
      local_a0 = local_b0;
      FUN_1e5dccf5c80(param_1,local_b0,lVar3,local_a8);
      local_98 = DAT_1e5dd3ea468;
      (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
      FUN_1e5dcc0f230(local_140);
    }
    thunk_FUN_1e5dcc10ce0(local_90);
    uVar1 = 1;
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_90);
    uVar1 = 0;
  }
  return uVar1;
}

