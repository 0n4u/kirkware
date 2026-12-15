/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf53590
 * RVA: 0x353590
 * Ghidra symbol: FUN_1e5dcf53590
 * Signature: undefined FUN_1e5dcf53590(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf53590(longlong param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  ushort *puVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  char *pcVar15;
  char cVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  byte bVar20;
  int iVar21;
  longlong lVar22;
  byte bVar23;
  uint *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  char *pcVar28;
  ulonglong uVar29;
  undefined1 *puVar30;
  int iVar31;
  int iVar32;
  char *pcVar33;
  longlong lVar34;
  ulonglong uVar35;
  byte *pbVar36;
  byte bVar37;
  uint uVar38;
  ulonglong uVar39;
  undefined1 auStack_3d8 [32];
  uint local_3b8;
  uint local_3b0;
  double local_3a8;
  uint local_398;
  uint local_394;
  uint local_390;
  uint local_38c;
  ulonglong local_388;
  int local_380;
  longlong local_378;
  longlong local_370;
  ulonglong local_368;
  int local_360;
  int local_35c;
  undefined1 *local_358;
  longlong local_350;
  longlong local_348;
  longlong local_340;
  longlong local_338;
  longlong local_330;
  longlong local_328;
  longlong local_320;
  longlong local_318;
  longlong local_310;
  longlong local_308;
  longlong local_300;
  longlong local_2f8;
  longlong local_2f0;
  longlong local_2e8;
  longlong local_2e0;
  longlong local_2d8;
  longlong local_2d0;
  longlong local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  longlong local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  longlong local_260;
  longlong local_258;
  longlong local_250;
  longlong local_248;
  longlong local_240;
  longlong local_238;
  ulonglong local_230;
  ulonglong local_228;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  ulonglong local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  ulonglong local_88;
  int local_80 [6];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_3d8;
  local_370 = *(longlong *)(param_1 + 0x48);
  local_378 = param_1;
  if (2 < *(int *)(param_1 + 0x290)) {
    uVar9 = FUN_1e5dd0cbfc0(2);
    local_3b8 = *(uint *)(param_1 + 0x7c);
    FUN_1e5dcdc43c0(uVar9,"      %d in block, %d after MTF & 1-2 coding, %d+2 syms in use\n",
                    *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x29c));
  }
  lVar22 = param_1 + 0x934c;
  local_38c = *(int *)(param_1 + 0x7c) + 2;
  lVar19 = 6;
  lVar34 = (longlong)(int)local_38c;
  local_90 = lVar34;
  do {
    if (0 < lVar34) {
      FUN_1e5dd16b110(lVar22,0xf,lVar34);
    }
    lVar22 = lVar22 + 0x102;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  if (*(int *)(param_1 + 0x29c) < 1) {
    FUN_1e5dcf51780(0xbb9);
  }
  iVar31 = *(int *)(param_1 + 0x29c);
  uVar35 = 0;
  local_388 = CONCAT44(local_388._4_4_,iVar31);
  if (iVar31 < 200) {
    local_68 = 2;
  }
  else if (iVar31 < 600) {
    local_68 = 3;
  }
  else if (iVar31 < 0x4b0) {
    local_68 = 4;
  }
  else {
    local_68 = (ulonglong)((0x95f < iVar31) + 5);
  }
  local_398 = (uint)local_68;
  local_368 = local_68 * 0x102 + 0x924a + param_1;
  local_390 = 0;
  uVar17 = uVar35;
  uVar10 = local_68;
  uVar29 = uVar35;
  uVar39 = uVar35;
  local_394 = local_398;
  local_110 = local_68;
  do {
    uVar18 = (int)uVar29 - 1;
    lVar22 = uVar39 - 1;
    uVar25 = (uint)uVar10;
    uVar38 = 0;
    if (0 < iVar31 / (int)uVar25) {
      lVar19 = param_1 + 0x2a0 + lVar22 * 4;
      uVar10 = uVar35;
      do {
        uVar38 = (uint)uVar10;
        if ((int)(local_38c - 1) <= (int)uVar18) break;
        uVar38 = uVar38 + *(int *)(lVar19 + 4);
        uVar10 = (ulonglong)uVar38;
        lVar19 = lVar19 + 4;
        uVar18 = uVar18 + 1;
        lVar22 = lVar22 + 1;
      } while ((int)uVar38 < iVar31 / (int)uVar25);
    }
    if ((((int)uVar29 < (int)uVar18) && (local_68 != local_110)) && (uVar25 != 1)) {
      uVar8 = (uint)uVar17 & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      if (uVar8 == 1) {
        uVar38 = uVar38 - *(int *)(param_1 + 0x2a0 + lVar22 * 4);
        uVar18 = uVar18 - 1;
        lVar22 = lVar22 + -1;
      }
    }
    if (2 < *(int *)(param_1 + 0x290)) {
      iVar31 = *(int *)(param_1 + 0x29c);
      uVar9 = FUN_1e5dd0cbfc0(2);
      local_3b8 = uVar18;
      local_3b0 = uVar38;
      local_3a8 = ((double)(int)uVar38 * 100.0) / (double)iVar31;
      FUN_1e5dcdc43c0(uVar9,"      initial group %d, [%d .. %d], has %d syms (%4.1f%%)\n",local_394,
                      local_390);
      iVar31 = (int)local_388;
      uVar25 = local_394;
    }
    uVar10 = uVar35;
    if (0 < lVar34) {
      do {
        if (((longlong)uVar10 < (longlong)uVar39) || (lVar22 < (longlong)uVar10)) {
          uVar11 = 0xf;
        }
        else {
          uVar11 = 0;
        }
        *(undefined1 *)(local_368 + uVar10) = uVar11;
        uVar10 = uVar10 + 1;
      } while ((longlong)uVar10 < lVar34);
    }
    local_390 = uVar18 + 1;
    uVar29 = (ulonglong)local_390;
    local_68 = local_68 - 1;
    local_394 = uVar25 - 1;
    uVar10 = (ulonglong)local_394;
    local_368 = local_368 + -0x102;
    iVar31 = iVar31 - uVar38;
    uVar17 = (ulonglong)((uint)uVar17 + 1);
    local_388 = CONCAT44(local_388._4_4_,iVar31);
    uVar39 = lVar22 + 1;
    if ((int)local_394 < 1) {
      local_368 = (ulonglong)local_398;
      local_88 = local_368 * 4;
      local_390 = 0;
      do {
        uVar35 = local_368;
        lVar19 = local_370;
        FUN_1e5dd16b110(local_80,0,local_88 & 0xfffffffffffffffc);
        lVar22 = param_1 + 0xb188;
        uVar39 = uVar35;
        do {
          if (0 < lVar34) {
            FUN_1e5dd16b110(lVar22,0,lVar34 << 2);
          }
          uVar38 = local_390;
          lVar22 = lVar22 + 0x408;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
        if ((local_398 == 6) && (0 < lVar34)) {
          pbVar36 = (byte *)(param_1 + 0x934c);
          puVar24 = (uint *)(param_1 + 0xc9bc);
          do {
            pbVar14 = pbVar36 + 1;
            puVar24[-1] = (uint)pbVar36[0x102] << 0x10 | (uint)*pbVar36;
            *puVar24 = (uint)pbVar36[0x306] << 0x10 | (uint)pbVar36[0x204];
            puVar24[1] = (uint)pbVar36[0x50a] << 0x10 | (uint)pbVar36[0x408];
            pbVar36 = pbVar14;
            puVar24 = puVar24 + 4;
          } while ((longlong)(pbVar14 + (-0x934c - param_1)) < lVar34);
        }
        iVar31 = *(int *)(param_1 + 0x29c);
        local_394 = 0;
        local_360 = 0;
        local_35c = 0;
        if (0 < iVar31) {
          local_358 = (undefined1 *)(param_1 + 0x6a8);
          do {
            iVar26 = iVar31 + -1;
            if (local_35c + 0x31 < iVar31) {
              iVar26 = local_35c + 0x31;
            }
            local_68 = CONCAT44(local_68._4_4_,iVar26);
            uVar39 = 0;
            do {
              puVar30 = local_358;
              if (5 < uVar39) goto LAB_1e5dcf5704d;
              *(undefined2 *)((longlong)&local_60 + uVar39 * 2) = 0;
              uVar39 = uVar39 + 1;
            } while ((longlong)uVar39 < (longlong)uVar35);
            if ((local_398 == 6) && (iVar26 - local_35c == 0x31)) {
              lVar22 = (longlong)local_35c;
              local_118 = (ulonglong)*(ushort *)(lVar19 + 0x24 + lVar22 * 2);
              local_1f0 = (ulonglong)*(ushort *)(lVar19 + lVar22 * 2);
              local_c0 = (ulonglong)*(ushort *)(lVar19 + 10 + lVar22 * 2);
              local_c8 = (ulonglong)*(ushort *)(lVar19 + 0xc + lVar22 * 2);
              local_d0 = (ulonglong)*(ushort *)(lVar19 + 0xe + lVar22 * 2);
              local_d8 = (ulonglong)*(ushort *)(lVar19 + 0x10 + lVar22 * 2);
              local_230 = (ulonglong)*(ushort *)(lVar19 + 0x18 + lVar22 * 2);
              local_e0 = (ulonglong)*(ushort *)(lVar19 + 0x1a + lVar22 * 2);
              uVar5 = *(ushort *)(lVar19 + 0x1c + lVar22 * 2);
              local_e8 = (ulonglong)uVar5;
              uVar6 = *(ushort *)(lVar19 + 0x1e + lVar22 * 2);
              local_f0 = (ulonglong)uVar6;
              local_f8 = (ulonglong)*(ushort *)(lVar19 + 0x20 + lVar22 * 2);
              local_120 = (ulonglong)*(ushort *)(lVar19 + 0x26 + lVar22 * 2);
              local_128 = (ulonglong)*(ushort *)(lVar19 + 0x28 + lVar22 * 2);
              local_130 = (ulonglong)*(ushort *)(lVar19 + 0x2a + lVar22 * 2);
              local_138 = (ulonglong)*(ushort *)(lVar19 + 0x2c + lVar22 * 2);
              local_140 = (ulonglong)*(ushort *)(lVar19 + 0x2e + lVar22 * 2);
              local_148 = (ulonglong)*(ushort *)(lVar19 + 0x30 + lVar22 * 2);
              local_150 = (ulonglong)*(ushort *)(lVar19 + 0x32 + lVar22 * 2);
              local_158 = (ulonglong)*(ushort *)(lVar19 + 0x34 + lVar22 * 2);
              local_160 = (ulonglong)*(ushort *)(lVar19 + 0x36 + lVar22 * 2);
              local_168 = (ulonglong)*(ushort *)(lVar19 + 0x38 + lVar22 * 2);
              local_170 = (ulonglong)*(ushort *)(lVar19 + 0x3a + lVar22 * 2);
              local_178 = (ulonglong)*(ushort *)(lVar19 + 0x3c + lVar22 * 2);
              local_180 = (ulonglong)*(ushort *)(lVar19 + 0x3e + lVar22 * 2);
              local_188 = (ulonglong)*(ushort *)(lVar19 + 0x40 + lVar22 * 2);
              local_1f8 = (ulonglong)*(ushort *)(lVar19 + 2 + lVar22 * 2);
              local_190 = (ulonglong)*(ushort *)(lVar19 + 0x42 + lVar22 * 2);
              local_200 = (ulonglong)*(ushort *)(lVar19 + 4 + lVar22 * 2);
              local_198 = (ulonglong)*(ushort *)(lVar19 + 0x44 + lVar22 * 2);
              local_208 = (ulonglong)*(ushort *)(lVar19 + 6 + lVar22 * 2);
              local_1a0 = (ulonglong)*(ushort *)(lVar19 + 0x46 + lVar22 * 2);
              local_210 = (ulonglong)*(ushort *)(lVar19 + 8 + lVar22 * 2);
              local_1a8 = (ulonglong)*(ushort *)(lVar19 + 0x48 + lVar22 * 2);
              local_218 = (ulonglong)*(ushort *)(lVar19 + 0x12 + lVar22 * 2);
              local_1b0 = (ulonglong)*(ushort *)(lVar19 + 0x4a + lVar22 * 2);
              local_220 = (ulonglong)*(ushort *)(lVar19 + 0x14 + lVar22 * 2);
              local_1b8 = (ulonglong)*(ushort *)(lVar19 + 0x4c + lVar22 * 2);
              local_228 = (ulonglong)*(ushort *)(lVar19 + 0x16 + lVar22 * 2);
              local_1c0 = (ulonglong)*(ushort *)(lVar19 + 0x4e + lVar22 * 2);
              local_100 = (ulonglong)*(ushort *)(lVar19 + 0x22 + lVar22 * 2);
              local_1c8 = (ulonglong)*(ushort *)(lVar19 + 0x50 + lVar22 * 2);
              local_98 = (ulonglong)*(ushort *)(lVar19 + 0x5a + lVar22 * 2);
              local_a0 = (ulonglong)*(ushort *)(lVar19 + 0x5c + lVar22 * 2);
              local_1d0 = (ulonglong)*(ushort *)(lVar19 + 0x52 + lVar22 * 2);
              local_1d8 = (ulonglong)*(ushort *)(lVar19 + 0x54 + lVar22 * 2);
              local_1e0 = (ulonglong)*(ushort *)(lVar19 + 0x56 + lVar22 * 2);
              local_1e8 = (ulonglong)*(ushort *)(lVar19 + 0x58 + lVar22 * 2);
              local_a8 = (ulonglong)*(ushort *)(lVar19 + 0x5e + lVar22 * 2);
              local_b0 = (ulonglong)*(ushort *)(local_370 + 0x60 + lVar22 * 2);
              local_b8 = (ulonglong)*(ushort *)(local_370 + 0x62 + lVar22 * 2);
              local_238 = local_b8 * 0x10;
              local_240 = local_d8 * 0x10;
              local_248 = local_b0 * 0x10;
              local_250 = local_d0 * 0x10;
              local_258 = local_a8 * 0x10;
              local_260 = local_c8 * 0x10;
              local_268 = local_a0 * 0x10;
              local_270 = local_c0 * 0x10;
              local_278 = local_168 * 0x10;
              local_280 = local_98 * 0x10;
              local_288 = local_210 * 0x10;
              local_290 = local_160 * 0x10;
              local_298 = local_158 * 0x10;
              local_2a0 = local_1e8 * 0x10;
              local_2a8 = local_208 * 0x10;
              local_2b0 = local_150 * 0x10;
              local_2b8 = local_148 * 0x10;
              local_2c0 = local_1e0 * 0x10;
              local_2c8 = local_200 * 0x10;
              local_2d0 = local_140 * 0x10;
              local_2d8 = local_138 * 0x10;
              local_2e0 = local_1d8 * 0x10;
              local_2e8 = local_1f8 * 0x10;
              local_2f0 = local_130 * 0x10;
              local_2f8 = local_1d0 * 0x10;
              local_300 = local_1f0 * 0x10;
              local_308 = local_128 * 0x10;
              local_310 = local_1c8 * 0x10;
              local_318 = local_120 * 0x10;
              local_320 = local_1c0 * 0x10;
              local_328 = local_118 * 0x10;
              local_330 = local_1b8 * 0x10;
              local_338 = local_100 * 0x10;
              local_340 = local_1b0 * 0x10;
              local_348 = local_f8 * 0x10;
              local_350 = local_1a8 * 0x10;
              local_108 = (ulonglong)uVar6 * 0x10;
              local_380 = *(int *)(local_170 * 0x10 + 0xc9b8 + local_378) +
                          *(int *)(local_378 + 0xc9b8 + local_218 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_178 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_220 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_180 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_228 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_188 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_230 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_190 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_e0 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_198 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + (ulonglong)uVar5 * 0x10) +
                          *(int *)(local_378 + 0xc9b8 + local_1a0 * 0x10) +
                          *(int *)(local_108 + 0xc9b8 + local_378) +
                          *(int *)(local_378 + 0xc9b8 + local_350) +
                          *(int *)(local_378 + 0xc9b8 + local_348) +
                          *(int *)(local_378 + 0xc9b8 + local_340) +
                          *(int *)(local_378 + 0xc9b8 + local_338) +
                          *(int *)(local_378 + 0xc9b8 + local_330) +
                          *(int *)(local_378 + 0xc9b8 + local_328) +
                          *(int *)(local_378 + 0xc9b8 + local_320) +
                          *(int *)(local_378 + 0xc9b8 + local_318) +
                          *(int *)(local_378 + 0xc9b8 + local_310) +
                          *(int *)(local_378 + 0xc9b8 + local_308) +
                          *(int *)(local_378 + 0xc9b8 + local_300) +
                          *(int *)(local_378 + 0xc9b8 + local_2f8) +
                          *(int *)(local_378 + 0xc9b8 + local_2f0) +
                          *(int *)(local_378 + 0xc9b8 + local_2e8) +
                          *(int *)(local_378 + 0xc9b8 + local_2e0) +
                          *(int *)(local_378 + 0xc9b8 + local_2d8) +
                          *(int *)(local_378 + 0xc9b8 + local_2d0) +
                          *(int *)(local_378 + 0xc9b8 + local_2c8) +
                          *(int *)(local_378 + 0xc9b8 + local_2c0) +
                          *(int *)(local_378 + 0xc9b8 + local_2b8) +
                          *(int *)(local_378 + 0xc9b8 + local_2b0) +
                          *(int *)(local_378 + 0xc9b8 + local_2a8) +
                          *(int *)(local_378 + 0xc9b8 + local_2a0) +
                          *(int *)(local_378 + 0xc9b8 + local_298) +
                          *(int *)(local_378 + 0xc9b8 + local_290) +
                          *(int *)(local_378 + 0xc9b8 + local_288) +
                          *(int *)(local_378 + 0xc9b8 + local_280) +
                          *(int *)(local_378 + 0xc9b8 + local_278) +
                          *(int *)(local_378 + 0xc9b8 + local_270) +
                          *(int *)(local_378 + 0xc9b8 + local_268) +
                          *(int *)(local_378 + 0xc9b8 + local_260) +
                          *(int *)(local_378 + 0xc9b8 + local_258) +
                          *(int *)(local_378 + 0xc9b8 + local_250) +
                          *(int *)(local_378 + 0xc9b8 + local_248) +
                          *(int *)(local_378 + 0xc9b8 + local_240) +
                          *(int *)(local_378 + 0xc9b8 + local_238);
              local_5c = *(int *)(local_170 * 0x10 + 0xc9bc + local_378) +
                         *(int *)(local_378 + 0xc9bc + local_218 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_178 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_220 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_180 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_228 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_188 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_230 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_190 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_e0 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_198 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + (ulonglong)uVar5 * 0x10) +
                         *(int *)(local_378 + 0xc9bc + local_1a0 * 0x10) +
                         *(int *)(local_108 + 0xc9bc + local_378) +
                         *(int *)(local_378 + 0xc9bc + local_350) +
                         *(int *)(local_348 + 0xc9bc + local_378) +
                         *(int *)(local_340 + 0xc9bc + local_378) +
                         *(int *)(local_338 + 0xc9bc + local_378) +
                         *(int *)(local_330 + 0xc9bc + local_378) +
                         *(int *)(local_328 + 0xc9bc + local_378) +
                         *(int *)(local_320 + 0xc9bc + local_378) +
                         *(int *)(local_318 + 0xc9bc + local_378) +
                         *(int *)(local_310 + 0xc9bc + local_378) +
                         *(int *)(local_308 + 0xc9bc + local_378) +
                         *(int *)(local_300 + 0xc9bc + local_378) +
                         *(int *)(local_2f8 + 0xc9bc + local_378) +
                         *(int *)(local_2f0 + 0xc9bc + local_378) +
                         *(int *)(local_2e8 + 0xc9bc + local_378) +
                         *(int *)(local_2e0 + 0xc9bc + local_378) +
                         *(int *)(local_2d8 + 0xc9bc + local_378) +
                         *(int *)(local_2d0 + 0xc9bc + local_378) +
                         *(int *)(local_2c8 + 0xc9bc + local_378) +
                         *(int *)(local_2c0 + 0xc9bc + local_378) +
                         *(int *)(local_2b8 + 0xc9bc + local_378) +
                         *(int *)(local_2b0 + 0xc9bc + local_378) +
                         *(int *)(local_2a8 + 0xc9bc + local_378) +
                         *(int *)(local_2a0 + 0xc9bc + local_378) +
                         *(int *)(local_298 + 0xc9bc + local_378) +
                         *(int *)(local_290 + 0xc9bc + local_378) +
                         *(int *)(local_288 + 0xc9bc + local_378) +
                         *(int *)(local_280 + 0xc9bc + local_378) +
                         *(int *)(local_278 + 0xc9bc + local_378) +
                         *(int *)(local_270 + 0xc9bc + local_378) +
                         *(int *)(local_268 + 0xc9bc + local_378) +
                         *(int *)(local_260 + 0xc9bc + local_378) +
                         *(int *)(local_258 + 0xc9bc + local_378) +
                         *(int *)(local_250 + 0xc9bc + local_378) +
                         *(int *)(local_248 + 0xc9bc + local_378) +
                         *(int *)(local_240 + 0xc9bc + local_378) +
                         *(int *)(local_238 + 0xc9bc + local_378);
              local_388 = (ulonglong)local_5c;
              local_58 = *(int *)(local_378 + (local_100 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_f8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_f0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_e8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_e0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_230 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_228 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_220 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_218 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_d8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_d0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_c8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_c0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_210 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_208 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_200 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1f8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_b8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_b0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_a8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_a0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1f0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_98 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1e8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1e0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1d8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1d0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1c8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1c0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1b8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1b0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1a8 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_1a0 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_198 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_190 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_188 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_180 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_178 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_170 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_168 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_160 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_158 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_150 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_148 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_140 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_138 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_130 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_128 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_120 + 0xc9c) * 0x10) +
                         *(int *)(local_378 + (local_118 + 0xc9c) * 0x10);
              local_60 = local_380;
              param_1 = local_378;
              uVar35 = local_368;
              lVar19 = local_370;
            }
            else if (local_35c <= iVar26) {
              uVar39 = (ulonglong)((iVar26 - local_35c) + 1);
              puVar12 = (ushort *)(lVar19 + (longlong)local_35c * 2);
              do {
                pbVar36 = (byte *)((ulonglong)*puVar12 + 0x934c + param_1);
                uVar17 = 0;
                do {
                  bVar20 = *pbVar36;
                  pbVar36 = pbVar36 + 0x102;
                  psVar1 = (short *)((longlong)&local_60 + uVar17 * 2);
                  *psVar1 = *psVar1 + (ushort)bVar20;
                  uVar17 = uVar17 + 1;
                } while ((longlong)uVar17 < (longlong)uVar35);
                puVar12 = puVar12 + 1;
                uVar39 = uVar39 - 1;
              } while (uVar39 != 0);
            }
            lVar34 = 0;
            uVar25 = 999999999;
            lVar22 = 0xffffffff;
            iVar31 = 0;
            do {
              uVar5 = *(ushort *)((longlong)&local_60 + lVar34 * 2);
              uVar18 = (uint)uVar5;
              iVar21 = iVar31;
              if (uVar25 <= uVar5) {
                iVar21 = (int)lVar22;
                uVar18 = uVar25;
              }
              uVar25 = uVar18;
              iVar31 = iVar31 + 1;
              lVar22 = (longlong)iVar21;
              lVar34 = lVar34 + 1;
            } while (lVar34 < (longlong)uVar35);
            local_80[lVar22] = local_80[lVar22] + 1;
            local_360 = local_360 + uVar25;
            local_394 = local_394 + 1;
            *local_358 = (char)iVar21;
            local_358 = local_358 + 1;
            if ((local_398 == 6) && (iVar26 - local_35c == 0x31)) {
              lVar22 = lVar22 * 0x102;
              lVar34 = (longlong)local_35c;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 2 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 4 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 6 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 8 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 10 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0xc + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0xe + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x10 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x12 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x14 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x16 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x18 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x1a + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x1c + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x1e + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x20 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x22 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x24 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x26 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x28 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x2a + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x2c + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x2e + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x30 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x32 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x34 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x36 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x38 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x3a + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x3c + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x3e + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x40 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x42 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x44 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x46 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x48 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x4a + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x4c + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x4e + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x50 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x52 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x54 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x56 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x58 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x5a + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x5c + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x5e + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x60 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
              piVar2 = (int *)(param_1 + 0xb188 +
                              ((ulonglong)*(ushort *)(lVar19 + 0x62 + lVar34 * 2) + lVar22) * 4);
              *piVar2 = *piVar2 + 1;
            }
            else if (local_35c <= iVar26) {
              uVar39 = (ulonglong)((iVar26 - local_35c) + 1);
              puVar12 = (ushort *)(lVar19 + (longlong)local_35c * 2);
              do {
                uVar5 = *puVar12;
                puVar12 = puVar12 + 1;
                piVar2 = (int *)(param_1 + 0xb188 + ((ulonglong)uVar5 + lVar22 * 0x102) * 4);
                *piVar2 = *piVar2 + 1;
                uVar39 = uVar39 - 1;
              } while (uVar39 != 0);
            }
            iVar31 = *(int *)(param_1 + 0x29c);
            local_35c = iVar26 + 1;
            lVar34 = local_90;
          } while (local_35c < iVar31);
        }
        uVar39 = 0;
        if (2 < *(int *)(param_1 + 0x290)) {
          iVar31 = (local_360 >> 0x1f & 7U) + local_360;
          uVar9 = FUN_1e5dd0cbfc0(2);
          FUN_1e5dcdc43c0(uVar9,"      pass %d: size is %d, grp uses are ",uVar38 + 1,iVar31 >> 3);
          uVar17 = uVar39;
          do {
            uVar9 = FUN_1e5dd0cbfc0(2);
            FUN_1e5dcdc43c0(uVar9,&DAT_1e5dd190b3c,local_80[uVar17]);
            uVar17 = uVar17 + 1;
          } while ((longlong)uVar17 < (longlong)uVar35);
          uVar9 = FUN_1e5dd0cbfc0(2);
          FUN_1e5dcdc43c0(uVar9,&DAT_1e5dd261cfc);
          param_1 = local_378;
        }
        uVar38 = local_38c;
        lVar22 = param_1 + 0x934c;
        lVar19 = param_1 + 0xb188;
        do {
          FUN_1e5dcf5bf70(lVar22,lVar19,uVar38,0x11);
          uVar17 = local_368;
          uVar25 = local_394;
          lVar19 = lVar19 + 0x408;
          lVar22 = lVar22 + 0x102;
          uVar35 = uVar35 - 1;
        } while (uVar35 != 0);
        local_390 = local_390 + 1;
      } while ((int)local_390 < 4);
      uVar35 = (ulonglong)local_394;
      if (0x4652 < (int)local_394) {
        FUN_1e5dcf51780(0xbbb);
      }
      uVar38 = local_38c;
      puVar13 = &local_68;
      iVar31 = 0;
      do {
        *(char *)puVar13 = (char)iVar31;
        puVar13 = (undefined8 *)((longlong)puVar13 + 1);
        iVar31 = iVar31 + 1;
      } while (iVar31 < (int)local_398);
      if (0 < (int)uVar25) {
        puVar30 = (undefined1 *)(param_1 + 0x4cfa);
        cVar16 = (char)local_68;
        do {
          cVar3 = puVar30[-0x4652];
          iVar31 = 0;
          while (cVar3 != cVar16) {
            iVar31 = iVar31 + 1;
            cVar4 = *(char *)((longlong)&local_68 + (longlong)iVar31);
            *(char *)((longlong)&local_68 + (longlong)iVar31) = cVar16;
            cVar16 = cVar4;
          }
          *puVar30 = (char)iVar31;
          puVar30 = puVar30 + 1;
          local_68 = CONCAT71(local_68._1_7_,cVar16);
          uVar35 = uVar35 - 1;
        } while (uVar35 != 0);
      }
      local_358 = (undefined1 *)uVar17;
      pbVar36 = (byte *)(param_1 + 0x934c);
      uVar35 = (ulonglong)local_38c;
      iVar31 = 0;
      do {
        bVar23 = 0x20;
        bVar37 = 0;
        pbVar14 = pbVar36;
        uVar17 = uVar35;
        bVar20 = bVar23;
        if (0 < (int)uVar38) {
          do {
            bVar20 = *pbVar14;
            bVar7 = bVar20;
            if (bVar20 <= bVar37) {
              bVar7 = bVar37;
            }
            bVar37 = bVar7;
            if (bVar23 <= bVar20) {
              bVar20 = bVar23;
            }
            uVar17 = uVar17 - 1;
            pbVar14 = pbVar14 + 1;
            bVar23 = bVar20;
          } while (uVar17 != 0);
          if (0x11 < bVar37) {
            FUN_1e5dcf51780(0xbbc);
          }
          if (bVar20 == 0) {
            FUN_1e5dcf51780(0xbbd);
          }
        }
        local_3b8 = uVar38;
        BZ2_hbAssignCodes((longlong)iVar31 * 0x408 + 0x9958 + param_1,
                          (longlong)iVar31 * 0x102 + 0x934c + param_1,bVar20,bVar37);
        uVar17 = local_368;
        iVar31 = iVar31 + 1;
        pbVar36 = pbVar36 + 0x102;
        local_358 = (undefined1 *)((longlong)local_358 - 1);
      } while (local_358 != (undefined1 *)0x0);
      iVar26 = 0;
      iVar31 = 0;
      while( true ) {
        uVar35 = (ulonglong)iVar26;
        puVar30 = (undefined1 *)0x0;
        if (0xf < uVar35) break;
        lVar22 = 0x10;
        *(undefined1 *)((longlong)&local_60 + uVar35) = 0;
        pcVar15 = (char *)((longlong)iVar31 + 0x80 + param_1);
        do {
          if (*pcVar15 != '\0') {
            *(undefined1 *)((longlong)&local_60 + uVar35) = 1;
          }
          pcVar15 = pcVar15 + 1;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        iVar26 = iVar26 + 1;
        iVar31 = iVar31 + 0x10;
        if (0xff < iVar31) {
          iVar31 = *(int *)(param_1 + 0x74);
          piVar2 = (int *)(param_1 + 0x284);
          pcVar15 = (char *)&local_60;
          lVar22 = 0x10;
          do {
            iVar26 = *piVar2;
            if (*pcVar15 == '\0') {
              while (7 < iVar26) {
                *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50))
                     = *(undefined1 *)(param_1 + 0x283);
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                iVar26 = *piVar2 + -8;
                *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
                *piVar2 = iVar26;
              }
            }
            else {
              while (7 < iVar26) {
                *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50))
                     = *(undefined1 *)(param_1 + 0x283);
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                iVar26 = *piVar2 + -8;
                *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
                *piVar2 = iVar26;
              }
              *(uint *)(param_1 + 0x280) = *(uint *)(param_1 + 0x280) | 1 << (0x1fU - iVar26 & 0x1f)
              ;
            }
            pcVar15 = pcVar15 + 1;
            *piVar2 = iVar26 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          piVar2 = (int *)(param_1 + 0x284);
          pcVar33 = (char *)&local_60;
          pcVar15 = (char *)(param_1 + 0x80);
          lVar22 = 0x10;
          do {
            if (*pcVar33 != '\0') {
              lVar34 = 0x10;
              pcVar28 = pcVar15;
              do {
                iVar26 = *(int *)(param_1 + 0x284);
                if (*pcVar28 == '\0') {
                  while (7 < iVar26) {
                    *(undefined1 *)
                     ((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                         *(undefined1 *)(param_1 + 0x283);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                    iVar26 = *piVar2 + -8;
                    *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
                    *piVar2 = iVar26;
                  }
                }
                else {
                  while (7 < iVar26) {
                    *(undefined1 *)
                     ((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                         *(undefined1 *)(param_1 + 0x283);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                    iVar26 = *piVar2 + -8;
                    *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
                    *piVar2 = iVar26;
                  }
                  *(uint *)(param_1 + 0x280) =
                       *(uint *)(param_1 + 0x280) | 1 << (0x1fU - iVar26 & 0x1f);
                }
                pcVar28 = pcVar28 + 1;
                *piVar2 = iVar26 + 1;
                lVar34 = lVar34 + -1;
              } while (lVar34 != 0);
            }
            pcVar33 = pcVar33 + 1;
            pcVar15 = pcVar15 + 0x10;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          if (2 < *(int *)(param_1 + 0x290)) {
            iVar26 = *(int *)(param_1 + 0x74);
            uVar9 = FUN_1e5dd0cbfc0(2);
            FUN_1e5dcdc43c0(uVar9,"      bytes: mapping %d, ",iVar26 - iVar31);
            param_1 = local_378;
          }
          iVar31 = *(int *)(param_1 + 0x284);
          iVar26 = *(int *)(param_1 + 0x74);
          iVar21 = iVar26;
          while (7 < iVar31) {
            *(undefined1 *)((longlong)iVar21 + *(longlong *)(param_1 + 0x50)) =
                 *(undefined1 *)(param_1 + 0x283);
            iVar21 = *(int *)(param_1 + 0x74) + 1;
            *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
            iVar31 = *(int *)(param_1 + 0x284) + -8;
            *(int *)(param_1 + 0x74) = iVar21;
            *(int *)(param_1 + 0x284) = iVar31;
          }
          iVar27 = iVar31 + 3;
          uVar38 = local_398 << (0x1dU - (char)iVar31 & 0x1f) | *(uint *)(param_1 + 0x280);
          *(uint *)(param_1 + 0x280) = uVar38;
          *(int *)(param_1 + 0x284) = iVar27;
          while (7 < iVar27) {
            *(char *)((longlong)iVar21 + *(longlong *)(param_1 + 0x50)) = (char)(uVar38 >> 0x18);
            iVar21 = *(int *)(param_1 + 0x74) + 1;
            uVar38 = *(int *)(param_1 + 0x280) << 8;
            iVar27 = *(int *)(param_1 + 0x284) + -8;
            *(int *)(param_1 + 0x74) = iVar21;
            *(uint *)(param_1 + 0x280) = uVar38;
            *(int *)(param_1 + 0x284) = iVar27;
          }
          iVar31 = iVar27 + 0xf;
          uVar38 = local_394 << (0x11U - (char)iVar27 & 0x1f) | uVar38;
          uVar35 = (ulonglong)uVar38;
          *(int *)(param_1 + 0x284) = iVar31;
          *(uint *)(param_1 + 0x280) = uVar38;
          if (0 < (int)local_394) {
            pbVar36 = (byte *)(param_1 + 0x4cfa);
            uVar10 = (ulonglong)local_394;
            do {
              iVar21 = 0;
              uVar29 = uVar35;
              if (*pbVar36 != 0) {
                do {
                  uVar38 = (uint)uVar35;
                  iVar27 = iVar31;
                  while (7 < iVar27) {
                    *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                         (char)(uVar35 >> 0x18);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                    iVar27 = *(int *)(param_1 + 0x284) + -8;
                    uVar38 = *(int *)(param_1 + 0x280) << 8;
                    *(uint *)(param_1 + 0x280) = uVar38;
                    uVar35 = (ulonglong)uVar38;
                    *(int *)(param_1 + 0x284) = iVar27;
                  }
                  iVar31 = iVar27 + 1;
                  *(int *)(param_1 + 0x284) = iVar31;
                  uVar38 = uVar38 | 1 << (0x1fU - iVar27 & 0x1f);
                  iVar21 = iVar21 + 1;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  uVar35 = (ulonglong)uVar38;
                  uVar29 = (ulonglong)uVar38;
                } while (iVar21 < (int)(uint)*pbVar36);
              }
              while (uVar35 = uVar29, 7 < iVar31) {
                *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                     (char)(uVar35 >> 0x18);
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                iVar31 = *(int *)(param_1 + 0x284) + -8;
                uVar38 = *(int *)(param_1 + 0x280) << 8;
                *(uint *)(param_1 + 0x280) = uVar38;
                *(int *)(param_1 + 0x284) = iVar31;
                uVar29 = (ulonglong)uVar38;
              }
              iVar31 = iVar31 + 1;
              *(int *)(param_1 + 0x280) = (int)uVar35;
              pbVar36 = pbVar36 + 1;
              *(int *)(param_1 + 0x284) = iVar31;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            iVar21 = *(int *)(param_1 + 0x74);
          }
          if (2 < *(int *)(param_1 + 0x290)) {
            uVar9 = FUN_1e5dd0cbfc0(2);
            FUN_1e5dcdc43c0(uVar9,"selectors %d, ",iVar21 - iVar26);
          }
          lVar22 = local_370;
          uVar38 = *(uint *)(param_1 + 0x280);
          uVar35 = (ulonglong)uVar38;
          pbVar36 = (byte *)(param_1 + 0x934c);
          iVar31 = *(int *)(param_1 + 0x74);
          do {
            iVar26 = *(int *)(param_1 + 0x284);
            uVar18 = (uint)*pbVar36;
            uVar25 = (uint)uVar35;
            while (7 < iVar26) {
              *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                   (char)(uVar38 >> 0x18);
              *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
              iVar26 = *(int *)(param_1 + 0x284) + -8;
              uVar38 = *(int *)(param_1 + 0x280) << 8;
              *(uint *)(param_1 + 0x280) = uVar38;
              *(int *)(param_1 + 0x284) = iVar26;
              uVar25 = uVar38;
            }
            iVar21 = iVar26 + 5;
            uVar38 = uVar18 << (0x1bU - (char)iVar26 & 0x1f) | uVar25;
            uVar35 = (ulonglong)uVar38;
            *(int *)(param_1 + 0x284) = iVar21;
            *(uint *)(param_1 + 0x280) = uVar38;
            pbVar14 = pbVar36;
            uVar10 = (ulonglong)local_38c;
            if (0 < (int)local_38c) {
              do {
                bVar20 = *pbVar14;
                if ((int)uVar18 < (int)(uint)bVar20) {
                  do {
                    while (7 < iVar21) {
                      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50))
                           = (char)(uVar38 >> 0x18);
                      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                      iVar21 = *(int *)(param_1 + 0x284) + -8;
                      uVar38 = *(int *)(param_1 + 0x280) << 8;
                      *(uint *)(param_1 + 0x280) = uVar38;
                      *(int *)(param_1 + 0x284) = iVar21;
                    }
                    cVar16 = (char)iVar21;
                    uVar18 = uVar18 + 1;
                    iVar21 = iVar21 + 2;
                    uVar38 = 2 << (0x1eU - cVar16 & 0x1f) | uVar38;
                    *(int *)(param_1 + 0x284) = iVar21;
                    *(uint *)(param_1 + 0x280) = uVar38;
                    bVar20 = *pbVar14;
                  } while ((int)uVar18 < (int)(uint)bVar20);
                }
                uVar35 = (ulonglong)uVar38;
                if ((int)(uint)bVar20 < (int)uVar18) {
                  do {
                    uVar38 = (uint)uVar35;
                    while (7 < iVar21) {
                      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50))
                           = (char)(uVar35 >> 0x18);
                      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                      iVar21 = *(int *)(param_1 + 0x284) + -8;
                      uVar38 = *(int *)(param_1 + 0x280) << 8;
                      uVar35 = (ulonglong)uVar38;
                      *(uint *)(param_1 + 0x280) = uVar38;
                      *(int *)(param_1 + 0x284) = iVar21;
                    }
                    uVar18 = uVar18 - 1;
                    uVar38 = 3 << (0x1eU - (char)iVar21 & 0x1f) | uVar38;
                    uVar35 = (ulonglong)uVar38;
                    iVar21 = iVar21 + 2;
                    *(uint *)(param_1 + 0x280) = uVar38;
                    *(int *)(param_1 + 0x284) = iVar21;
                  } while ((int)(uint)*pbVar14 < (int)uVar18);
                }
                while (7 < iVar21) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar35 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar21 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  uVar35 = (ulonglong)uVar38;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar21;
                }
                iVar21 = iVar21 + 1;
                uVar38 = (uint)uVar35;
                *(uint *)(param_1 + 0x280) = uVar38;
                *(int *)(param_1 + 0x284) = iVar21;
                uVar10 = uVar10 - 1;
                pbVar14 = pbVar14 + 1;
              } while (uVar10 != 0);
            }
            pbVar36 = pbVar36 + 0x102;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          iVar26 = *(int *)(param_1 + 0x74);
          if (2 < *(int *)(param_1 + 0x290)) {
            uVar9 = FUN_1e5dd0cbfc0(2);
            FUN_1e5dcdc43c0(uVar9,"code lengths %d, ",iVar26 - iVar31);
          }
          iVar31 = *(int *)(param_1 + 0x29c);
          iVar21 = 0;
          local_68 = CONCAT44(local_68._4_4_,*(int *)(param_1 + 0x74));
          uVar35 = uVar39;
          iVar26 = *(int *)(param_1 + 0x74);
          if (0 < iVar31) {
            do {
              iVar26 = iVar31 + -1;
              if (iVar21 + 0x31 < iVar31) {
                iVar26 = iVar21 + 0x31;
              }
              if (local_398 <= *(byte *)(param_1 + 0x6a8 + uVar35)) {
                FUN_1e5dcf51780(0xbbe);
              }
              if ((local_110 == 6) && (iVar26 - iVar21 == 0x31)) {
                uVar17 = (ulonglong)*(byte *)(param_1 + 0x6a8 + uVar35);
                lVar34 = uVar17 * 0x102 + 0x934c + param_1;
                uVar10 = (ulonglong)*(ushort *)(lVar22 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(param_1 + 0x284);
                lVar19 = uVar17 * 0x408 + 0x9958 + param_1;
                bVar20 = *(byte *)(lVar34 + uVar10);
                iVar27 = *(int *)(lVar19 + uVar10 * 4);
                while (7 < iVar31) {
                  *(undefined1 *)
                   ((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       *(undefined1 *)(param_1 + 0x283);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar31 = *(int *)(param_1 + 0x284) + -8;
                  *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
                  *(int *)(param_1 + 0x284) = iVar31;
                }
                iVar32 = (uint)bVar20 + iVar31;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar27 << ((' ' - bVar20) - (char)iVar31 & 0x1f) |
                         *(uint *)(param_1 + 0x280);
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 2 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 4 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 6 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 8 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 10 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0xc + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0xe + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x10 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x12 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x14 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x16 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x18 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x1a + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x1c + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x1e + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x20 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x22 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x24 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x26 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x28 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x2a + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x2c + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x2e + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x30 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x32 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x34 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x36 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x38 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x3a + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x3c + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x3e + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x40 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x42 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x44 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x46 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x48 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x4a + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x4c + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar27 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar32;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x4e + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x50 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x52 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x54 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar27 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar32;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x56 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                uVar38 = iVar31 << ((' ' - (char)iVar32) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x58 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x5a + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(lVar34 + uVar17);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                iVar27 = iVar32 + (uint)bVar20;
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x5c + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                uVar38 = iVar31 << ((' ' - bVar20) - (char)iVar27 & 0x1f) | uVar38;
                iVar27 = (uint)bVar20 + iVar27;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x5e + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                iVar27 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar27;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x60 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar27) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar27 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar27;
                }
                iVar32 = iVar27 + (uint)bVar20;
                *(int *)(param_1 + 0x284) = iVar32;
                uVar38 = iVar31 << ((' ' - (char)iVar27) - bVar20 & 0x1f) | uVar38;
                *(uint *)(param_1 + 0x280) = uVar38;
                uVar17 = (ulonglong)*(ushort *)(lVar22 + 0x62 + (longlong)iVar21 * 2);
                iVar31 = *(int *)(lVar19 + uVar17 * 4);
                bVar20 = *(byte *)(uVar17 + lVar34);
                while (7 < iVar32) {
                  *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                       (char)(uVar38 >> 0x18);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                  iVar32 = *(int *)(param_1 + 0x284) + -8;
                  uVar38 = *(int *)(param_1 + 0x280) << 8;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  *(int *)(param_1 + 0x284) = iVar32;
                }
                *(uint *)(param_1 + 0x284) = (uint)bVar20 + iVar32;
                *(uint *)(param_1 + 0x280) =
                     iVar31 << ((' ' - bVar20) - (char)iVar32 & 0x1f) | uVar38;
              }
              else if (iVar21 <= iVar26) {
                uVar38 = *(uint *)(param_1 + 0x280);
                puVar12 = (ushort *)(lVar22 + (longlong)iVar21 * 2);
                uVar17 = (ulonglong)((iVar26 - iVar21) + 1);
                do {
                  lVar34 = (ulonglong)*(byte *)(param_1 + 0x6a8 + uVar35) * 0x102 +
                           (ulonglong)*puVar12;
                  iVar31 = *(int *)(param_1 + 0x284);
                  iVar21 = *(int *)(param_1 + 0x9958 + lVar34 * 4);
                  bVar20 = *(byte *)(lVar34 + 0x934c + param_1);
                  while (7 < iVar31) {
                    *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
                         (char)(uVar38 >> 0x18);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                    iVar31 = *(int *)(param_1 + 0x284) + -8;
                    uVar38 = *(int *)(param_1 + 0x280) << 8;
                    *(uint *)(param_1 + 0x280) = uVar38;
                    *(int *)(param_1 + 0x284) = iVar31;
                  }
                  puVar12 = puVar12 + 1;
                  uVar38 = iVar21 << ((' ' - (char)iVar31) - bVar20 & 0x1f) | uVar38;
                  *(uint *)(param_1 + 0x284) = iVar31 + (uint)bVar20;
                  *(uint *)(param_1 + 0x280) = uVar38;
                  uVar17 = uVar17 - 1;
                } while (uVar17 != 0);
              }
              iVar31 = *(int *)(param_1 + 0x29c);
              iVar21 = iVar26 + 1;
              uVar39 = (ulonglong)((int)uVar39 + 1);
              uVar35 = uVar35 + 1;
            } while (iVar21 < iVar31);
            iVar26 = (int)local_68;
          }
          if ((uint)uVar39 != local_394) {
            FUN_1e5dcf51780(0xbbf);
          }
          if (2 < *(int *)(param_1 + 0x290)) {
            iVar31 = *(int *)(param_1 + 0x74);
            uVar9 = FUN_1e5dd0cbfc0(2);
            FUN_1e5dcdc43c0(uVar9,"codes %d\n",iVar31 - iVar26);
          }
          return;
        }
      }
LAB_1e5dcf5704d:
      local_358 = puVar30;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
  } while( true );
}

