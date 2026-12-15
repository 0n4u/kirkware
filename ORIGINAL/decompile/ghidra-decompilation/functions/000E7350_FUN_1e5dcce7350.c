/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce7350
 * RVA: 0xE7350
 * Ghidra symbol: FUN_1e5dcce7350
 * Signature: undefined FUN_1e5dcce7350(void)
 */

void FUN_1e5dcce7350(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  longlong lVar4;
  undefined1 uVar5;
  longlong local_3f0;
  longlong *local_3e8;
  longlong local_3e0;
  longlong local_3d8;
  undefined1 *local_3d0;
  longlong *local_3c8;
  longlong *local_3c0;
  longlong *local_3b8;
  longlong local_3b0;
  longlong local_3a8;
  undefined1 *local_3a0;
  longlong *local_398;
  longlong *local_390;
  longlong *local_388;
  longlong local_380;
  longlong local_378;
  undefined1 *local_370;
  longlong *local_368;
  longlong *local_360;
  longlong *local_358;
  longlong local_350;
  longlong local_348;
  undefined1 *local_340;
  longlong *local_338;
  longlong *local_330;
  longlong *local_328;
  longlong local_320;
  undefined1 local_318 [8];
  longlong local_310;
  undefined4 local_308;
  undefined1 local_300 [32];
  longlong local_2e0;
  undefined1 local_2d8 [32];
  undefined1 local_2b8;
  longlong local_2b0;
  undefined2 local_2a8;
  undefined1 local_2a0 [32];
  longlong local_280;
  undefined1 local_278 [32];
  longlong local_258;
  undefined1 local_250 [32];
  undefined1 local_230 [32];
  undefined1 local_210 [32];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [64];
  undefined1 local_150 [64];
  undefined1 local_110 [64];
  undefined1 local_d0 [64];
  undefined1 local_90 [64];
  undefined1 local_50 [80];
  
  FUN_1e5dcc29aa0(local_318,*param_1 + 0x7c8);
  piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
  if (*piVar3 == 0) {
    lVar4 = FUN_1e5dcc0eab0(param_2);
    FUN_1e5dcc0f400(local_230,*(undefined8 *)(lVar4 + 8));
    lVar4 = FUN_1e5dcc0eab0(param_2);
    uVar5 = *(undefined1 *)(lVar4 + 0xd8);
    lVar4 = *param_1;
    local_2e0 = *param_1;
    FUN_1e5dcc0f400(local_2d8,local_230,param_3,param_4,uVar5);
    local_2b8 = uVar5;
    FUN_1e5dccfe560(local_190,&local_2e0);
    FUN_1e5dcd02df0(lVar4 + 0x818,local_190);
    FUN_1e5dcc2faa0(local_190);
    thunk_FUN_1e5dcc10ce0(local_2d8);
    thunk_FUN_1e5dcc10ce0(local_230);
  }
  else {
    piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
    if (*piVar3 == 1) {
      local_3e0 = *param_1 + 0x818;
      local_3f0 = *param_1;
      local_3e8 = &local_3f0;
      FUN_1e5dccfe5c0(local_150,local_3e8);
      FUN_1e5dcd02df0(local_3e0,local_150);
      FUN_1e5dcc2faa0(local_150);
    }
    else {
      piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
      if (*piVar3 == 2) {
        lVar4 = FUN_1e5dcc0eab0(param_2);
        uVar1 = *(undefined2 *)(lVar4 + 0xa8);
        lVar4 = FUN_1e5dcc0eab0(param_2);
        FUN_1e5dcc0f400(local_210,lVar4 + 0xb0);
        local_3b0 = *param_1 + 0x818;
        local_3d8 = *param_1;
        local_3d0 = local_2a0;
        local_2b0 = local_3d8;
        local_2a8 = uVar1;
        FUN_1e5dcc0f400(local_3d0,local_210);
        local_3c8 = &local_2b0;
        local_3c0 = local_3c8;
        local_3b8 = local_3c8;
        FUN_1e5dccfe5f0(local_110,local_3c8);
        FUN_1e5dcd02df0(local_3b0,local_110);
        FUN_1e5dcc2faa0(local_110);
        thunk_FUN_1e5dcc10ce0(local_2a0);
        thunk_FUN_1e5dcc10ce0(local_210);
      }
      else {
        piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
        if (*piVar3 == 3) {
          lVar4 = FUN_1e5dcc0eab0(param_2);
          uVar2 = *(undefined4 *)(lVar4 + 0x28);
          lVar4 = FUN_1e5dcc0eab0(param_2);
          FUN_1e5dcc0f400(local_1f0,lVar4 + 0x30);
          local_380 = *param_1 + 0x818;
          local_3a8 = *param_1;
          local_3a0 = local_300;
          local_310 = local_3a8;
          local_308 = uVar2;
          FUN_1e5dcc0f400(local_3a0,local_1f0);
          local_398 = &local_310;
          local_390 = local_398;
          local_388 = local_398;
          FUN_1e5dccfe650(local_d0,local_398);
          FUN_1e5dcd02df0(local_380,local_d0);
          FUN_1e5dcc2faa0(local_d0);
          thunk_FUN_1e5dcc10ce0(local_300);
          thunk_FUN_1e5dcc10ce0(local_1f0);
        }
        else {
          piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
          if (*piVar3 == 4) {
            lVar4 = FUN_1e5dcc0eab0(param_2);
            FUN_1e5dcc0f400(local_1b0,*(undefined8 *)(lVar4 + 8));
            local_350 = *param_1 + 0x818;
            local_378 = *param_1;
            local_370 = local_278;
            local_280 = local_378;
            FUN_1e5dcc0f400(local_370,local_1b0);
            local_368 = &local_280;
            local_360 = local_368;
            local_358 = local_368;
            FUN_1e5dccfe6b0(local_90,local_368);
            FUN_1e5dcd02df0(local_350,local_90);
            FUN_1e5dcc2faa0(local_90);
            thunk_FUN_1e5dcc10ce0(local_278);
            thunk_FUN_1e5dcc10ce0(local_1b0);
          }
          else {
            piVar3 = (int *)FUN_1e5dcc0eab0(param_2);
            if (*piVar3 == 5) {
              lVar4 = FUN_1e5dcc0eab0(param_2);
              FUN_1e5dcc0f400(local_1d0,*(undefined8 *)(lVar4 + 8));
              local_320 = *param_1 + 0x818;
              local_348 = *param_1;
              local_340 = local_250;
              local_258 = local_348;
              FUN_1e5dcc0f400(local_340,local_1d0);
              local_338 = &local_258;
              local_330 = local_338;
              local_328 = local_338;
              FUN_1e5dccfe700(local_50,local_338);
              FUN_1e5dcd02df0(local_320,local_50);
              FUN_1e5dcc2faa0(local_50);
              thunk_FUN_1e5dcc10ce0(local_250);
              thunk_FUN_1e5dcc10ce0(local_1d0);
            }
          }
        }
      }
    }
  }
  FUN_1e5dcc29a90(local_318);
  return;
}

