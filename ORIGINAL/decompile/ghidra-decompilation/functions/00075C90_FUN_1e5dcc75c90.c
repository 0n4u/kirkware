/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc75c90
 * RVA: 0x75C90
 * Ghidra symbol: FUN_1e5dcc75c90
 * Signature: undefined FUN_1e5dcc75c90(void)
 */

undefined4 FUN_1e5dcc75c90(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  double dVar8;
  longlong local_320;
  uint local_318;
  int local_314;
  uint local_310;
  ulonglong local_308;
  ulonglong local_300;
  longlong local_2f8;
  longlong local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  ulonglong local_2d8;
  longlong local_2d0;
  longlong *local_2c8;
  vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_> local_2c0 [24];
  undefined8 local_2a8;
  ulonglong local_2a0;
  ulonglong local_298;
  ulonglong local_290;
  undefined1 local_288 [8];
  undefined1 local_280 [16];
  undefined1 local_270 [40];
  code *local_248;
  code *local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  code *local_218;
  code *local_210;
  code *local_208;
  code *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  longlong local_1e8;
  code *local_1e0;
  longlong local_1d8;
  undefined1 *local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  code *local_1b8;
  code *local_1b0;
  code *local_1a8;
  code *local_1a0;
  longlong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined1 local_148 [24];
  undefined1 local_130 [24];
  undefined1 local_118 [24];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [32];
  undefined1 local_c0 [24];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_158 = 0;
  FUN_1e5dcc53020(param_1,1);
  FUN_1e5dcc52e20(param_1,2);
  local_290 = 0x32;
  local_248 = DAT_1e5dd3ea130;
  iVar2 = (*DAT_1e5dd3ea130)(param_1,3);
  if (iVar2 != 0) {
    local_240 = DAT_1e5dd3ea128;
    dVar8 = (double)(*DAT_1e5dd3ea128)(param_1,3);
    lVar3 = 0;
    if ((9.223372036854776e+18 <= dVar8) &&
       (dVar8 = dVar8 - 9.223372036854776e+18, dVar8 < 9.223372036854776e+18)) {
      lVar3 = -0x8000000000000000;
    }
    local_290 = (longlong)dVar8 + lVar3;
  }
  puVar4 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  local_298 = *puVar4 & 0x7fffffffffff;
  FUN_1e5dcc29bd0(local_2c0);
  FUN_1e5dcc1e8b0(local_2c0,&local_298);
  FUN_1e5dcc78f70(local_288);
  local_238 = FUN_1e5dcc29bd0(local_c0);
  local_230 = local_238;
  local_228 = local_238;
  uVar5 = FUN_1e5dcc78f50(local_288,&local_298);
  FUN_1e5dcc79380(uVar5,local_228);
  thunk_FUN_1e5dcc2a450(local_c0);
  local_2d8 = 0;
  do {
    do {
      while( true ) {
        lVar3 = FUN_1e5dcc79490(local_2c0);
        if ((lVar3 == 0) || (local_290 <= local_2d8)) {
          local_2e0 = 0;
          FUN_1e5dcc0e9c0(local_270);
          FUN_1e5dcc78ee0(local_280);
          FUN_1e5dcc0e9c0(local_2c0);
          return local_2e0;
        }
        local_2d8 = local_2d8 + 1;
        puVar6 = (undefined8 *)FUN_1e5dcc0e880(local_2c0,local_f0);
        local_220 = *puVar6;
        uVar5 = std::vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_>::erase
                          (local_2c0,local_e8,local_220);
        plVar7 = (longlong *)FUN_1e5dcc0eab0(uVar5);
        local_320 = *plVar7;
        if (*(char *)(local_320 + 9) != '\v') break;
        FUN_1e5dcc558b0(param_1,local_320,0);
        local_218 = DAT_1e5dd3ea168;
        (*DAT_1e5dd3ea168)(param_1,2);
        local_210 = DAT_1e5dd3ea168;
        (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
        iVar2 = FUN_1e5dcc55730(param_1,1,1);
        if (iVar2 != 0) {
          local_208 = DAT_1e5dd3ea138;
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          local_2e8 = 1;
          FUN_1e5dcc0e9c0(local_270);
          FUN_1e5dcc78ee0(local_280);
          FUN_1e5dcc0e9c0(local_2c0);
          return local_2e8;
        }
        cVar1 = FUN_1e5dcc55c00(param_1,0xffffffff);
        if (cVar1 != '\0') {
          local_200 = DAT_1e5dd3ea160;
          iVar2 = (*DAT_1e5dd3ea160)(param_1,0xffffffff);
          if (iVar2 != 0) {
            FUN_1e5dcc55e80(param_1,2);
            FUN_1e5dcc558b0(param_1,local_320,0);
            FUN_1e5dcc55e50(param_1);
            local_1f0 = FUN_1e5dcc60c00(local_288,local_100,&local_320);
            local_1f8 = FUN_1e5dcc0e870(local_288,local_f8);
            cVar1 = FUN_1e5dcc0e860(local_1f0,local_1f8);
            if (cVar1 == '\0') {
              local_314 = 0;
              local_2a8 = FUN_1e5dcc78f50(local_288,&local_320);
              local_2f0 = FUN_1e5dcc0eab0(local_2a8);
              local_1e8 = FUN_1e5dcc0eaa0(local_2a8);
              for (; local_2f0 != local_1e8; local_2f0 = local_2f0 + 0x20) {
                local_1d8 = local_2f0;
                local_1e0 = DAT_1e5dd3ea590;
                local_314 = local_314 + 1;
                (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_314,0));
                local_1d0 = local_28;
                local_1c8 = FUN_1e5dcc0f400(local_1d0,local_1d8);
                FUN_1e5dcc55850(param_1,local_1c8);
                local_1c0 = DAT_1e5dd3ea468;
                (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
              }
            }
            local_2e4 = 2;
            FUN_1e5dcc0e9c0(local_270);
            FUN_1e5dcc78ee0(local_280);
            FUN_1e5dcc0e9c0(local_2c0);
            return local_2e4;
          }
        }
        FUN_1e5dcc55e80(param_1,1);
        local_1b8 = DAT_1e5dd3ea338;
        iVar2 = (*DAT_1e5dd3ea338)(param_1,0xffffffff);
        if (iVar2 != 0) {
          local_1b0 = DAT_1e5dd3ea138;
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          FUN_1e5dcc559b0(param_1,0xffffffff,"__index");
          local_1a8 = DAT_1e5dd3ea138;
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
          if ((cVar1 == '\0') && (cVar1 = FUN_1e5dcc55d40(param_1,0xffffffff), cVar1 == '\0')) {
            FUN_1e5dcc55e80(param_1,1);
          }
          else {
            puVar4 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
            local_2a0 = *puVar4 & 0x7fffffffffff;
            FUN_1e5dcc1e8b0(local_2c0,&local_2a0);
            uVar5 = FUN_1e5dcc78f50(local_288,&local_320);
            FUN_1e5dcc793d0(local_148,uVar5);
            FUN_1e5dcc0ca20(local_e0,&DAT_1e5dd262d40);
            thunk_FUN_1e5dcc384d0(local_148,local_e0);
            thunk_FUN_1e5dcc10ce0(local_e0);
            uVar5 = FUN_1e5dcc78f50(local_288,&local_2a0);
            FUN_1e5dcc36aa0(uVar5,local_148);
            FUN_1e5dcc55e80(param_1,1);
            thunk_FUN_1e5dcc2a450(local_148);
          }
        }
      }
    } while ((*(char *)(local_320 + 9) != '\b') || (*(char *)(local_320 + 10) != '\0'));
    FUN_1e5dcc558b0(param_1,local_320,0);
    for (local_308 = 1; local_308 <= *(byte *)(local_320 + 0xb); local_308 = local_308 + 1) {
      local_1a0 = DAT_1e5dd3ea500;
      local_198 = (*DAT_1e5dd3ea500)(param_1,0xffffffff,local_308 & 0xffffffff);
      if (local_198 == 0) break;
      puVar4 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
      local_300 = *puVar4 & 0x7fffffffffff;
      if (local_300 == 0) {
        FUN_1e5dcc55e80(param_1,1);
        break;
      }
      if ((*(char *)(local_300 + 9) == '\v') ||
         ((*(char *)(local_300 + 9) == '\b' && (*(char *)(local_300 + 10) == '\0')))) {
        FUN_1e5dcc1e8b0(local_2c0,&local_300);
        uVar5 = FUN_1e5dcc78f50(local_288,&local_320);
        FUN_1e5dcc793d0(local_130,uVar5);
        local_190 = FUN_1e5dcc28fc0(local_88,local_308);
        local_188 = local_190;
        local_180 = FUN_1e5dcc6abc0(local_a8,&DAT_1e5dd262d18,local_190);
        local_178 = local_180;
        thunk_FUN_1e5dcc384d0(local_130,local_180);
        thunk_FUN_1e5dcc10ce0(local_a8);
        thunk_FUN_1e5dcc10ce0(local_88);
        uVar5 = FUN_1e5dcc78f50(local_288,&local_300);
        FUN_1e5dcc36aa0(uVar5,local_130);
        thunk_FUN_1e5dcc2a450(local_130);
      }
      FUN_1e5dcc55e80(param_1,1);
    }
    FUN_1e5dcc55e80(param_1,1);
    lVar3 = *(longlong *)(local_320 + 0x20);
    local_2d0 = lVar3 + -0x68;
    local_154 = *(undefined4 *)(lVar3 + -0x34);
    local_310 = *(uint *)(lVar3 + -0x38);
    local_2c8 = (longlong *)(*(longlong *)(lVar3 + -0x48) + (ulonglong)local_310 * -8);
    for (local_318 = 0; local_318 < local_310; local_318 = local_318 + 1) {
      local_2f8 = *local_2c8;
      if ((local_2f8 != 0) &&
         ((*(char *)(local_2f8 + 9) == '\v' ||
          ((*(char *)(local_2f8 + 9) == '\b' && (*(char *)(local_2f8 + 10) == '\0')))))) {
        FUN_1e5dcc1e8b0(local_2c0,&local_2f8);
        uVar5 = FUN_1e5dcc78f50(local_288,&local_320);
        FUN_1e5dcc793d0(local_118,uVar5);
        local_170 = FUN_1e5dcc6bc60(local_48,local_318 + 1);
        local_168 = local_170;
        local_160 = FUN_1e5dcc6abc0(local_68,&DAT_1e5dd262d1c,local_170);
        local_150 = local_160;
        thunk_FUN_1e5dcc384d0(local_118,local_160);
        thunk_FUN_1e5dcc10ce0(local_68);
        thunk_FUN_1e5dcc10ce0(local_48);
        uVar5 = FUN_1e5dcc78f50(local_288,&local_2f8);
        FUN_1e5dcc36aa0(uVar5,local_118);
        thunk_FUN_1e5dcc2a450(local_118);
      }
      local_2c8 = local_2c8 + 1;
    }
  } while( true );
}

