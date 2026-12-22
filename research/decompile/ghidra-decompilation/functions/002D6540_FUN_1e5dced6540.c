/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced6540
 * RVA: 0x2D6540
 * Ghidra symbol: FUN_1e5dced6540
 * Signature: undefined FUN_1e5dced6540(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dced6540(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  size_t *psVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  size_t sVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  float *pfVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  ULONGLONG UVar19;
  HANDLE pvVar20;
  int iVar21;
  float *pfVar22;
  undefined8 *puVar23;
  char *pcVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  undefined8 *******pppppppuVar28;
  char *******pppppppcVar29;
  float fVar30;
  longlong lVar31;
  ulonglong uVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong uVar35;
  longlong lVar36;
  longlong lVar37;
  ulonglong uVar38;
  longlong unaff_GS_OFFSET;
  bool bVar39;
  bool bVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 extraout_XMM0_Qa;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  char local_res18;
  undefined1 local_res20 [8];
  undefined2 *puVar47;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  longlong local_2b8;
  ulonglong uStack_2b0;
  longlong local_2a8;
  longlong lStack_2a0;
  undefined8 local_298;
  undefined8 ******local_290;
  longlong lStack_288;
  undefined1 local_280 [16];
  longlong *local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined1 local_258 [16];
  char ******local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong uStack_230;
  undefined8 ******local_228;
  undefined8 uStack_220;
  longlong local_218;
  ulonglong local_210;
  undefined8 ******local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined8 ******local_1e8;
  longlong lStack_1e0;
  longlong local_1d8;
  ulonglong uStack_1d0;
  longlong local_1c8;
  char *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  undefined4 local_1a0;
  longlong local_198;
  undefined8 local_190;
  ulonglong local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined8 ******local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined1 local_133 [11];
  undefined1 local_128 [8];
  undefined8 *local_120 [2];
  undefined1 local_110 [208];
  
  lVar37 = 0;
  lStack_288 = 0;
  local_280._8_8_ = 0xf;
  local_280._0_8_ = 4;
  local_290 = (undefined8 *******)0x656e6f6e;
  fVar45 = (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) - *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
  local_res8 = param_1;
  lVar13 = FUN_1e5dcdd6f00(&local_res8,param_2,param_3,fVar45);
  FUN_1e5dce93ed0("advanced",CONCAT44(*(undefined4 *)(lVar13 + 4),fVar45),0,&local_290);
  local_2a8 = 0;
  lStack_2a0 = 0;
  local_298 = 0;
  FUN_1e5dcee3e10(local_128);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  uVar42 = FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd2fad00 == 0) {
    pcVar24 = "select a channel.";
  }
  else {
    FUN_1e5dcd8ba10(uVar42,&local_2c8,&DAT_1e5dd2facf0);
    lVar36 = local_2b8;
    lVar13 = DAT_1e5dd769930;
    if ((*(char *)(local_2b8 + 0x19) != '\0') ||
       (cVar7 = FUN_1e5dcc2e140(&DAT_1e5dd2facf0,local_2b8 + 0x20), cVar7 < '\0')) {
      lVar36 = lVar13;
    }
    if (lVar36 == lVar13) {
      pcVar24 = "nothing selected.";
    }
    else {
      puVar17 = &DAT_1e5dd2facf0;
      if (0xf < DAT_1e5dd2fad08) {
        puVar17 = DAT_1e5dd2facf0;
      }
      FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39d4,&DAT_1e5dd24786c,puVar17);
      if (*(longlong *)(lVar36 + 0x40) != *(longlong *)(lVar36 + 0x48)) {
        FUN_1e5dce08980("%zu samples",
                        (*(longlong *)(lVar36 + 0x48) - *(longlong *)(lVar36 + 0x40) >> 5) *
                        -0x5555555555555555);
      }
      lVar13 = lStack_2a0;
      lVar31 = local_2a8;
      if (local_2a8 != lStack_2a0) {
        do {
          FUN_1e5dcc2a450(lVar31);
          lVar31 = lVar31 + 0x18;
        } while (lVar31 != lVar13);
        lStack_2a0 = local_2a8;
      }
      FUN_1e5dcee3d70(local_128);
      uVar32 = (*(longlong *)(lVar36 + 0x48) - *(longlong *)(lVar36 + 0x40) >> 5) *
               -0x5555555555555555;
      if (199 < uVar32) {
        uVar32 = 200;
        goto LAB_1e5dced67c0;
      }
      for (; uVar32 != 0; uVar32 = uVar32 - 1) {
LAB_1e5dced67c0:
        FUN_1e5dcee57d0(local_128,&local_2c8,*(longlong *)(lVar36 + 0x40) + 0x20 + lVar37);
        lVar37 = lVar37 + 0x60;
      }
      FUN_1e5dcee3c00(&local_2a8,&local_res8,lStack_2a0,*local_120[0],local_120[0]);
      lVar13 = lStack_2a0;
      lVar37 = local_2a8;
      uVar32 = DAT_1e5dd2fad08;
      sVar5 = DAT_1e5dd2fad00;
      puVar17 = DAT_1e5dd2facf0;
      if ((ulonglong)((lStack_2a0 - local_2a8 >> 3) * -0x5555555555555555) < 2) {
        DAT_1e5dd76f050 = 0.0;
LAB_1e5dced6b0e:
        uVar32 = local_res8;
        if ((int)DAT_1e5dd76f050 < (int)(lStack_2a0 - local_2a8 >> 3) * -0x55555555) {
          plVar15 = (longlong *)(local_2a8 + (longlong)(int)DAT_1e5dd76f050 * 0x18);
          puVar17 = (undefined8 *)*plVar15;
          puVar23 = (undefined8 *)plVar15[1];
          local_270 = plVar15;
          if (puVar17 != puVar23) {
            uStack_240 = 0;
            local_238 = 0;
            uStack_230 = 0xf;
            local_248 = (char ******)0x0;
            do {
              lVar37 = puVar17[2];
              if (lVar37 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              puVar27 = puVar17;
              if (0xf < (ulonglong)puVar17[3]) {
                puVar27 = (undefined8 *)*puVar17;
              }
              puVar47 = &DAT_1e5dd261cfc;
              FUN_1e5dcc10d60(&local_208,uVar32 & 0xff,puVar17,puVar27,lVar37,&DAT_1e5dd261cfc,1);
              pppppppuVar28 = &local_208;
              if (0xf < uStack_1f0) {
                pppppppuVar28 = (undefined8 *******)local_208;
              }
              FUN_1e5dcc2a7f0(&local_248,pppppppuVar28,local_1f8);
              FUN_1e5dcc10ce0(&local_208);
              uVar12 = (undefined4)((ulonglong)lVar37 >> 0x20);
              puVar17 = puVar17 + 4;
            } while (puVar17 != puVar23);
            uStack_220 = 0;
            local_218 = 0;
            local_210 = 0xf;
            local_228 = (undefined8 *******)0x0;
            lVar13 = *(longlong *)(lVar36 + 0x40);
            lVar36 = *(longlong *)(lVar36 + 0x48);
            if (lVar13 != lVar36) {
              lVar31 = *plVar15;
              lVar3 = plVar15[1];
              do {
                uVar12 = (undefined4)((ulonglong)lVar37 >> 0x20);
                lVar33 = *(longlong *)(lVar13 + 0x20);
                lVar4 = *(longlong *)(lVar13 + 0x28);
                if (lVar4 - lVar33 == lVar3 - lVar31) {
                  if (lVar33 == lVar4) {
LAB_1e5dced6c5f:
                    pppppppuVar28 = (undefined8 *******)(lVar13 + 0x40);
                    plVar15 = local_270;
                    if (&local_228 != pppppppuVar28) {
                      if (0xf < *(ulonglong *)(lVar13 + 0x58)) {
                        pppppppuVar28 = (undefined8 *******)*pppppppuVar28;
                      }
                      FUN_1e5dcc2a700(&local_228,pppppppuVar28,*(undefined8 *)(lVar13 + 0x50));
                      plVar15 = local_270;
                    }
                    break;
                  }
                  lVar34 = lVar31 - lVar33;
                  while( true ) {
                    cVar7 = FUN_1e5dcc120e0(lVar33,lVar34 + lVar33);
                    uVar12 = (undefined4)((ulonglong)lVar37 >> 0x20);
                    if (cVar7 == '\0') break;
                    lVar33 = lVar33 + 0x20;
                    if (lVar33 == lVar4) goto LAB_1e5dced6c5f;
                  }
                }
                uVar12 = (undefined4)((ulonglong)lVar37 >> 0x20);
                lVar13 = lVar13 + 0x60;
                plVar15 = local_270;
              } while (lVar13 != lVar36);
            }
            if ((*(int *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                         0x10) < DAT_1e5dd76ef78) &&
               (FUN_1e5dd09be68(&DAT_1e5dd76ef78), DAT_1e5dd76ef78 == -1)) {
              atexit(FUN_1e5dd18cbc0);
              _Init_thread_footer(&DAT_1e5dd76ef78);
            }
            fVar45 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
            fVar30 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
            fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
            local_res18 = DAT_1e5dd769938 != 0;
            if (DAT_1e5dd769938 == 0) {
              fVar43 = 0.0;
            }
            else {
              fVar43 = fVar30 + DAT_1e5dd2faa50;
            }
            fVar41 = (float)(byte)((DAT_1e5dd769938 != 0) + 2);
            fVar46 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
            fVar44 = DAT_1e5dd2faa50 * 4.0;
            local_268 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x3a84);
            uStack_260 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
            uVar8 = FUN_1e5dcdc7170(&local_268);
            FUN_1e5dcdc77f0(5,uVar8);
            local_res8 = CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
            FUN_1e5dcdc7ac0(2,&local_res8);
            lVar37 = DAT_1e5dd3ea8c8;
            uVar8 = 0x80;
            if (DAT_1e5dd76c1a4 != '\0') {
              uVar8 = 0x98;
            }
            local_res8 = (ulonglong)
                         (uint)((fVar45 + fVar45 + fVar46) * fVar41 + fVar41 * fVar30 + fVar43 +
                               fVar44) << 0x20 ^ 0x8000000000000000;
            *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
            uVar9 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar37 + 0x4048),"net_out_adv_scroll");
            uVar32 = CONCAT44(uVar12,uVar8);
            FUN_1e5dcdcd990("net_out_adv_scroll",uVar9,&local_res8,1,uVar32);
            FUN_1e5dcdc7b50(1);
            uVar12 = (undefined4)((ulonglong)puVar47 >> 0x20);
            if (DAT_1e5dd76c1a4 == '\0') {
              puVar17 = (undefined8 *)plVar15[1];
              for (puVar23 = (undefined8 *)*plVar15; puVar23 != puVar17; puVar23 = puVar23 + 4) {
                puVar27 = puVar23;
                if (0xf < (ulonglong)puVar23[3]) {
                  puVar27 = (undefined8 *)*puVar23;
                }
                FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar27);
                uVar12 = (undefined4)((ulonglong)puVar47 >> 0x20);
              }
              if (local_218 != 0) {
                local_178 = 10;
                uStack_170 = 0xf;
                local_188 = 0x6f5f74656e5f6274;
                uStack_180 = 0x7475;
                puVar17 = (undefined8 *)FUN_1e5dcc2a7f0(&local_188,"##trace_sec");
                local_168 = (undefined8 ******)*puVar17;
                uStack_160 = puVar17[1];
                local_158 = puVar17[2];
                uStack_150 = puVar17[3];
                *(undefined1 *)puVar17 = 0;
                puVar17[2] = 0;
                puVar17[3] = 0xf;
                if (0xf < uStack_170) {
                  if ((0xfff < uStack_170 + 1) &&
                     (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_1e5dcd2e250();
                }
                local_178 = 0;
                uStack_170 = 0xf;
                local_188 = local_188 & 0xffffffffffffff00;
                pppppppuVar28 = &local_168;
                if (0xf < uStack_150) {
                  pppppppuVar28 = (undefined8 *******)local_168;
                }
                if (local_218 != 0) {
                  FUN_1e5dce0d050();
                  lVar37 = DAT_1e5dd3ea8c8;
                  local_1c8 = DAT_1e5dd3ea8c8;
                  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
                  lVar37 = *(longlong *)(lVar37 + 0x4048);
                  if ((*(char *)(lVar37 + 0xbb) == '\0') &&
                     (lVar13 = *(longlong *)(lVar37 + 0x1a0), lVar13 != 0)) {
                    uVar8 = FUN_1e5dcdc9e60(lVar37,pppppppuVar28);
                    iVar11 = FUN_1e5dcdc7490(lVar13,uVar8);
                    lVar36 = DAT_1e5dd3ea8c8;
                    local_res8 = CONCAT71(local_res8._1_7_,iVar11 != 0);
                    pcVar24 = "traceback";
                    while (*pcVar24 != '\0') {
                      pcVar18 = pcVar24 + 1;
                      if (((*pcVar24 == '#') && (*pcVar18 == '#')) ||
                         (pcVar24 = pcVar18, pcVar18 == &DAT_ffffffffffffffff)) break;
                    }
                    if (pcVar24 == "traceback") {
                      fVar30 = 0.0;
                      fVar45 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
                    }
                    else {
                      uVar12 = 0x1e5;
                      uVar32 = CONCAT44((int)(uVar32 >> 0x20),0xbf800000);
                      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res10,
                                      *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar32,
                                      "traceback",pcVar24,0);
                      fVar30 = (float)(int)(local_res10 + 0.99999);
                      fVar45 = local_res14;
                    }
                    fVar43 = *(float *)(lVar36 + 0x3d80);
                    if (*(float *)(lVar36 + 0x3d80) <= fVar45) {
                      fVar43 = fVar45;
                    }
                    fVar43 = fVar43 + *(float *)(local_1c8 + 0x3930);
                    lVar31 = *(longlong *)(lVar36 + 0x4048);
                    if ((*(longlong *)(lVar31 + 0x1a8) == 0) &&
                       (*(longlong *)(lVar36 + 0x4de8) == 0)) {
                      pfVar22 = (float *)(lVar31 + 0x250);
                    }
                    else {
                      pfVar22 = (float *)(lVar31 + 0x220);
                    }
                    fVar46 = *(float *)(lVar37 + 0x100);
                    local_268 = *(undefined8 **)(lVar37 + 0x100);
                    local_res14 = *(float *)(lVar37 + 0x104) + fVar43;
                    local_res10 = (*pfVar22 - *(float *)(lVar31 + 0x100)) + fVar46;
                    uStack_260 = CONCAT44(local_res14,local_res10);
                    local_res10 = local_res10 - fVar46;
                    local_res14 = local_res14 - *(float *)(lVar37 + 0x104);
                    FUN_1e5dcdd6540(&local_res10);
                    cVar7 = FUN_1e5dcdd66b0(&local_268,uVar8);
                    if (cVar7 != '\0') {
                      uVar32 = uVar32 & 0xffffffff00000000;
                      cVar7 = FUN_1e5dce08a90(&local_268,uVar8,&local_res10,local_res20,uVar32);
                      uVar9 = (undefined4)(uVar32 >> 0x20);
                      if (cVar7 != '\0') {
                        local_res8 = CONCAT71(local_res8._1_7_,iVar11 == 0);
                        FUN_1e5dcdc7510(lVar13,uVar8,iVar11 == 0);
                      }
                      lVar13 = DAT_1e5dd3ea8c8;
                      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
                      lVar37 = *(longlong *)(*(longlong *)(lVar13 + 0x4048) + 0x298);
                      cVar7 = local_res10._0_1_;
                      if (local_res10._0_1_ == '\0') {
                        fVar46 = 0.85;
                      }
                      else {
                        fVar46 = 1.0;
                      }
                      local_2c8 = *(undefined8 *)(lVar13 + 0x39e4);
                      uStack_2c0 = CONCAT44(*(float *)(lVar13 + 0x39f0) *
                                            fVar46 * *(float *)(lVar13 + 0x38f0),
                                            *(undefined4 *)(lVar13 + 0x39ec));
                      uVar10 = FUN_1e5dcdc7170(&local_2c8);
                      fVar45 = (fVar43 - fVar45) * 0.5 + local_268._4_4_;
                      pcVar24 = "traceback";
                      do {
                        if ((*pcVar24 == '\0') ||
                           ((pcVar18 = pcVar24 + 1, *pcVar24 == '#' && (*pcVar18 == '#')))) break;
                        pcVar24 = pcVar18;
                      } while (pcVar18 != &DAT_ffffffffffffffff);
                      fVar43 = (float)local_268;
                      local_res10 = (float)local_268;
                      local_res14 = fVar45;
                      if ((uVar10 & 0xff000000) != 0) {
                        pcVar18 = "";
                        if (pcVar24 != (char *)0x0) {
                          pcVar18 = pcVar24;
                        }
                        if (pcVar18 != "traceback") {
                          local_2c8 = *(undefined8 *)(lVar37 + 0x88);
                          uStack_2c0 = *(undefined8 *)(lVar37 + 0x90);
                          puVar17 = &local_2c8;
                          uVar42 = CONCAT44(uVar9,uVar10);
                          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar37 + 0x38) + 8),lVar37,
                                          *(undefined4 *)(*(longlong *)(lVar37 + 0x38) + 0x10),
                                          &local_res10,uVar42,puVar17,"traceback",pcVar18,0,0);
                          uVar9 = (undefined4)((ulonglong)uVar42 >> 0x20);
                          uVar12 = (undefined4)((ulonglong)puVar17 >> 0x20);
                        }
                      }
                      uVar8 = DAT_1e5dd2fabc8;
                      local_290 = (undefined8 ******)0x0;
                      lStack_288 = 0;
                      local_280 = ZEXT816(0);
                      lVar13 = -1;
                      do {
                        lVar13 = lVar13 + 1;
                      } while (*(char *)((longlong)pppppppuVar28 + lVar13) != '\0');
                      FUN_1e5dcc0ca90(&local_290,pppppppuVar28);
                      puVar17 = (undefined8 *)FUN_1e5dcc2a7f0(&local_290,"##trace_arr",0xb);
                      if (0xf < (ulonglong)puVar17[3]) {
                        puVar17 = (undefined8 *)*puVar17;
                      }
                      cVar6 = (char)local_res8;
                      uVar42 = CONCAT44(uVar12,uVar8);
                      FUN_1e5dce823f0(puVar17);
                      if (0xf < (ulonglong)local_280._8_8_) {
                        if ((0xfff < local_280._8_8_ + 1) &&
                           (0x1f < (ulonglong)((longlong)local_290 + (-8 - (longlong)local_290[-1]))
                           )) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
                        thunk_FUN_1e5dcd2e250();
                      }
                      lVar13 = DAT_1e5dd3ea8c8;
                      local_280 = ZEXT816(0xf) << 0x40;
                      local_290 = (undefined8 ******)((ulonglong)local_290 & 0xffffffffffffff00);
                      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
                      DAT_1e5dd3ea8e8 =
                           *(undefined4 *)
                            (*(longlong *)(*(longlong *)(lVar13 + 0x4048) + 0x298) + 0x20);
                      fVar46 = DAT_1e5dd2faa50 * 8.0;
                      if (cVar7 == '\0') {
                        fVar41 = 0.7;
                      }
                      else {
                        fVar41 = 0.95;
                      }
                      local_2c8 = *(undefined8 *)(lVar13 + 0x39f4);
                      uStack_2c0 = CONCAT44(*(float *)(lVar13 + 0x3a00) *
                                            fVar41 * *(float *)(lVar13 + 0x38f0),
                                            *(undefined4 *)(lVar13 + 0x39fc));
                      fVar41 = DAT_1e5dd2faa50 * 6.0;
                      fVar44 = DAT_1e5dd2faa50 * 2.0;
                      uVar12 = FUN_1e5dcdc7170(&local_2c8);
                      FUN_1e5dcdff9b0(lVar37,CONCAT44(fVar44 + fVar45,fVar30 + fVar43 + fVar41),
                                      uVar12,1,CONCAT44(uVar9,fVar46),uVar42);
                      FUN_1e5dce92170(&local_res8);
                      FUN_1e5dce92310();
                      lVar13 = DAT_1e5dd3ea8c8;
                      fVar45 = *(float *)(local_1c8 + 0x3940);
                      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
                      lVar37 = *(longlong *)(lVar13 + 0x4048);
                      *(float *)(lVar37 + 0x100) = fVar43;
                      *(float *)(lVar37 + 0x104) = uStack_260._4_4_ + fVar45;
                      *(undefined1 *)(lVar37 + 0x141) = 1;
                      if (cVar6 != '\0') {
                        local_2c8 = *(undefined8 *)(lVar13 + 0x39f4);
                        uStack_2c0 = CONCAT44(*(float *)(lVar13 + 0x3a00) *
                                              *(float *)(lVar13 + 0x38f0) * 0.88,
                                              *(undefined4 *)(lVar13 + 0x39fc));
                        uVar12 = FUN_1e5dcdc7170(&local_2c8);
                        FUN_1e5dcdc77f0(1,uVar12);
                        pppppppuVar28 = &local_228;
                        if (0xf < local_210) {
                          pppppppuVar28 = (undefined8 *******)local_228;
                        }
                        FUN_1e5dce089e0(&DAT_1e5dd24786c,pppppppuVar28);
                        FUN_1e5dcdc79e0(1);
                      }
                    }
                  }
                }
                if (0xf < uStack_150) {
                  if ((0xfff < uStack_150 + 1) &&
                     (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_1e5dcd2e250();
                }
              }
            }
            else {
              FUN_1e5dcc17160(&local_1e8,DAT_1e5dd76f050);
              puVar17 = (undefined8 *)FUN_1e5dcee3480(&local_1c0);
              psVar1 = puVar17 + 2;
              if (0xf < (ulonglong)puVar17[3]) {
                puVar17 = (undefined8 *)*puVar17;
              }
              puVar23 = &DAT_1e5dd3bb908;
              if (0xf < DAT_1e5dd3bb920) {
                puVar23 = DAT_1e5dd3bb908;
              }
              if (DAT_1e5dd3bb918 == *psVar1) {
                if (DAT_1e5dd3bb918 == 0) {
                  bVar39 = true;
                }
                else {
                  iVar11 = memcmp(puVar23,puVar17,DAT_1e5dd3bb918);
                  bVar39 = iVar11 == 0;
                }
              }
              else {
                bVar39 = false;
              }
              FUN_1e5dcc10ce0(&local_1c0);
              FUN_1e5dcc10ce0(&local_1e8);
              if (bVar39 == false) {
                pppppppcVar29 = &local_248;
                if (0xf < uStack_230) {
                  pppppppcVar29 = (char *******)local_248;
                }
                strncpy(&DAT_1e5dd76f1c0,(char *)pppppppcVar29,0xffff);
                DAT_1e5dd77f1bf = bVar39;
                FUN_1e5dcc17160(&local_290,DAT_1e5dd76f050);
                uVar42 = FUN_1e5dcee3480(&local_208);
                FUN_1e5dcc1eb30(&DAT_1e5dd3bb908,uVar42);
                FUN_1e5dcc10ce0(&local_208);
                FUN_1e5dcc10ce0(&local_290);
              }
              lVar37 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
              if ((*(longlong *)(lVar37 + 0x1a8) == 0) &&
                 (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
                pfVar22 = (float *)(lVar37 + 0x250);
              }
              else {
                pfVar22 = (float *)(lVar37 + 0x220);
              }
              local_res8 = CONCAT44(pfVar22[1] - *(float *)(lVar37 + 0x104),
                                    *pfVar22 - *(float *)(lVar37 + 0x100));
              FUN_1e5dce150e0("##forge_out",0,&DAT_1e5dd76f1c0,0x10000,&local_res8,
                              CONCAT44(uVar12,0x4000400),0,0);
            }
            uVar32 = 0;
            FUN_1e5dcdcdc50();
            lVar37 = DAT_1e5dd3ea8c8;
            iVar11 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
            if (0 < iVar11) {
              puVar17 = (undefined8 *)
                        (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar11 * 0x14);
              uVar42 = puVar17[1];
              puVar23 = (undefined8 *)
                        (DAT_1e5dd3ea8c8 + 0x39d4 +
                        (longlong)
                        *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 +
                                (longlong)iVar11 * 0x14) * 0x10);
              *puVar23 = *puVar17;
              puVar23[1] = uVar42;
              *(int *)(lVar37 + 0x4a70) = *(int *)(lVar37 + 0x4a70) + -1;
            }
            lVar13 = *(longlong *)(lVar37 + 0x4048);
            if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(lVar37 + 0x4de8) == 0)) {
              pfVar22 = (float *)(lVar13 + 0x250);
            }
            else {
              pfVar22 = (float *)(lVar13 + 0x220);
            }
            fVar30 = *pfVar22 - *(float *)(lVar13 + 0x100);
            fVar45 = (fVar30 - (fVar2 + fVar2)) / 3.0;
            local_res8 = (ulonglong)(uint)fVar45;
            cVar7 = FUN_1e5dce09160("replay",&local_res8,0);
            if (cVar7 != '\0') {
              uVar42 = FUN_1e5dcc793d0(&local_2c8,local_270);
              FUN_1e5dcd6a520(uVar42);
              local_1c0 = (char *)0x0;
              uStack_1b8 = 0;
              local_1c0 = (char *)FUN_1e5dcc108e0(0x20);
              local_1b0 = 0x18;
              uStack_1a8 = 0x1f;
              builtin_strncpy(local_1c0,"[outgoing] replay queued",0x19);
              local_1a0 = 0;
              UVar19 = GetTickCount64();
              puVar17 = DAT_1e5dd76b7e8;
              local_198 = UVar19 + 3000;
              local_190 = 0;
              if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
                FUN_1e5dce83a30(extraout_XMM0_Qa,DAT_1e5dd76b7e8,&local_1c0);
                uVar38 = uStack_1a8;
              }
              else {
                *DAT_1e5dd76b7e8 = local_1c0;
                puVar17[1] = uStack_1b8;
                puVar17[2] = 0x18;
                puVar17[3] = 0x1f;
                local_1c0 = (char *)((ulonglong)local_1c0 & 0xffffffffffffff00);
                *(undefined4 *)(puVar17 + 4) = 0;
                puVar17[5] = local_198;
                puVar17[6] = 0;
                DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
                uVar38 = 0xf;
              }
              if (0xf < uVar38) {
                FUN_1e5dcc11830(&local_1c0,local_1c0);
              }
            }
            cVar7 = FUN_1e5dcdca450(0);
            if (cVar7 != '\0') {
              FUN_1e5dcdd7d20("sends the selected net message.");
            }
            FUN_1e5dcdd6870();
            local_res8 = (ulonglong)(uint)fVar45;
            pcVar24 = "forge";
            if (DAT_1e5dd76c1a4 != '\0') {
              pcVar24 = "close forge";
            }
            cVar7 = FUN_1e5dce09160(pcVar24,&local_res8,0);
            if ((cVar7 != '\0') &&
               (bVar39 = DAT_1e5dd76c1a4 == '\0', bVar40 = DAT_1e5dd76c1a4 == '\0',
               DAT_1e5dd76c1a4 = bVar39, bVar40)) {
              pppppppcVar29 = &local_248;
              if (0xf < uStack_230) {
                pppppppcVar29 = (char *******)local_248;
              }
              strncpy(&DAT_1e5dd76f1c0,(char *)pppppppcVar29,0xffff);
              DAT_1e5dd77f1bf = '\0';
              FUN_1e5dcc17160(&local_1e8,DAT_1e5dd76f050);
              uVar42 = FUN_1e5dcee3480(&local_1c0);
              FUN_1e5dcc1eb30(&DAT_1e5dd3bb908,uVar42);
              FUN_1e5dcc10ce0(&local_1c0);
              FUN_1e5dcc10ce0(&local_1e8);
            }
            cVar7 = FUN_1e5dcdca450(0);
            if (cVar7 != '\0') {
              FUN_1e5dcdd7d20("edit the net message before sending.");
            }
            FUN_1e5dcdd6870();
            local_res8 = 0xbf800000;
            cVar7 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8,0);
            if (cVar7 != '\0') {
              if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
                (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
              }
              FUN_1e5dce826e0("copied to clipboard!",0);
            }
            if (DAT_1e5dd76c1a4 != '\0') {
              local_res8 = (ulonglong)(uint)fVar45;
              cVar7 = FUN_1e5dce09160("send forged",&local_res8,0);
              if (cVar7 != '\0') {
                local_1e8 = (undefined8 *******)0x0;
                lStack_1e0 = 0;
                local_1d8 = 0;
                uStack_1d0 = 0;
                lVar37 = -1;
                do {
                  lVar13 = lVar37 + 1;
                  pcVar24 = &DAT_1e5dd76f1c1 + lVar37;
                  lVar37 = lVar13;
                } while (*pcVar24 != '\0');
                FUN_1e5dcc0ca90(&local_1e8,&DAT_1e5dd76f1c0,lVar13);
                uVar42 = FUN_1e5dcd69f40(&local_2c8,&local_1e8);
                FUN_1e5dcd6a520(uVar42);
                FUN_1e5dcc10ce0(&local_1e8);
                FUN_1e5dce826e0("[outgoing] forged send queued",0);
              }
              cVar7 = FUN_1e5dcdca450(0);
              if (cVar7 != '\0') {
                FUN_1e5dcdd7d20("sends the forged net message.");
              }
              FUN_1e5dcdd6870();
            }
            lVar37 = DAT_1e5dd769988;
            uVar26 = DAT_1e5dd2fad08;
            uVar38 = DAT_1e5dd2fad00;
            puVar17 = DAT_1e5dd2facf0;
            puVar23 = &DAT_1e5dd2facf0;
            if (0xf < DAT_1e5dd2fad08) {
              puVar23 = DAT_1e5dd2facf0;
            }
            uVar35 = 0xcbf29ce484222325;
            uVar25 = 0xcbf29ce484222325;
            if (DAT_1e5dd2fad00 != 0) {
              do {
                uVar25 = (uVar25 ^ *(byte *)((longlong)puVar23 + uVar32)) * 0x100000001b3;
                uVar32 = uVar32 + 1;
              } while (uVar32 < DAT_1e5dd2fad00);
            }
            lVar13 = *(longlong *)(DAT_1e5dd769998 + 8 + (uVar25 & _DAT_1e5dd7699b0) * 0x10);
            if (lVar13 != DAT_1e5dd769988) {
              lVar36 = *(longlong *)(DAT_1e5dd769998 + (uVar25 & _DAT_1e5dd7699b0) * 0x10);
              while( true ) {
                puVar23 = (undefined8 *)(lVar13 + 0x10);
                if (0xf < *(ulonglong *)(lVar13 + 0x28)) {
                  puVar23 = (undefined8 *)*puVar23;
                }
                puVar27 = &DAT_1e5dd2facf0;
                if (0xf < uVar26) {
                  puVar27 = puVar17;
                }
                if ((uVar38 == *(ulonglong *)(lVar13 + 0x20)) &&
                   ((uVar38 == 0 || (iVar11 = memcmp(puVar27,puVar23,uVar38), iVar11 == 0))))
                goto LAB_1e5dced7b71;
                if (lVar13 == lVar36) break;
                lVar13 = *(longlong *)(lVar13 + 8);
              }
            }
            lVar13 = 0;
