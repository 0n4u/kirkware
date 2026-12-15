/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6e470
 * RVA: 0x6E470
 * Ghidra symbol: FUN_1e5dcc6e470
 * Signature: undefined FUN_1e5dcc6e470(void)
 */

undefined8 FUN_1e5dcc6e470(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  byte local_428;
  byte local_427;
  byte local_426;
  byte local_425;
  undefined8 local_420;
  ulonglong local_418;
  ulonglong local_410;
  ulonglong local_408;
  undefined8 local_400 [2];
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  ulonglong local_3e0;
  undefined4 local_3d8;
  code *local_3d0;
  code *local_3c8;
  ulonglong *local_3c0;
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
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  code *local_320;
  code *local_318;
  ulonglong *local_308;
  ulonglong *local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  code *local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  longlong local_200;
  ulonglong *local_1f8;
  code *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  undefined1 local_1b0 [8];
  undefined1 local_1a8 [8];
  undefined1 local_1a0 [8];
  undefined1 local_198 [8];
  undefined1 local_190 [8];
  undefined1 local_188 [8];
  undefined1 local_180 [8];
  undefined1 local_178 [8];
  undefined1 local_170 [8];
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  undefined1 local_158 [8];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_3d8 = 0;
  FUN_1e5dcc52e20(param_1,1);
  FUN_1e5dcc52e20(param_1,2);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcc55920(param_1,1);
    local_400[0] = FUN_1e5dcc6be80(uVar3);
    local_420 = FUN_1e5dcc57130(param_1);
    local_3c8 = DAT_1e5dd3ea3d0;
    iVar2 = (*DAT_1e5dd3ea3d0)(param_1,1);
    if (iVar2 == 0) {
      local_308 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
      local_418 = *local_308 & 0x7fffffffffff;
      local_200 = *(longlong *)(local_418 + 0x20) + -0x68;
      local_300 = (ulonglong *)FUN_1e5dcc55920(param_1,2);
      local_408 = *local_300 & 0x7fffffffffff;
      local_1b8 = *(longlong *)(local_408 + 0x20) + -0x68;
      if (*(char *)(local_418 + 0xb) == *(char *)(local_408 + 0xb)) {
        local_3ec = FUN_1e5dcc53060(param_1,2);
        local_258 = FUN_1e5dcc60130(&DAT_1e5dd769540,local_180,&local_420);
        local_260 = FUN_1e5dcc0e880(&DAT_1e5dd769540,local_178);
        cVar1 = FUN_1e5dcc0e860(local_258,local_260);
        if (cVar1 != '\0') {
          local_250 = FUN_1e5dcc60380(local_120);
          local_248 = local_250;
          local_240 = local_250;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_420);
          FUN_1e5dcc61610(uVar3,local_240);
          FUN_1e5dcc60220(local_120);
        }
        local_238 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_420);
        puVar4 = (undefined4 *)FUN_1e5dcc60280(local_238,local_400);
        *puVar4 = local_3ec;
        local_228 = FUN_1e5dcc60130(&DAT_1e5dd769570,local_170,&local_420);
        local_230 = FUN_1e5dcc0e880(&DAT_1e5dd769570,local_168);
        cVar1 = FUN_1e5dcc0e860(local_228,local_230);
        if (cVar1 != '\0') {
          local_220 = FUN_1e5dcc60380(local_110);
          local_218 = local_220;
          local_210 = local_220;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_420);
          FUN_1e5dcc61610(uVar3,local_210);
          FUN_1e5dcc60220(local_110);
        }
        local_208 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_420);
        puVar6 = (undefined1 *)FUN_1e5dcc61520(local_208,local_400);
        *puVar6 = 1;
        FUN_1e5dcc55ff0(param_1,local_200,0,0);
        local_1f8 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        local_3e0 = *local_1f8 & 0x7fffffffffff;
        *(undefined8 *)(local_3e0 + 0x10) = *(undefined8 *)(local_418 + 0x10);
        for (local_427 = 0; local_427 < *(byte *)(local_418 + 0xb); local_427 = local_427 + 1) {
          *(undefined8 *)(local_3e0 + 0x28 + (ulonglong)local_427 * 8) =
               *(undefined8 *)(local_418 + 0x28 + (ulonglong)local_427 * 8);
        }
        local_1f0 = DAT_1e5dd3ea168;
        (*DAT_1e5dd3ea168)(param_1,0xffffffff);
        local_3e8 = FUN_1e5dcc53060(param_1,0xffffffff);
        local_1e0 = FUN_1e5dcc60130(&DAT_1e5dd769520,local_160,&local_420);
        local_1e8 = FUN_1e5dcc0e880(&DAT_1e5dd769520,local_158);
        cVar1 = FUN_1e5dcc0e860(local_1e0,local_1e8);
        if (cVar1 != '\0') {
          local_1d8 = FUN_1e5dcc60380(local_100);
          local_1d0 = local_1d8;
          local_1c8 = local_1d8;
          uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769520,&local_420);
          FUN_1e5dcc61610(uVar3,local_1c8);
          FUN_1e5dcc60220(local_100);
        }
        local_1c0 = FUN_1e5dcc79150(&DAT_1e5dd769520,&local_420);
        puVar4 = (undefined4 *)FUN_1e5dcc60280(local_1c0,local_400);
        *puVar4 = local_3e8;
        *(longlong *)(local_418 + 0x20) = local_1b8 + 0x68;
        *(undefined8 *)(local_418 + 0x10) = *(undefined8 *)(local_408 + 0x10);
        *(undefined1 *)(local_418 + 0xb) = *(undefined1 *)(local_408 + 0xb);
        for (local_426 = 0; local_426 < *(byte *)(local_408 + 0xb); local_426 = local_426 + 1) {
          *(undefined8 *)(local_418 + 0x28 + (ulonglong)local_426 * 8) =
               *(undefined8 *)(local_408 + 0x28 + (ulonglong)local_426 * 8);
        }
        uVar3 = 1;
      }
      else {
        local_268 = DAT_1e5dd3ea218;
        local_2f8 = FUN_1e5dcc17160(local_30,*(undefined1 *)(local_408 + 0xb));
        local_2f0 = local_2f8;
        local_298 = local_2f8;
        local_2e8 = FUN_1e5dcc17160(local_50,*(undefined1 *)(local_418 + 0xb));
        local_2e0 = local_2e8;
        local_2c8 = local_2e8;
        local_2d8 = FUN_1e5dcc0ca20(local_70,"expected same function upvalue count (");
        local_2d0 = local_2d8;
        local_2c0 = local_2d8;
        local_2b8 = FUN_1e5dcc5fa60(local_90,local_2d8,local_2c8);
        local_2b0 = local_2b8;
        local_2a8 = FUN_1e5dcc35a60(local_b0,local_2b8,&DAT_1e5dd262b38);
        local_2a0 = local_2a8;
        local_290 = local_2a8;
        local_288 = FUN_1e5dcc5fa60(local_d0,local_2a8,local_298);
        local_280 = local_288;
        local_278 = FUN_1e5dcc35a60(local_f0,local_288,&DAT_1e5dd25fc48);
        local_270 = local_278;
        uVar3 = FUN_1e5dcc0f3c0(local_278);
        (*local_268)(param_1,uVar3);
        thunk_FUN_1e5dcc10ce0(local_f0);
        thunk_FUN_1e5dcc10ce0(local_d0);
        thunk_FUN_1e5dcc10ce0(local_b0);
        thunk_FUN_1e5dcc10ce0(local_90);
        thunk_FUN_1e5dcc10ce0(local_70);
        thunk_FUN_1e5dcc10ce0(local_50);
        thunk_FUN_1e5dcc10ce0(local_30);
        uVar3 = 0;
      }
    }
    else {
      local_3c0 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
      local_410 = *local_3c0 & 0x7fffffffffff;
      local_3f0 = FUN_1e5dcc53060(param_1,2);
      local_3b0 = FUN_1e5dcc60130(&DAT_1e5dd769550,local_1b0,&local_420);
      local_3b8 = FUN_1e5dcc0e880(&DAT_1e5dd769550,local_1a8);
      cVar1 = FUN_1e5dcc0e860(local_3b0,local_3b8);
      if (cVar1 != '\0') {
        local_3a8 = FUN_1e5dcc60380(local_150);
        local_3a0 = local_3a8;
        local_398 = local_3a8;
        uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_420);
        FUN_1e5dcc61610(uVar3,local_398);
        FUN_1e5dcc60220(local_150);
      }
      local_390 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_420);
      puVar4 = (undefined4 *)FUN_1e5dcc60280(local_390,local_400);
      *puVar4 = local_3f0;
      local_380 = FUN_1e5dcc60130(&DAT_1e5dd769580,local_1a0,&local_420);
      local_388 = FUN_1e5dcc0e880(&DAT_1e5dd769580,local_198);
      cVar1 = FUN_1e5dcc0e860(local_380,local_388);
      if (cVar1 != '\0') {
        local_378 = FUN_1e5dcc60380(local_140);
        local_370 = local_378;
        local_368 = local_378;
        uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769580,&local_420);
        FUN_1e5dcc61610(uVar3,local_368);
        FUN_1e5dcc60220(local_140);
      }
      local_358 = *(undefined8 *)(local_410 + 0x28);
      local_360 = FUN_1e5dcc79150(&DAT_1e5dd769580,&local_420);
      puVar5 = (undefined8 *)FUN_1e5dcc79280(local_360,local_400);
      *puVar5 = local_358;
      local_348 = FUN_1e5dcc60130(&DAT_1e5dd769570,local_190,&local_420);
      local_350 = FUN_1e5dcc0e880(&DAT_1e5dd769570,local_188);
      cVar1 = FUN_1e5dcc0e860(local_348,local_350);
      if (cVar1 != '\0') {
        local_340 = FUN_1e5dcc60380(local_130);
        local_338 = local_340;
        local_330 = local_340;
        uVar3 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_420);
        FUN_1e5dcc61610(uVar3,local_330);
        FUN_1e5dcc60220(local_130);
      }
      local_328 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_420);
      puVar6 = (undefined1 *)FUN_1e5dcc61520(local_328,local_400);
      *puVar6 = 1;
      for (local_425 = 0; local_425 < *(byte *)(local_410 + 0xb); local_425 = local_425 + 1) {
        local_320 = DAT_1e5dd3ea458;
        (*DAT_1e5dd3ea458)(param_1);
      }
      local_318 = DAT_1e5dd3ea388;
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc6c460,*(undefined1 *)(local_410 + 0xb));
      puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
      uVar8 = *puVar7 & 0x7fffffffffff;
      for (local_428 = 0; local_428 < *(byte *)(local_410 + 0xb); local_428 = local_428 + 1) {
        *(undefined8 *)(uVar8 + 0x30 + (ulonglong)local_428 * 8) =
             *(undefined8 *)(local_410 + 0x30 + (ulonglong)local_428 * 8);
      }
      *(undefined8 *)(uVar8 + 0x28) = *(undefined8 *)(local_410 + 0x28);
      *(undefined8 *)(uVar8 + 0x10) = *(undefined8 *)(local_410 + 0x10);
      *(undefined1 *)(uVar8 + 10) = *(undefined1 *)(local_410 + 10);
      *(code **)(local_410 + 0x28) = FUN_1e5dcc6e120;
      uVar3 = 1;
    }
  }
  else {
    local_3d0 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"this function is already hooked");
    uVar3 = 0;
  }
  return uVar3;
}

