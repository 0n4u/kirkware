/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46f00
 * RVA: 0x146F00
 * Ghidra symbol: FUN_1e5dcd46f00
 * Signature: undefined FUN_1e5dcd46f00(void)
 */

undefined4 FUN_1e5dcd46f00(undefined8 param_1)

{
  char cVar1;
  double dVar2;
  int local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  longlong local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [24];
  undefined8 local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  code *local_98;
  undefined8 local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  undefined8 local_58;
  code *local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  code *local_28;
  undefined1 local_20 [32];
  
  local_28 = DAT_1e5dd3ea140;
  local_100 = (*DAT_1e5dd3ea140)(param_1);
  local_d0 = 0;
  local_104 = 0;
  local_108 = 0;
  FUN_1e5dcc29bd0(local_c8);
  if (local_100 == 1) {
    local_b0 = 0;
    local_98 = DAT_1e5dd3ea2d8;
    local_90 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_b0);
    cVar1 = FUN_1e5dcd46130(local_90,local_b0,&local_d0,&local_104,&local_108,local_c8);
    if (cVar1 == '\0') {
      local_88 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
      local_fc = 1;
      thunk_FUN_1e5dcc10990(local_c8);
      return local_fc;
    }
  }
  else {
    if (local_100 != 3) {
      local_50 = DAT_1e5dd3ea218;
      local_e8 = (*DAT_1e5dd3ea218)(param_1,
                                    "paint.image.bake: expected (data) or (width, height, rgba_data)"
                                   );
      thunk_FUN_1e5dcc10990(local_c8);
      return local_e8;
    }
    local_80 = DAT_1e5dd3ea108;
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,1);
    local_104 = (int)dVar2;
    local_78 = DAT_1e5dd3ea108;
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    local_108 = (int)dVar2;
    local_a8 = 0;
    local_70 = DAT_1e5dd3ea2d8;
    local_d8 = (*DAT_1e5dd3ea2d8)(param_1,3,&local_a8);
    if ((local_104 < 1) || (local_108 < 1)) {
      local_68 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
      local_f8 = 1;
      thunk_FUN_1e5dcc10990(local_c8);
      return local_f8;
    }
    local_a0 = (longlong)local_104 * (longlong)local_108 * 4;
    if ((local_d8 == 0) || (local_a8 < local_a0)) {
      local_60 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
      local_f4 = 1;
      thunk_FUN_1e5dcc10990(local_c8);
      return local_f4;
    }
    FUN_1e5dcd49420(local_c8,local_d8,local_d8 + local_a0);
    local_58 = FUN_1e5dcc0eab0(local_c8);
    local_f0 = local_108;
    local_ec = local_104;
    local_d0 = FUN_1e5dce046f0(local_104,local_108,local_58);
  }
  local_48 = local_20;
  local_40 = FUN_1e5dcc852b0(local_48,local_c8);
  local_e4 = local_108;
  local_e0 = local_104;
  local_30 = local_d0;
  local_38 = local_40;
  local_dc = FUN_1e5dcd46bb0(param_1,local_d0,local_104,local_108,local_40);
  thunk_FUN_1e5dcc10990(local_c8);
  return local_dc;
}