LAB_1e5dced7b71:
            lVar36 = lVar37;
            if (lVar13 != 0) {
              lVar36 = lVar13;
            }
            if (DAT_1e5dd76c1a4 == '\0') {
              fVar45 = (fVar30 - fVar2) * 0.5;
            }
            local_res8 = (ulonglong)(uint)fVar45;
            pcVar24 = "watch";
            if (lVar36 != lVar37) {
              pcVar24 = "unwatch";
            }
            cVar7 = FUN_1e5dce09160(pcVar24,&local_res8);
            if (cVar7 != '\0') {
              if (lVar36 == lVar37) {
                FUN_1e5dcc2a200(&DAT_1e5dd769980,&local_2c8,&DAT_1e5dd2facf0);
                local_2b8 = 0xb;
                uStack_2b0 = 0xf;
                local_2c8 = 0x6e696f6774756f5b;
                uStack_2c0 = 0x205d67;
                puVar17 = &DAT_1e5dd2facf0;
                if (0xf < DAT_1e5dd2fad08) {
                  puVar17 = DAT_1e5dd2facf0;
                }
                plVar15 = (longlong *)FUN_1e5dcc2a7f0(&local_2c8,puVar17,DAT_1e5dd2fad00);
                local_1e8 = (undefined8 ******)*plVar15;
                lStack_1e0 = plVar15[1];
                local_1d8 = plVar15[2];
                uStack_1d0 = plVar15[3];
                *(undefined1 *)plVar15 = 0;
                plVar15[2] = 0;
                plVar15[3] = 0xf;
                pppppppuVar28 = &local_1e8;
                if (0xf < uStack_1d0) {
                  pppppppuVar28 = (undefined8 *******)local_1e8;
                }
                FUN_1e5dce826e0(pppppppuVar28,0);
                if (0xf < uStack_1d0) {
                  FUN_1e5dcc11830(&local_1e8,local_1e8);
                }
                if (0xf < uStack_2b0) {
                  FUN_1e5dcc11830(&local_2c8,local_2c8);
                }
              }
              else {
                FUN_1e5dcc29cc0(&DAT_1e5dd769980,&DAT_1e5dd2facf0);
              }
            }
            cVar7 = FUN_1e5dcdca450();
            if (cVar7 != '\0') {
              FUN_1e5dcdd7d20();
            }
            FUN_1e5dcdd6870();
            lVar37 = DAT_1e5dd769948;
            uVar38 = DAT_1e5dd2fad08;
            uVar32 = DAT_1e5dd2fad00;
            puVar17 = DAT_1e5dd2facf0;
            puVar23 = &DAT_1e5dd2facf0;
            if (0xf < DAT_1e5dd2fad08) {
              puVar23 = DAT_1e5dd2facf0;
            }
            uVar26 = 0;
            if (DAT_1e5dd2fad00 != 0) {
              do {
                uVar35 = (uVar35 ^ *(byte *)((longlong)puVar23 + uVar26)) * 0x100000001b3;
                uVar26 = uVar26 + 1;
              } while (uVar26 < DAT_1e5dd2fad00);
            }
            lVar13 = *(longlong *)(DAT_1e5dd769958 + 8 + (uVar35 & _DAT_1e5dd769970) * 0x10);
            if (lVar13 != DAT_1e5dd769948) {
              lVar36 = *(longlong *)(DAT_1e5dd769958 + (uVar35 & _DAT_1e5dd769970) * 0x10);
              while( true ) {
                puVar23 = (undefined8 *)(lVar13 + 0x10);
                if (0xf < *(ulonglong *)(lVar13 + 0x28)) {
                  puVar23 = (undefined8 *)*puVar23;
                }
                puVar27 = &DAT_1e5dd2facf0;
                if (0xf < uVar38) {
                  puVar27 = puVar17;
                }
                if ((uVar32 == *(ulonglong *)(lVar13 + 0x20)) &&
                   ((uVar32 == 0 || (iVar11 = memcmp(puVar27,puVar23,uVar32), iVar11 == 0))))
                goto LAB_1e5dced7dc6;
                if (lVar13 == lVar36) break;
                lVar13 = *(longlong *)(lVar13 + 8);
              }
            }
            lVar13 = 0;
