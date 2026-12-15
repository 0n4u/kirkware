/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72b00
 * RVA: 0x72B00
 * Ghidra symbol: FUN_1e5dcc72b00
 * Signature: undefined FUN_1e5dcc72b00(void)
 */

undefined4 FUN_1e5dcc72b00(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  uint local_3a8;
  ulonglong local_3a0;
  uint local_398;
  int local_394;
  undefined1 local_390;
  undefined1 local_38f;
  undefined1 local_38e;
  undefined1 local_38d;
  undefined1 local_38c [4];
  uint local_388;
  uint local_384;
  uint local_380;
  ulonglong local_378;
  ulonglong local_370;
  uint local_368;
  uint local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  undefined4 local_350;
  longlong *local_348;
  ulonglong local_340;
  ulonglong *local_338;
  ulonglong local_330;
  longlong local_328;
  undefined4 local_320;
  code *local_318;
  code *local_310;
  undefined8 local_308;
  code *local_300;
  code *local_2f8;
  longlong local_2f0;
  undefined1 *local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  ulonglong local_2b8;
  ulonglong local_2b0;
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  longlong local_280;
  undefined8 local_278;
  ulonglong local_270;
  ulonglong local_268;
  undefined1 *local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  longlong local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [32];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [32];
  undefined1 local_128 [16];
  undefined1 local_118 [136];
  undefined1 local_90 [104];
  undefined1 local_28 [40];
  
  local_320 = 0;
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if ((cVar1 == '\0') && (cVar1 = FUN_1e5dcc55d40(param_1,1), cVar1 == '\0')) {
    local_318 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"expected lfunction or proto");
    local_350 = 0;
  }
  else {
    FUN_1e5dcc0ca20(local_1b8,&DAT_1e5dd262c80);
    local_310 = DAT_1e5dd3ea118;
    iVar2 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar2 != 0) {
      local_308 = FUN_1e5dcc557e0(local_148,param_1,2);
      FUN_1e5dcc1eb30(local_1b8,local_308);
      thunk_FUN_1e5dcc10ce0(local_148);
    }
    local_378 = 0x14;
    local_300 = DAT_1e5dd3ea130;
    iVar2 = (*DAT_1e5dd3ea130)(param_1,3);
    if (iVar2 != 0) {
      local_2f8 = DAT_1e5dd3ea128;
      dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,3);
      lVar3 = 0;
      if ((9.223372036854776e+18 <= dVar4) &&
         (dVar4 = dVar4 - 9.223372036854776e+18, dVar4 < 9.223372036854776e+18)) {
        lVar3 = -0x8000000000000000;
      }
      local_378 = (longlong)dVar4 + lVar3;
    }
    local_338 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
    local_370 = 0;
    FUN_1e5dcc79690(local_128,1);
    cVar1 = FUN_1e5dcc55db0(param_1,1);
    if (cVar1 == '\0') {
      local_370 = *local_338 & 0x7fffffffffff;
      local_3a0 = *(longlong *)(local_370 + 0x20) - 0x68;
      FUN_1e5dcc35af0(local_118,&DAT_1e5dd262c5c);
    }
    else {
      local_3a0 = *local_338 & 0x7fffffffffff;
      FUN_1e5dcc35af0(local_118,&DAT_1e5dd262c58);
    }
    lVar3 = FUN_1e5dcc794b0(local_1b8,0x6f,0);
    if (lVar3 != -1) {
      FUN_1e5dcc35af0(local_118,&DAT_1e5dd262cac);
      local_2f0 = local_3a0 + 0x68;
      local_398 = 0;
      while( true ) {
        if (*(uint *)(local_3a0 + 0xc) < local_378) {
          local_330 = (ulonglong)*(uint *)(local_3a0 + 0xc);
        }
        else {
          local_330 = local_378;
        }
        if (local_330 <= local_398) break;
        local_360 = *(uint *)(local_2f0 + (ulonglong)local_398 * 4);
        local_368 = local_360 & 0xff;
        if (local_368 < 0x61) {
          local_2e8 = local_118;
          local_2d8 = FUN_1e5dcc79810(local_2e8,&LAB_1e5dcc6bd00);
          local_2e0 = FUN_1e5dd0a0c5c(local_198,2);
          local_2c8 = FUN_1e5dcc78e80(local_2d8,local_2e0);
          local_2d0 = FUN_1e5dcc78eb0(&local_390,0x30);
          local_2c0 = FUN_1e5dcc78ec0(local_2c8,local_2d0);
          FUN_1e5dcc37340(local_2c0,(undefined1)local_368);
        }
        local_398 = local_398 + 1;
      }
    }
    local_364 = *(uint *)(local_3a0 + 0x34);
    local_388 = *(uint *)(local_3a0 + 0x30);
    lVar3 = FUN_1e5dcc794b0(local_1b8,99,0);
    if ((lVar3 != -1) && (local_364 + local_388 != 0)) {
      FUN_1e5dcc35af0(local_118,&DAT_1e5dd262cb0);
      local_3a8 = 0;
      local_348 = (longlong *)(*(longlong *)(local_3a0 + 0x20) + (ulonglong)local_388 * -8);
      for (local_384 = 0; local_384 < local_388; local_384 = local_384 + 1) {
        local_280 = *local_348;
        local_2b0 = (ulonglong)local_3a8;
        local_2b8 = local_378;
        local_3a8 = local_3a8 + 1;
        if (local_378 <= local_2b0) break;
        local_2a8 = local_118;
        local_298 = FUN_1e5dcc79810(local_2a8,&LAB_1e5dcc6bd00);
        local_2a0 = FUN_1e5dd0a0c5c(local_188,2);
        local_288 = FUN_1e5dcc78e80(local_298,local_2a0);
        local_290 = FUN_1e5dcc78eb0(&local_38f,0x30);
        local_278 = FUN_1e5dcc78ec0(local_288,local_290);
        local_35c = (uint)*(byte *)(local_280 + 9);
        FUN_1e5dcc37340(local_278,local_35c);
        local_348 = local_348 + 1;
      }
      local_328 = *(longlong *)(local_3a0 + 0x20);
      for (local_380 = 0; local_380 < local_364; local_380 = local_380 + 1) {
        local_268 = (ulonglong)local_3a8;
        local_270 = local_378;
        local_3a8 = local_3a8 + 1;
        if (local_378 <= local_268) break;
        local_260 = local_118;
        local_250 = FUN_1e5dcc79810(local_260,&LAB_1e5dcc6bd00);
        local_258 = FUN_1e5dd0a0c5c(local_178,2);
        local_240 = FUN_1e5dcc78e80(local_250,local_258);
        local_248 = FUN_1e5dcc78eb0(&local_38e,0x30);
        local_238 = FUN_1e5dcc78ec0(local_240,local_248);
        FUN_1e5dcc37340(local_238,0xd);
        local_328 = local_328 + 8;
      }
    }
    if (local_370 == 0) {
      lVar3 = FUN_1e5dcc794b0(local_1b8,0x75,0);
      if ((lVar3 != -1) && (*(char *)(local_3a0 + 0x3c) != '\0')) {
        local_1f8 = FUN_1e5dcc35af0(local_118,&DAT_1e5dd262c84);
        local_1e8 = FUN_1e5dcc79810(local_1f8,&LAB_1e5dcc6bd00);
        local_1f0 = FUN_1e5dd0a0c5c(local_158,2);
        local_1d8 = FUN_1e5dcc78e80(local_1e8,local_1f0);
        local_1e0 = FUN_1e5dcc78eb0(local_38c,0x30);
        local_1d0 = FUN_1e5dcc78ec0(local_1d8,local_1e0);
        local_354 = (uint)*(byte *)(local_3a0 + 0x3c);
        FUN_1e5dcc37340(local_1d0,local_354);
      }
    }
    else {
      lVar3 = FUN_1e5dcc794b0(local_1b8,0x75,0);
      if ((lVar3 != -1) && (*(char *)(local_370 + 0xb) != '\0')) {
        FUN_1e5dcc35af0(local_118,&DAT_1e5dd262c84);
        local_394 = 0;
        while( true ) {
          if (*(byte *)(local_370 + 0xb) < local_378) {
            local_340 = (ulonglong)*(byte *)(local_370 + 0xb);
          }
          else {
            local_340 = local_378;
          }
          if (local_340 <= (ulonglong)(longlong)local_394) break;
          local_208 = *(longlong *)(local_370 + 0x28 + (longlong)local_394 * 8);
          local_230 = local_118;
          local_220 = FUN_1e5dcc79810(local_230,&LAB_1e5dcc6bd00);
          local_228 = FUN_1e5dd0a0c5c(local_168,2);
          local_210 = FUN_1e5dcc78e80(local_220,local_228);
          local_218 = FUN_1e5dcc78eb0(&local_38d,0x30);
          local_200 = FUN_1e5dcc78ec0(local_210,local_218);
          local_358 = ~(uint)((longlong)**(undefined8 **)(local_208 + 0x20) >> 0x2f) & 0xff;
          FUN_1e5dcc37340(local_200,local_358);
          local_394 = local_394 + 1;
        }
      }
    }
    local_1c8 = local_28;
    local_1c0 = FUN_1e5dcc79570(local_128,local_1c8);
    FUN_1e5dcc55850(param_1,local_1c0);
    local_350 = 1;
    FUN_1e5dcc79590(local_90);
    FUN_1e5dcc377e0(local_90);
    thunk_FUN_1e5dcc10ce0(local_1b8);
  }
  return local_350;
}

