/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccac890
 * RVA: 0xAC890
 * Ghidra symbol: FUN_1e5dccac890
 * Signature: undefined FUN_1e5dccac890(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dccac890(undefined8 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  float *pfVar9;
  longlong lVar10;
  undefined1 *puVar11;
  double dVar12;
  undefined1 local_477;
  int local_474;
  int local_46c;
  int local_464;
  float local_460;
  undefined4 local_45c;
  int local_458 [3];
  int local_44c [3];
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  float local_434;
  float local_430;
  float local_42c;
  undefined4 local_428;
  undefined1 local_420 [24];
  float local_408 [2];
  code *local_400;
  code *local_3f8;
  code *local_3f0;
  code *local_3e8;
  undefined1 *local_3e0;
  undefined8 local_3d8;
  code *local_3d0;
  code *local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined1 local_360 [4];
  float local_35c;
  code *local_358;
  code *local_350;
  undefined1 local_348 [12];
  float local_33c;
  undefined4 local_338;
  undefined1 local_330 [32];
  undefined1 local_310 [32];
  undefined1 local_2f0 [16];
  undefined1 local_2e0 [8];
  undefined1 local_2d8 [32];
  undefined1 local_2b8 [32];
  undefined1 local_298 [32];
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8;
  undefined1 local_1f0 [64];
  undefined1 local_1b0 [32];
  undefined4 local_190;
  undefined1 local_128 [280];
  
  local_338 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_330,param_1,1);
  local_400 = DAT_1e5dd3ea108;
  dVar12 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  iVar4 = (int)dVar12;
  local_3f8 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,3,5);
  FUN_1e5dcca25c0(local_420,param_1,3);
  cVar2 = FUN_1e5dcc29ba0(local_420);
  if (cVar2 == '\0') {
    local_458[0] = FUN_1e5dcc29b90(local_420);
    local_458[0] = local_458[0] + -1;
    local_458[1] = 0;
    local_458[2] = iVar4 + -1;
    piVar5 = (int *)FUN_1e5dcc14ff0(local_458 + 2,local_458 + 1,local_458);
    local_46c = *piVar5;
    FUN_1e5dcca58c0(local_310,param_1,local_330,&DAT_1e5dd264c04);
    if (DAT_1e5dd43c64d == '\0') {
      local_477 = 0;
      FUN_1e5dcdd6940(local_360);
      FUN_1e5dcdd6fa0();
      for (local_474 = 0; iVar4 = FUN_1e5dcc29b90(local_420), local_474 < iVar4;
          local_474 = local_474 + 1) {
        local_3c0 = FUN_1e5dcc17160(local_258,local_474);
        local_3b8 = local_3c0;
        local_380 = local_3c0;
        uVar7 = FUN_1e5dcc29b80(local_420,(longlong)local_474);
        local_3b0 = FUN_1e5dcc0e560(local_278,uVar7,"##tab_");
        local_3a8 = local_3b0;
        local_3a0 = FUN_1e5dcc5f9f0(local_298,local_3b0,local_330);
        local_398 = local_3a0;
        local_390 = FUN_1e5dcc35a60(local_2b8,local_3a0,&DAT_1e5dd26308c);
        local_388 = local_390;
        local_378 = local_390;
        FUN_1e5dcc5fa60(local_2d8,local_390,local_380);
        thunk_FUN_1e5dcc10ce0(local_2b8);
        thunk_FUN_1e5dcc10ce0(local_298);
        thunk_FUN_1e5dcc10ce0(local_278);
        thunk_FUN_1e5dcc10ce0(local_258);
        if (local_474 == local_46c) {
          puVar8 = (undefined1 *)FUN_1e5dcdc77d0(0);
          puVar11 = local_348;
          for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar11 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar11 = puVar11 + 1;
          }
          local_43c = 0x3f147ae1;
          local_438 = 0x3e4ccccd;
          local_434 = local_33c * 0.42;
          pfVar9 = (float *)FUN_1e5dcc0e540(&local_434,&local_438,&local_43c);
          local_33c = *pfVar9;
          FUN_1e5dcdc7920(0x19,local_348);
          uVar7 = FUN_1e5dcdc77d0(0x1a);
          FUN_1e5dcdc7920(0x1a,uVar7);
          uVar7 = FUN_1e5dcdc77d0(0x1b);
          FUN_1e5dcdc7920(0x1b,uVar7);
        }
        else {
          FUN_1e5dcc19040(local_2f0,0,0,0,0);
          FUN_1e5dcdc7920(0x19,local_2f0);
          uVar7 = FUN_1e5dcdc77d0(0xc);
          FUN_1e5dcdc7920(0x1a,uVar7);
          uVar7 = FUN_1e5dcdc77d0(0xd);
          FUN_1e5dcdc7920(0x1b,uVar7);
        }
        uVar7 = FUN_1e5dcc29b80(local_420,(longlong)local_474);
        uVar7 = FUN_1e5dcc0f3c0(uVar7);
        FUN_1e5dcdcd5f0(local_408,uVar7,0,0,0xbf800000);
        if (DAT_1e5dd2faa50 * 72.0 <= local_408[0] + DAT_1e5dd2faa50 * 20.0) {
          local_460 = local_408[0] + DAT_1e5dd2faa50 * 20.0;
        }
        else {
          local_460 = DAT_1e5dd2faa50 * 72.0;
        }
        local_430 = local_460;
        local_370 = FUN_1e5dcc3e330(local_2e0);
        local_368 = FUN_1e5dcc0f3c0(local_2d8);
        cVar2 = FUN_1e5dce095d0(local_368,local_370);
        if ((cVar2 != '\0') && (local_46c != local_474)) {
          local_46c = local_474;
          local_477 = 1;
        }
        FUN_1e5dcdc79e0(3);
        iVar4 = FUN_1e5dcc29b90(local_420);
        if (local_474 != iVar4 + -1) {
          FUN_1e5dcdd6870(0);
        }
        thunk_FUN_1e5dcc10ce0(local_2d8);
      }
      FUN_1e5dcdd70e0();
      local_42c = local_35c + DAT_1e5dd2faa50 * 27.0;
      lVar10 = FUN_1e5dcdc7770();
      FUN_1e5dcdd6a90(local_42c + *(float *)(lVar10 + 0x50));
      local_358 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,local_477);
      local_350 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,(double)(local_46c + 1));
      local_428 = 2;
      thunk_FUN_1e5dcc10ce0(local_310);
      thunk_FUN_1e5dcc2a450(local_420);
      thunk_FUN_1e5dcc10ce0(local_330);
      local_45c = local_428;
    }
    else {
      local_464 = iVar4;
      uVar3 = FUN_1e5dcca0690(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_310,&local_464,iVar4);
      local_44c[0] = FUN_1e5dcc29b90(local_420);
      local_44c[0] = local_44c[0] + -1;
      local_44c[1] = 0;
      local_44c[2] = local_464 + -1;
      puVar6 = (undefined4 *)FUN_1e5dcc14ff0(local_44c + 2,local_44c + 1,local_44c);
      uVar1 = *puVar6;
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0xc;
      FUN_1e5dcc2a060(local_218,local_310);
      FUN_1e5dcc2a060(local_1f0,local_330);
      FUN_1e5dcc36aa0(local_1b0,local_420);
      local_3e0 = local_128;
      local_190 = uVar1;
      local_3d8 = FUN_1e5dcca2320(local_3e0,local_238);
      FUN_1e5dcca2260(local_3d8);
      local_3d0 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,uVar3);
      local_3c8 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,(double)local_464);
      local_440 = 2;
      FUN_1e5dcca2070(local_238);
      thunk_FUN_1e5dcc10ce0(local_310);
      thunk_FUN_1e5dcc2a450(local_420);
      thunk_FUN_1e5dcc10ce0(local_330);
      local_45c = local_440;
    }
  }
  else {
    local_3f0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,0);
    local_3e8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
    local_45c = 2;
    thunk_FUN_1e5dcc2a450(local_420);
    thunk_FUN_1e5dcc10ce0(local_330);
  }
  return local_45c;
}

