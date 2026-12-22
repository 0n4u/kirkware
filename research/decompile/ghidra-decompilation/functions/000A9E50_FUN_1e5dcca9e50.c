/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca9e50
 * RVA: 0xA9E50
 * Ghidra symbol: FUN_1e5dcca9e50
 * Signature: undefined FUN_1e5dcca9e50(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcca9e50(undefined8 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  float *pfVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  double dVar8;
  undefined4 uVar9;
  int local_3b4;
  float local_3b0 [4];
  uint local_3a0;
  float local_39c;
  float local_398;
  uint local_394;
  undefined4 local_390;
  float local_38c [4];
  undefined4 local_37c;
  undefined4 local_378;
  float local_374;
  float local_370;
  undefined4 local_36c;
  float local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  float local_358 [4];
  undefined4 local_348;
  undefined4 local_344;
  float local_340;
  float local_33c;
  undefined4 local_338;
  float local_334;
  undefined4 local_330;
  undefined4 local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  code *local_318;
  code *local_310;
  code *local_308;
  code *local_300;
  undefined1 *local_2f8;
  undefined8 local_2f0;
  code *local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  code *local_2b8;
  code *local_2b0;
  code *local_2a8;
  code *local_2a0;
  undefined4 local_298;
  undefined1 local_290 [32];
  undefined1 local_270 [32];
  undefined1 local_250 [24];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8;
  undefined1 local_1f0 [100];
  uint local_18c;
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  local_298 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_270,param_1,1);
  local_3b0[0] = 1.0;
  local_3b0[1] = 1.0;
  local_3b0[2] = 1.0;
  local_3b0[3] = 1.0;
  for (local_3b4 = 0; local_3b4 < 4; local_3b4 = local_3b4 + 1) {
    local_318 = DAT_1e5dd3ea130;
    iVar2 = (*DAT_1e5dd3ea130)(param_1,local_3b4 + 2);
    if (iVar2 != 0) {
      local_310 = DAT_1e5dd3ea128;
      dVar8 = (double)(*DAT_1e5dd3ea128)(param_1,local_3b4 + 2);
      local_39c = (float)dVar8;
      local_398 = local_39c;
      if (1.0 < local_39c) {
        local_398 = local_39c / 255.0;
      }
      local_3b0[local_3b4] = local_398;
    }
  }
  local_308 = DAT_1e5dd3ea130;
  iVar2 = (*DAT_1e5dd3ea130)(param_1,6);
  if (iVar2 == 0) {
    local_394 = 0x2050000;
  }
  else {
    local_300 = DAT_1e5dd3ea128;
    dVar8 = (double)(*DAT_1e5dd3ea128)(param_1,6);
    local_394 = (uint)dVar8;
  }
  local_3a0 = local_394 | 0x40;
  FUN_1e5dcca58c0(local_290,param_1,local_270,"cedit4");
  if (DAT_1e5dd43c64d == '\0') {
    uVar5 = FUN_1e5dcc0f3c0(local_290);
    uVar1 = FUN_1e5dce18620(uVar5,local_3b0,local_3a0);
    local_2c0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar1);
    local_2b8 = DAT_1e5dd3ea590;
    local_360 = 0x437f0000;
    local_35c = 0;
    local_358[0] = local_3b0[0] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(local_358,&local_35c,&local_360);
    (*local_2b8)(param_1,SUB84((double)*pfVar4,0));
    local_2b0 = DAT_1e5dd3ea590;
    local_358[1] = 255.0;
    local_358[2] = 0.0;
    local_358[3] = local_3b0[1] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(local_358 + 3,local_358 + 2,local_358 + 1);
    (*local_2b0)(param_1,SUB84((double)*pfVar4,0));
    local_2a8 = DAT_1e5dd3ea590;
    local_348 = 0x437f0000;
    local_344 = 0;
    local_340 = local_3b0[2] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(&local_340,&local_344,&local_348);
    (*local_2a8)(param_1,SUB84((double)*pfVar4,0));
    local_2a0 = DAT_1e5dd3ea590;
    local_33c = 255.0;
    local_338 = 0;
    local_334 = local_3b0[3] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(&local_334,&local_338,&local_33c);
    (*local_2a0)(param_1,SUB84((double)*pfVar4,0));
    local_330 = 5;
    thunk_FUN_1e5dcc10ce0(local_290);
    thunk_FUN_1e5dcc10ce0(local_270);
    local_364 = local_330;
  }
  else {
    local_328 = local_3b0[0];
    local_324 = local_3b0[1];
    local_320 = local_3b0[2];
    local_31c = local_3b0[3];
    pfVar4 = &local_328;
    uVar1 = FUN_1e5dcca0fa0(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_290,local_3b0,pfVar4);
    uVar9 = (undefined4)((ulonglong)pfVar4 >> 0x20);
    FUN_1e5dcca8280(local_238);
    FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
    local_1f8 = 0x12;
    FUN_1e5dcc2a060(local_218,local_290);
    FUN_1e5dcc2a060(local_1f0,local_270);
    puVar3 = (undefined1 *)
             FUN_1e5dcc19040(local_250,local_3b0[0],local_3b0[1],local_3b0[2],
                             CONCAT44(uVar9,local_3b0[3]));
    puVar7 = local_16c;
    for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    local_18c = local_3a0;
    local_2f8 = local_128;
    local_2f0 = FUN_1e5dcca2320(local_2f8,local_238);
    FUN_1e5dcca2260(local_2f0);
    local_2e8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar1);
    local_2e0 = DAT_1e5dd3ea590;
    local_32c = 0x437f0000;
    local_390 = 0;
    local_38c[0] = local_3b0[0] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(local_38c,&local_390,&local_32c);
    (*local_2e0)(param_1,SUB84((double)*pfVar4,0));
    local_2d8 = DAT_1e5dd3ea590;
    local_38c[1] = 255.0;
    local_38c[2] = 0.0;
    local_38c[3] = local_3b0[1] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(local_38c + 3,local_38c + 2,local_38c + 1);
    (*local_2d8)(param_1,SUB84((double)*pfVar4,0));
    local_2d0 = DAT_1e5dd3ea590;
    local_37c = 0x437f0000;
    local_378 = 0;
    local_374 = local_3b0[2] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(&local_374,&local_378,&local_37c);
    (*local_2d0)(param_1,SUB84((double)*pfVar4,0));
    local_2c8 = DAT_1e5dd3ea590;
    local_370 = 255.0;
    local_36c = 0;
    local_368 = local_3b0[3] * 255.0;
    pfVar4 = (float *)FUN_1e5dcc0e540(&local_368,&local_36c,&local_370);
    (*local_2c8)(param_1,SUB84((double)*pfVar4,0));
    local_364 = 5;
    FUN_1e5dcca2070(local_238);
    thunk_FUN_1e5dcc10ce0(local_290);
    thunk_FUN_1e5dcc10ce0(local_270);
  }
  return local_364;
}

