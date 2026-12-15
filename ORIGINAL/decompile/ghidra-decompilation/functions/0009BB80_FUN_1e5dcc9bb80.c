/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9bb80
 * RVA: 0x9BB80
 * Ghidra symbol: FUN_1e5dcc9bb80
 * Signature: undefined FUN_1e5dcc9bb80(void)
 */

ulonglong FUN_1e5dcc9bb80(undefined8 param_1,int param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  int local_390;
  int local_388;
  int local_380;
  int local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  int local_354;
  int local_350;
  int local_34c;
  longlong local_348;
  undefined1 local_308 [24];
  undefined1 *local_2f0;
  undefined8 local_2e8;
  code *local_2e0;
  longlong local_2d8;
  longlong local_2d0;
  longlong local_2c8;
  undefined1 *local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  code *local_2a8;
  undefined1 *local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  code *local_288;
  code *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined1 *local_260;
  undefined8 local_258;
  code *local_250;
  undefined1 *local_248;
  undefined8 local_240;
  undefined8 local_238;
  code *local_230;
  code *local_228;
  undefined1 *local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined1 *local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  code *local_1f0;
  code *local_1e8;
  code *local_1e0;
  undefined1 *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined1 *local_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  code *local_198;
  code *local_190;
  code *local_188;
  code *local_180;
  code *local_178;
  undefined1 local_170 [32];
  undefined1 local_150 [32];
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  if (DAT_1e5dd3ea0b8 == '\0') {
    local_178 = DAT_1e5dd3ea610;
    uVar7 = (*DAT_1e5dd3ea610)(param_1,param_2,param_3);
  }
  else {
    DAT_1e5dd3ea0b8 = '\0';
    local_2f0 = local_170;
    local_2e8 = FUN_1e5dcc0ca20(local_2f0,"client");
    lVar8 = FUN_1e5dcc56f80(local_2e8);
    if (lVar8 == 0) {
      local_2e0 = DAT_1e5dd3ea610;
      uVar7 = (*DAT_1e5dd3ea610)(param_1,param_2,param_3);
    }
    else {
      plVar1 = *(longlong **)(lVar8 + 0x78);
      local_2d8 = lVar8;
      FUN_1e5dcc57020(local_308);
      local_348 = FUN_1e5dcc0eab0(local_308);
      local_2d0 = FUN_1e5dcc0eaa0(local_308);
      for (; local_348 != local_2d0; local_348 = local_348 + 0x28) {
        local_2c8 = local_348;
        lVar2 = *(longlong *)(local_348 + 0x20);
        if (lVar2 == lVar8) {
          local_2c0 = local_150;
          local_2b8 = FUN_1e5dcc0f400(local_2c0,&DAT_1e5dd2fa5c0);
          local_2b0 = local_2b8;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar2,local_2b8);
          if (cVar3 != '\0') {
            for (local_354 = 0; local_354 < param_2; local_354 = local_354 + 1) {
              local_2a8 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar2,-param_2);
            }
            local_2a0 = local_130;
            local_298 = FUN_1e5dcc0f400(local_2a0,&DAT_1e5dd2fa5c0);
            local_290 = local_298;
            iVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar2,local_298,param_2,param_3);
            if (0 < iVar5) {
              cVar3 = FUN_1e5dcc55ba0(lVar2,0xffffffff);
              if (cVar3 == '\0') {
                for (local_350 = 0; local_350 < param_2 + 3; local_350 = local_350 + 1) {
                  local_288 = DAT_1e5dd3ea138;
                  (*DAT_1e5dd3ea138)(lVar8,-(iVar5 + 1));
                }
                for (local_390 = 0; local_390 < iVar5; local_390 = local_390 + 1) {
                  plVar9 = (longlong *)(**(code **)(*plVar1 + 0x230))(plVar1);
                  local_280 = *(code **)(*plVar9 + 8);
                  (*local_280)(plVar9,-(local_390 + 1));
                  plVar1[local_390 + 9] = (longlong)plVar9;
                }
                FUN_1e5dcc55e80(lVar8,iVar5);
                FUN_1e5dcc0eac0(local_308);
                return 1;
              }
              FUN_1e5dcc55e80(lVar2,iVar5);
            }
          }
          local_278 = local_110;
          local_270 = FUN_1e5dcc0ca20(local_278,&DAT_1e5dd263ee8);
          local_268 = local_270;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar2,local_270);
          if (cVar3 != '\0') {
            local_260 = local_f0;
            local_258 = FUN_1e5dcc0f400(local_260,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar2,local_258);
            for (local_34c = 0; local_34c < param_2; local_34c = local_34c + 1) {
              local_250 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar2,-(param_2 + 1));
            }
            local_248 = local_d0;
            local_240 = FUN_1e5dcc0ca20(local_248,&DAT_1e5dd263ee8);
            local_238 = local_240;
            iVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar2,local_240,param_2 + 1,param_3);
            if (0 < iVar5) {
              cVar3 = FUN_1e5dcc55ba0(lVar2,0xffffffff);
              if (cVar3 == '\0') {
                for (local_368 = 0; local_368 < param_2 + 3; local_368 = local_368 + 1) {
                  local_230 = DAT_1e5dd3ea138;
                  (*DAT_1e5dd3ea138)(lVar8,-(iVar5 + 1));
                }
                for (local_388 = 0; local_388 < iVar5; local_388 = local_388 + 1) {
                  plVar9 = (longlong *)(**(code **)(*plVar1 + 0x230))(plVar1);
                  local_228 = *(code **)(*plVar9 + 8);
                  (*local_228)(plVar9,-(local_388 + 1));
                  plVar1[local_388 + 9] = (longlong)plVar9;
                }
                FUN_1e5dcc55e80(lVar8,iVar5);
                FUN_1e5dcc0eac0(local_308);
                return 1;
              }
              FUN_1e5dcc55e80(lVar2,iVar5);
            }
          }
        }
        else {
          local_220 = local_b0;
          local_218 = FUN_1e5dcc0f400(local_220,&DAT_1e5dd2fa5c0);
          local_210 = local_218;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar2,local_218);
          if (cVar3 != '\0') {
            local_364 = 0;
            for (local_370 = 0; local_370 < param_2; local_370 = local_370 + 1) {
              iVar5 = FUN_1e5dcc58410(lVar8,lVar2,local_370 - param_2,1);
              if (iVar5 == 0) {
                local_364 = local_364 + 1;
              }
            }
            local_208 = local_90;
            local_200 = FUN_1e5dcc0f400(local_208,&DAT_1e5dd2fa5c0);
            local_1f8 = local_200;
            iVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar2,local_200,local_364,param_3);
            if (0 < iVar5) {
              cVar3 = FUN_1e5dcc55ba0(lVar2,0xffffffff);
              if (cVar3 == '\0') {
                local_380 = 0;
                while( true ) {
                  if (iVar5 <= local_380) {
                    for (local_360 = 0; local_360 < param_2 + 3; local_360 = local_360 + 1) {
                      local_1e8 = DAT_1e5dd3ea138;
                      (*DAT_1e5dd3ea138)(lVar8,-(iVar5 + 1));
                    }
                    for (local_37c = 0; local_37c < iVar5; local_37c = local_37c + 1) {
                      plVar9 = (longlong *)(**(code **)(*plVar1 + 0x230))(plVar1);
                      local_1e0 = *(code **)(*plVar9 + 8);
                      (*local_1e0)(plVar9,-(local_37c + 1));
                      plVar1[local_37c + 9] = (longlong)plVar9;
                    }
                    FUN_1e5dcc55e80(lVar8,iVar5);
                    FUN_1e5dcc55e80(lVar2,iVar5);
                    FUN_1e5dcc0eac0(local_308);
                    return 1;
                  }
                  iVar6 = FUN_1e5dcc58410(lVar2,lVar8,local_380 - iVar5,1);
                  if (iVar6 != 0) break;
                  local_380 = local_380 + 1;
                }
                FUN_1e5dcc55e80(lVar2,iVar5);
                FUN_1e5dcc55e80(lVar8,local_380);
                local_1f0 = DAT_1e5dd3ea610;
                bVar4 = (*DAT_1e5dd3ea610)(param_1,param_2,param_3);
                FUN_1e5dcc0eac0(local_308);
                return (ulonglong)bVar4;
              }
              FUN_1e5dcc55e80(lVar2,iVar5);
            }
          }
          local_1d8 = local_70;
          local_1d0 = FUN_1e5dcc0ca20(local_1d8,&DAT_1e5dd263ee8);
          local_1c8 = local_1d0;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar2,local_1d0);
          if (cVar3 != '\0') {
            local_1c0 = local_50;
            local_1b8 = FUN_1e5dcc0f400(local_1c0,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar2,local_1b8);
            local_35c = 0;
            for (local_36c = 0; local_36c < param_2; local_36c = local_36c + 1) {
              iVar5 = FUN_1e5dcc58410(lVar8,lVar2,local_36c - param_2,1);
              if (iVar5 == 0) {
                local_35c = local_35c + 1;
              }
            }
            local_1b0 = local_30;
            local_1a8 = FUN_1e5dcc0ca20(local_1b0,&DAT_1e5dd263ee8);
            local_1a0 = local_1a8;
            iVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar2,local_1a8,local_35c + 1,param_3);
            if (0 < iVar5) {
              cVar3 = FUN_1e5dcc55ba0(lVar2,0xffffffff);
              if (cVar3 == '\0') {
                local_378 = 0;
                while( true ) {
                  if (iVar5 <= local_378) {
                    for (local_358 = 0; local_358 < param_2 + 3; local_358 = local_358 + 1) {
                      local_190 = DAT_1e5dd3ea138;
                      (*DAT_1e5dd3ea138)(lVar8,-(iVar5 + 1));
                    }
                    for (local_374 = 0; local_374 < iVar5; local_374 = local_374 + 1) {
                      plVar9 = (longlong *)(**(code **)(*plVar1 + 0x230))(plVar1);
                      local_188 = *(code **)(*plVar9 + 8);
                      (*local_188)(plVar9,-(local_374 + 1));
                      plVar1[local_374 + 9] = (longlong)plVar9;
                    }
                    FUN_1e5dcc55e80(lVar8,iVar5);
                    FUN_1e5dcc55e80(lVar2,iVar5);
                    FUN_1e5dcc0eac0(local_308);
                    return 1;
                  }
                  iVar6 = FUN_1e5dcc58410(lVar2,lVar8,local_378 - iVar5,1);
                  if (iVar6 != 0) break;
                  local_378 = local_378 + 1;
                }
                FUN_1e5dcc55e80(lVar2,iVar5);
                FUN_1e5dcc55e80(lVar8,local_378);
                local_198 = DAT_1e5dd3ea610;
                bVar4 = (*DAT_1e5dd3ea610)(param_1,param_2,param_3);
                FUN_1e5dcc0eac0(local_308);
                return (ulonglong)bVar4;
              }
              FUN_1e5dcc55e80(lVar2,iVar5);
            }
          }
        }
      }
      local_180 = DAT_1e5dd3ea610;
      bVar4 = (*DAT_1e5dd3ea610)(param_1,param_2,param_3);
      FUN_1e5dcc0eac0(local_308);
      uVar7 = (ulonglong)bVar4;
    }
  }
  return uVar7;
}

