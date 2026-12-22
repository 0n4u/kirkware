/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc6cf0
 * RVA: 0xC6CF0
 * Ghidra symbol: FUN_1e5dccc6cf0
 * Signature: undefined FUN_1e5dccc6cf0(void)
 */

void FUN_1e5dccc6cf0(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  longlong lVar11;
  undefined1 local_352;
  undefined1 local_351;
  longlong local_350;
  longlong local_348;
  longlong local_340;
  longlong local_338;
  undefined *local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined1 *local_318;
  longlong local_310;
  longlong local_308;
  undefined8 local_300;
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
  undefined8 local_268;
  undefined8 local_260;
  longlong local_258;
  longlong local_250;
  longlong local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined1 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined1 local_200 [32];
  undefined1 local_1e0 [32];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [32];
  undefined1 local_190 [8];
  undefined1 local_188 [8];
  undefined1 local_180 [8];
  undefined1 local_178 [8];
  undefined1 local_170 [8];
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  undefined1 local_158 [8];
  undefined1 local_150 [8];
  undefined1 local_148 [24];
  undefined1 local_130 [8];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  FUN_1e5dcc6ace0(local_1c0,&DAT_1e5dd2f9eb0);
  local_330 = &DAT_1e5dd76b380;
  local_348 = FUN_1e5dcc0eab0(&DAT_1e5dd76b380);
  local_308 = FUN_1e5dcc0eaa0(local_330);
  do {
    if (local_348 == local_308) {
      FUN_1e5dcc36a00(&DAT_1e5dd76b380);
      FUN_1e5dcc6ac90(local_1c0);
      FUN_1e5dcc6acd0(local_1c0);
      return;
    }
    local_350 = local_348;
    local_300 = FUN_1e5dcc36ae0(local_348,local_128,0,3);
    cVar7 = FUN_1e5dcc29960(local_300,&DAT_1e5dd26672c);
    thunk_FUN_1e5dcc10ce0(local_128);
    if (cVar7 == '\0') {
      local_228 = local_48;
      local_220 = FUN_1e5dcc0f400(local_228,local_350);
      cVar7 = FUN_1e5dccc5970(local_220);
      if (cVar7 == '\0') {
        local_218 = local_28;
        local_210 = FUN_1e5dcc0f400(local_218,local_350);
        local_208 = local_210;
        FUN_1e5dcc290b0(DAT_1e5dd3ea8a8,local_210);
        cVar7 = FUN_1e5dcc29960(local_350,"clear");
        if (cVar7 != '\0') {
          FUN_1e5dccc65a0();
        }
      }
    }
    else {
      FUN_1e5dcc36ae0(local_350,local_1b0,3,0xffffffffffffffff);
      local_340 = FUN_1e5dcc794b0(local_1b0,0x20,0);
      if (local_340 == -1) {
        local_328 = FUN_1e5dcc0f400(local_e8,local_1b0);
        bVar2 = true;
        local_2f8 = local_328;
        local_2f0 = local_328;
      }
      else {
        local_328 = FUN_1e5dcc36ae0(local_1b0,local_108,0,local_340);
        bVar3 = true;
        local_2e8 = local_328;
      }
      local_2e0 = local_328;
      FUN_1e5dcc0f3d0(local_200,local_328);
      if (bVar3) {
        bVar3 = false;
        thunk_FUN_1e5dcc10ce0(local_108);
      }
      if (bVar2) {
        bVar2 = false;
        thunk_FUN_1e5dcc10ce0(local_e8);
      }
      if (local_340 == -1) {
        local_320 = FUN_1e5dcc0ca20(local_a8,&DAT_1e5dd243c45);
        bVar5 = true;
        local_2d8 = local_320;
        local_2d0 = local_320;
      }
      else {
        local_320 = FUN_1e5dcc36ae0(local_1b0,local_c8,local_340 + 1,0xffffffffffffffff);
        bVar4 = true;
        local_2c8 = local_320;
      }
      local_2c0 = local_320;
      FUN_1e5dcc0f3d0(local_1e0,local_320);
      if (bVar4) {
        bVar4 = false;
        thunk_FUN_1e5dcc10ce0(local_c8);
      }
      if (bVar5) {
        bVar5 = false;
        thunk_FUN_1e5dcc10ce0(local_a8);
      }
      puVar9 = (undefined8 *)FUN_1e5dcc1eaf0(local_200,local_130);
      local_2b8 = *puVar9;
      local_352 = 0xd;
      local_298 = local_2b8;
      puVar9 = (undefined8 *)FUN_1e5dcc1eaf0(local_200,local_190);
      local_2b0 = *puVar9;
      puVar9 = (undefined8 *)FUN_1e5dcc1eb10(local_200,local_188);
      local_2a8 = *puVar9;
      puVar9 = (undefined8 *)FUN_1e5dcccd750(local_180,local_2a8,local_2b0,&local_352);
      local_2a0 = *puVar9;
      local_290 = local_2a0;
      FUN_1e5dcc85730(local_200,local_178,local_2a0,local_298);
      puVar9 = (undefined8 *)FUN_1e5dcc1eaf0(local_1e0,local_170);
      local_288 = *puVar9;
      local_351 = 0xd;
      local_268 = local_288;
      puVar9 = (undefined8 *)FUN_1e5dcc1eaf0(local_1e0,local_168);
      local_280 = *puVar9;
      puVar9 = (undefined8 *)FUN_1e5dcc1eb10(local_1e0,local_160);
      local_278 = *puVar9;
      puVar9 = (undefined8 *)FUN_1e5dcccd750(local_158,local_278,local_280,&local_351);
      local_270 = *puVar9;
      local_260 = local_270;
      FUN_1e5dcc85730(local_1e0,local_150,local_270,local_268);
      bVar6 = false;
      FUN_1e5dce81850(local_148);
      local_318 = local_148;
      local_338 = FUN_1e5dcc0eab0(local_318);
      local_258 = FUN_1e5dcc0eaa0(local_318);
      for (; local_338 != local_258; local_338 = local_338 + 0x88) {
        local_310 = local_338;
        local_250 = FUN_1e5dcc0f3c0(local_338);
        pbVar10 = (byte *)FUN_1e5dcc0f3c0(local_200);
        lVar11 = local_250 - (longlong)pbVar10;
        do {
          bVar1 = *pbVar10;
          if (bVar1 != pbVar10[lVar11]) {
            uVar8 = -(uint)(bVar1 < pbVar10[lVar11]) | 1;
            goto LAB_1e5dccc7232;
          }
          pbVar10 = pbVar10 + 1;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_1e5dccc7232:
        if (uVar8 == 0) {
          local_248 = local_310 + 0x40;
          FUN_1e5dcccea60(local_248,local_1e0);
          bVar6 = true;
          break;
        }
      }
      thunk_FUN_1e5dccd2900(local_148);
      if (!bVar6) {
        local_240 = FUN_1e5dcc5f910(local_68,"command \'",local_200);
        local_238 = local_240;
        local_230 = FUN_1e5dcc35a60(local_88,local_240);
        FUN_1e5dce80d20(local_230,2);
        thunk_FUN_1e5dcc10ce0(local_88);
        thunk_FUN_1e5dcc10ce0(local_68);
      }
      thunk_FUN_1e5dcc10ce0(local_1e0);
      thunk_FUN_1e5dcc10ce0(local_200);
      thunk_FUN_1e5dcc10ce0(local_1b0);
    }
    local_348 = local_348 + 0x20;
  } while( true );
}

