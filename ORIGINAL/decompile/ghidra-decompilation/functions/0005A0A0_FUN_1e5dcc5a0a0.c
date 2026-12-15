/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5a0a0
 * RVA: 0x5A0A0
 * Ghidra symbol: FUN_1e5dcc5a0a0
 * Signature: undefined FUN_1e5dcc5a0a0(void)
 */

void FUN_1e5dcc5a0a0(undefined8 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined8 local_res8 [4];
  longlong local_288;
  longlong local_280;
  undefined4 local_274;
  undefined8 local_270;
  longlong local_268;
  undefined *local_260;
  longlong local_258;
  undefined *local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  code *local_220;
  undefined8 local_218;
  undefined8 local_210;
  code *local_208;
  longlong local_200;
  code *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  longlong local_1c0;
  code *local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  code *local_180;
  code *local_178;
  undefined8 local_170;
  undefined8 local_168;
  code *local_160;
  undefined8 local_158;
  undefined8 local_150;
  code *local_148;
  code *local_140;
  code *local_138;
  code *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [64];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_res8[0] = param_1;
  local_270 = FUN_1e5dcc57130(param_1);
  local_240 = FUN_1e5dcc60130(&DAT_1e5dd769490,local_118,&local_270);
  local_248 = FUN_1e5dcc0e880(&DAT_1e5dd769490,local_110);
  cVar1 = FUN_1e5dcc0e860(local_240,local_248);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_1e5dcc60280(&DAT_1e5dd769490,&local_270);
    local_238 = local_res8[0];
    FUN_1e5dcc55970(local_res8[0],*puVar2);
  }
  else {
    local_230 = local_68;
    local_228 = FUN_1e5dcc0ca20(local_230,&DAT_1e5dd261e9c);
    FUN_1e5dcc57550(local_228,FUN_1e5dcc59df0);
    FUN_1e5dcc55e50(local_res8[0]);
    local_210 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,local_res8);
    local_220 = DAT_1e5dd3ea4f8;
    local_218 = (*DAT_1e5dd3ea4f8)(local_res8[0],0xffffffff);
    FUN_1e5dcc608e0(local_210,local_108,&local_218);
    local_208 = DAT_1e5dd3ea168;
    (*DAT_1e5dd3ea168)(local_res8[0],0xffffffff);
    local_274 = FUN_1e5dcc53060(local_res8[0],0xffffffff);
    FUN_1e5dcc5fed0(&DAT_1e5dd769490,local_f8,&local_270,&local_274);
    local_260 = &DAT_1e5dd76b2f0;
    local_288 = FUN_1e5dcc0eab0(&DAT_1e5dd76b2f0);
    local_200 = FUN_1e5dcc0eaa0(local_260);
    for (; local_288 != local_200; local_288 = local_288 + 0x28) {
      local_258 = local_288;
      FUN_1e5dcc55ed0(local_res8[0],*(undefined8 *)(local_288 + 0x20));
      local_1e8 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,local_res8);
      local_1f8 = DAT_1e5dd3ea4f8;
      local_1f0 = (*DAT_1e5dd3ea4f8)(local_res8[0],0xffffffff);
      FUN_1e5dcc608e0(local_1e8,local_e8,&local_1f0);
      local_1e0 = local_48;
      local_1d8 = FUN_1e5dcc0f400(local_1e0,local_258);
      local_1c8 = local_res8[0];
      local_1d0 = local_1d8;
      FUN_1e5dcc55a20(local_res8[0],0xfffffffe,local_1d8);
    }
    local_250 = &DAT_1e5dd76b308;
    local_280 = FUN_1e5dcc0eab0(&DAT_1e5dd76b308);
    local_1c0 = FUN_1e5dcc0eaa0(local_250);
    for (; local_280 != local_1c0; local_280 = local_280 + 0x28) {
      local_268 = local_280;
      local_1b8 = *(code **)(local_280 + 0x20);
      (*local_1b8)(local_res8[0],DAT_1e5dd3ea198);
      local_1b0 = local_28;
      local_1a8 = FUN_1e5dcc0f400(local_1b0,local_268);
      local_198 = local_res8[0];
      local_1a0 = local_1a8;
      FUN_1e5dcc55a20(local_res8[0],0xfffffffe,local_1a8);
      local_180 = DAT_1e5dd3ea120;
      local_190 = FUN_1e5dcc0f3c0(local_268);
      local_188 = local_res8[0];
      (*local_180)(local_res8[0],0xffffffff,local_190);
      cVar1 = FUN_1e5dcc55b50(local_res8[0],0xffffffff,5);
      if (cVar1 != '\0') {
        local_168 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,local_res8);
        local_178 = DAT_1e5dd3ea4f8;
        local_170 = (*DAT_1e5dd3ea4f8)(local_res8[0],0xffffffff);
        FUN_1e5dcc608e0(local_168,local_d8,&local_170);
      }
      FUN_1e5dcc55e80(local_res8[0],1);
    }
    FUN_1e5dcc55e50(local_res8[0]);
    local_150 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,local_res8);
    local_160 = DAT_1e5dd3ea4f8;
    local_158 = (*DAT_1e5dd3ea4f8)(local_res8[0],0xffffffff);
    FUN_1e5dcc608e0(local_150,local_c8,&local_158);
    FUN_1e5dcc55ed0(local_res8[0],FUN_1e5dcc59a60);
    local_148 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(local_res8[0],0xfffffffe,"__index");
    FUN_1e5dcc55ed0(local_res8[0],FUN_1e5dcc59bc0);
    local_140 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(local_res8[0],0xfffffffe,"__newindex");
    local_138 = DAT_1e5dd3ea530;
    (*DAT_1e5dd3ea530)(local_res8[0],0xfffffffe);
    local_120 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,local_res8);
    local_130 = DAT_1e5dd3ea4f8;
    local_128 = (*DAT_1e5dd3ea4f8)(local_res8[0],0xffffffff);
    FUN_1e5dcc608e0(local_120,local_b8,&local_128);
    FUN_1e5dcc0efc0(local_a8);
    FUN_1e5dcc59e50(local_res8[0],0xffffffff,local_a8);
    FUN_1e5dcc06590(local_a8);
  }
  return;
}

