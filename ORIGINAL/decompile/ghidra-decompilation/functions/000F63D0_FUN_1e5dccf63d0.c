/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf63d0
 * RVA: 0xF63D0
 * Ghidra symbol: FUN_1e5dccf63d0
 * Signature: undefined FUN_1e5dccf63d0(void)
 */

undefined4 FUN_1e5dccf63d0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_3a0 [32];
  undefined8 local_380;
  undefined1 *local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined1 *local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined1 *local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined1 *local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined1 *local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined1 *local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined1 *local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined1 *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined1 *local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined1 *local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined1 *local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined1 *local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 *local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 *local_1f0;
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_1f0 = local_1e8;
  local_380 = FUN_1e5dcc0ca20(local_1f0,"serve");
  uVar4 = FUN_1e5dcc580a0(param_1,1,local_380);
  FUN_1e5dcc52d50(local_3a0,param_1,2);
  cVar1 = FUN_1e5dcc55ba0(param_1,3);
  if (cVar1 == '\0') {
    FUN_1e5dcc52e20(param_1,3);
    uVar2 = FUN_1e5dcc53060(param_1,3);
    local_2d0 = local_108;
    local_2c8 = FUN_1e5dcc0f400(local_2d0,local_3a0);
    local_2b8 = local_e8;
    local_2c0 = local_2c8;
    local_2a8 = local_2c8;
    local_2b0 = FUN_1e5dcc0ca20(local_2b8,&DAT_1e5dd2694d8);
    local_2a0 = local_2b0;
    cVar1 = FUN_1e5dccf01c0(uVar4,local_2b0,local_2a8);
    if (cVar1 != '\0') {
      local_298 = local_c8;
      local_290 = FUN_1e5dcc0f400(local_298,local_3a0);
      local_280 = local_a8;
      local_288 = local_290;
      local_270 = local_290;
      local_278 = FUN_1e5dcc0ca20(local_280,&DAT_1e5dd2694d8);
      local_268 = local_278;
      uVar3 = FUN_1e5dccf03d0(uVar4,local_278,local_270);
      FUN_1e5dcc530d0(param_1,uVar3);
      local_260 = local_88;
      local_258 = FUN_1e5dcc0f400(local_260,local_3a0);
      local_248 = local_68;
      local_250 = local_258;
      local_238 = local_258;
      local_240 = FUN_1e5dcc0ca20(local_248,&DAT_1e5dd2694d8);
      local_230 = local_240;
      FUN_1e5dcceffd0(uVar4,local_240,local_238);
    }
    local_228 = local_48;
    local_220 = FUN_1e5dcc0f400(local_228,local_3a0);
    local_210 = local_28;
    local_218 = local_220;
    local_200 = local_220;
    local_208 = FUN_1e5dcc0ca20(local_210,&DAT_1e5dd2694d8);
    local_1f8 = local_208;
    FUN_1e5dccefdb0(uVar4,local_208,local_200,uVar2);
    thunk_FUN_1e5dcc10ce0(local_3a0);
  }
  else {
    local_378 = local_1c8;
    local_370 = FUN_1e5dcc0f400(local_378,local_3a0);
    local_360 = local_1a8;
    local_368 = local_370;
    local_350 = local_370;
    local_358 = FUN_1e5dcc0ca20(local_360,&DAT_1e5dd2694d8);
    local_348 = local_358;
    cVar1 = FUN_1e5dccf01c0(uVar4,local_358,local_350);
    if (cVar1 != '\0') {
      local_340 = local_188;
      local_338 = FUN_1e5dcc0f400(local_340,local_3a0);
      local_328 = local_168;
      local_330 = local_338;
      local_318 = local_338;
      local_320 = FUN_1e5dcc0ca20(local_328,&DAT_1e5dd2694d8);
      local_310 = local_320;
      uVar2 = FUN_1e5dccf03d0(uVar4,local_320,local_318);
      FUN_1e5dcc530d0(param_1,uVar2);
      local_308 = local_148;
      local_300 = FUN_1e5dcc0f400(local_308,local_3a0);
      local_2f0 = local_128;
      local_2f8 = local_300;
      local_2e0 = local_300;
      local_2e8 = FUN_1e5dcc0ca20(local_2f0,&DAT_1e5dd2694d8);
      local_2d8 = local_2e8;
      FUN_1e5dcceffd0(uVar4,local_2e8,local_2e0);
    }
    thunk_FUN_1e5dcc10ce0(local_3a0);
  }
  return 0;
}

