/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc75360
 * RVA: 0x75360
 * Ghidra symbol: FUN_1e5dcc75360
 * Signature: undefined FUN_1e5dcc75360(void)
 */

longlong FUN_1e5dcc75360(undefined8 param_1,undefined8 param_2,code *param_3,ulonglong param_4)

{
  char cVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong local_290;
  uint local_288;
  uint local_284;
  ulonglong local_280;
  ulonglong local_278;
  longlong local_270;
  longlong local_268;
  ulonglong local_260;
  longlong *local_258;
  vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_> local_250 [24];
  ulonglong local_238;
  ulonglong local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  code *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  longlong local_1e8;
  code *local_1e0;
  code *local_1d8;
  code *local_1d0;
  code *local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  longlong local_178;
  undefined4 local_170;
  undefined1 local_168 [8];
  undefined1 local_160 [16];
  undefined1 local_150 [40];
  undefined1 local_128 [24];
  undefined1 local_110 [24];
  undefined1 local_f8 [24];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [32];
  undefined1 local_a0 [24];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_170 = 0;
  cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar1 == '\0') {
    FUN_1e5dcc55e80(param_1,1);
    local_178 = 0;
  }
  else {
    puVar3 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
    local_238 = *puVar3 & 0x7fffffffffff;
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc29bd0(local_250);
    FUN_1e5dcc1e8b0(local_250,&local_238);
    FUN_1e5dcc78f70(local_168);
    local_220 = FUN_1e5dcc29bd0(local_a0);
    local_218 = local_220;
    local_210 = local_220;
    uVar4 = FUN_1e5dcc78f50(local_168,&local_238);
    FUN_1e5dcc79380(uVar4,local_210);
    thunk_FUN_1e5dcc2a450(local_a0);
    local_260 = 0;
    while ((lVar5 = FUN_1e5dcc79490(local_250), lVar5 != 0 && (local_260 < param_4))) {
      local_260 = local_260 + 1;
      puVar6 = (undefined8 *)FUN_1e5dcc0e880(local_250,local_d0);
      local_208 = *puVar6;
      uVar4 = std::vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_>::erase
                        (local_250,local_e0,local_208);
      plVar7 = (longlong *)FUN_1e5dcc0eab0(uVar4);
      local_290 = *plVar7;
      if (*(char *)(local_290 + 9) == '\v') {
        local_200 = param_3;
        cVar1 = (*param_3)(param_1,local_290);
        if (cVar1 != '\0') {
          local_1f0 = FUN_1e5dcc60c00(local_168,local_c8,&local_290);
          local_1f8 = FUN_1e5dcc0e870(local_168,local_d8);
          cVar1 = FUN_1e5dcc0e860(local_1f0,local_1f8);
          if (cVar1 == '\0') {
            uVar4 = FUN_1e5dcc78f50(local_168,&local_290);
            FUN_1e5dcc36aa0(param_2,uVar4);
          }
          local_1e8 = local_290;
          FUN_1e5dcc0e9c0(local_150);
          FUN_1e5dcc78ee0(local_160);
          FUN_1e5dcc0e9c0(local_250);
          return local_1e8;
        }
        FUN_1e5dcc558b0(param_1,local_290,0);
        local_1e0 = DAT_1e5dd3ea338;
        iVar2 = (*DAT_1e5dd3ea338)(param_1,0xffffffff);
        if (iVar2 == 0) {
          FUN_1e5dcc55e80(param_1,1);
        }
        else {
          local_1d8 = DAT_1e5dd3ea138;
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          FUN_1e5dcc559b0(param_1,0xffffffff,"__index");
          local_1d0 = DAT_1e5dd3ea138;
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
          if ((cVar1 == '\0') && (cVar1 = FUN_1e5dcc55d40(param_1,0xffffffff), cVar1 == '\0')) {
            FUN_1e5dcc55e80(param_1,1);
          }
          else {
            puVar3 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
            local_230 = *puVar3 & 0x7fffffffffff;
            FUN_1e5dcc1e8b0(local_250,&local_230);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_290);
            FUN_1e5dcc793d0(local_128,uVar4);
            FUN_1e5dcc0ca20(local_c0,&DAT_1e5dd262d40);
            thunk_FUN_1e5dcc384d0(local_128,local_c0);
            thunk_FUN_1e5dcc10ce0(local_c0);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_230);
            FUN_1e5dcc36aa0(uVar4,local_128);
            FUN_1e5dcc55e80(param_1,1);
            thunk_FUN_1e5dcc2a450(local_128);
          }
        }
      }
      else if ((*(char *)(local_290 + 9) == '\b') && (*(char *)(local_290 + 10) == '\0')) {
        FUN_1e5dcc558b0(param_1,local_290,0);
        for (local_280 = 1; local_280 <= *(byte *)(local_290 + 0xb); local_280 = local_280 + 1) {
          local_1c8 = DAT_1e5dd3ea500;
          local_1c0 = (*DAT_1e5dd3ea500)(param_1,0xffffffff,local_280 & 0xffffffff);
          if (local_1c0 == 0) break;
          puVar3 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
          local_278 = *puVar3 & 0x7fffffffffff;
          if (local_278 == 0) {
            FUN_1e5dcc55e80(param_1,1);
            break;
          }
          if ((*(char *)(local_278 + 9) == '\v') ||
             ((*(char *)(local_278 + 9) == '\b' && (*(char *)(local_278 + 10) == '\0')))) {
            FUN_1e5dcc1e8b0(local_250,&local_278);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_290);
            FUN_1e5dcc793d0(local_110,uVar4);
            local_1b8 = FUN_1e5dcc28fc0(local_68,local_280);
            local_1b0 = local_1b8;
            local_1a8 = FUN_1e5dcc6abc0(local_88,&DAT_1e5dd262d18,local_1b8);
            local_1a0 = local_1a8;
            thunk_FUN_1e5dcc384d0(local_110,local_1a8);
            thunk_FUN_1e5dcc10ce0(local_88);
            thunk_FUN_1e5dcc10ce0(local_68);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_278);
            FUN_1e5dcc36aa0(uVar4,local_110);
            thunk_FUN_1e5dcc2a450(local_110);
          }
          FUN_1e5dcc55e80(param_1,1);
        }
        FUN_1e5dcc55e80(param_1,1);
        lVar5 = *(longlong *)(local_290 + 0x20);
        local_268 = lVar5 + -0x68;
        local_228 = *(undefined4 *)(lVar5 + -0x34);
        local_284 = *(uint *)(lVar5 + -0x38);
        local_258 = (longlong *)(*(longlong *)(lVar5 + -0x48) + (ulonglong)local_284 * -8);
        for (local_288 = 0; local_288 < local_284; local_288 = local_288 + 1) {
          local_270 = *local_258;
          if ((local_270 != 0) &&
             ((*(char *)(local_270 + 9) == '\v' ||
              ((*(char *)(local_270 + 9) == '\b' && (*(char *)(local_270 + 10) == '\0')))))) {
            FUN_1e5dcc1e8b0(local_250,&local_270);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_290);
            FUN_1e5dcc793d0(local_f8,uVar4);
            local_198 = FUN_1e5dcc6bc60(local_28,local_288 + 1);
            local_190 = local_198;
            local_188 = FUN_1e5dcc6abc0(local_48,&DAT_1e5dd262d1c,local_198);
            local_180 = local_188;
            thunk_FUN_1e5dcc384d0(local_f8,local_188);
            thunk_FUN_1e5dcc10ce0(local_48);
            thunk_FUN_1e5dcc10ce0(local_28);
            uVar4 = FUN_1e5dcc78f50(local_168,&local_270);
            FUN_1e5dcc36aa0(uVar4,local_f8);
            thunk_FUN_1e5dcc2a450(local_f8);
          }
          local_258 = local_258 + 1;
        }
      }
    }
    local_178 = 0;
    FUN_1e5dcc0e9c0(local_150);
    FUN_1e5dcc78ee0(local_160);
    FUN_1e5dcc0e9c0(local_250);
  }
  return local_178;
}

