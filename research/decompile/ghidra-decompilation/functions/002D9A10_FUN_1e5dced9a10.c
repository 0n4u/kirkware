/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced9a10
 * RVA: 0x2D9A10
 * Ghidra symbol: FUN_1e5dced9a10
 * Signature: undefined FUN_1e5dced9a10(void)
 */

void FUN_1e5dced9a10(undefined8 param_1)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _Size;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  uint *puVar11;
  ulonglong *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  longlong lVar15;
  HANDLE hObject;
  int iVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  uint *puVar21;
  undefined8 *****pppppuVar22;
  char *pcVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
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
  undefined8 in_stack_fffffffffffffc68;
  undefined8 ****local_388;
  longlong lStack_380;
  longlong local_378;
  ulonglong uStack_370;
  undefined4 *local_368;
  undefined4 *puStack_360;
  undefined4 *local_358;
  ulonglong local_350 [4];
  undefined8 ****local_330;
  undefined8 uStack_328;
  longlong local_320;
  ulonglong uStack_318;
  undefined8 ****local_310;
  longlong lStack_308;
  longlong local_300;
  ulonglong uStack_2f8;
  ulonglong local_2f0 [21];
  ulonglong uStack_248;
  ulonglong local_240;
  ulonglong uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  char acStack_1bd [5];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined1 local_198;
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
  
  puVar19 = (undefined4 *)0x0;
  lStack_308 = 0;
  local_300 = 4;
  uStack_2f8 = 0xf;
  local_310 = (undefined8 *****)0x656e6f6e;
  lVar27 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar27 + 0x1a8) != 0) ||
     (lVar9 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar9 = 0x224;
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*(float *)(lVar9 + lVar27) - *(float *)(lVar27 + 0x104),
                           (*(float *)(lVar27 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd3bb958 == 0) {
    FUN_1e5dce08980("select a url.");
    goto LAB_1e5dcedae01;
  }
  local_368 = (undefined4 *)0x0;
  puStack_360 = (undefined4 *)0x0;
  local_358 = (undefined4 *)0x0;
  puVar25 = (undefined4 *)0x0;
  lVar27 = DAT_1e5dd76bae0;
  puVar32 = puVar19;
  puVar33 = puVar19;
  if (DAT_1e5dd76bae8 - DAT_1e5dd76bae0 >> 8 != 0) {
    do {
      puVar17 = (undefined8 *)((longlong)puVar32 + lVar27 + 0x20);
      puVar20 = &DAT_1e5dd3bb948;
      if (0xf < DAT_1e5dd3bb960) {
        puVar20 = DAT_1e5dd3bb948;
      }
      _Size = puVar17[2];
      if (0xf < (ulonglong)puVar17[3]) {
        puVar17 = (undefined8 *)*puVar17;
      }
      if ((_Size == DAT_1e5dd3bb958) &&
         ((_Size == 0 || (iVar6 = memcmp(puVar17,puVar20,_Size), iVar6 == 0)))) {
        if (puVar25 == puVar19) {
          lVar27 = (longlong)puVar25 - (longlong)local_368 >> 2;
          if (lVar27 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar1 = lVar27 + 1;
          uVar29 = (longlong)puVar19 - (longlong)local_368 >> 2;
          if (0x3fffffffffffffff - (uVar29 >> 1) < uVar29) {
            uVar18 = 0x3fffffffffffffff;
          }
          else {
            uVar29 = uVar29 + (uVar29 >> 1);
            uVar18 = uVar1;
            if (uVar1 <= uVar29) {
              uVar18 = uVar29;
            }
            if (0x3fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          puVar10 = (undefined4 *)FUN_1e5dcc108e0(uVar18 * 4);
          puVar10[lVar27] = (int)puVar33;
          puVar19 = puVar10;
          puVar24 = local_368;
          if (puVar25 != puStack_360) {
            FUN_1e5dd16b4d0(puVar10,local_368,(longlong)puVar25 - (longlong)local_368);
            puVar19 = puVar10 + lVar27 + 1;
            puVar24 = puVar25;
          }
          FUN_1e5dd16b4d0(puVar19,puVar24);
          if (local_368 != (undefined4 *)0x0) {
            if ((0xfff < ((longlong)local_358 - (longlong)local_368 & 0xfffffffffffffffcU)) &&
               (0x1f < (ulonglong)((longlong)local_368 + (-8 - *(longlong *)(local_368 + -2))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          puVar25 = puVar10 + uVar1;
          puVar19 = puVar10 + uVar18;
          lVar27 = DAT_1e5dd76bae0;
          local_368 = puVar10;
          puStack_360 = puVar25;
          local_358 = puVar19;
        }
        else {
          *puVar25 = (int)puVar33;
          puVar25 = puStack_360 + 1;
          lVar27 = DAT_1e5dd76bae0;
          puVar19 = local_358;
          puStack_360 = puVar25;
        }
      }
      puVar33 = (undefined4 *)((longlong)puVar33 + 1);
      puVar32 = puVar32 + 0x40;
    } while (puVar33 < (undefined4 *)(DAT_1e5dd76bae8 - lVar27 >> 8));
  }
  uVar28 = 0;
  if (local_368 == puVar25) {
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar17 = &DAT_1e5dd3bb948;
    if (0xf < DAT_1e5dd3bb960) {
      puVar17 = DAT_1e5dd3bb948;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar17);
    lVar27 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar6) {
      puVar17 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar14 = puVar17[1];
      puVar20 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar20 = *puVar17;
      puVar20[1] = uVar14;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    pcVar23 = "no samples for this selection.";
LAB_1e5dcedad9f:
    FUN_1e5dce08980(pcVar23);
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76efc0) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76efc0), puVar25 = puStack_360, DAT_1e5dd76efc0 == -1)) {
      atexit(FUN_1e5dd18cac0);
      _Init_thread_footer(&DAT_1e5dd76efc0);
      puVar25 = puStack_360;
    }
    puVar17 = &DAT_1e5dd3bb948;
    if (0xf < DAT_1e5dd3bb960) {
      puVar17 = DAT_1e5dd3bb948;
    }
    puVar20 = &DAT_1e5dd3bb928;
    if (0xf < DAT_1e5dd3bb940) {
      puVar20 = DAT_1e5dd3bb928;
    }
    if ((DAT_1e5dd3bb938 != DAT_1e5dd3bb958) ||
       ((DAT_1e5dd3bb938 != 0 && (iVar6 = memcmp(puVar20,puVar17,DAT_1e5dd3bb938), iVar6 != 0)))) {
      DAT_1e5dd76c19c = 0;
      puVar17 = &DAT_1e5dd3bb948;
      if (0xf < DAT_1e5dd3bb960) {
        puVar17 = DAT_1e5dd3bb948;
      }
      FUN_1e5dcc2a700(&DAT_1e5dd3bb928,puVar17,DAT_1e5dd3bb958);
      puVar25 = puStack_360;
    }
    uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
    iVar6 = (int)((longlong)puVar25 - (longlong)local_368 >> 2);
    if (iVar6 < 2) {
      DAT_1e5dd76c19c = 0;
    }
    else {
      local_res10[0] = iVar6 - 1U;
      local_res8 = local_res8 & 0xffffffff00000000;
      puVar21 = (uint *)&local_res8;
      if (-1 < (int)DAT_1e5dd76c19c) {
        puVar21 = &DAT_1e5dd76c19c;
      }
      puVar11 = local_res10;
      if ((int)DAT_1e5dd76c19c <= (int)(iVar6 - 1U)) {
        puVar11 = puVar21;
      }
      DAT_1e5dd76c19c = *puVar11;
      uVar14 = FUN_1e5dcc17160(&local_198,DAT_1e5dd76c19c + 1);
      plVar13 = (longlong *)FUN_1e5dcc20e50(uVar14,0);
      local_330 = (undefined8 ****)*plVar13;
      uStack_328 = plVar13[1];
      local_320 = plVar13[2];
      uStack_318 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      if (0xf < uStack_180) {
        if ((0xfff < uStack_180 + 1) &&
           (0x1f < (CONCAT71(uStack_197,local_198) -
                   *(longlong *)(CONCAT71(uStack_197,local_198) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_188 = 0;
      uStack_180 = 0xf;
      local_198 = 0;
      pppppuVar22 = &local_330;
      if (0xf < uStack_318) {
        pppppuVar22 = (undefined8 *****)local_330;
      }
      cVar5 = FUN_1e5dce0d0f0("shape##http_adv_shape",pppppuVar22);
      uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
      if (cVar5 != '\0') {
        do {
          uVar26 = uVar28 + 1;
          pcVar23 = acStack_1bd + 2;
          uVar30 = uVar26;
          if ((int)uVar26 < 0) {
            uVar30 = -uVar26;
            do {
              pcVar31 = pcVar23;
              pcVar23 = pcVar31 + -1;
              *pcVar23 = (char)uVar30 + (char)((ulonglong)uVar30 / 10) * -10 + '0';
              uVar30 = (uint)((ulonglong)uVar30 / 10);
            } while (uVar30 != 0);
            pcVar23 = pcVar31 + -2;
            *pcVar23 = '-';
          }
          else {
            do {
              pcVar23 = pcVar23 + -1;
              *pcVar23 = (char)uVar30 + (char)((ulonglong)uVar30 / 10) * -10 + '0';
              uVar30 = (uint)((ulonglong)uVar30 / 10);
            } while (uVar30 != 0);
          }
          local_2f0[0x10] = 0;
          local_2f0[0x11] = 0;
          local_2f0[0x12] = 0;
          local_2f0[0x13] = 0;
          if (pcVar23 == acStack_1bd + 2) {
            local_2f0[0x12] = 0;
            local_2f0[0x13] = 0xf;
            local_2f0[0x10] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_2f0 + 0x10,pcVar23,acStack_1bd + (2 - (longlong)pcVar23));
          }
          plVar13 = (longlong *)FUN_1e5dcc20e50(local_2f0 + 0x10,0);
          local_310 = (undefined8 ****)*plVar13;
          lStack_308 = plVar13[1];
          local_300 = plVar13[2];
          uStack_2f8 = plVar13[3];
          *(undefined1 *)plVar13 = 0;
          plVar13[2] = 0;
          plVar13[3] = 0xf;
          if (0xf < local_2f0[0x13]) {
            if ((0xfff < local_2f0[0x13] + 1) &&
               (0x1f < (local_2f0[0x10] - *(longlong *)(local_2f0[0x10] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_2f0[0x12] = 0;
          local_2f0[0x13] = 0xf;
          local_2f0[0x10] = local_2f0[0x10] & 0xffffffffffffff00;
          local_res8 = 0;
          pppppuVar22 = &local_310;
          if (0xf < uStack_2f8) {
            pppppuVar22 = (undefined8 *****)local_310;
          }
          cVar5 = FUN_1e5dce1d3c0(pppppuVar22,uVar28 == DAT_1e5dd76c19c);
          if (cVar5 != '\0') {
            DAT_1e5dd76c19c = uVar28;
          }
          if (0xf < uStack_2f8) {
            if ((0xfff < uStack_2f8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_310 + (-8 - (longlong)local_310[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
          uVar28 = uVar26;
        } while ((int)uVar26 < iVar6);
        FUN_1e5dcdd8650();
      }
      if (0xf < uStack_318) {
        if ((0xfff < uStack_318 + 1) &&
           (0x1f < (ulonglong)((longlong)local_330 + (-8 - (longlong)local_330[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_320 = 0;
      uStack_318 = 0xf;
      local_330 = (undefined8 ****)((ulonglong)local_330 & 0xffffffffffffff00);
    }
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar17 = &DAT_1e5dd3bb948;
    if (0xf < DAT_1e5dd3bb960) {
      puVar17 = DAT_1e5dd3bb948;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar17);
    lVar27 = DAT_1e5dd3ea8c8;
    iVar16 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar16) {
      puVar17 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar16 * 0x14);
      uVar14 = puVar17[1];
      puVar20 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar16 * 0x14)
                * 0x10);
      *puVar20 = *puVar17;
      puVar20[1] = uVar14;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    FUN_1e5dce08980("%zu samples",(longlong)iVar6);
    if (((int)DAT_1e5dd76c19c < 0) || (iVar6 <= (int)DAT_1e5dd76c19c)) {
      pcVar23 = "attempted to access invalid data.";
      goto LAB_1e5dcedad9f;
    }
    puVar17 = (undefined8 *)
              ((longlong)(int)local_368[(int)DAT_1e5dd76c19c] * 0x100 + DAT_1e5dd76bae0);
    local_350[1] = 0;
    local_350[2] = 0;
    local_350[3] = 0xf;
    local_350[0] = 0;
    if (puVar17[2] != 0) {
      local_2f0[5] = 0;
      local_2f0[6] = 6;
      local_2f0[7] = 0xf;
      local_2f0[4] = 0x203a6c6c6163;
      puVar20 = puVar17;
      if (0xf < (ulonglong)puVar17[3]) {
        puVar20 = (undefined8 *)*puVar17;
      }
      puVar12 = (ulonglong *)FUN_1e5dcc2a7f0(local_2f0 + 4,puVar20);
      local_2f0[0x14] = *puVar12;
      uStack_248 = puVar12[1];
      local_240 = puVar12[2];
      uStack_238 = puVar12[3];
      puVar12[3] = 0xf;
      *(undefined1 *)puVar12 = 0;
      puVar12[2] = 0;
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(local_2f0 + 0x14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      if (0xf < uStack_370) {
        FUN_1e5dcc11830(&local_388,local_388);
      }
      if (0xf < uStack_238) {
        FUN_1e5dcc11830(local_2f0 + 0x14,local_2f0[0x14]);
      }
      local_240 = 0;
      uStack_238 = 0xf;
      local_2f0[0x14] = local_2f0[0x14] & 0xffffffffffffff00;
      if (0xf < local_2f0[7]) {
        FUN_1e5dcc11830(local_2f0 + 4,local_2f0[4]);
      }
      local_2f0[6] = 0;
      local_2f0[7] = 0xf;
      local_2f0[4] = local_2f0[4] & 0xffffffffffffff00;
    }
    if (puVar17[6] != 0) {
      local_2f0[9] = 0;
      local_2f0[10] = 5;
      local_2f0[0xb] = 0xf;
      local_2f0[8] = 0x203a6c7275;
      uVar14 = FUN_1e5dcc5f9f0(local_178,local_2f0 + 8,puVar17 + 4);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      if (0xf < uStack_370) {
        FUN_1e5dcc11830(&local_388,local_388);
      }
      FUN_1e5dcc10ce0(local_178);
      if (0xf < local_2f0[0xb]) {
        FUN_1e5dcc11830(local_2f0 + 8,local_2f0[8]);
      }
      local_2f0[10] = 0;
      local_2f0[0xb] = 0xf;
      local_2f0[8] = local_2f0[8] & 0xffffffffffffff00;
    }
    if (puVar17[10] != 0) {
      local_1a8 = 8;
      uStack_1a0 = 0xf;
      local_1b8 = 0x203a646f6874656d;
      uStack_1b0 = 0;
      uVar14 = FUN_1e5dcc5f9f0(local_158,&local_1b8,puVar17 + 8);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      FUN_1e5dcc10ce0(&local_388);
      FUN_1e5dcc10ce0(local_158);
      FUN_1e5dcc10ce0(&local_1b8);
    }
    if (puVar17[0xe] != 0) {
      uStack_228 = 0;
      local_220 = 6;
      uStack_218 = 0xf;
      local_230 = 0x203a79646f62;
      uVar14 = FUN_1e5dcc5f9f0(local_138,&local_230,puVar17 + 0xc);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      FUN_1e5dcc10ce0(&local_388);
      FUN_1e5dcc10ce0(local_138);
      FUN_1e5dcc10ce0(&local_230);
    }
    if (puVar17[0x12] != 0) {
      uStack_208 = 0;
      local_200 = 6;
      uStack_1f8 = 0xf;
      local_210 = 0x203a65707974;
      uVar14 = FUN_1e5dcc5f9f0(local_118,&local_210,puVar17 + 0x10);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      FUN_1e5dcc10ce0(&local_388);
      FUN_1e5dcc10ce0(local_118);
      FUN_1e5dcc10ce0(&local_210);
    }
    if (puVar17[0x16] != 0) {
      local_1e0 = 0xc;
      uStack_1d8 = 0xf;
      local_1f0 = 0x6574656d61726170;
      uStack_1e8 = 0x203a7372;
      uVar14 = FUN_1e5dcc5f9f0(local_f8,&local_1f0,puVar17 + 0x14);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      if (0xf < uStack_370) {
        FUN_1e5dcc11830(&local_388,local_388);
      }
      FUN_1e5dcc10ce0(local_f8);
      FUN_1e5dcc10ce0(&local_1f0);
    }
    if (puVar17[0x1a] != 0) {
      local_2f0[0xe] = 9;
      local_2f0[0xf] = 0xf;
      local_2f0[0xc] = 0x3a73726564616568;
      local_2f0[0xd] = 0x20;
      uVar14 = FUN_1e5dcc5f9f0(local_d8,local_2f0 + 0xc,puVar17 + 0x18);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      if (0xf < uStack_370) {
        FUN_1e5dcc11830(&local_388,local_388);
      }
      FUN_1e5dcc10ce0(local_d8);
      if (0xf < local_2f0[0xf]) {
        FUN_1e5dcc11830(local_2f0 + 0xc,local_2f0[0xc]);
      }
      local_2f0[0xe] = 0;
      local_2f0[0xf] = 0xf;
      local_2f0[0xc] = local_2f0[0xc] & 0xffffffffffffff00;
    }
    if (puVar17[0x1e] != 0) {
      local_2f0[2] = 0xb;
      local_2f0[3] = 0xf;
      local_2f0[0] = 0x6361626563617274;
      local_2f0[1] = 0xa3a6b;
      uVar14 = FUN_1e5dcc5f9f0(local_b8,local_2f0,puVar17 + 0x1c);
      plVar13 = (longlong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd261cfc,1);
      local_388 = (undefined8 ****)*plVar13;
      lStack_380 = plVar13[1];
      local_378 = plVar13[2];
      uStack_370 = plVar13[3];
      *(undefined1 *)plVar13 = 0;
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      pppppuVar22 = &local_388;
      if (0xf < uStack_370) {
        pppppuVar22 = (undefined8 *****)local_388;
      }
      FUN_1e5dcc2a7f0(local_350,pppppuVar22,local_378);
      if (0xf < uStack_370) {
        FUN_1e5dcc11830(&local_388,local_388);
      }
      FUN_1e5dcc10ce0(local_b8);
      if (0xf < local_2f0[3]) {
        FUN_1e5dcc11830(local_2f0,local_2f0[0]);
      }
      local_2f0[2] = 0;
      local_2f0[3] = 0xf;
      local_2f0[0] = local_2f0[0] & 0xffffffffffffff00;
    }
    fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
    fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fVar4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
    fVar35 = DAT_1e5dd2faa50 * 6.0;
    local_330 = *(undefined8 *****)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_328 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
    uVar7 = FUN_1e5dcdc7170(&local_330);
    FUN_1e5dcdc77f0(5,uVar7);
    local_res8 = CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,&local_res8);
    lVar27 = DAT_1e5dd3ea8c8;
    local_res8 = (ulonglong)(uint)(fVar2 + fVar2 + fVar3 + fVar4 + fVar35) << 0x20 ^
                 0x8000000000000000;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    plVar13 = *(longlong **)(lVar27 + 0x4048);
    iVar6 = FUN_1e5dcdc6740("http_adv_scroll",0,
                            *(undefined4 *)(plVar13[0x1f] + -4 + (longlong)(int)plVar13[0x1e] * 4));
    if (*(int *)(*plVar13 + 0x4090) == iVar6) {
      FUN_1e5dcdde8a0(iVar6,0xb,"http_adv_scroll");
    }
    FUN_1e5dcdcd990("http_adv_scroll",iVar6,&local_res8,1,CONCAT44(uVar8,0x80));
    FUN_1e5dcdc7b50(1);
    if (puVar17[2] != 0) {
      puVar20 = puVar17;
      if (0xf < (ulonglong)puVar17[3]) {
        puVar20 = (undefined8 *)*puVar17;
      }
      FUN_1e5dce089e0("call: %s",puVar20);
    }
    if (puVar17[6] != 0) {
      plVar13 = puVar17 + 4;
      if (0xf < (ulonglong)puVar17[7]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("url: %s",plVar13);
    }
    if (puVar17[10] != 0) {
      plVar13 = puVar17 + 8;
      if (0xf < (ulonglong)puVar17[0xb]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("method: %s",plVar13);
    }
    if (puVar17[0xe] != 0) {
      plVar13 = puVar17 + 0xc;
      if (0xf < (ulonglong)puVar17[0xf]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("body: %s",plVar13);
    }
    if (puVar17[0x12] != 0) {
      plVar13 = puVar17 + 0x10;
      if (0xf < (ulonglong)puVar17[0x13]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("type: %s",plVar13);
    }
    if (puVar17[0x16] != 0) {
      plVar13 = puVar17 + 0x14;
      if (0xf < (ulonglong)puVar17[0x17]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("parameters: %s",plVar13);
    }
    if (puVar17[0x1a] != 0) {
      plVar13 = puVar17 + 0x18;
      if (0xf < (ulonglong)puVar17[0x1b]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_1e5dce089e0("headers: %s",plVar13);
    }
    FUN_1e5dce8d8e0("tb_http",puVar17 + 0x1c);
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc79e0(1);
    local_res8 = 0xbf800000;
    cVar5 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8);
    if (cVar5 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    if (0xf < local_350[3]) {
      if ((0xfff < local_350[3] + 1) &&
         (0x1f < (local_350[0] - *(longlong *)(local_350[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_350[2] = 0;
    local_350[3] = 0xf;
    local_350[0] = local_350[0] & 0xffffffffffffff00;
  }
  if (local_368 != (undefined4 *)0x0) {
    if ((0xfff < ((longlong)local_358 - (longlong)local_368 & 0xfffffffffffffffcU)) &&
       (0x1f < (ulonglong)((longlong)local_368 + (-8 - *(longlong *)(local_368 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    local_368 = (undefined4 *)0x0;
    puStack_360 = (undefined4 *)0x0;
    local_358 = (undefined4 *)0x0;
  }
LAB_1e5dcedae01:
  lVar27 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd76bae0 != DAT_1e5dd76bae8) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar27 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar27 = DAT_1e5dd3ea8c8;
    }
    local_330 = *(undefined8 *****)(lVar27 + 0x3a64);
    uStack_328 = CONCAT44(*(float *)(lVar27 + 0x3a70) * *(float *)(lVar27 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar27 + 0x3a6c));
    uVar8 = FUN_1e5dcdc7170(&local_330);
    FUN_1e5dcdc77f0(0x1f,uVar8);
    lVar27 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar27 + 0xbb) == '\0') {
      iVar6 = *(int *)(lVar27 + 0x1b4);
      iVar16 = 2 - (uint)(iVar6 != 0);
      if (*(longlong *)(lVar27 + 0x1a8) != 0) {
        bVar34 = iVar6 != 0;
        iVar6 = -iVar6;
        iVar16 = 6 - (uint)bVar34;
      }
      FUN_1e5dce0cc40(iVar16,iVar6);
    }
    lVar27 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar6) {
      puVar17 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar14 = puVar17[1];
      puVar20 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar20 = *puVar17;
      puVar20[1] = uVar14;
      *(int *)(lVar27 + 0x4a70) = *(int *)(lVar27 + 0x4a70) + -1;
    }
    *(undefined1 *)(*(longlong *)(lVar27 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar27 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar27 = DAT_1e5dd3ea8c8;
    }
    lVar9 = *(longlong *)(lVar27 + 0x4048);
    if ((*(longlong *)(lVar9 + 0x1a8) != 0) || (lVar15 = 0x250, *(longlong *)(lVar27 + 0x4de8) != 0)
       ) {
      lVar15 = 0x220;
    }
    local_res8 = (ulonglong)
                 (uint)(((*(float *)(lVar15 + lVar9) - *(float *)(lVar9 + 0x100)) -
                        *(float *)(lVar27 + 0x393c)) * 0.5);
    cVar5 = FUN_1e5dce09160("clear",&local_res8,0);
    lVar27 = DAT_1e5dd76bae8;
    if (cVar5 != '\0') {
      lVar9 = DAT_1e5dd76bae0;
      if (DAT_1e5dd76bae0 != DAT_1e5dd76bae8) {
        do {
          FUN_1e5dcd84740(lVar9);
          lVar9 = lVar9 + 0x100;
        } while (lVar9 != lVar27);
        DAT_1e5dd76bae8 = DAT_1e5dd76bae0;
      }
      DAT_1e5dd3bb958 = 0;
      puVar17 = &DAT_1e5dd3bb948;
      if (0xf < DAT_1e5dd3bb960) {
        puVar17 = DAT_1e5dd3bb948;
      }
      *(undefined1 *)puVar17 = 0;
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar5 = FUN_1e5dce09160("export http",&local_res8,0);
    if ((cVar5 != '\0') &&
       (hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8f710,(LPVOID)0x0,0,
                               (LPDWORD)0x0), hObject != (HANDLE)0x0)) {
      CloseHandle(hObject);
    }
    cVar5 = FUN_1e5dcdca450(0);
    if (cVar5 != '\0') {
      FUN_1e5dcdd7d20("exports all logged http data to text files in the logger/http folder.");
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

