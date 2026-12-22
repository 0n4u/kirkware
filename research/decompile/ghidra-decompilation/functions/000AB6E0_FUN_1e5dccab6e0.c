/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccab6e0
 * RVA: 0xAB6E0
 * Ghidra symbol: FUN_1e5dccab6e0
 * Signature: undefined FUN_1e5dccab6e0(void)
 */

undefined4 FUN_1e5dccab6e0(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  float *pfVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  double dVar10;
  undefined1 local_377;
  int local_370;
  int local_36c;
  float local_368;
  undefined4 local_364;
  int local_360;
  int local_35c;
  float local_358;
  float local_354;
  int local_350;
  int local_34c;
  int local_348;
  float local_344;
  int local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  undefined4 local_31c;
  float local_318;
  undefined4 local_314;
  undefined4 local_310;
  code *local_308;
  code *local_300;
  code *local_2f8;
  code *local_2f0;
  code *local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  code *local_2b8;
  code *local_2b0;
  code *local_2a8;
  code *local_2a0;
  code *local_298;
  code *local_290;
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [8];
  undefined1 local_240 [8];
  undefined1 local_238 [16];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [88];
  undefined1 local_188;
  int local_180;
  int local_17c;
  float local_164;
  undefined4 local_160;
  undefined1 local_118 [280];
  
  local_310 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_268,param_1,1);
  local_308 = DAT_1e5dd3ea108;
  dVar10 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_370 = (int)dVar10;
  local_300 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,3);
  if (iVar3 == 0) {
    local_350 = 0;
  }
  else {
    local_2f8 = DAT_1e5dd3ea128;
    dVar10 = (double)(*DAT_1e5dd3ea128)(param_1,3);
    local_350 = (int)dVar10;
  }
  local_36c = local_350;
  cVar1 = FUN_1e5dcc55b50(param_1,4,1);
  if (cVar1 == '\0') {
    local_34c = 1;
  }
  else {
    local_2f0 = DAT_1e5dd3ea160;
    local_34c = (*DAT_1e5dd3ea160)(param_1,4);
  }
  bVar7 = local_34c != 0;
  cVar1 = FUN_1e5dcc55b50(param_1,5,1);
  if (cVar1 == '\0') {
    local_348 = 0;
  }
  else {
    local_2e8 = DAT_1e5dd3ea160;
    local_348 = (*DAT_1e5dd3ea160)(param_1,5);
  }
  bVar8 = local_348 == 0;
  local_2e0 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,6);
  if (iVar3 == 0) {
    local_344 = -1.0;
  }
  else {
    local_2d8 = DAT_1e5dd3ea128;
    dVar10 = (double)(*DAT_1e5dd3ea128)(param_1,6);
    local_344 = (float)dVar10;
  }
  local_358 = local_344;
  cVar1 = FUN_1e5dcc55b50(param_1,7,1);
  if (cVar1 == '\0') {
    local_340 = 1;
  }
  else {
    local_2d0 = DAT_1e5dd3ea160;
    local_340 = (*DAT_1e5dd3ea160)(param_1,7);
  }
  bVar9 = local_340 != 0;
  FUN_1e5dcca5d30(local_288,param_1,local_268,&DAT_1e5dd264bf4);
  if (DAT_1e5dd43c64d == '\0') {
    local_368 = DAT_1e5dd2faa50 * 70.0;
    if (bVar8) {
      if (bVar9) {
        uVar5 = FUN_1e5dcc0f3c0(local_268);
        FUN_1e5dce087f0(uVar5,0);
        local_330 = (float)FUN_1e5dcdd6990();
        pfVar6 = (float *)FUN_1e5dcdd6f00(local_248);
        local_338 = *pfVar6;
        if (0.0 <= local_338 - local_368) {
          local_334 = local_338 - local_368;
        }
        else {
          local_334 = 0.0;
        }
        local_32c = local_330 + local_334;
        lVar4 = FUN_1e5dcdc7770();
        local_354 = local_330 + *(float *)(lVar4 + 0x54);
        local_328 = local_354;
        if (local_354 < local_32c) {
          local_328 = local_32c;
        }
        local_324 = local_328;
        if (local_328 <= local_354) {
          local_318 = (float)FUN_1e5dcdd6990();
          pfVar6 = (float *)FUN_1e5dcdd6f60(local_240);
          if (local_318 <= *pfVar6 - local_368) {
            pfVar6 = (float *)FUN_1e5dcdd6f60(local_238);
            local_320 = *pfVar6 - local_368;
          }
          else {
            local_320 = (float)FUN_1e5dcdd6990();
          }
          FUN_1e5dcdd6a50(local_320);
        }
        else {
          FUN_1e5dcdd6870(local_328,0xbf800000);
        }
        uVar5 = FUN_1e5dcc0f3c0(local_288);
        local_377 = FUN_1e5dce0b170(uVar5,&local_370,&local_36c,bVar7);
      }
      else {
        uVar5 = FUN_1e5dcc0f3c0(local_268);
        FUN_1e5dce087f0(uVar5,0);
        lVar4 = FUN_1e5dcdc7770();
        FUN_1e5dcdd6870(0,*(undefined4 *)(lVar4 + 0x54));
        uVar5 = FUN_1e5dcc0f3c0(local_288);
        local_377 = FUN_1e5dce0b170(uVar5,&local_370,&local_36c,bVar7);
      }
    }
    else {
      if (local_358 < 0.0) {
        lVar4 = FUN_1e5dcdc7770();
        local_33c = *(float *)(lVar4 + 0x54);
      }
      else {
        local_33c = local_358;
      }
      FUN_1e5dcdd6870(0,local_33c);
      uVar5 = FUN_1e5dcc0f3c0(local_288);
      local_377 = FUN_1e5dce0b170(uVar5,&local_370,&local_36c,bVar7);
    }
    local_2a0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_377);
    local_298 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_370,0));
    local_290 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_36c,0));
    local_314 = 3;
    thunk_FUN_1e5dcc10ce0(local_288);
    thunk_FUN_1e5dcc10ce0(local_268);
    local_31c = local_314;
  }
  else {
    local_360 = local_370;
    local_35c = local_36c;
    uVar2 = FUN_1e5dcca16d0(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_288,&local_360,&local_35c,
                            local_370,local_36c);
    local_364 = 2;
    if (bVar8) {
      if (bVar9) {
        local_364 = 1;
      }
    }
    else {
      local_364 = 0;
    }
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0x13;
    FUN_1e5dcc2a060(local_208,local_288);
    FUN_1e5dcc2a060(local_1e0,local_268);
    local_180 = local_360;
    local_17c = local_35c;
    local_160 = local_364;
    local_164 = local_358;
    local_2c8 = local_118;
    local_188 = bVar7;
    local_2c0 = FUN_1e5dcca2320(local_2c8,local_228);
    FUN_1e5dcca2260(local_2c0);
    local_2b8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar2);
    local_2b0 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_360,0));
    local_2a8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_35c,0));
    local_31c = 3;
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_288);
    thunk_FUN_1e5dcc10ce0(local_268);
  }
  return local_31c;
}

