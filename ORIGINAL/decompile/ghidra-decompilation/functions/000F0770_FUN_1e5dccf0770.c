/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf0770
 * RVA: 0xF0770
 * Ghidra symbol: FUN_1e5dccf0770
 * Signature: undefined FUN_1e5dccf0770(void)
 */

void FUN_1e5dccf0770(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    char param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  undefined1 local_4d7;
  undefined1 local_4d6 [2];
  ushort local_4d4;
  uint local_4d0;
  int local_4cc;
  undefined4 local_4c8;
  uint local_4c4;
  int local_4c0;
  undefined8 local_4b8;
  undefined1 local_4b0 [8];
  undefined1 local_4a8 [8];
  undefined *local_4a0;
  undefined *local_498;
  undefined4 local_490;
  longlong local_488;
  longlong local_480;
  longlong local_478;
  undefined8 local_470;
  undefined8 local_468;
  longlong local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined1 *local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined1 *local_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 local_410;
  double local_408;
  undefined8 local_400;
  code *local_3f8;
  undefined8 local_3f0;
  code *local_3e8;
  undefined1 *local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  longlong local_3c0;
  undefined1 *local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined1 *local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  code *local_378;
  undefined1 *local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  longlong local_350;
  undefined1 *local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined1 *local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  code *local_308;
  longlong local_300;
  longlong local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined1 *local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  longlong local_288;
  undefined1 local_280 [32];
  undefined1 local_260 [8];
  undefined1 local_258 [8];
  undefined1 local_250 [8];
  undefined1 local_248 [8];
  undefined1 local_240 [8];
  undefined1 local_238 [8];
  undefined1 local_230 [32];
  undefined1 local_210 [32];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [16];
  undefined1 local_180 [32];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [56];
  undefined1 local_48 [72];
  
  local_490 = 0;
  if (param_5 == '\0') {
    local_488 = param_1 + 0xc4;
    local_4cc = FUN_1e5dcc79070(local_488,0);
    while (((iVar3 = FUN_1e5dcc794a0(param_1 + 0xbc), iVar3 != local_4cc ||
            (cVar1 = FUN_1e5dcd04850(param_1 + 0xb9), cVar1 == '\0')) ||
           (cVar1 = FUN_1e5dcd04850(param_1 + 0xc0), cVar1 != '\0'))) {
      SwitchToThread();
    }
    FUN_1e5dcd04860(param_1 + 0xc0,1);
  }
  local_480 = param_1 + 0x58;
  FUN_1e5dcc0ca20(local_210,"SOCKET");
  local_468 = FUN_1e5dcc0ede0(local_480,local_260,local_210);
  local_478 = param_1 + 0x58;
  local_470 = FUN_1e5dcc0e870(local_478,local_258);
  cVar1 = FUN_1e5dcc0e860(local_468,local_470);
  local_4d0 = (uint)(cVar1 == '\0');
  thunk_FUN_1e5dcc10ce0(local_210);
  if (cVar1 == '\0') {
    local_460 = param_1 + 0x58;
    FUN_1e5dcc0ca20(local_1f0,"SOCKET");
    local_4b8 = FUN_1e5dcd02bd0(local_460,local_1f0);
    thunk_FUN_1e5dcc10ce0(local_1f0);
    local_450 = FUN_1e5dcc0ede0(local_4b8,local_250,param_2);
    local_458 = FUN_1e5dcc0e870(local_4b8,local_248);
    cVar1 = FUN_1e5dcc0e860(local_450,local_458);
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)FUN_1e5dcc0f260(local_4b8,param_2);
      local_4c8 = *puVar4;
      FUN_1e5dcc55970(*(undefined8 *)(param_1 + 0x50),local_4c8);
      local_448 = local_190;
      local_440 = FUN_1e5dcd03480(local_448,param_3);
      local_430 = local_160;
      local_438 = local_440;
      local_420 = local_440;
      local_428 = FUN_1e5dcc0f400(local_430,param_2);
      local_410 = *(undefined8 *)(param_1 + 0x50);
      local_418 = local_428;
      FUN_1e5dccf5c80(local_410,local_428,param_1,local_420);
      local_3f8 = DAT_1e5dd3ea590;
      uVar5 = FUN_1e5dcc0eab0(param_4);
      bVar2 = FUN_1e5dcce3170(uVar5);
      local_408 = (double)bVar2;
      local_400 = *(undefined8 *)(param_1 + 0x50);
      (*local_3f8)(local_400,local_408);
      uVar5 = FUN_1e5dcc0eab0(param_4);
      uVar5 = FUN_1e5dcce3190(uVar5);
      FUN_1e5dcc0f400(local_280,uVar5);
      uVar5 = FUN_1e5dcc0eab0(param_4);
      cVar1 = FUN_1e5dcce3170(uVar5);
      if (cVar1 == '\b') {
        local_4d4 = 0x3ed;
        FUN_1e5dcc0f4c0(local_230);
        uVar6 = FUN_1e5dcc0f3b0(local_280);
        if (1 < uVar6) {
          pbVar7 = (byte *)FUN_1e5dcc16ed0(local_280,0);
          local_4c0 = (uint)*pbVar7 << 8;
          pbVar7 = (byte *)FUN_1e5dcc16ed0(local_280,1);
          local_4c4 = (uint)*pbVar7;
          local_4d4 = (ushort)local_4c0 | (ushort)*pbVar7;
          uVar6 = FUN_1e5dcc0f3b0(local_280);
          if (2 < uVar6) {
            local_3f0 = FUN_1e5dcc36ae0(local_280,local_180,2,0xffffffffffffffff);
            FUN_1e5dcc1eb30(local_230,local_3f0);
            thunk_FUN_1e5dcc10ce0(local_180);
          }
        }
        local_3e8 = DAT_1e5dd3ea590;
        (*DAT_1e5dd3ea590)(*(undefined8 *)(param_1 + 0x50),(double)local_4d4);
        local_3e0 = local_140;
        local_3d8 = FUN_1e5dcc0f400(local_3e0,local_230);
        local_3c8 = *(undefined8 *)(param_1 + 0x50);
        local_3d0 = local_3d8;
        FUN_1e5dcc55850(local_3c8,local_3d8);
        iVar3 = FUN_1e5dcc55730(*(undefined8 *)(param_1 + 0x50),4,0);
        if (iVar3 != 0) {
          FUN_1e5dcc557e0(local_1d0,*(undefined8 *)(param_1 + 0x50),0xffffffff);
          FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
          local_498 = &DAT_1e5dd7696f8;
          FUN_1e5dcc616f0(&DAT_1e5dd7696f8,local_4b0);
          FUN_1e5dcc616e0(local_498,&local_4d7);
          while (cVar1 = FUN_1e5dcc616d0(local_4b0,local_4d7), cVar1 == '\0') {
            local_3c0 = FUN_1e5dcc603c0(local_4b0);
            local_378 = *(code **)(local_3c0 + 0x20);
            local_3b8 = local_120;
            local_3b0 = FUN_1e5dcc0f400(local_3b8,local_1d0);
            local_3a0 = local_100;
            local_3a8 = local_3b0;
            local_390 = local_3b0;
            local_398 = FUN_1e5dcc0ca20(local_3a0,"serve - SOCKET - SOCKET");
            local_380 = *(undefined8 *)(param_1 + 0x50);
            local_388 = local_398;
            (*local_378)(local_380,local_398,local_390);
            FUN_1e5dcc616b0(local_4b0);
          }
          thunk_FUN_1e5dcc10ce0(local_1d0);
        }
        thunk_FUN_1e5dcc10ce0(local_230);
      }
      else {
        local_370 = local_e0;
        uVar5 = FUN_1e5dcc0eab0(param_4);
        uVar5 = FUN_1e5dcce3190(uVar5);
        local_368 = FUN_1e5dcc0f400(local_370,uVar5);
        local_358 = *(undefined8 *)(param_1 + 0x50);
        local_360 = local_368;
        FUN_1e5dcc55850(local_358,local_368);
        iVar3 = FUN_1e5dcc55730(*(undefined8 *)(param_1 + 0x50),3,0);
        if (iVar3 != 0) {
          FUN_1e5dcc557e0(local_1b0,*(undefined8 *)(param_1 + 0x50),0xffffffff);
          FUN_1e5dcc55e80(*(undefined8 *)(param_1 + 0x50),1);
          local_4a0 = &DAT_1e5dd7696f8;
          FUN_1e5dcc616f0(&DAT_1e5dd7696f8,local_4a8);
          FUN_1e5dcc616e0(local_4a0,local_4d6);
          while (cVar1 = FUN_1e5dcc616d0(local_4a8,local_4d6[0]), cVar1 == '\0') {
            local_350 = FUN_1e5dcc603c0(local_4a8);
            local_308 = *(code **)(local_350 + 0x20);
            local_348 = local_c0;
            local_340 = FUN_1e5dcc0f400(local_348,local_1b0);
            local_330 = local_a0;
            local_338 = local_340;
            local_320 = local_340;
            local_328 = FUN_1e5dcc0ca20(local_330,"serve - SOCKET - SOCKET");
            local_310 = *(undefined8 *)(param_1 + 0x50);
            local_318 = local_328;
            (*local_308)(local_310,local_328,local_320);
            FUN_1e5dcc616b0(local_4a8);
          }
          thunk_FUN_1e5dcc10ce0(local_1b0);
        }
      }
      thunk_FUN_1e5dcc10ce0(local_280);
    }
  }
  uVar5 = FUN_1e5dcc0eab0(param_4);
  cVar1 = FUN_1e5dcce3170(uVar5);
  if (cVar1 == '\b') {
    local_300 = param_1 + 0x10;
    local_2e8 = FUN_1e5dcc0ede0(local_300,local_240,param_2);
    local_2f8 = param_1 + 0x10;
    local_2f0 = FUN_1e5dcc0e870(local_2f8,local_238);
    cVar1 = FUN_1e5dcc0e860(local_2e8,local_2f0);
    if (cVar1 == '\0') {
      local_2e0 = param_1 + 0x10;
      local_2d0 = FUN_1e5dcd012b0(local_2e0,param_2);
      uVar5 = FUN_1e5dcc0eab0(param_3);
      local_2d8 = FUN_1e5dcce6380(uVar5);
      FUN_1e5dcd010c0(local_2d0,&local_2d8);
    }
    local_290 = FUN_1e5dcc0eab0(param_3);
    local_2c8 = local_48;
    local_2c0 = FUN_1e5dcccf550(local_2c8);
    local_2b0 = local_80;
    local_2b8 = local_2c0;
    local_2a0 = local_2c0;
    uVar5 = FUN_1e5dcc0eab0(param_4);
    local_2a8 = FUN_1e5dccf3ff0(local_2b0,uVar5);
    local_298 = local_2a8;
    FUN_1e5dcce69a0(local_290,local_2a8,local_2a0);
  }
  if (param_5 == '\0') {
    local_288 = param_1 + 0xbc;
    FUN_1e5dcc79070(local_288,0);
    FUN_1e5dcd04860(param_1 + 0xc0,0);
  }
  thunk_FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc7c950(param_3);
  FUN_1e5dcc7c950(param_4);
  return;
}

