/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcedc3f0
 * RVA: 0x2DC3F0
 * Ghidra symbol: FUN_1e5dcedc3f0
 * Signature: undefined FUN_1e5dcedc3f0(void)
 */

void FUN_1e5dcedc3f0(undefined8 param_1)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _Size;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  undefined8 uVar13;
  HANDLE hObject;
  int iVar14;
  float *pfVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  uint *puVar20;
  undefined8 *****pppppuVar21;
  char *pcVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  longlong *plVar25;
  uint uVar26;
  longlong lVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  char *pcVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  longlong unaff_GS_OFFSET;
  bool bVar34;
  float fVar35;
  undefined8 local_res8;
  uint local_res10 [2];
  undefined4 *local_368;
  undefined4 *puStack_360;
  undefined4 *local_358;
  undefined8 ****local_350;
  longlong lStack_348;
  longlong local_340;
  ulonglong uStack_338;
  ulonglong local_330 [4];
  undefined8 ****local_310;
  undefined8 uStack_308;
  longlong local_300;
  ulonglong uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  ulonglong local_2d0 [12];
  char *local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  ulonglong uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  ulonglong uStack_238;
  undefined8 ****local_230;
  longlong lStack_228;
  longlong local_220;
  ulonglong uStack_218;
  ulonglong local_210;
  ulonglong uStack_208;
  ulonglong local_200;
  ulonglong uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  char acStack_19d [6];
  undefined7 uStack_197;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [128];
  
  puVar18 = (undefined4 *)0x0;
  uStack_2e8 = 0;
  local_2e0 = 4;
  uStack_2d8 = 0xf;
  local_2f0 = 0x656e6f6e;
  lVar27 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar27 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar15 = (float *)(lVar27 + 0x254);
  }
  else {
    pfVar15 = (float *)(lVar27 + 0x224);
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*pfVar15 - *(float *)(lVar27 + 0x104),
                           (*(float *)(lVar27 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd3bb890 == 0) {
    FUN_1e5dce08980("select a cvar.");
    goto LAB_1e5dcedd7a7;
  }
  local_368 = (undefined4 *)0x0;
  puStack_360 = (undefined4 *)0x0;
  local_358 = (undefined4 *)0x0;
  puVar24 = (undefined4 *)0x0;
  lVar27 = DAT_1e5dd76baf8;
  puVar32 = puVar18;
  puVar33 = puVar18;
  if ((DAT_1e5dd76bb00 - DAT_1e5dd76baf8 >> 3) * -0x70a3d70a3d70a3d7 != 0) {
    do {
      puVar16 = (undefined8 *)((longlong)puVar32 + lVar27 + 0x20);
      puVar19 = &DAT_1e5dd3bb880;
      if (0xf < DAT_1e5dd3bb898) {
        puVar19 = DAT_1e5dd3bb880;
      }
      _Size = puVar16[2];
      if (0xf < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      if ((_Size == DAT_1e5dd3bb890) &&
         ((_Size == 0 || (iVar7 = memcmp(puVar16,puVar19,_Size), iVar7 == 0)))) {
        if (puVar24 == puVar18) {
          lVar27 = (longlong)puVar24 - (longlong)local_368 >> 2;
          if (lVar27 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar1 = lVar27 + 1;
          uVar29 = (longlong)puVar18 - (longlong)local_368 >> 2;
          if (0x3fffffffffffffff - (uVar29 >> 1) < uVar29) {
            uVar17 = 0x3fffffffffffffff;
          }
          else {
            uVar29 = uVar29 + (uVar29 >> 1);
            uVar17 = uVar1;
            if (uVar1 <= uVar29) {
              uVar17 = uVar29;
            }
            if (0x3fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          puVar9 = (undefined4 *)FUN_1e5dcc108e0(uVar17 * 4);
          puVar9[lVar27] = (int)puVar33;
          puVar18 = puVar9;
          puVar23 = local_368;
          if (puVar24 != puStack_360) {
            FUN_1e5dd16b4d0(puVar9,local_368,(longlong)puVar24 - (longlong)local_368);
            puVar18 = puVar9 + lVar27 + 1;
            puVar23 = puVar24;
          }
          FUN_1e5dd16b4d0(puVar18,puVar23);
          if (local_368 != (undefined4 *)0x0) {
            if ((0xfff < ((longlong)local_358 - (longlong)local_368 & 0xfffffffffffffffcU)) &&
               (0x1f < (ulonglong)((longlong)local_368 + (-8 - *(longlong *)(local_368 + -2))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          puVar24 = puVar9 + uVar1;
          puVar18 = puVar9 + uVar17;
          lVar27 = DAT_1e5dd76baf8;
          local_368 = puVar9;
          puStack_360 = puVar24;
          local_358 = puVar18;
        }
        else {
          *puVar24 = (int)puVar33;
          puVar24 = puStack_360 + 1;
          lVar27 = DAT_1e5dd76baf8;
          puVar18 = local_358;
          puStack_360 = puVar24;
        }
      }
      puVar33 = (undefined4 *)((longlong)puVar33 + 1);
      puVar32 = puVar32 + 0x32;
    } while (puVar33 < (undefined4 *)((DAT_1e5dd76bb00 - lVar27 >> 3) * -0x70a3d70a3d70a3d7));
  }
  uVar28 = 0;
  if (local_368 == puVar24) {
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar16 = &DAT_1e5dd3bb880;
    if (0xf < DAT_1e5dd3bb898) {
      puVar16 = DAT_1e5dd3bb880;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar16);
    lVar27 = DAT_1e5dd3ea8c8;
    iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar7) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
      uVar13 = puVar16[1];
      puVar19 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
                0x10);
      *puVar19 = *puVar16;
      puVar19[1] = uVar13;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    pcVar22 = "no samples for this selection.";
LAB_1e5dcedd745:
    FUN_1e5dce08980(pcVar22);
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd77f264) &&
       (FUN_1e5dd09be68(&DAT_1e5dd77f264), puVar24 = puStack_360, DAT_1e5dd77f264 == -1)) {
      atexit(FUN_1e5dd18c9c0);
      _Init_thread_footer(&DAT_1e5dd77f264);
    }
    puVar16 = &DAT_1e5dd3bb880;
    if (0xf < DAT_1e5dd3bb898) {
      puVar16 = DAT_1e5dd3bb880;
    }
    puVar19 = &DAT_1e5dd3b5428;
    if (0xf < DAT_1e5dd3b5440) {
      puVar19 = DAT_1e5dd3b5428;
    }
    if ((DAT_1e5dd3b5438 != DAT_1e5dd3bb890) ||
       ((DAT_1e5dd3b5438 != 0 && (iVar7 = memcmp(puVar19,puVar16,DAT_1e5dd3b5438), iVar7 != 0)))) {
      DAT_1e5dd76c64c = 0;
      puVar16 = &DAT_1e5dd3bb880;
      if (0xf < DAT_1e5dd3bb898) {
        puVar16 = DAT_1e5dd3bb880;
      }
      FUN_1e5dcc2a700(&DAT_1e5dd3b5428,puVar16,DAT_1e5dd3bb890);
      puVar24 = puStack_360;
    }
    iVar7 = (int)((longlong)puVar24 - (longlong)local_368 >> 2);
    if (iVar7 < 2) {
      DAT_1e5dd76c64c = 0;
    }
    else {
      local_res10[0] = iVar7 - 1U;
      local_res8 = local_res8 & 0xffffffff00000000;
      puVar20 = (uint *)&local_res8;
      if (-1 < (int)DAT_1e5dd76c64c) {
        puVar20 = &DAT_1e5dd76c64c;
      }
      puVar10 = local_res10;
      if ((int)DAT_1e5dd76c64c <= (int)(iVar7 - 1U)) {
        puVar10 = puVar20;
      }
      DAT_1e5dd76c64c = *puVar10;
      uVar13 = FUN_1e5dcc17160(acStack_19d + 5,DAT_1e5dd76c64c + 1);
      plVar12 = (longlong *)FUN_1e5dcc20e50(uVar13,0);
      local_310 = (undefined8 ****)*plVar12;
      uStack_308 = plVar12[1];
      local_300 = plVar12[2];
      uStack_2f8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      if (0xf < uStack_180) {
        if ((0xfff < uStack_180 + 1) &&
           (0x1f < (CONCAT71(uStack_197,acStack_19d[5]) -
                   *(longlong *)(CONCAT71(uStack_197,acStack_19d[5]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_188 = 0;
      uStack_180 = 0xf;
      acStack_19d[5] = 0;
      pppppuVar21 = &local_310;
      if (0xf < uStack_2f8) {
        pppppuVar21 = (undefined8 *****)local_310;
      }
      cVar6 = FUN_1e5dce0d0f0("shape##cvar_adv_shape",pppppuVar21);
      if (cVar6 != '\0') {
        do {
          uVar26 = uVar28 + 1;
          pcVar22 = acStack_19d + 2;
          uVar30 = uVar26;
          if ((int)uVar26 < 0) {
            uVar30 = -uVar26;
            do {
              pcVar31 = pcVar22;
              pcVar22 = pcVar31 + -1;
              *pcVar22 = (char)uVar30 + (char)((ulonglong)uVar30 / 10) * -10 + '0';
              uVar30 = (uint)((ulonglong)uVar30 / 10);
            } while (uVar30 != 0);
            pcVar22 = pcVar31 + -2;
            *pcVar22 = '-';
          }
          else {
            do {
              pcVar22 = pcVar22 + -1;
              *pcVar22 = (char)uVar30 + (char)((ulonglong)uVar30 / 10) * -10 + '0';
              uVar30 = (uint)((ulonglong)uVar30 / 10);
            } while (uVar30 != 0);
          }
          local_2d0[8] = 0;
          local_2d0[9] = 0;
          local_2d0[10] = 0;
          local_2d0[0xb] = 0;
          if (pcVar22 == acStack_19d + 2) {
            local_2d0[10] = 0;
            local_2d0[0xb] = 0xf;
            local_2d0[8] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_2d0 + 8,pcVar22,acStack_19d + (2 - (longlong)pcVar22));
          }
          plVar12 = (longlong *)FUN_1e5dcc20e50(local_2d0 + 8,0);
          local_230 = (undefined8 ****)*plVar12;
          lStack_228 = plVar12[1];
          local_220 = plVar12[2];
          uStack_218 = plVar12[3];
          *(undefined1 *)plVar12 = 0;
          plVar12[2] = 0;
          plVar12[3] = 0xf;
          if (0xf < local_2d0[0xb]) {
            if ((0xfff < local_2d0[0xb] + 1) &&
               (0x1f < (local_2d0[8] - *(longlong *)(local_2d0[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_2d0[10] = 0;
          local_2d0[0xb] = 0xf;
          local_2d0[8] = local_2d0[8] & 0xffffffffffffff00;
          local_res8 = 0;
          pppppuVar21 = &local_230;
          if (0xf < uStack_218) {
            pppppuVar21 = (undefined8 *****)local_230;
          }
          cVar6 = FUN_1e5dce1d3c0(pppppuVar21,uVar28 == DAT_1e5dd76c64c);
          if (cVar6 != '\0') {
            DAT_1e5dd76c64c = uVar28;
          }
          if (0xf < uStack_218) {
            if ((0xfff < uStack_218 + 1) &&
               (0x1f < (ulonglong)((longlong)local_230 + (-8 - (longlong)local_230[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar28 = uVar26;
        } while ((int)uVar26 < iVar7);
        FUN_1e5dcdd8650();
      }
      if (0xf < uStack_2f8) {
        if ((0xfff < uStack_2f8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_310 + (-8 - (longlong)local_310[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_300 = 0;
      uStack_2f8 = 0xf;
      local_310 = (undefined8 ****)((ulonglong)local_310 & 0xffffffffffffff00);
    }
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar16 = &DAT_1e5dd3bb880;
    if (0xf < DAT_1e5dd3bb898) {
      puVar16 = DAT_1e5dd3bb880;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar16);
    lVar27 = DAT_1e5dd3ea8c8;
    iVar14 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar14) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar14 * 0x14);
      uVar13 = puVar16[1];
      puVar19 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar14 * 0x14)
                * 0x10);
      *puVar19 = *puVar16;
      puVar19[1] = uVar13;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    FUN_1e5dce08980("%zu samples",(longlong)iVar7);
    if (((int)DAT_1e5dd76c64c < 0) || (iVar7 <= (int)DAT_1e5dd76c64c)) {
      pcVar22 = "attempted to access invalid data.";
      goto LAB_1e5dcedd745;
    }
    plVar25 = (longlong *)((longlong)(int)local_368[(int)DAT_1e5dd76c64c] * 200 + DAT_1e5dd76baf8);
    local_330[1] = 0;
    local_330[2] = 0;
    local_330[3] = 0xf;
    local_330[0] = 0;
    local_2d0[5] = 0;
    local_2d0[6] = 6;
    local_2d0[7] = 0xf;
    local_2d0[4] = 0x203a6c6c6163;
    plVar12 = plVar25;
    if (0xf < (ulonglong)plVar25[3]) {
      plVar12 = (longlong *)*plVar25;
    }
    puVar11 = (ulonglong *)FUN_1e5dcc2a7f0(local_2d0 + 4,plVar12,plVar25[2]);
    local_210 = *puVar11;
    uStack_208 = puVar11[1];
    local_200 = puVar11[2];
    uStack_1f8 = puVar11[3];
    puVar11[3] = 0xf;
    *(undefined1 *)puVar11 = 0;
    puVar11[2] = 0;
    plVar12 = (longlong *)FUN_1e5dcc2a7f0(&local_210,&DAT_1e5dd261cfc,1);
    local_350 = (undefined8 ****)*plVar12;
    lStack_348 = plVar12[1];
    local_340 = plVar12[2];
    uStack_338 = plVar12[3];
    *(undefined1 *)plVar12 = 0;
    plVar12[2] = 0;
    plVar12[3] = 0xf;
    pppppuVar21 = &local_350;
    if (0xf < uStack_338) {
      pppppuVar21 = (undefined8 *****)local_350;
    }
    FUN_1e5dcc2a7f0(local_330,pppppuVar21);
    if (0xf < uStack_338) {
      if ((0xfff < uStack_338 + 1) &&
         (0x1f < (ulonglong)((longlong)local_350 + (-8 - (longlong)local_350[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_1f8) {
      if ((0xfff < uStack_1f8 + 1) && (0x1f < (local_210 - *(longlong *)(local_210 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_200 = 0;
    uStack_1f8 = 0xf;
    local_210 = local_210 & 0xffffffffffffff00;
    if (0xf < local_2d0[7]) {
      FUN_1e5dcc11830(local_2d0 + 4,local_2d0[4]);
    }
    local_2d0[6] = 0;
    local_2d0[7] = 0xf;
    local_2d0[4] = local_2d0[4] & 0xffffffffffffff00;
    if (plVar25[6] != 0) {
      local_270 = (char *)0x0;
      uStack_268 = 0;
      local_260 = 0;
      uStack_258 = 0;
      local_270 = (char *)FUN_1e5dcc108e0(0x20);
      local_260 = 0x10;
      uStack_258 = 0x1f;
      builtin_strncpy(local_270,"cvar / command: ",0x11);
      uVar13 = FUN_1e5dcc5f9f0(local_138,&local_270,plVar25 + 4);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      FUN_1e5dcc10ce0(&local_350);
      FUN_1e5dcc10ce0(local_138);
      if (0xf < uStack_258) {
        FUN_1e5dcc11830(&local_270,local_270);
      }
      local_260 = 0;
      uStack_258 = 0xf;
      local_270 = (char *)((ulonglong)local_270 & 0xffffffffffffff00);
    }
    if (plVar25[10] != 0) {
      local_1e0 = 0xd;
      uStack_1d8 = 0xf;
      local_1f0 = 0x746e656d75677261;
      uStack_1e8 = 0x203a297328;
      uVar13 = FUN_1e5dcc5f9f0(local_118,&local_1f0,plVar25 + 8);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      FUN_1e5dcc10ce0(&local_350);
      FUN_1e5dcc10ce0(local_118);
      FUN_1e5dcc10ce0(&local_1f0);
    }
    if (plVar25[0xe] != 0) {
      uStack_2e8 = 0;
      local_2e0 = 7;
      uStack_2d8 = 0xf;
      local_2f0 = 0x203a65756c6176;
      uVar13 = FUN_1e5dcc5f9f0(local_f8,&local_2f0,plVar25 + 0xc);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      FUN_1e5dcc10ce0(&local_350);
      FUN_1e5dcc10ce0(local_f8);
      FUN_1e5dcc10ce0(&local_2f0);
    }
    if (plVar25[0x12] != 0) {
      local_1c0 = 10;
      uStack_1b8 = 0xf;
      local_1d0 = 0x74786574706c6568;
      uStack_1c8 = 0x203a;
      uVar13 = FUN_1e5dcc5f9f0(local_d8,&local_1d0,plVar25 + 0x10);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      FUN_1e5dcc10ce0(&local_350);
      FUN_1e5dcc10ce0(local_d8);
      FUN_1e5dcc10ce0(&local_1d0);
    }
    plVar12 = plVar25;
    if (0xf < (ulonglong)plVar25[3]) {
      plVar12 = (longlong *)*plVar25;
    }
    if ((((plVar25[2] == 0x11) && (*plVar12 == 0x6f736e6f43646441)) &&
        (plVar12[1] == 0x6e616d6d6f43656c)) && ((char)plVar12[2] == 'd')) {
LAB_1e5dcedd1d6:
      uVar13 = FUN_1e5dcc17160(local_b8,(int)plVar25[0x14]);
      uStack_248 = 0;
      local_240 = 7;
      uStack_238 = 0xf;
      local_250 = 0x203a7367616c66;
      FUN_1e5dcc62cc0(local_158,local_res8 & 0xff,&local_250,uVar13);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(local_158,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      if (0xf < uStack_338) {
        FUN_1e5dcc11830(&local_350,local_350);
      }
      FUN_1e5dcc10ce0(local_158);
      if (0xf < uStack_238) {
        FUN_1e5dcc11830(&local_250,local_250);
      }
      FUN_1e5dcc10ce0(local_b8);
    }
    else {
      plVar12 = plVar25;
      if (0xf < (ulonglong)plVar25[3]) {
        plVar12 = (longlong *)*plVar25;
      }
      if (((plVar25[2] == 0xc) && (*plVar12 == 0x6f43657461657243)) &&
         ((int)plVar12[1] == 0x7261566e)) goto LAB_1e5dcedd1d6;
    }
    if (plVar25[0x17] != 0) {
      local_2d0[2] = 0xb;
      local_2d0[3] = 0xf;
      local_2d0[0] = 0x6361626563617274;
      local_2d0[1] = 0xa3a6b;
      uVar13 = FUN_1e5dcc5f9f0(local_178,local_2d0,plVar25 + 0x15);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_350 = (undefined8 ****)*plVar12;
      lStack_348 = plVar12[1];
      local_340 = plVar12[2];
      uStack_338 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar21 = &local_350;
      if (0xf < uStack_338) {
        pppppuVar21 = (undefined8 *****)local_350;
      }
      FUN_1e5dcc2a7f0(local_330,pppppuVar21,local_340);
      if (0xf < uStack_338) {
        FUN_1e5dcc11830(&local_350,local_350);
      }
      FUN_1e5dcc10ce0(local_178);
      if (0xf < local_2d0[3]) {
        FUN_1e5dcc11830(local_2d0,local_2d0[0]);
      }
      local_2d0[2] = 0;
      local_2d0[3] = 0xf;
      local_2d0[0] = local_2d0[0] & 0xffffffffffffff00;
    }
    fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
    fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fVar4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
    fVar35 = DAT_1e5dd2faa50 * 6.0;
    local_310 = *(undefined8 *****)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_308 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
    uVar8 = FUN_1e5dcdc7170(&local_310);
    FUN_1e5dcdc77f0(5,uVar8);
    local_res8 = CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,&local_res8);
    local_res8 = (ulonglong)(uint)(fVar2 + fVar2 + fVar3 + fVar4 + fVar35) << 0x20 ^
                 0x8000000000000000;
    FUN_1e5dcdcdbe0("cvar_adv_scroll",&local_res8,1);
    FUN_1e5dcdc7b50(1);
    plVar12 = plVar25;
    if (0xf < (ulonglong)plVar25[3]) {
      plVar12 = (longlong *)*plVar25;
    }
    FUN_1e5dce089e0("call: %s",plVar12);
    if (plVar25[6] != 0) {
      plVar12 = plVar25 + 4;
      if (0xf < (ulonglong)plVar25[7]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("cvar / command: %s",plVar12);
    }
    if (plVar25[10] != 0) {
      plVar12 = plVar25 + 8;
      if (0xf < (ulonglong)plVar25[0xb]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("argument(s): %s",plVar12);
    }
    if (plVar25[0xe] != 0) {
      plVar12 = plVar25 + 0xc;
      if (0xf < (ulonglong)plVar25[0xf]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("value: %s",plVar12);
    }
    if (plVar25[0x12] != 0) {
      plVar12 = plVar25 + 0x10;
      if (0xf < (ulonglong)plVar25[0x13]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("helptext: %s",plVar12);
    }
    plVar12 = plVar25;
    if (0xf < (ulonglong)plVar25[3]) {
      plVar12 = (longlong *)*plVar25;
    }
    if (((plVar25[2] == 0x11) && (*plVar12 == 0x6f736e6f43646441)) &&
       ((plVar12[1] == 0x6e616d6d6f43656c && ((char)plVar12[2] == 'd')))) {
LAB_1e5dcedd5d6:
      puVar16 = (undefined8 *)FUN_1e5dcc17160(local_178,(int)plVar25[0x14]);
      if (0xf < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_1e5dce089e0("flags: %s",puVar16);
      FUN_1e5dcc10ce0(local_178);
    }
    else {
      plVar12 = plVar25;
      if (0xf < (ulonglong)plVar25[3]) {
        plVar12 = (longlong *)*plVar25;
      }
      if (((plVar25[2] == 0xc) && (*plVar12 == 0x6f43657461657243)) &&
         ((int)plVar12[1] == 0x7261566e)) goto LAB_1e5dcedd5d6;
    }
    FUN_1e5dce8d8e0("tb_cvar",plVar25 + 0x15);
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc79e0(1);
    local_res8 = 0xbf800000;
    cVar6 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8,0);
    if (cVar6 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    if (0xf < local_330[3]) {
      FUN_1e5dcc11830(local_330,local_330[0]);
    }
    local_330[2] = 0;
    local_330[3] = 0xf;
    local_330[0] = local_330[0] & 0xffffffffffffff00;
  }
  if (local_368 != (undefined4 *)0x0) {
    if ((0xfff < ((longlong)local_358 - (longlong)local_368 & 0xfffffffffffffffcU)) &&
       (0x1f < (ulonglong)((longlong)local_368 + (-8 - *(longlong *)(local_368 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dcedd7a7:
  lVar27 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd76baf8 != DAT_1e5dd76bb00) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar27 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar27 = DAT_1e5dd3ea8c8;
    }
    local_310 = *(undefined8 *****)(lVar27 + 0x3a64);
    uStack_308 = CONCAT44(*(float *)(lVar27 + 0x3a70) * *(float *)(lVar27 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar27 + 0x3a6c));
    uVar8 = FUN_1e5dcdc7170(&local_310);
    FUN_1e5dcdc77f0(0x1f,uVar8);
    lVar27 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar27 + 0xbb) == '\0') {
      iVar7 = *(int *)(lVar27 + 0x1b4);
      iVar14 = 2 - (uint)(iVar7 != 0);
      if (*(longlong *)(lVar27 + 0x1a8) != 0) {
        bVar34 = iVar7 != 0;
        iVar7 = -iVar7;
        iVar14 = 6 - (uint)bVar34;
      }
      FUN_1e5dce0cc40(iVar14,iVar7);
    }
    lVar27 = DAT_1e5dd3ea8c8;
    iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar7) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
      uVar13 = puVar16[1];
      puVar19 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
                0x10);
      *puVar19 = *puVar16;
      puVar19[1] = uVar13;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    *(undefined1 *)(*(longlong *)(lVar27 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar27 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar27 = DAT_1e5dd3ea8c8;
    }
    lVar5 = *(longlong *)(lVar27 + 0x4048);
    if ((*(longlong *)(lVar5 + 0x1a8) == 0) && (*(longlong *)(lVar27 + 0x4de8) == 0)) {
      pfVar15 = (float *)(lVar5 + 0x250);
    }
    else {
      pfVar15 = (float *)(lVar5 + 0x220);
    }
    local_res8 = (ulonglong)
                 (uint)(((*pfVar15 - *(float *)(lVar5 + 0x100)) - *(float *)(lVar27 + 0x393c)) * 0.5
                       );
    cVar6 = FUN_1e5dce09160("clear",&local_res8,0);
    if (cVar6 != '\0') {
      if (DAT_1e5dd76baf8 != DAT_1e5dd76bb00) {
        FUN_1e5dcee6870();
        DAT_1e5dd76bb00 = DAT_1e5dd76baf8;
      }
      DAT_1e5dd3bb890 = 0;
      puVar16 = &DAT_1e5dd3bb880;
      if (0xf < DAT_1e5dd3bb898) {
        puVar16 = DAT_1e5dd3bb880;
      }
      *(undefined1 *)puVar16 = 0;
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar6 = FUN_1e5dce09160("export cvar",&local_res8,0);
    if ((cVar6 != '\0') &&
       (hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce906e0,(LPVOID)0x0,0,
                               (LPDWORD)0x0), hObject != (HANDLE)0x0)) {
      CloseHandle(hObject);
    }
    cVar6 = FUN_1e5dcdca450(0);
    if (cVar6 != '\0') {
      FUN_1e5dcdd7d20("exports all logged cvars data to text files in the logger/cvar folder.");
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

