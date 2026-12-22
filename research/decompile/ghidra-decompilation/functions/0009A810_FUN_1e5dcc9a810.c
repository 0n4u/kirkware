/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9a810
 * RVA: 0x9A810
 * Ghidra symbol: FUN_1e5dcc9a810
 * Signature: undefined FUN_1e5dcc9a810(void)
 */

ulonglong FUN_1e5dcc9a810(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int local_320;
  int local_31c;
  int local_318;
  int local_310;
  int local_308;
  int local_300;
  longlong local_2f0;
  undefined1 local_2d8 [24];
  undefined1 *local_2c0;
  undefined8 local_2b8;
  code *local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  undefined1 *local_298;
  undefined8 local_290;
  undefined8 local_288;
  code *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 local_268;
  code *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined1 *local_240;
  undefined8 local_238;
  code *local_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined8 local_218;
  code *local_210;
  undefined1 *local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  code *local_1d8;
  undefined1 *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined1 *local_1b8;
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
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
    local_178 = DAT_1e5dd3ea5b0;
    uVar6 = (*DAT_1e5dd3ea5b0)(param_1,param_2);
  }
  else {
    DAT_1e5dd3ea0b8 = '\0';
    local_2c0 = local_170;
    local_2b8 = FUN_1e5dcc0ca20(local_2c0,"client");
    lVar7 = FUN_1e5dcc56f80(local_2b8);
    if (lVar7 == 0) {
      local_2b0 = DAT_1e5dd3ea5b0;
      uVar6 = (*DAT_1e5dd3ea5b0)(param_1,param_2);
    }
    else {
      FUN_1e5dcc57020(local_2d8);
      local_2f0 = FUN_1e5dcc0eab0(local_2d8);
      local_2a8 = FUN_1e5dcc0eaa0(local_2d8);
      for (; local_2f0 != local_2a8; local_2f0 = local_2f0 + 0x28) {
        local_2a0 = local_2f0;
        lVar1 = *(longlong *)(local_2f0 + 0x20);
        if (lVar1 == lVar7) {
          local_298 = local_150;
          local_290 = FUN_1e5dcc0f400(local_298,&DAT_1e5dd2fa5c0);
          local_288 = local_290;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_290);
          if (cVar2 != '\0') {
            for (local_318 = 0; local_318 < param_2; local_318 = local_318 + 1) {
              local_280 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar1,-param_2);
            }
            local_278 = local_130;
            local_270 = FUN_1e5dcc0f400(local_278,&DAT_1e5dd2fa5c0);
            local_268 = local_270;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_270,param_2,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_260 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar1,param_2 + 3);
                FUN_1e5dcc0eac0(local_2d8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
          local_258 = local_110;
          local_250 = FUN_1e5dcc0ca20(local_258,&DAT_1e5dd263ee8);
          local_248 = local_250;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_250);
          if (cVar2 != '\0') {
            local_240 = local_f0;
            local_238 = FUN_1e5dcc0f400(local_240,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar1,local_238);
            for (local_310 = 0; local_310 < param_2; local_310 = local_310 + 1) {
              local_230 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar1,-(param_2 + 1));
            }
            local_228 = local_d0;
            local_220 = FUN_1e5dcc0ca20(local_228,&DAT_1e5dd263ee8);
            local_218 = local_220;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_220,param_2,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_210 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar1,param_2 + 3);
                FUN_1e5dcc0eac0(local_2d8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
        }
        else {
          local_208 = local_b0;
          local_200 = FUN_1e5dcc0f400(local_208,&DAT_1e5dd2fa5c0);
          local_1f8 = local_200;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_200);
          if (cVar2 != '\0') {
            local_308 = 0;
            for (local_320 = 0; local_320 < param_2; local_320 = local_320 + 1) {
              iVar4 = FUN_1e5dcc58410(lVar7,lVar1,local_320 - param_2,1);
              if (iVar4 == 0) {
                local_308 = local_308 + 1;
              }
            }
            local_1f0 = local_90;
            local_1e8 = FUN_1e5dcc0f400(local_1f0,&DAT_1e5dd2fa5c0);
            local_1e0 = local_1e8;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_1e8,local_308,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_1d8 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar7,param_2 + 3);
                FUN_1e5dcc0eac0(local_2d8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
          local_1d0 = local_70;
          local_1c8 = FUN_1e5dcc0ca20(local_1d0,&DAT_1e5dd263ee8);
          local_1c0 = local_1c8;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_1c8);
          if (cVar2 != '\0') {
            local_1b8 = local_50;
            local_1b0 = FUN_1e5dcc0f400(local_1b8,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar1,local_1b0);
            local_300 = 0;
            for (local_31c = 0; local_31c < param_2; local_31c = local_31c + 1) {
              iVar4 = FUN_1e5dcc58410(lVar7,lVar1,local_31c - param_2,1);
              if (iVar4 == 0) {
                local_300 = local_300 + 1;
              }
            }
            local_1a8 = local_30;
            local_1a0 = FUN_1e5dcc0ca20(local_1a8,&DAT_1e5dd263ee8);
            local_198 = local_1a0;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_1a0,local_300 + 1,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_190 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar7,param_2 + 3);
                FUN_1e5dcc0eac0(local_2d8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
        }
      }
      cVar2 = FUN_1e5dcc29960(&DAT_1e5dd2fa5c0,"InputMouseApply");
      if (cVar2 == '\0') {
        local_180 = DAT_1e5dd3ea5b0;
        bVar3 = (*DAT_1e5dd3ea5b0)(param_1,param_2);
        FUN_1e5dcc0eac0(local_2d8);
        uVar6 = (ulonglong)bVar3;
      }
      else {
        local_188 = DAT_1e5dd3ea5b0;
        bVar3 = (*DAT_1e5dd3ea5b0)(param_1,param_2);
        DAT_1e5dd3d4a9d = bVar3;
        FUN_1e5dcc0eac0(local_2d8);
        uVar6 = (ulonglong)bVar3;
      }
    }
  }
  return uVar6;
}

