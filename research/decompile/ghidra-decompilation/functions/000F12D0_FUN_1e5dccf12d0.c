/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf12d0
 * RVA: 0xF12D0
 * Ghidra symbol: FUN_1e5dccf12d0
 * Signature: undefined FUN_1e5dccf12d0(void)
 */

undefined8
FUN_1e5dccf12d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  double dVar3;
  undefined1 local_448 [4];
  undefined2 local_444;
  uint local_440;
  undefined1 local_438 [8];
  undefined *local_430;
  undefined1 *local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined1 *local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  code *local_3e8;
  code *local_3e0;
  code *local_3d8;
  code *local_3d0;
  code *local_3c8;
  code *local_3c0;
  undefined1 *local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  longlong local_398;
  undefined1 *local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined1 *local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  code *local_320;
  code *local_318;
  code *local_310;
  code *local_308;
  undefined8 local_300;
  code *local_2f8;
  code *local_2f0;
  undefined8 local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  code *local_278;
  undefined8 local_270;
  undefined1 local_268 [8];
  undefined1 local_260 [40];
  undefined1 local_238 [24];
  undefined1 local_220 [40];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [40];
  undefined1 local_110 [40];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_440 = 0;
  local_268[0] = 0;
  FUN_1e5dccde380(local_260);
  FUN_1e5dcc29bd0(local_238);
  FUN_1e5dcc0ca20(local_220,&DAT_1e5dd243c45);
  FUN_1e5dcc55970(*(undefined8 *)(param_1 + 0x50),param_4);
  FUN_1e5dcc55970(*(undefined8 *)(param_1 + 0x50),param_5);
  local_428 = local_a8;
  local_420 = FUN_1e5dcc0ca20(local_428,"serve.response");
  local_410 = *(undefined8 *)(param_1 + 0x50);
  local_418 = local_420;
  cVar1 = FUN_1e5dcc57680(local_410,local_420);
  if (cVar1 == '\0') {
    local_408 = local_88;
    local_400 = FUN_1e5dcc0ca20(local_408,"serve.response");
    local_3f0 = *(undefined8 *)(param_1 + 0x50);
    local_3f8 = local_400;
    FUN_1e5dcc57a60(local_3f0,local_400);
    FUN_1e5dcc55e50(*(undefined8 *)(param_1 + 0x50));
    FUN_1e5dcc55ed0(*(undefined8 *)(param_1 + 0x50),FUN_1e5dccef470);
    local_3e8 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,"headers");
    FUN_1e5dcc55ed0(*(undefined8 *)(param_1 + 0x50),FUN_1e5dccef690);
    local_3e0 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,"header");
    FUN_1e5dcc55ed0(*(undefined8 *)(param_1 + 0x50),FUN_1e5dccef7f0);
    local_3d8 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,&DAT_1e5dd269320);
    FUN_1e5dcc55ed0(*(undefined8 *)(param_1 + 0x50),FUN_1e5dccef8a0);
    local_3d0 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,"status");
    local_3c8 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,"__index");
    FUN_1e5dcc55ed0(*(undefined8 *)(param_1 + 0x50),FUN_1e5dccef9b0);
    local_3c0 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(*(undefined8 *)(param_1 + 0x50),0xfffffffe,&DAT_1e5dd26583c);
    FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
  }
  local_3b8 = local_68;
  local_3b0 = FUN_1e5dcc0ca20(local_3b8,"serve.response");
  local_3a0 = *(undefined8 *)(param_1 + 0x50);
  local_3a8 = local_3b0;
  FUN_1e5dcc57e30(local_3a0,local_268,local_3b0);
  iVar2 = FUN_1e5dcc55730(*(undefined8 *)(param_1 + 0x50),2,1);
  if (iVar2 == 0) {
    cVar1 = FUN_1e5dcc55ca0(*(undefined8 *)(param_1 + 0x50),0xffffffff);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc55c00(*(undefined8 *)(param_1 + 0x50),0xffffffff);
      if (cVar1 != '\0') {
        local_278 = DAT_1e5dd3ea160;
        iVar2 = (*DAT_1e5dd3ea160)(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        if (iVar2 == 1) {
          local_268[0] = 1;
        }
        else {
          local_270 = FUN_1e5dccde920(local_110);
          FUN_1e5dccdf9d0(local_260,local_270);
          FUN_1e5dcc07670(local_110);
          local_268[0] = 1;
        }
      }
    }
    else {
      local_268[0] = 1;
      local_318 = DAT_1e5dd3ea120;
      (*DAT_1e5dd3ea120)(*(undefined8 *)(param_1 + 0x50),0xffffffff,"status");
      local_310 = DAT_1e5dd3ea130;
      iVar2 = (*DAT_1e5dd3ea130)(*(undefined8 *)(param_1 + 0x50),0xffffffff);
      if (iVar2 != 0) {
        local_308 = DAT_1e5dd3ea128;
        dVar3 = (double)(*DAT_1e5dd3ea128)(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        local_444 = (undefined2)(int)dVar3;
        cVar1 = FUN_1e5dccee8a0(local_444);
        if (cVar1 != '\0') {
          local_300 = FUN_1e5dcceeb50(local_138,local_444);
          FUN_1e5dccdf9d0(local_260,local_300);
          FUN_1e5dcc07670(local_138);
        }
      }
      FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
      local_2f8 = DAT_1e5dd3ea120;
      (*DAT_1e5dd3ea120)(*(undefined8 *)(param_1 + 0x50),0xffffffff,&DAT_1e5dd269320);
      local_2f0 = DAT_1e5dd3ea118;
      iVar2 = (*DAT_1e5dd3ea118)(*(undefined8 *)(param_1 + 0x50),0xffffffff);
      if (iVar2 != 0) {
        local_2e8 = FUN_1e5dcc557e0(local_198,*(undefined8 *)(param_1 + 0x50),0xffffffff);
        FUN_1e5dcc1eb30(local_220,local_2e8);
        thunk_FUN_1e5dcc10ce0(local_198);
      }
      FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
      local_2e0 = DAT_1e5dd3ea120;
      (*DAT_1e5dd3ea120)(*(undefined8 *)(param_1 + 0x50),0xffffffff,"headers");
      cVar1 = FUN_1e5dcc55ca0(*(undefined8 *)(param_1 + 0x50),0xffffffff);
      if (cVar1 != '\0') {
        local_2d8 = DAT_1e5dd3ea458;
        (*DAT_1e5dd3ea458)(*(undefined8 *)(param_1 + 0x50));
        while( true ) {
          local_2d0 = DAT_1e5dd3ea3c0;
          iVar2 = (*DAT_1e5dd3ea3c0)(*(undefined8 *)(param_1 + 0x50),0xfffffffe);
          if (iVar2 == 0) break;
          local_2c8 = DAT_1e5dd3ea118;
          iVar2 = (*DAT_1e5dd3ea118)(*(undefined8 *)(param_1 + 0x50),0xffffffff);
          if (iVar2 != 0) {
            local_2c0 = DAT_1e5dd3ea118;
            iVar2 = (*DAT_1e5dd3ea118)(*(undefined8 *)(param_1 + 0x50),0xfffffffe);
            if (iVar2 != 0) {
              local_2b8 = FUN_1e5dcc557e0(local_158,*(undefined8 *)(param_1 + 0x50),0xffffffff);
              local_2b0 = local_2b8;
              local_298 = local_2b8;
              local_2a8 = FUN_1e5dcc557e0(local_178,*(undefined8 *)(param_1 + 0x50),0xfffffffe);
              local_2a0 = local_2a8;
              local_290 = local_2a8;
              local_288 = FUN_1e5dccff9a0(local_e8,local_2a8,local_298);
              local_280 = local_288;
              FUN_1e5dccffa40(local_238,local_288);
              thunk_FUN_1e5dcc10ce0(local_c8);
              thunk_FUN_1e5dcc10ce0(local_e8);
              thunk_FUN_1e5dcc10ce0(local_178);
              thunk_FUN_1e5dcc10ce0(local_158);
            }
          }
          FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
        }
      }
      FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
    }
    FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
  }
  else {
    FUN_1e5dcc557e0(local_1f8,*(undefined8 *)(param_1 + 0x50),0xffffffff);
    FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
    local_430 = &DAT_1e5dd7696f8;
    FUN_1e5dcc616f0(&DAT_1e5dd7696f8,local_438);
    FUN_1e5dcc616e0(local_430,local_448);
    while( true ) {
      cVar1 = FUN_1e5dcc616d0(local_438,local_448[0]);
      if (cVar1 != '\0') break;
      local_398 = FUN_1e5dcc603c0(local_438);
      local_320 = *(code **)(local_398 + 0x20);
      local_390 = local_48;
      local_388 = FUN_1e5dcc0f400(local_390,local_1f8);
      local_348 = local_28;
      local_358 = param_7;
      local_380 = local_388;
      local_338 = local_388;
      local_378 = FUN_1e5dcc5f910(local_1b8,"serve - ",param_6);
      local_370 = local_378;
      local_368 = FUN_1e5dcc35a60(local_1d8,local_378,&DAT_1e5dd269490);
      local_360 = local_368;
      local_350 = local_368;
      local_340 = FUN_1e5dcc5f9f0(local_348,local_368,local_358);
      local_328 = *(undefined8 *)(param_1 + 0x50);
      local_330 = local_340;
      (*local_320)(local_328,local_340,local_338);
      thunk_FUN_1e5dcc10ce0(local_1d8);
      thunk_FUN_1e5dcc10ce0(local_1b8);
      FUN_1e5dcc616b0(local_438);
    }
    thunk_FUN_1e5dcc10ce0(local_1f8);
  }
  FUN_1e5dccf40b0(param_2,local_268);
  local_440 = local_440 | 1;
  thunk_FUN_1e5dcc10ce0(local_220);
  FUN_1e5dcd01a70(local_238);
  FUN_1e5dcc07670(local_260);
  thunk_FUN_1e5dcc10ce0(param_6);
  thunk_FUN_1e5dcc10ce0(param_7);
  return param_2;
}

