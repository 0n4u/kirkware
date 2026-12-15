/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccaa670
 * RVA: 0xAA670
 * Ghidra symbol: FUN_1e5dccaa670
 * Signature: undefined FUN_1e5dccaa670(void)
 */

undefined4 FUN_1e5dccaa670(undefined8 param_1,char param_2)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  float *pfVar6;
  longlong lVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined8 in_stack_fffffffffffffc78;
  undefined4 uVar10;
  char local_378;
  char local_377;
  uint local_374;
  undefined1 local_370;
  char local_36f;
  char local_36e;
  char local_36d;
  char local_36c;
  char local_36b;
  char local_36a;
  char local_369;
  char local_368;
  undefined1 local_367;
  char local_366;
  char local_365;
  float local_364;
  undefined1 local_360;
  int local_35c;
  float local_358 [5];
  float local_344;
  float local_340;
  undefined4 local_33c;
  uint local_338;
  undefined4 local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  uint local_310;
  uint local_30c;
  undefined4 local_308;
  undefined4 local_304;
  float local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  float local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  undefined1 *local_2b8;
  undefined8 local_2b0;
  code *local_2a8;
  code *local_2a0;
  code *local_298;
  undefined1 local_290 [32];
  undefined1 local_270 [32];
  undefined1 local_250 [8];
  undefined1 local_248 [16];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8;
  undefined1 local_1f0 [100];
  uint local_18c;
  float local_174;
  undefined4 local_170;
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffc78 >> 0x20);
  local_2e0 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_270,param_1,1);
  local_358[0] = 1.0;
  local_358[1] = 1.0;
  local_358[2] = 1.0;
  local_358[3] = 1.0;
  cVar2 = FUN_1e5dcc55ca0(param_1,2);
  if (cVar2 == '\0') {
    for (local_35c = 0; local_35c < 4; local_35c = local_35c + 1) {
      local_2d8 = DAT_1e5dd3ea130;
      iVar3 = (*DAT_1e5dd3ea130)(param_1,local_35c + 2);
      if (iVar3 != 0) {
        local_2d0 = DAT_1e5dd3ea128;
        dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,local_35c + 2);
        local_344 = (float)dVar1;
        local_31c = local_344;
        if (1.0 < local_344) {
          local_31c = local_344 / 255.0;
        }
        local_358[local_35c] = local_31c;
      }
    }
  }
  else {
    FUN_1e5dcc19040(&local_300,0x3f800000,0x3f800000,0x3f800000,CONCAT44(uVar10,0x3f800000));
    cVar2 = FUN_1e5dcca3b60(param_1,2,&local_300);
    if (cVar2 != '\0') {
      local_358[0] = local_300;
      local_358[1] = (float)local_2fc;
      local_358[2] = (float)local_2f8;
      local_358[3] = (float)local_2f4;
    }
  }
  local_2dc = 0x20500a0;
  local_374 = 0x20500a0;
  local_377 = '\0';
  local_364 = -1.0;
  local_2c8 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,6);
  local_378 = param_2;
  if (iVar3 == 0) {
    cVar2 = FUN_1e5dcc55ca0(param_1,6);
    if (cVar2 != '\0') {
      local_36e = '\0';
      local_36d = '\x01';
      local_36c = '\0';
      local_36b = '\0';
      local_36a = '\0';
      local_36f = '\0';
      local_369 = '\0';
      local_368 = '\0';
      local_340 = -1.0;
      FUN_1e5dcca3780(param_1,6,"use_inputs",&local_36e);
      FUN_1e5dcca3780(param_1,6,"compact",&local_36d);
      FUN_1e5dcca3780(param_1,6,"no_tooltip",&local_36c);
      FUN_1e5dcca3780(param_1,6,"no_alpha",&local_36b);
      FUN_1e5dcca3780(param_1,6,"use_hsv",&local_36a);
      FUN_1e5dcca3780(param_1,6,"use_hue_wheel",&local_36f);
      FUN_1e5dcca3780(param_1,6,"align_right",&local_369);
      FUN_1e5dcca3780(param_1,6,"inline",&local_368);
      FUN_1e5dcca36c0(param_1,6,"spacing",&local_340);
      if (local_36f == '\0') {
        local_338 = 0x2000000;
      }
      else {
        local_338 = 0x4000000;
      }
      local_374 = local_338 | 0x40000;
      if (local_36e == '\0') {
        local_374 = local_338 | 0x40020;
      }
      if (local_36d != '\0') {
        local_374 = local_374 | 0x80;
      }
      if (local_36c != '\0') {
        local_374 = local_374 | 0x40;
      }
      if (local_36b == '\0') {
        local_374 = local_374 | 0x10000;
      }
      else {
        local_374 = local_374 | 2;
      }
      if (local_36a != '\0') {
        local_374 = local_374 | 0x10000000;
      }
      local_377 = local_369;
      if ((param_2 == '\0') && (local_368 == '\0')) {
        local_334 = 0;
      }
      else {
        local_334 = 1;
      }
      local_378 = (char)local_334;
      if (0.0 <= local_340) {
        local_364 = local_340;
      }
    }
  }
  else {
    local_298 = DAT_1e5dd3ea128;
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,6);
    local_374 = (uint)dVar1;
  }
  cVar2 = FUN_1e5dcc55b50(param_1,7,1);
  if (cVar2 == '\0') {
    cVar2 = FUN_1e5dcc55ca0(param_1,7);
    if (cVar2 != '\0') {
      local_366 = local_377;
      local_365 = local_378;
      local_330 = local_364;
      FUN_1e5dcca3780(param_1,7,"align_right",&local_366);
      FUN_1e5dcca3780(param_1,7,"inline",&local_365);
      FUN_1e5dcca36c0(param_1,7,"spacing",&local_330);
      local_377 = local_366;
      local_378 = local_365;
      local_364 = local_330;
    }
  }
  else {
    local_2c0 = DAT_1e5dd3ea160;
    iVar3 = (*DAT_1e5dd3ea160)(param_1,7);
    local_377 = iVar3 != 0;
    local_367 = local_377;
  }
  if (local_378 != '\0') {
    local_374 = local_374 | 0x80;
  }
  FUN_1e5dcca5d30(local_290,param_1,local_270,&DAT_1e5dd264c00);
  if (DAT_1e5dd43c64d == '\0') {
    if (local_378 == '\0') {
      if (local_377 == '\0') {
        uVar5 = FUN_1e5dcc0f3c0(local_270);
        FUN_1e5dce087f0(uVar5,0);
        if (local_364 < 0.0) {
          lVar7 = FUN_1e5dcdc7770();
          local_320 = *(float *)(lVar7 + 0x54);
        }
        else {
          local_320 = local_364;
        }
        FUN_1e5dcdd6870(0,local_320);
        local_30c = local_374 | 0xc0;
        uVar5 = FUN_1e5dcc0f3c0(local_290);
        local_370 = FUN_1e5dce18620(uVar5,local_358,local_30c);
      }
      else {
        fVar9 = (float)FUN_1e5dcdd6eb0();
        if (fVar9 * 1.55 <= 26.0) {
          local_328 = 26.0;
        }
        else {
          local_328 = (float)FUN_1e5dcdd6eb0();
          local_328 = local_328 * 1.55;
        }
        local_318 = local_328;
        uVar5 = FUN_1e5dcc0f3c0(local_270);
        FUN_1e5dce087f0(uVar5,0);
        local_314 = (float)FUN_1e5dcdd6990();
        local_314 = local_314 + 4.0;
        pfVar6 = (float *)FUN_1e5dcdd6f60(local_250);
        local_358[4] = *pfVar6 - local_318;
        if (local_358[4] <= local_314) {
          fVar9 = (float)FUN_1e5dcdd6990();
          if (fVar9 <= local_358[4]) {
            local_324 = local_358[4];
          }
          else {
            local_324 = (float)FUN_1e5dcdd6990();
          }
          FUN_1e5dcdd6a50(local_324);
        }
        else {
          FUN_1e5dcdd6870(local_358[4],0xbf800000);
        }
        local_310 = local_374 | 0xc0;
        uVar5 = FUN_1e5dcc0f3c0(local_290);
        local_370 = FUN_1e5dce18620(uVar5,local_358,local_310);
      }
    }
    else {
      if (local_364 < 0.0) {
        lVar7 = FUN_1e5dcdc7770();
        local_32c = *(float *)(lVar7 + 0x54);
      }
      else {
        local_32c = local_364;
      }
      FUN_1e5dcdd6870(0,local_32c);
      uVar5 = FUN_1e5dcc0f3c0(local_290);
      local_370 = FUN_1e5dce18620(uVar5,local_358,local_374 | 0x40);
    }
    local_2a0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_370);
    FUN_1e5dcca42a0(param_1,local_358);
    local_308 = 2;
    thunk_FUN_1e5dcc10ce0(local_290);
    thunk_FUN_1e5dcc10ce0(local_270);
    local_304 = local_308;
  }
  else {
    local_2f0 = local_358[0];
    local_2ec = local_358[1];
    local_2e8 = local_358[2];
    local_2e4 = local_358[3];
    pfVar6 = &local_2f0;
    local_360 = FUN_1e5dcca0fa0(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_290,local_358,pfVar6);
    uVar10 = (undefined4)((ulonglong)pfVar6 >> 0x20);
    local_33c = 2;
    if ((local_378 == '\0') || (local_377 != '\0')) {
      if (local_377 != '\0') {
        local_33c = 1;
      }
    }
    else {
      local_33c = 0;
    }
    FUN_1e5dcca8280(local_238);
    FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
    local_1f8 = 0xd;
    FUN_1e5dcc2a060(local_218,local_290);
    FUN_1e5dcc2a060(local_1f0,local_270);
    puVar4 = (undefined1 *)
             FUN_1e5dcc19040(local_248,local_358[0],local_358[1],local_358[2],
                             CONCAT44(uVar10,local_358[3]));
    puVar8 = local_16c;
    for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    local_170 = local_33c;
    local_174 = local_364;
    local_2b8 = local_128;
    local_18c = local_374 | 0x40;
    local_2b0 = FUN_1e5dcca2320(local_2b8,local_238);
    FUN_1e5dcca2260(local_2b0);
    local_2a8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_360);
    FUN_1e5dcca42a0(param_1,local_358);
    local_304 = 2;
    FUN_1e5dcca2070(local_238);
    thunk_FUN_1e5dcc10ce0(local_290);
    thunk_FUN_1e5dcc10ce0(local_270);
  }
  return local_304;
}

