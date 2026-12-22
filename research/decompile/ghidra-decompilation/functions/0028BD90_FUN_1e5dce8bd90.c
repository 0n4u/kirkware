/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8bd90
 * RVA: 0x28BD90
 * Ghidra symbol: FUN_1e5dce8bd90
 * Signature: undefined FUN_1e5dce8bd90(void)
 */

void FUN_1e5dce8bd90(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  size_t _Size;
  float fVar2;
  bool bVar3;
  char ******ppppppcVar4;
  longlong *plVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  ULONGLONG UVar15;
  longlong lVar16;
  char ******ppppppcVar17;
  undefined8 *_Buf1;
  undefined8 *puVar18;
  ulonglong uVar19;
  char *****pppppcVar20;
  longlong *plVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong lVar25;
  char *****pppppcVar26;
  undefined8 uVar27;
  char ******ppppppcVar28;
  undefined8 *puVar29;
  undefined8 extraout_XMM0_Qa;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 local_res8;
  undefined8 local_res10;
  float local_res18 [2];
  float local_res20;
  float local_res24;
  undefined8 in_stack_fffffffffffffc98;
  undefined8 in_stack_fffffffffffffca0;
  undefined8 uVar37;
  undefined4 uVar40;
  char ******ppppppcVar38;
  char *****pppppcVar39;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  undefined8 local_320;
  undefined8 uStack_318;
  longlong local_310;
  char ****local_308;
  undefined8 uStack_300;
  char *****local_2f8;
  undefined8 uStack_2f0;
  ulonglong local_2e8;
  ulonglong uStack_2e0;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  float local_2c0;
  float local_2bc;
  longlong local_2b8;
  float local_2b0;
  float local_2ac;
  char *local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong uStack_290;
  undefined4 local_288;
  longlong local_280;
  undefined8 local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_208 [2];
  char ***local_200 [4];
  float local_1e0;
  undefined1 *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  float local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  float *local_168;
  undefined8 *local_160;
  float *local_158;
  longlong *local_150;
  undefined8 *local_148;
  undefined1 local_140 [8];
  undefined1 *local_138;
  undefined1 local_130 [32];
  undefined1 local_110 [208];
  
  lVar23 = DAT_1e5dd3ea8c8;
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffca0 >> 0x20);
  if (*param_2 != param_2[1]) {
    local_2b8 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    fVar32 = DAT_1e5dd2faa50;
    lVar23 = *(longlong *)(lVar23 + 0x4048);
    if ((lVar23 != 0) && (*(char *)(lVar23 + 0xbb) == '\0')) {
      fVar36 = DAT_1e5dd2faa50 * 10.0;
      fVar33 = DAT_1e5dd2faa50 * 35.0;
      fVar34 = DAT_1e5dd2faa50 * 28.0;
      fVar35 = DAT_1e5dd2faa50 * 6.0;
      local_2cc = DAT_1e5dd2faa50 * 19.0;
      fVar31 = 0.0;
      lVar16 = *param_2;
      uVar24 = (param_2[1] - lVar16 >> 3) * -0x1111111111111111;
      uVar19 = 0;
      local_res8 = param_1;
      local_res10 = param_2;
      local_res18[0] = fVar34;
      local_res20 = fVar35;
      local_2d0 = fVar36;
      if (uVar24 != 0) {
        lVar25 = 0;
        do {
          if ((uVar19 != 0) &&
             (lVar1 = lVar16 + lVar25, cVar6 = FUN_1e5dcc120e0(lVar1,lVar1 + -0x78), cVar6 == '\0'))
          {
            fVar31 = fVar31 + fVar35;
          }
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
          uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffca0 >> 0x20);
          fVar31 = fVar31 + fVar34;
          uVar19 = uVar19 + 1;
          lVar25 = lVar25 + 0x78;
        } while (uVar19 < uVar24);
      }
      lVar16 = local_2b8;
      pfVar13 = (float *)FUN_1e5dcdd6f00(&local_2d8);
      local_190 = fVar32 * 44.0;
      if (fVar32 * 44.0 <= fVar32 * 48.0) {
        local_190 = fVar32 * 48.0;
      }
      fVar35 = (*pfVar13 - (fVar36 + fVar36)) - local_190;
      fVar34 = fVar32 * 120.0;
      if (fVar32 * 120.0 <= fVar35) {
        fVar34 = fVar35;
      }
      local_208[0] = fVar34 * 0.28;
      local_1e0 = fVar34 * 0.4;
      local_1b8 = (fVar34 - local_208[0]) - local_1e0;
      local_200[1] = (char ***)0x0;
      local_200[2] = (char ***)0x6;
      local_200[3] = (char ***)0xf;
      local_200[0] = (char ***)0x6c616e676973;
      local_1c8 = 10;
      uStack_1c0 = 0xf;
      local_1d8 = &DAT_697463656e6e6f63;
      uStack_1d0 = 0x6e6f;
      uStack_1a8 = 0;
      local_1a0 = 5;
      local_198 = 0xf;
      local_1b0 = 0x6574617473;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0xf;
      local_188 = 0;
      local_330 = *(float *)(lVar23 + 0x100);
      local_32c = *(float *)(lVar23 + 0x104);
      local_328 = *pfVar13 + local_330;
      local_324 = fVar31 + fVar33 + local_32c;
      local_338 = local_328 - local_330;
      local_334 = local_324 - local_32c;
      FUN_1e5dcdd6540(&local_338);
      uVar7 = FUN_1e5dcdc9e60(lVar23,"##sig_registry");
      cVar6 = FUN_1e5dcdd66b0(&local_330,uVar7,0,0);
      if (cVar6 != '\0') {
        lVar23 = *(longlong *)(lVar23 + 0x298);
        local_320 = *(char *****)(DAT_1e5dd3ea8c8 + 0x3a84);
        uStack_318 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                              *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                              *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
        local_338 = local_328;
        local_334 = local_32c + fVar33;
        local_310 = lVar23;
        uVar7 = FUN_1e5dcdc7170(&local_320);
        uVar37 = CONCAT44(uVar12,0x30);
        uVar27 = CONCAT44(uVar8,*(undefined4 *)(lVar16 + 0x391c));
        FUN_1e5dcdf9fb0(lVar23,&local_330,&local_338,uVar7,uVar27,uVar37);
        uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar7 = (undefined4)((ulonglong)uVar37 >> 0x20);
        local_320 = *(char *****)(DAT_1e5dd3ea8c8 + 0x3a14);
        uStack_318 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a20) *
                              *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                              *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a1c));
        local_338 = local_330;
        local_334 = local_32c + fVar33;
        uVar8 = FUN_1e5dcdc7170(&local_320);
        uVar24 = CONCAT44(uVar12,*(undefined4 *)(lVar16 + 0x391c));
        FUN_1e5dcdf9fb0(local_310,&local_338,&local_328,uVar8,uVar24,CONCAT44(uVar7,0xc0));
        uVar19 = 0;
        pfVar13 = local_208;
        lVar23 = DAT_1e5dd3ea8c8;
        do {
          uVar27 = 0;
          if ((int)uVar19 == 3) {
            lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar23 + 0x38) + 0x60) + 8);
            fVar32 = *(float *)(lVar16 + 0x14);
            pppppcVar39 = (char *****)&DAT_1e5dd27a16c;
            uVar24 = uVar24 & 0xffffffff00000000;
            pfVar14 = (float *)FUN_1e5dcdff070(lVar16,&local_2b0,fVar32,0x7f7fffff,uVar24,
                                               &DAT_1e5dd27a16c,&DAT_1e5dd27a16f,0);
            local_320 = *(char *****)(lVar23 + 0x39f4);
            uStack_318 = CONCAT44(*(float *)(lVar23 + 0x3a00) * *(float *)(lVar23 + 0x38f0),
                                  *(undefined4 *)(lVar23 + 0x39fc));
            uVar9 = FUN_1e5dcdc7170(&local_320);
            local_338 = (*pfVar13 - *pfVar14) * 0.5 + fVar36 + local_330;
            local_334 = (fVar33 * 0.5 + local_32c) - fVar32 * 0.5;
            if ((uVar9 & 0xff000000) != 0) {
              if (fVar32 == 0.0) {
                fVar32 = *(float *)(*(longlong *)(local_310 + 0x38) + 0x10);
              }
              local_320 = *(char *****)(local_310 + 0x88);
              uStack_318 = *(undefined8 *)(local_310 + 0x90);
              pppppcVar39 = (char *****)&local_320;
              uVar24 = CONCAT44((int)(uVar24 >> 0x20),uVar9);
              FUN_1e5dcdff2d0(lVar16,local_310,fVar32,&local_338,uVar24,pppppcVar39,&DAT_1e5dd27a16c
                              ,&DAT_1e5dd27a16f,0,0);
              lVar23 = DAT_1e5dd3ea8c8;
            }
            break;
          }
          pppppcVar26 = (char *****)(local_200 + uVar19 * 5);
          if (0xf < *(ulonglong *)(pfVar13 + 8)) {
            pppppcVar26 = *(char ******)(pfVar13 + 2);
          }
          lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar23 + 0x38) + 0x60) + 8);
          pppppcVar20 = pppppcVar26;
          if (pppppcVar26 != (char *****)&DAT_ffffffffffffffff) {
            while (*(char *)pppppcVar20 != '\0') {
              pppppcVar39 = (char *****)((longlong)pppppcVar20 + 1);
              if (((*(char *)pppppcVar20 == '#') && (*(char *)pppppcVar39 == '#')) ||
                 (pppppcVar20 = pppppcVar39, pppppcVar39 == (char *****)&DAT_ffffffffffffffff))
              break;
            }
          }
          local_320 = *(char *****)(lVar23 + 0x39f4);
          uStack_318 = CONCAT44(*(float *)(lVar23 + 0x3a00) * *(float *)(lVar23 + 0x38f0),
                                *(undefined4 *)(lVar23 + 0x39fc));
          uVar9 = FUN_1e5dcdc7170(&local_320);
          uVar24 = uVar24 & 0xffffffff00000000;
          pppppcVar39 = pppppcVar26;
          lVar25 = FUN_1e5dcdff070(lVar16,&local_2d8,*(undefined4 *)(lVar16 + 0x14),0x7f7fffff,
                                   uVar24,pppppcVar26,uVar27,uVar27);
          local_338 = fVar36 + local_330;
          local_334 = (fVar33 * 0.5 + local_32c) - *(float *)(lVar25 + 4) * 0.5;
          fVar32 = *(float *)(lVar16 + 0x14);
          if ((uVar9 & 0xff000000) != 0) {
            if (pppppcVar20 == (char *****)0x0) {
              lVar25 = -1;
              do {
                lVar25 = lVar25 + 1;
              } while (*(char *)((longlong)pppppcVar26 + lVar25) != '\0');
              pppppcVar20 = (char *****)((longlong)pppppcVar26 + lVar25);
            }
            if (pppppcVar26 != pppppcVar20) {
              if (fVar32 == 0.0) {
                fVar32 = *(float *)(*(longlong *)(local_310 + 0x38) + 0x10);
              }
              local_320 = *(char *****)(local_310 + 0x88);
              uStack_318 = *(undefined8 *)(local_310 + 0x90);
              pppppcVar39 = (char *****)&local_320;
              uVar24 = CONCAT44((int)(uVar24 >> 0x20),uVar9);
              FUN_1e5dcdff2d0(lVar16,local_310,fVar32,&local_338,uVar24,pppppcVar39,pppppcVar26,
                              pppppcVar20,0,0);
              lVar23 = DAT_1e5dd3ea8c8;
            }
          }
          fVar36 = fVar36 + *pfVar13;
          uVar9 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar9;
          pfVar13 = pfVar13 + 10;
        } while ((int)uVar9 < 4);
        local_320 = *(char *****)(lVar23 + 0x3a84);
        fVar32 = *(float *)(lVar23 + 0x38f0);
        uStack_318 = CONCAT44(*(float *)(lVar23 + 0x3a90) * fVar32,*(undefined4 *)(lVar23 + 0x3a8c))
        ;
        uVar8 = FUN_1e5dcdc7170(&local_320);
        local_320 = *(char *****)(lVar23 + 0x3a94);
        uStack_318 = CONCAT44(*(float *)(lVar23 + 0x3aa0) * fVar32,*(undefined4 *)(lVar23 + 0x3a9c))
        ;
        local_2c8 = uVar8;
        local_2c4 = FUN_1e5dcdc7170(&local_320);
        plVar5 = local_res10;
        uVar12 = (undefined4)((ulonglong)pppppcVar39 >> 0x20);
        local_res8 = CONCAT44(local_res8._4_4_,fVar33);
        uVar19 = 0;
        lVar16 = *local_res10;
        if ((local_res10[1] - lVar16 >> 3) * -0x1111111111111111 != 0) {
          do {
            uVar12 = local_2c4;
            uVar7 = (undefined4)(uVar24 >> 0x20);
            uVar40 = (undefined4)((ulonglong)pppppcVar39 >> 0x20);
            puVar29 = (undefined8 *)(uVar19 * 0x78 + lVar16);
            if (uVar19 != 0) {
              puVar18 = puVar29 + -0xf;
              if (0xf < (ulonglong)puVar29[-0xc]) {
                puVar18 = (undefined8 *)*puVar18;
              }
              _Size = puVar29[2];
              _Buf1 = puVar29;
              if (0xf < (ulonglong)puVar29[3]) {
                _Buf1 = (undefined8 *)*puVar29;
              }
              if ((_Size != puVar29[-0xd]) ||
                 ((_Size != 0 && (iVar10 = memcmp(_Buf1,puVar18,_Size), iVar10 != 0)))) {
                local_res8 = CONCAT44(local_res8._4_4_,fVar33 + local_res20);
                local_26c = (fVar33 + local_res20 + local_32c) - local_res20 * 0.65;
                local_308 = *(char *****)(lVar23 + 0x39d4);
                uStack_300 = CONCAT44(*(float *)(lVar23 + 0x39e0) *
                                      *(float *)(lVar23 + 0x38f0) * 0.09,
                                      *(undefined4 *)(lVar23 + 0x39dc));
                local_270 = local_328 - DAT_1e5dd2faa50 * 8.0;
                local_268 = DAT_1e5dd2faa50 * 8.0 + local_330;
                local_264 = local_26c;
                uVar11 = FUN_1e5dcdc7170(&local_308);
                uVar27 = CONCAT44(uVar7,0x3f800000);
                FUN_1e5dcdf9d50(local_310,&local_268,&local_270,uVar11,uVar27);
                uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
                fVar33 = (float)local_res8;
              }
            }
            if ((uVar19 & 1) == 0) {
              uVar8 = uVar12;
            }
            uVar24 = (plVar5[1] - *plVar5 >> 3) * -0x1111111111111111 - 1;
            if (uVar19 == uVar24) {
              uVar12 = *(undefined4 *)(local_2b8 + 0x391c);
            }
            else {
              uVar12 = 0;
            }
            local_254 = fVar33 + local_32c;
            local_260 = local_328 - DAT_1e5dd2faa50;
            local_25c = local_254 + local_res18[0];
            local_258 = local_330 + DAT_1e5dd2faa50;
            uVar11 = 0;
            if (uVar19 == uVar24) {
              uVar11 = 0xc0;
            }
            ppppppcVar38 = (char ******)CONCAT44(uVar40,uVar11);
            uVar27 = CONCAT44(uVar7,uVar12);
            FUN_1e5dcdf9fb0(local_310,&local_258,&local_260,uVar8,uVar27,ppppppcVar38);
            uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
            local_res10 = (longlong *)CONCAT44(local_res10._4_4_,local_2d0);
            local_168 = &local_330;
            local_160 = &local_res8;
            local_158 = local_res18;
            local_150 = &local_310;
            local_148 = &local_res10;
            local_308 = *(char *****)(DAT_1e5dd3ea8c8 + 0x39e4);
            uStack_300 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.95,
                                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
            uVar8 = FUN_1e5dcdc7170(&local_308);
            uVar27 = CONCAT44(uVar12,local_208[0]);
            FUN_1e5dce8d580(&local_168,&local_220,puVar29,uVar8,uVar27);
            uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
            lVar23 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
            fVar32 = local_21c;
            if (local_21c <= *(float *)(lVar23 + 0x23c)) {
              fVar32 = *(float *)(lVar23 + 0x23c);
            }
            fVar33 = local_214;
            if (*(float *)(lVar23 + 0x244) <= local_214) {
              fVar33 = *(float *)(lVar23 + 0x244);
            }
            fVar31 = local_218;
            if (*(float *)(lVar23 + 0x240) <= local_218) {
              fVar31 = *(float *)(lVar23 + 0x240);
            }
            fVar34 = local_220;
            if (local_220 <= *(float *)(lVar23 + 0x238)) {
              fVar34 = *(float *)(lVar23 + 0x238);
            }
            lVar23 = DAT_1e5dd3ea8c8;
            if (fVar34 - *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)
               ) {
              if (((fVar32 - *(float *)(DAT_1e5dd3ea8c8 + 0x3958) <=
                    *(float *)(DAT_1e5dd3ea8c8 + 0xe4c)) &&
                  (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) <
                   fVar31 + *(float *)(DAT_1e5dd3ea8c8 + 0x3954))) &&
                 ((*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) <
                   fVar33 + *(float *)(DAT_1e5dd3ea8c8 + 0x3958) &&
                  (cVar6 = FUN_1e5dcdd44b0(0,0,0), cVar6 != '\0')))) {
                puVar18 = puVar29;
                if (0xf < (ulonglong)puVar29[3]) {
                  puVar18 = *(undefined8 **)(uVar19 * 0x78 + lVar16);
                }
                if (*(code **)(lVar23 + 0xb0) != (code *)0x0) {
                  (**(code **)(lVar23 + 0xb0))(*(undefined8 *)(lVar23 + 0xb8),puVar18);
                }
                local_2a8 = (char *)0x0;
                uStack_2a0 = 0;
                local_2a8 = (char *)FUN_1e5dcc108e0(0x20);
                local_298 = 0x12;
                uStack_290 = 0x1f;
                builtin_strncpy(local_2a8,"copied signal name",0x13);
                local_288 = 0;
                UVar15 = GetTickCount64();
                puVar18 = DAT_1e5dd76b7e8;
                local_280 = UVar15 + 3000;
                local_278 = 0;
                if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
                  FUN_1e5dce83a30(extraout_XMM0_Qa,DAT_1e5dd76b7e8,&local_2a8);
                  uVar24 = uStack_290;
                }
                else {
                  *DAT_1e5dd76b7e8 = local_2a8;
                  puVar18[1] = uStack_2a0;
                  puVar18[2] = 0x12;
                  puVar18[3] = 0x1f;
                  local_2a8 = (char *)((ulonglong)local_2a8 & 0xffffffffffffff00);
                  *(undefined4 *)(puVar18 + 4) = 0;
                  puVar18[5] = local_280;
                  puVar18[6] = 0;
                  DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
                  uVar24 = 0xf;
                }
                lVar23 = DAT_1e5dd3ea8c8;
                if (0xf < uVar24) {
                  FUN_1e5dcc11830(&local_2a8,local_2a8);
                  lVar23 = DAT_1e5dd3ea8c8;
                }
              }
            }
            local_res10 = (longlong *)CONCAT44(local_res10._4_4_,(float)local_res10 + local_208[0]);
            local_308 = *(char *****)(lVar23 + 0x39e4);
            uStack_300 = CONCAT44(*(float *)(lVar23 + 0x39f0) * *(float *)(lVar23 + 0x38f0),
                                  *(undefined4 *)(lVar23 + 0x39ec));
            plVar21 = puVar29 + 4;
            uVar12 = FUN_1e5dcdc7170(&local_308);
            uVar27 = CONCAT44(uVar8,local_1e0);
            FUN_1e5dce8d580(&local_168,&local_320,plVar21,uVar12,uVar27);
            uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
            lVar23 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
            fVar32 = local_320._4_4_;
            if (local_320._4_4_ <= *(float *)(lVar23 + 0x23c)) {
              fVar32 = *(float *)(lVar23 + 0x23c);
            }
            fVar33 = uStack_318._4_4_;
            if (*(float *)(lVar23 + 0x244) <= uStack_318._4_4_) {
              fVar33 = *(float *)(lVar23 + 0x244);
            }
            fVar31 = (float)uStack_318;
            if (*(float *)(lVar23 + 0x240) <= (float)uStack_318) {
              fVar31 = *(float *)(lVar23 + 0x240);
            }
            fVar34 = (float)local_320;
            if ((float)local_320 <= *(float *)(lVar23 + 0x238)) {
              fVar34 = *(float *)(lVar23 + 0x238);
            }
            if (fVar34 - *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)
               ) {
              if ((((fVar32 - *(float *)(DAT_1e5dd3ea8c8 + 0x3958) <=
                     *(float *)(DAT_1e5dd3ea8c8 + 0xe4c)) &&
                   (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) <
                    fVar31 + *(float *)(DAT_1e5dd3ea8c8 + 0x3954))) &&
                  (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) <
                   fVar33 + *(float *)(DAT_1e5dd3ea8c8 + 0x3958))) &&
                 (lVar23 = DAT_1e5dd3ea8c8, cVar6 = FUN_1e5dcdd44b0(0,0), cVar6 != '\0')) {
                if (0xf < (ulonglong)puVar29[7]) {
                  plVar21 = (longlong *)*plVar21;
                }
                if (*(code **)(lVar23 + 0xb0) != (code *)0x0) {
                  (**(code **)(lVar23 + 0xb0))(*(undefined8 *)(lVar23 + 0xb8),plVar21);
                }
                local_2a8 = (char *)0x0;
                uStack_2a0 = 0;
                local_2a8 = (char *)FUN_1e5dcc108e0(0x20);
                local_298 = 0x14;
                uStack_290 = 0x1f;
                builtin_strncpy(local_2a8,"copied connection id",0x15);
                local_288 = 0;
                UVar15 = GetTickCount64();
                puVar18 = DAT_1e5dd76b7e8;
                local_280 = UVar15 + 3000;
                local_278 = 0;
                if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
                  FUN_1e5dce83a30();
                  uVar24 = uStack_290;
                }
                else {
                  *DAT_1e5dd76b7e8 = local_2a8;
                  puVar18[1] = uStack_2a0;
                  puVar18[2] = 0x14;
                  puVar18[3] = 0x1f;
                  local_2a8 = (char *)((ulonglong)local_2a8 & 0xffffffffffffff00);
                  *(undefined4 *)(puVar18 + 4) = 0;
                  puVar18[5] = local_280;
                  puVar18[6] = 0;
                  DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
                  uVar24 = 0xf;
                }
                if (0xf < uVar24) {
                  if ((0xfff < uVar24 + 1) &&
                     ((char *)0x1f < local_2a8 + (-8 - *(longlong *)(local_2a8 + -8))))
                  goto LAB_1e5dce8d55d;
                  thunk_FUN_1e5dcd2e250();
                }
              }
            }
            local_res10 = (longlong *)CONCAT44(local_res10._4_4_,(float)local_res10 + local_1e0);
            puVar18 = puVar29 + 8;
            local_2f8 = (char *****)0x0;
            uStack_2f0 = 0;
            local_2e8 = 0;
            uStack_2e0 = 0;
            uVar24 = puVar29[10];
            if (0xf < (ulonglong)puVar29[0xb]) {
              puVar18 = (undefined8 *)*puVar18;
            }
            if (0x7fffffffffffffff < uVar24) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar24 < 0x10) {
              uStack_2e0 = 0xf;
              local_2f8 = (char *****)*puVar18;
              uStack_2f0 = puVar18[1];
              local_2e8 = uVar24;
            }
            else {
              uVar22 = uVar24 | 0xf;
              if (uVar22 < 0x8000000000000000) {
                if (uVar22 < 0x16) {
                  uVar22 = 0x16;
                }
              }
              else {
                uVar22 = 0x7fffffffffffffff;
              }
              local_2f8 = (char *****)FUN_1e5dcc108e0(uVar22 + 1);
              local_2e8 = uVar24;
              uStack_2e0 = uVar22;
              FUN_1e5dd16b4d0(local_2f8,puVar18,uVar24 + 1);
            }
            FUN_1e5dce8b8d0(&local_2f8,local_1b8 - DAT_1e5dd2faa50 * 4.0);
            lVar23 = DAT_1e5dd3ea8c8;
            ppppppcVar17 = &local_2f8;
            ppppppcVar28 = &local_2f8;
            if (0xf < uStack_2e0) {
              ppppppcVar17 = (char ******)local_2f8;
              ppppppcVar28 = (char ******)local_2f8;
            }
            do {
              ppppppcVar4 = ppppppcVar17;
              if ((ppppppcVar4 == (char ******)&DAT_ffffffffffffffff) ||
                 (*(char *)ppppppcVar4 == '\0')) break;
              ppppppcVar17 = (char ******)((longlong)ppppppcVar4 + 1);
            } while ((*(char *)ppppppcVar4 != '#') || (*(char *)ppppppcVar17 != '#'));
            fVar32 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
            if (ppppppcVar28 != ppppppcVar4) {
              uVar27 = CONCAT44(uVar8,0xbf800000);
              FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_2c0,
                              *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar27,ppppppcVar28,
                              ppppppcVar4,0);
              uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
              local_2c0 = (float)(int)(local_2c0 + 0.99999);
              fVar32 = local_2bc;
              ppppppcVar38 = ppppppcVar28;
            }
            fVar32 = ((float)local_res8 + local_32c + local_res18[0] * 0.5) - fVar32 * 0.5;
            ppppppcVar17 = &local_2f8;
            if (0xf < uStack_2e0) {
              ppppppcVar17 = (char ******)local_2f8;
            }
            if (ppppppcVar17 != (char ******)&DAT_ffffffffffffffff) {
              while (*(char *)ppppppcVar17 != '\0') {
                ppppppcVar28 = (char ******)((longlong)ppppppcVar17 + 1);
                if (((*(char *)ppppppcVar17 == '#') && (*(char *)ppppppcVar28 == '#')) ||
                   (ppppppcVar17 = ppppppcVar28, ppppppcVar28 == (char ******)&DAT_ffffffffffffffff)
                   ) break;
              }
            }
            ppppppcVar28 = &local_2f8;
            if (0xf < uStack_2e0) {
              ppppppcVar28 = (char ******)local_2f8;
            }
            local_250 = (float)local_res10 + local_330;
            local_24c = fVar32;
            if ((*(uint *)(puVar29 + 0xc) & 0xff000000) != 0) {
              if (ppppppcVar17 == (char ******)0x0) {
                lVar16 = -1;
                do {
                  lVar16 = lVar16 + 1;
                } while (*(char *)((longlong)ppppppcVar28 + lVar16) != '\0');
                ppppppcVar17 = (char ******)((longlong)ppppppcVar28 + lVar16);
              }
              if (ppppppcVar28 != ppppppcVar17) {
                local_308 = *(char *****)(local_310 + 0x88);
                uStack_300 = *(undefined8 *)(local_310 + 0x90);
                ppppppcVar38 = (char ******)&local_308;
                uVar27 = CONCAT44(uVar8,*(uint *)(puVar29 + 0xc));
                FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(local_310 + 0x38) + 8),local_310,
                                *(undefined4 *)(*(longlong *)(local_310 + 0x38) + 0x10),&local_250,
                                uVar27,ppppppcVar38,ppppppcVar28,ppppppcVar17,0,0);
                uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
                lVar23 = DAT_1e5dd3ea8c8;
              }
            }
            ppppppcVar17 = &local_2f8;
            ppppppcVar28 = &local_2f8;
            if (0xf < uStack_2e0) {
              ppppppcVar17 = (char ******)local_2f8;
              ppppppcVar28 = (char ******)local_2f8;
            }
            do {
              ppppppcVar4 = ppppppcVar17;
              if ((ppppppcVar4 == (char ******)&DAT_ffffffffffffffff) ||
                 (*(char *)ppppppcVar4 == '\0')) break;
              ppppppcVar17 = (char ******)((longlong)ppppppcVar4 + 1);
            } while ((*(char *)ppppppcVar4 != '#') || (*(char *)ppppppcVar17 != '#'));
            fVar31 = (float)local_res10;
            fVar33 = *(float *)(lVar23 + 0x3d80);
            if (ppppppcVar28 != ppppppcVar4) {
              uVar27 = CONCAT44(uVar8,0xbf800000);
              FUN_1e5dcdff070(*(undefined8 *)(lVar23 + 0x3d78),&local_338,
                              *(float *)(lVar23 + 0x3d80),0x7f7fffff,uVar27,ppppppcVar28,ppppppcVar4
                              ,0);
              uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
              local_338 = (float)(int)(local_338 + 0.99999);
              fVar31 = (float)local_res10;
              fVar33 = local_334;
              ppppppcVar38 = ppppppcVar28;
            }
            fVar34 = local_1b8;
            fVar35 = fVar31 + local_330;
            lVar16 = *(longlong *)(lVar23 + 0x4048);
            fVar36 = fVar32;
            if (fVar32 <= *(float *)(lVar16 + 0x23c)) {
              fVar36 = *(float *)(lVar16 + 0x23c);
            }
            fVar30 = fVar33 + fVar32;
            if (*(float *)(lVar16 + 0x244) <= fVar33 + fVar32) {
              fVar30 = *(float *)(lVar16 + 0x244);
            }
            fVar32 = local_1b8 + fVar35;
            if (*(float *)(lVar16 + 0x240) <= local_1b8 + fVar35) {
              fVar32 = *(float *)(lVar16 + 0x240);
            }
            if (fVar35 <= *(float *)(lVar16 + 0x238)) {
              fVar35 = *(float *)(lVar16 + 0x238);
            }
            if (fVar35 - *(float *)(lVar23 + 0x3954) <= *(float *)(lVar23 + 0xe48)) {
              if (((fVar36 - *(float *)(lVar23 + 0x3958) <= *(float *)(lVar23 + 0xe4c)) &&
                  (*(float *)(lVar23 + 0xe48) < *(float *)(lVar23 + 0x3954) + fVar32)) &&
                 ((*(float *)(lVar23 + 0xe4c) < *(float *)(lVar23 + 0x3958) + fVar30 &&
                  (cVar6 = FUN_1e5dcdd44b0(0,0,0), cVar6 != '\0')))) {
                if (*(code **)(lVar23 + 0xb0) != (code *)0x0) {
                  (**(code **)(lVar23 + 0xb0))(*(undefined8 *)(lVar23 + 0xb8));
                }
                FUN_1e5dce826e0("copied lua state name",0);
                lVar23 = DAT_1e5dd3ea8c8;
                fVar34 = local_1b8;
                fVar31 = (float)local_res10;
              }
            }
            local_res10 = (longlong *)CONCAT44(local_res10._4_4_,fVar31 + fVar34);
            fVar32 = local_2cc * 0.5;
            fVar33 = (float)local_res8 + local_32c + local_res18[0] * 0.5;
            fVar31 = fVar31 + fVar34 + local_330 + local_190 * 0.5;
            fVar34 = fVar32 + fVar31;
            fVar36 = fVar32 + fVar33;
            fVar31 = fVar31 - fVar32;
            fVar33 = fVar33 - fVar32;
            lVar16 = *(longlong *)(lVar23 + 0x4048);
            fVar32 = fVar33;
            if (fVar33 <= *(float *)(lVar16 + 0x23c)) {
              fVar32 = *(float *)(lVar16 + 0x23c);
            }
            fVar35 = fVar36;
            if (*(float *)(lVar16 + 0x244) <= fVar36) {
              fVar35 = *(float *)(lVar16 + 0x244);
            }
            fVar30 = fVar34;
            if (*(float *)(lVar16 + 0x240) <= fVar34) {
              fVar30 = *(float *)(lVar16 + 0x240);
            }
            fVar2 = fVar31;
            if (fVar31 <= *(float *)(lVar16 + 0x238)) {
              fVar2 = *(float *)(lVar16 + 0x238);
            }
            if (*(float *)(lVar23 + 0xe48) < fVar2 - *(float *)(lVar23 + 0x3954)) {
LAB_1e5dce8d071:
              bVar3 = false;
              lVar16 = 0x3a84;
            }
            else {
              if (((*(float *)(lVar23 + 0xe4c) < fVar32 - *(float *)(lVar23 + 0x3958)) ||
                  (fVar30 + *(float *)(lVar23 + 0x3954) <= *(float *)(lVar23 + 0xe48))) ||
                 (fVar35 + *(float *)(lVar23 + 0x3958) <= *(float *)(lVar23 + 0xe4c)))
              goto LAB_1e5dce8d071;
              bVar3 = true;
              lVar16 = 0x3a94;
            }
            puVar18 = (undefined8 *)(lVar23 + lVar16);
            local_308 = (char ****)*puVar18;
            uStack_300 = CONCAT44(*(float *)((longlong)puVar18 + 0xc) * *(float *)(lVar23 + 0x38f0),
                                  *(undefined4 *)(puVar18 + 1));
            fVar32 = DAT_1e5dd2faa50 * 6.0;
            local_230 = fVar31;
            local_22c = fVar33;
            local_228 = fVar34;
            local_224 = fVar36;
            uVar12 = FUN_1e5dcdc7170(&local_308);
            uVar22 = (ulonglong)ppppppcVar38 & 0xffffffff00000000;
            uVar24 = CONCAT44(uVar8,fVar32);
            FUN_1e5dcdf9fb0(local_310,&local_230,&local_228,uVar12,uVar24,uVar22);
            lVar23 = DAT_1e5dd3ea8c8;
            uVar8 = (undefined4)(uVar22 >> 0x20);
            fVar32 = DAT_1e5dd2faa50 * 6.0;
            local_308 = *(char *****)(DAT_1e5dd3ea8c8 + 0x3a64);
            uStack_300 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
                                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
            uVar9 = FUN_1e5dcdc7170(&local_308);
            lVar16 = local_310;
            if ((uVar9 & 0xff000000) != 0) {
              uVar24 = uVar24 & 0xffffffff00000000;
              if ((*(byte *)(local_310 + 0x30) & 1) == 0) {
                local_238 = fVar34 - 0.49;
                local_234 = fVar36 - 0.49;
                pfVar13 = &local_238;
                pfVar14 = &local_2b0;
                local_2b0 = fVar31 + 0.5;
                local_2ac = fVar33 + 0.5;
              }
              else {
                local_248 = fVar34 - 0.5;
                local_244 = fVar36 - 0.5;
                pfVar13 = &local_248;
                pfVar14 = &local_240;
                local_240 = fVar31 + 0.5;
                local_23c = fVar33 + 0.5;
              }
              FUN_1e5dcdf9a50(local_310,pfVar14,pfVar13,fVar32,uVar24);
              uVar24 = CONCAT44((int)(uVar24 >> 0x20),1);
              FUN_1e5dcdf7b00(lVar16,*(undefined8 *)(lVar16 + 0x80),*(undefined4 *)(lVar16 + 0x78),
                              uVar9,uVar24,CONCAT44(uVar8,0x3f800000));
              *(undefined4 *)(lVar16 + 0x78) = 0;
              lVar23 = DAT_1e5dd3ea8c8;
            }
            lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar23 + 0x38) + 0x60) + 8);
            local_308 = *(char *****)(lVar23 + 0x39f4);
            uStack_300 = CONCAT44(*(float *)(lVar23 + 0x3a00) * *(float *)(lVar23 + 0x38f0),
                                  *(undefined4 *)(lVar23 + 0x39fc));
            uVar9 = FUN_1e5dcdc7170(&local_308);
            pppppcVar39 = (char *****)&DAT_1e5dd27a144;
            uVar24 = uVar24 & 0xffffffff00000000;
            pfVar13 = (float *)FUN_1e5dcdff070(lVar16,local_140,*(undefined4 *)(lVar16 + 0x14),
                                               0x7f7fffff,uVar24,&DAT_1e5dd27a144,0,0);
            local_2d8 = ((fVar31 + fVar34) * 0.5 - *pfVar13 * 0.5) - 0.0;
            local_2d4 = ((fVar33 + fVar36) * 0.5 - pfVar13[1] * 0.5) - 1.0;
            fVar32 = *(float *)(lVar16 + 0x14);
            if ((uVar9 & 0xff000000) != 0) {
              if (fVar32 == 0.0) {
                fVar32 = *(float *)(*(longlong *)(local_310 + 0x38) + 0x10);
              }
              local_308 = *(char *****)(local_310 + 0x88);
              uStack_300 = *(undefined8 *)(local_310 + 0x90);
              pppppcVar39 = &local_308;
              uVar24 = CONCAT44((int)(uVar24 >> 0x20),uVar9);
              FUN_1e5dcdff2d0(lVar16,local_310,fVar32,&local_2d8,uVar24,pppppcVar39,&DAT_1e5dd27a144
                              ,&DAT_1e5dd27a147,0,0);
              lVar23 = DAT_1e5dd3ea8c8;
            }
            if (((bVar3) && (cVar6 = FUN_1e5dcdd44b0(0,0), cVar6 != '\0')) && (puVar29[0xe] != 0)) {
              uVar27 = puVar29[0xd];
              local_138 = local_130;
              FUN_1e5dcc0f400(local_130,puVar29 + 4);
              FUN_1e5dcc0f400(local_110,puVar29);
              FUN_1e5dcd4c900(uVar27,puVar29[0xe]);
              lVar23 = DAT_1e5dd3ea8c8;
            }
            fVar33 = (float)local_res8 + local_res18[0];
            local_res8 = CONCAT44(local_res8._4_4_,fVar33);
            if (0xf < uStack_2e0) {
              if ((0xfff < uStack_2e0 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_2f8 + (-8 - (longlong)local_2f8[-1])))) {
LAB_1e5dce8d55d:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
              lVar23 = DAT_1e5dd3ea8c8;
              fVar33 = (float)local_res8;
            }
            uVar12 = (undefined4)((ulonglong)pppppcVar39 >> 0x20);
            uVar19 = uVar19 + 1;
            lVar16 = *plVar5;
            uVar8 = local_2c8;
          } while (uVar19 < (ulonglong)((plVar5[1] - lVar16 >> 3) * -0x1111111111111111));
        }
        uVar8 = *(undefined4 *)(local_2b8 + 0x391c);
        local_320 = *(char *****)(lVar23 + 0x3a64);
        uStack_318 = CONCAT44(*(float *)(lVar23 + 0x3a70) * *(float *)(lVar23 + 0x38f0),
                              *(undefined4 *)(lVar23 + 0x3a6c));
        uVar9 = FUN_1e5dcdc7170(&local_320);
        lVar23 = local_310;
        if ((uVar9 & 0xff000000) != 0) {
          if ((*(byte *)(local_310 + 0x30) & 1) == 0) {
            fVar32 = local_328 - 0.49;
            fVar33 = local_324 - 0.49;
          }
          else {
            fVar32 = local_328 - 0.5;
            fVar33 = local_324 - 0.5;
          }
          local_res10 = (longlong *)CONCAT44(fVar33,fVar32);
          local_res20 = local_330 + 0.5;
          local_res24 = local_32c + 0.5;
          FUN_1e5dcdf9a50(local_310,&local_res20,&local_res10,uVar8,uVar24 & 0xffffffff00000000);
          FUN_1e5dcdf7b00(lVar23,*(undefined8 *)(lVar23 + 0x80),*(undefined4 *)(lVar23 + 0x78),uVar9
                          ,1,CONCAT44(uVar12,0x3f800000));
          *(undefined4 *)(lVar23 + 0x78) = 0;
        }
      }
      _eh_vector_destructor_iterator_(local_208,0x28,4,FUN_1e5dcc07670);
    }
  }
  return;
}