LAB_1e5dced7dc6:
            lVar36 = lVar37;
            if (lVar13 != 0) {
              lVar36 = lVar13;
            }
            local_res8 = 0xbf800000;
            pcVar24 = "block";
            if (lVar36 != lVar37) {
              pcVar24 = "unblock";
            }
            cVar7 = FUN_1e5dce09160(pcVar24,&local_res8);
            if (cVar7 != '\0') {
              if (lVar36 == lVar37) {
                FUN_1e5dcc2a200(&DAT_1e5dd769940,&local_2c8);
              }
              else {
                FUN_1e5dcc29cc0(&DAT_1e5dd769940,&DAT_1e5dd2facf0);
              }
            }
            if (local_res18 != '\0') {
              local_2c8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
              uStack_2c0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
                                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.35,
                                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
              uVar12 = FUN_1e5dcdc7170(&local_2c8);
              FUN_1e5dcdc77f0(0x1f,uVar12);
              lVar37 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
              if (*(char *)(lVar37 + 0xbb) == '\0') {
                iVar11 = *(int *)(lVar37 + 0x1b4);
                iVar21 = 2 - (uint)(iVar11 != 0);
                if (*(longlong *)(lVar37 + 0x1a8) != 0) {
                  bVar39 = iVar11 != 0;
                  iVar11 = -iVar11;
                  iVar21 = 6 - (uint)bVar39;
                }
                FUN_1e5dce0cc40(iVar21,iVar11);
              }
              FUN_1e5dcdc79e0(1);
              local_res8 = (ulonglong)(uint)((fVar30 - fVar2) * 0.5);
              cVar7 = FUN_1e5dce09160("clear",&local_res8);
              if (cVar7 != '\0') {
                FUN_1e5dcee3f80();
                lVar37 = lStack_2a0;
                DAT_1e5dd2fad00 = 0;
                puVar17 = &DAT_1e5dd2facf0;
                if (0xf < DAT_1e5dd2fad08) {
                  puVar17 = DAT_1e5dd2facf0;
                }
                *(undefined1 *)puVar17 = 0;
                lVar13 = local_2a8;
                if (local_2a8 != lStack_2a0) {
                  do {
                    FUN_1e5dcc2a450(lVar13);
                    lVar13 = lVar13 + 0x18;
                  } while (lVar13 != lVar37);
                  lStack_2a0 = local_2a8;
                }
                FUN_1e5dcee3d70(local_128);
                DAT_1e5dd76c1a4 = '\0';
              }
              FUN_1e5dcdd6870();
              local_res8 = 0xbf800000;
              cVar7 = FUN_1e5dce09160("export outgoing",&local_res8);
              if ((cVar7 != '\0') &&
                 (pvVar20 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8e470,
                                         (LPVOID)0x0,0,(LPDWORD)0x0), pvVar20 != (HANDLE)0x0)) {
                CloseHandle(pvVar20);
              }
              cVar7 = FUN_1e5dcdca450(0);
              if (cVar7 != '\0') {
                FUN_1e5dcdd7d20(
                               "exports all logged outgoing net messages to text files in the logger/outgoing folder."
                               );
              }
            }
            if (0xf < local_210) {
              if ((0xfff < local_210 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_218 = 0;
            local_210 = 0xf;
            local_228 = (undefined8 ******)((ulonglong)local_228 & 0xffffffffffffff00);
            if (0xf < uStack_230) {
              if ((0xfff < uStack_230 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_238 = 0;
            uStack_230 = 0xf;
            local_248 = (char ******)((ulonglong)local_248 & 0xffffffffffffff00);
            goto LAB_1e5dced80a6;
          }
        }
      }
      else {
        puVar23 = &DAT_1e5dd3b53e0;
        if (0xf < DAT_1e5dd3b53f8) {
          puVar23 = DAT_1e5dd3b53e0;
        }
        puVar27 = &DAT_1e5dd2facf0;
        if (0xf < DAT_1e5dd2fad08) {
          puVar27 = DAT_1e5dd2facf0;
        }
        if ((DAT_1e5dd2fad00 != DAT_1e5dd3b53f0) ||
           ((DAT_1e5dd2fad00 != 0 && (iVar11 = memcmp(puVar27,puVar23,DAT_1e5dd2fad00), iVar11 != 0)
            ))) {
          DAT_1e5dd76c204 = 0.0;
          puVar23 = &DAT_1e5dd2facf0;
          if (0xf < uVar32) {
            puVar23 = puVar17;
          }
          FUN_1e5dcc2a700(&DAT_1e5dd3b53e0,puVar23,sVar5);
          lVar13 = lStack_2a0;
          lVar37 = local_2a8;
        }
        local_res10 = (float)((int)(lVar13 - lVar37 >> 3) * -0x55555555 + -1);
        local_res8 = local_res8 & 0xffffffff00000000;
        pfVar22 = (float *)&local_res8;
        if (-1 < (int)DAT_1e5dd76c204) {
          pfVar22 = &DAT_1e5dd76c204;
        }
        pfVar14 = &local_res10;
        if ((int)DAT_1e5dd76c204 <= (int)local_res10) {
          pfVar14 = pfVar22;
        }
        DAT_1e5dd76c204 = *pfVar14;
        uVar42 = FUN_1e5dcc17160(&local_1c0,(int)DAT_1e5dd76c204 + 1);
        plVar15 = (longlong *)FUN_1e5dcc20e50(uVar42,0,"shape ",6);
        local_290 = (undefined8 ******)*plVar15;
        lStack_288 = plVar15[1];
        local_280 = *(undefined1 (*) [16])(plVar15 + 2);
        *(undefined1 *)plVar15 = 0;
        plVar15[2] = 0;
        plVar15[3] = 0xf;
        FUN_1e5dcc10ce0(&local_1c0);
        pppppppuVar28 = &local_290;
        if (0xf < (ulonglong)local_280._8_8_) {
          pppppppuVar28 = (undefined8 *******)local_290;
        }
        cVar7 = FUN_1e5dce0d0f0("shape##out_shape",pppppppuVar28);
        if (cVar7 != '\0') {
          fVar45 = 0.0;
          if (0 < (int)(lStack_2a0 - local_2a8 >> 3) * -0x55555555) {
            do {
              fVar30 = (float)((int)fVar45 + 1);
              if ((int)fVar30 < 0) {
                lVar37 = FUN_1e5dcc1ebd0(local_133,-(int)fVar30);
                puVar16 = (undefined1 *)(lVar37 + -1);
                *puVar16 = 0x2d;
              }
              else {
                puVar16 = (undefined1 *)FUN_1e5dcc1ebd0(local_133,fVar30);
              }
              local_208 = (undefined8 *******)0x0;
              uStack_200 = 0;
              local_1f8 = 0;
              uStack_1f0 = 0;
              if (puVar16 == local_133) {
                local_1f8 = 0;
                uStack_1f0 = 0xf;
                local_208 = (undefined8 *******)0x0;
              }
              else {
                FUN_1e5dcc0ca90(&local_208,puVar16,local_133 + -(longlong)puVar16);
              }
              plVar15 = (longlong *)FUN_1e5dcc20e50(&local_208,0,"shape ",6);
              local_268 = (undefined8 *)*plVar15;
              uStack_260 = plVar15[1];
              local_258 = *(undefined1 (*) [16])(plVar15 + 2);
              *(undefined1 *)plVar15 = 0;
              plVar15[2] = 0;
              plVar15[3] = 0xf;
              FUN_1e5dcc10ce0(&local_208);
              local_res8 = 0;
              puVar17 = &local_268;
              if (0xf < (ulonglong)local_258._8_8_) {
                puVar17 = local_268;
              }
              cVar7 = FUN_1e5dce1d3c0(puVar17,fVar45 == DAT_1e5dd76c204,0,&local_res8);
              if (cVar7 != '\0') {
                DAT_1e5dd76c204 = fVar45;
              }
              FUN_1e5dcc10ce0(&local_268);
              fVar45 = fVar30;
            } while ((int)fVar30 < (int)(lStack_2a0 - local_2a8 >> 3) * -0x55555555);
          }
          FUN_1e5dcdd8650();
        }
        DAT_1e5dd76f050 = DAT_1e5dd76c204;
        FUN_1e5dcc10ce0(&local_290);
        if (-1 < (int)DAT_1e5dd76f050) goto LAB_1e5dced6b0e;
      }
      pcVar24 = "no payload for this channel.";
    }
  }
  FUN_1e5dce08980(pcVar24);
LAB_1e5dced80a6:
  lVar37 = DAT_1e5dd3ea8c8;
  if ((DAT_1e5dd769938 != 0) && (DAT_1e5dd2fad00 == 0)) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar37 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar37 = DAT_1e5dd3ea8c8;
    }
    local_2c8 = *(undefined8 *)(lVar37 + 0x3a64);
    uStack_2c0 = CONCAT44(*(float *)(lVar37 + 0x3a70) * *(float *)(lVar37 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar37 + 0x3a6c));
    uVar12 = FUN_1e5dcdc7170(&local_2c8);
    FUN_1e5dcdc77f0(0x1f,uVar12);
    lVar37 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar37 + 0xbb) == '\0') {
      iVar11 = *(int *)(lVar37 + 0x1b4);
      iVar21 = 2 - (uint)(iVar11 != 0);
      if (*(longlong *)(lVar37 + 0x1a8) != 0) {
        bVar39 = iVar11 != 0;
        iVar11 = -iVar11;
        iVar21 = 6 - (uint)bVar39;
      }
      FUN_1e5dce0cc40(iVar21,iVar11);
    }
    lVar37 = DAT_1e5dd3ea8c8;
    FUN_1e5dcdc79e0(1);
    *(undefined1 *)(*(longlong *)(lVar37 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar37 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar37 = DAT_1e5dd3ea8c8;
    }
    lVar13 = *(longlong *)(lVar37 + 0x4048);
    if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(lVar37 + 0x4de8) == 0)) {
      pfVar22 = (float *)(lVar13 + 0x250);
    }
    else {
      pfVar22 = (float *)(lVar13 + 0x220);
    }
    local_res8 = (ulonglong)
                 (uint)(((*pfVar22 - *(float *)(lVar13 + 0x100)) - *(float *)(lVar37 + 0x393c)) *
                       0.5);
    cVar7 = FUN_1e5dce09160("clear",&local_res8,0);
    if (cVar7 != '\0') {
      FUN_1e5dcee3f80();
      lVar37 = lStack_2a0;
      DAT_1e5dd2fad00 = 0;
      puVar17 = &DAT_1e5dd2facf0;
      if (0xf < DAT_1e5dd2fad08) {
        puVar17 = DAT_1e5dd2facf0;
      }
      *(undefined1 *)puVar17 = 0;
      lVar13 = local_2a8;
      if (local_2a8 != lStack_2a0) {
        do {
          FUN_1e5dcc2a450(lVar13);
          lVar13 = lVar13 + 0x18;
        } while (lVar13 != lVar37);
        lStack_2a0 = local_2a8;
      }
      FUN_1e5dcee3d70(local_128);
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar7 = FUN_1e5dce09160("export outgoing",&local_res8,0);
    if ((cVar7 != '\0') &&
       (pvVar20 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8e470,(LPVOID)0x0,0,
                               (LPDWORD)0x0), pvVar20 != (HANDLE)0x0)) {
      CloseHandle(pvVar20);
    }
    cVar7 = FUN_1e5dcdca450(0);
    if (cVar7 != '\0') {
      FUN_1e5dcdd7d20(
                     "exports all logged outgoing net messages to text files in the logger/outgoing folder."
                     );
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0e9c0(local_110);
  FUN_1e5dcee3d00(local_120);
  FUN_1e5dcd8afc0(&local_2a8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

