/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9b1f0
 * RVA: 0x9B1F0
 * Ghidra symbol: FUN_1e5dcc9b1f0
 * Signature: undefined FUN_1e5dcc9b1f0(void)
 */

ulonglong FUN_1e5dcc9b1f0(undefined8 param_1,int param_2,undefined1 param_3)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int local_310;
  int local_30c;
  int local_308;
  int local_300;
  int local_2f8;
  int local_2f0;
  longlong local_2e0;
  undefined1 local_2c8 [24];
  undefined1 *local_2b0;
  undefined8 local_2a8;
  code *local_2a0;
  longlong local_298;
  longlong local_290;
  undefined1 *local_288;
  undefined8 local_280;
  undefined8 local_278;
  code *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 local_258;
  code *local_250;
  undefined1 *local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  code *local_220;
  undefined1 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  code *local_200;
  undefined1 *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  code *local_1c8;
  undefined1 *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  undefined1 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  code *local_180;
  code *local_178;
  code *local_170;
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  if (DAT_1e5dd3ea0b8 == '\0') {
    local_170 = DAT_1e5dd3ea5c0;
    uVar6 = (*DAT_1e5dd3ea5c0)(param_1,param_2,param_3);
  }
  else {
    DAT_1e5dd3ea0b8 = '\0';
    local_2b0 = local_168;
    local_2a8 = FUN_1e5dcc0ca20(local_2b0,"client");
    lVar7 = FUN_1e5dcc56f80(local_2a8);
    if (lVar7 == 0) {
      local_2a0 = DAT_1e5dd3ea5c0;
      uVar6 = (*DAT_1e5dd3ea5c0)(param_1,param_2,param_3);
    }
    else {
      FUN_1e5dcc57020(local_2c8);
      local_2e0 = FUN_1e5dcc0eab0(local_2c8);
      local_298 = FUN_1e5dcc0eaa0(local_2c8);
      for (; local_2e0 != local_298; local_2e0 = local_2e0 + 0x28) {
        local_290 = local_2e0;
        lVar1 = *(longlong *)(local_2e0 + 0x20);
        if (lVar1 == lVar7) {
          local_288 = local_148;
          local_280 = FUN_1e5dcc0f400(local_288,&DAT_1e5dd2fa5c0);
          local_278 = local_280;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_280);
          if (cVar2 != '\0') {
            for (local_308 = 0; local_308 < param_2; local_308 = local_308 + 1) {
              local_270 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar1,-param_2);
            }
            local_268 = local_128;
            local_260 = FUN_1e5dcc0f400(local_268,&DAT_1e5dd2fa5c0);
            local_258 = local_260;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_260,param_2,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_250 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar1,param_2 + 3);
                FUN_1e5dcc0eac0(local_2c8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
          local_248 = local_108;
          local_240 = FUN_1e5dcc0ca20(local_248,&DAT_1e5dd263ee8);
          local_238 = local_240;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_240);
          if (cVar2 != '\0') {
            local_230 = local_e8;
            local_228 = FUN_1e5dcc0f400(local_230,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar1,local_228);
            for (local_300 = 0; local_300 < param_2; local_300 = local_300 + 1) {
              local_220 = DAT_1e5dd3ea168;
              (*DAT_1e5dd3ea168)(lVar1,-(param_2 + 1));
            }
            local_218 = local_c8;
            local_210 = FUN_1e5dcc0ca20(local_218,&DAT_1e5dd263ee8);
            local_208 = local_210;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_210,param_2,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_200 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar1,param_2 + 3);
                FUN_1e5dcc0eac0(local_2c8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
        }
        else {
          local_1f8 = local_a8;
          local_1f0 = FUN_1e5dcc0f400(local_1f8,&DAT_1e5dd2fa5c0);
          local_1e8 = local_1f0;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_1f0);
          if (cVar2 != '\0') {
            local_2f8 = 0;
            for (local_310 = 0; local_310 < param_2; local_310 = local_310 + 1) {
              iVar4 = FUN_1e5dcc58410(lVar7,lVar1,local_310 - param_2,1);
              if (iVar4 == 0) {
                local_2f8 = local_2f8 + 1;
              }
            }
            local_1e0 = local_88;
            local_1d8 = FUN_1e5dcc0f400(local_1e0,&DAT_1e5dd2fa5c0);
            local_1d0 = local_1d8;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_1d8,local_2f8,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_1c8 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar7,param_2 + 3);
                FUN_1e5dcc0eac0(local_2c8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
          local_1c0 = local_68;
          local_1b8 = FUN_1e5dcc0ca20(local_1c0,&DAT_1e5dd263ee8);
          local_1b0 = local_1b8;
          cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,lVar1,local_1b8);
          if (cVar2 != '\0') {
            local_1a8 = local_48;
            local_1a0 = FUN_1e5dcc0f400(local_1a8,&DAT_1e5dd2fa5c0);
            FUN_1e5dcc55850(lVar1,local_1a0);
            local_2f0 = 0;
            for (local_30c = 0; local_30c < param_2; local_30c = local_30c + 1) {
              iVar4 = FUN_1e5dcc58410(lVar7,lVar1,local_30c - param_2,1);
              if (iVar4 == 0) {
                local_2f0 = local_2f0 + 1;
              }
            }
            local_198 = local_28;
            local_190 = FUN_1e5dcc0ca20(local_198,&DAT_1e5dd263ee8);
            local_188 = local_190;
            iVar4 = FUN_1e5dcd4d410(DAT_1e5dd7696c0,lVar1,local_190,local_2f0 + 1,1);
            if (0 < iVar4) {
              cVar2 = FUN_1e5dcc55c00(lVar1,0xffffffff);
              if (cVar2 != '\0') {
                local_180 = DAT_1e5dd3ea160;
                iVar5 = (*DAT_1e5dd3ea160)(lVar1,0xffffffff);
                FUN_1e5dcc55e80(lVar1,iVar4);
                FUN_1e5dcc55e80(lVar7,param_2 + 3);
                FUN_1e5dcc0eac0(local_2c8);
                return (ulonglong)(iVar5 != 0);
              }
              FUN_1e5dcc55e80(lVar1,iVar4);
            }
          }
        }
      }
      local_178 = DAT_1e5dd3ea5c0;
      bVar3 = (*DAT_1e5dd3ea5c0)(param_1,param_2,param_3);
      FUN_1e5dcc0eac0(local_2c8);
      uVar6 = (ulonglong)bVar3;
    }
  }
  return uVar6;
}

