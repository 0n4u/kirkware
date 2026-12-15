/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccad5f0
 * RVA: 0xAD5F0
 * Ghidra symbol: FUN_1e5dccad5f0
 * Signature: undefined FUN_1e5dccad5f0(void)
 */

undefined4 FUN_1e5dccad5f0(undefined8 param_1)

{
  double dVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 in_stack_fffffffffffffb78;
  undefined4 uVar7;
  undefined1 local_463;
  char local_462;
  float local_460;
  float local_45c;
  undefined1 local_458;
  undefined1 local_457;
  undefined1 local_450 [8];
  int local_448;
  uint local_444;
  float local_440;
  float local_43c;
  float local_438;
  uint local_434;
  float local_430;
  float local_42c;
  undefined8 local_428;
  undefined4 local_420;
  float local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined1 local_3e8 [32];
  code *local_3c8;
  code *local_3c0;
  code *local_3b8;
  code *local_3b0;
  code *local_3a8;
  undefined1 *local_3a0;
  undefined8 local_398;
  code *local_390;
  undefined1 local_388 [8];
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  float local_360 [2];
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  code *local_320;
  undefined4 local_318;
  undefined1 local_314 [8];
  undefined1 local_30c [8];
  undefined1 local_304 [8];
  undefined1 local_2fc [8];
  undefined1 local_2f4 [8];
  undefined1 local_2ec [8];
  undefined1 local_2e4 [8];
  undefined1 local_2dc [8];
  undefined1 local_2d4 [8];
  undefined1 local_2cc [8];
  undefined1 local_2c4 [8];
  undefined1 local_2bc [8];
  undefined1 local_2b4 [8];
  undefined1 local_2ac [8];
  undefined1 local_2a4 [8];
  undefined1 local_29c [12];
  undefined1 local_290 [32];
  undefined1 local_270 [32];
  undefined1 local_250 [40];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  char local_188;
  uint local_17c;
  float local_16c;
  float local_168;
  undefined1 local_118 [280];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffb78 >> 0x20);
  local_318 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_3e8,param_1,1);
  local_3c8 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_45c = (float)dVar1;
  local_3c0 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  local_460 = (float)dVar1;
  cVar3 = FUN_1e5dcc55b50(param_1,4,1);
  if (cVar3 == '\0') {
    local_448 = 0;
  }
  else {
    local_3b8 = DAT_1e5dd3ea160;
    local_448 = (*DAT_1e5dd3ea160)(param_1,4);
  }
  local_462 = local_448 != 0;
  local_3b0 = DAT_1e5dd3ea130;
  iVar4 = (*DAT_1e5dd3ea130)(param_1,5);
  if (iVar4 == 0) {
    local_444 = 0;
  }
  else {
    local_3a8 = DAT_1e5dd3ea128;
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,5);
    local_444 = (uint)dVar1;
  }
  fVar2 = DAT_1e5dd2faa50;
  local_434 = local_444;
  if (DAT_1e5dd43c64d == '\0') {
    local_45c = (float)FUN_1e5dcca3600(local_45c,DAT_1e5dd2faa50);
    local_460 = (float)FUN_1e5dcca3600(local_460,fVar2);
    FUN_1e5dcdd6f00(&local_430);
    if (0.0 < local_45c) {
      if (local_430 <= local_45c) {
        local_440 = local_430;
      }
      else {
        local_440 = local_45c;
      }
      local_45c = local_440;
    }
    if (0.0 < local_460) {
      if (local_42c <= local_460) {
        local_43c = local_42c;
      }
      else {
        local_43c = local_460;
      }
      local_460 = local_43c;
    }
    FUN_1e5dcc3e330(local_388,local_45c,local_460);
    uVar5 = FUN_1e5dcc0f360(local_3e8,&DAT_1e5dd263ff8,0);
    FUN_1e5dcc36ae0(local_3e8,local_290,0,uVar5);
    cVar3 = FUN_1e5dcc0f3a0(local_290);
    if (cVar3 == '\0') {
      local_3f0 = FUN_1e5dcc0f3c0(local_290);
    }
    else {
      local_3f0 = FUN_1e5dcc0f3c0(local_3e8);
    }
    local_3f8 = local_3f0;
    uVar5 = FUN_1e5dcc0f3c0(local_3e8);
    FUN_1e5dcdcdbe0(uVar5,local_388,0,0x84);
    FUN_1e5dcdd3590(local_450);
    FUN_1e5dcdd3730(&local_420);
    uVar5 = CONCAT44(uVar7,0xbf800000);
    FUN_1e5dcdcd5f0(local_360,local_3f8,0,1,uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    local_428 = FUN_1e5dcdd3920();
    lVar6 = FUN_1e5dcdc7770();
    local_414 = *(undefined4 *)(lVar6 + 0x2c);
    local_410 = FUN_1e5dcdc7780(6,0x3f800000);
    local_380 = FUN_1e5dcc93450(local_29c,local_450,&local_420);
    uVar5 = FUN_1e5dcc3e330(local_314,0,fVar2 * 6.0);
    local_378 = FUN_1e5dcc93450(local_30c,local_450,uVar5);
    uVar5 = CONCAT44(uVar7,local_414);
    FUN_1e5dcdf9fb0(local_428,local_378,local_380,local_410,uVar5,0);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (local_462 != '\0') {
      lVar6 = FUN_1e5dcdc7770();
      local_40c = *(undefined4 *)(lVar6 + 0x2c);
      local_408 = FUN_1e5dcdc7780(9,0x3f800000);
      local_370 = FUN_1e5dcc93450(local_304,local_450,&local_420);
      uVar5 = FUN_1e5dcc3e330(local_2fc,0,fVar2 * 6.0);
      local_368 = FUN_1e5dcc93450(local_2f4,local_450,uVar5);
      uVar5 = CONCAT44(uVar7,local_40c);
      FUN_1e5dcdf9eb0(local_428,local_368,local_370,local_408,uVar5,0,0x3f800000);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    local_404 = FUN_1e5dcdc7780(6,0x3f800000);
    uVar5 = FUN_1e5dcc3e330(local_2ec,fVar2 * 13.0 + local_360[0],fVar2 * 6.0);
    local_358 = FUN_1e5dcc93450(local_2e4,local_450,uVar5);
    uVar5 = FUN_1e5dcc3e330(local_2dc,fVar2 * 13.0,fVar2 * 6.0);
    local_350 = FUN_1e5dcc93450(local_2d4,local_450,uVar5);
    FUN_1e5dcdf9d50(local_428,local_350,local_358,local_404,CONCAT44(uVar7,0x3f800000));
    local_400 = FUN_1e5dcdc7780(1,0x3f800000);
    uVar5 = FUN_1e5dcc3e330(local_2cc,fVar2 * 13.0,0);
    local_348 = FUN_1e5dcc93450(local_2c4,local_450,uVar5);
    FUN_1e5dcdfbd20(local_428,local_348,local_400,local_3f8,0);
    uVar5 = FUN_1e5dcc3e330(local_2bc,fVar2 * 10.0,fVar2 * 7.0);
    FUN_1e5dcdc7ac0(2,uVar5);
    uVar5 = FUN_1e5dcc3e330(local_2b4,fVar2 * 8.0,fVar2 * 8.0);
    FUN_1e5dcdc7ac0(0xe,uVar5);
    local_438 = fVar2 * 13.0;
    uVar5 = FUN_1e5dcc3e330(local_2ac,0,local_438);
    FUN_1e5dcdd69f0(uVar5);
    local_330 = FUN_1e5dcc3e330(local_2a4,local_420,local_41c - local_438);
    local_340 = FUN_1e5dcc0e560(local_250,local_3e8,"##content");
    local_338 = local_340;
    local_328 = FUN_1e5dcc0f3c0(local_340);
    local_457 = FUN_1e5dcdcdbe0(local_328,local_330,1,local_434 & 0x10 | 0x88);
    thunk_FUN_1e5dcc10ce0(local_250);
    local_458 = 1;
    FUN_1e5dcc4ad50(&DAT_1e5dd76b3a0,&local_458);
    local_320 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_457);
    local_3fc = 1;
    thunk_FUN_1e5dcc10ce0(local_290);
    thunk_FUN_1e5dcc10ce0(local_3e8);
    local_418 = local_3fc;
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0x16;
    FUN_1e5dcc2a060(local_208,local_3e8);
    local_16c = local_45c;
    local_168 = local_460;
    local_188 = local_462;
    local_17c = local_434;
    FUN_1e5dcca02b0(local_270,local_3e8);
    local_463 = 1;
    FUN_1e5dcca0500(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_270,&local_463,1);
    local_3a0 = local_118;
    local_398 = FUN_1e5dcca2320(local_3a0,local_228);
    FUN_1e5dcca2260(local_398);
    local_390 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_463);
    local_418 = 1;
    thunk_FUN_1e5dcc10ce0(local_270);
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_3e8);
  }
  return local_418;
}

