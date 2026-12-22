/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f740
 * RVA: 0x27F740
 * Ghidra symbol: FUN_1e5dce7f740
 * Signature: undefined FUN_1e5dce7f740(void)
 */

void FUN_1e5dce7f740(undefined4 *param_1,longlong param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  longlong lVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  undefined1 *puVar12;
  ulonglong ******ppppppuVar13;
  longlong *plVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong *******pppppppuVar17;
  undefined8 *puVar18;
  int iVar19;
  ulonglong ******_Buf1;
  float *pfVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong unaff_GS_OFFSET;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  longlong local_res10;
  ulonglong local_res18;
  ulonglong *****local_res20;
  ulonglong *puVar34;
  undefined8 in_stack_fffffffffffffe50;
  ulonglong uVar35;
  undefined8 local_198;
  longlong lStack_190;
  ulonglong uStack_188;
  ulonglong uStack_180;
  ulonglong ******local_178;
  longlong lStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  undefined8 local_140;
  ulonglong ******local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  undefined1 local_118 [56];
  undefined8 local_e0;
  ulonglong *****local_d8;
  ulonglong *****pppppuStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8;
  longlong local_b0 [7];
  longlong *local_78;
  
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffe50 >> 0x20);
  local_res10 = param_2;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76edcc) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76edcc), DAT_1e5dd76edcc == -1)) {
    atexit(FUN_1e5dd18c2f0);
    _Init_thread_footer(&DAT_1e5dd76edcc);
  }
  cVar9 = FUN_1e5dcdd4290(0x20d,0,1);
  local_res10 = CONCAT71(local_res10._1_7_,cVar9);
  local_res18 = 0;
  uVar35 = 0;
  puVar34 = &local_res18;
  cVar10 = FUN_1e5dce150e0("##Input","enter any command here",&DAT_1e5dd76be40,0x100,puVar34,
                           CONCAT44(uVar30,0x100020),0,0);
  if ((cVar10 != '\0') ||
     ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0 &&
      (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))))) {
    DAT_1e5dd76c988 = 1;
  }
  FUN_1e5dcdd6870();
  local_res18 = 0;
  cVar10 = FUN_1e5dce09160("send##consoleCommand",&local_res18,0);
  if ((cVar10 != '\0') || (cVar9 != '\0')) {
    lVar23 = -1;
    do {
      lVar26 = lVar23 + 1;
      pcVar2 = &DAT_1e5dd76be41 + lVar23;
      lVar23 = lVar26;
    } while (*pcVar2 != '\0');
    if (lVar26 != 0) {
      FUN_1e5dcc2a700(&DAT_1e5dd2facc8,&DAT_1e5dd76be40);
      lStack_190 = 0;
      uStack_188 = 0;
      uStack_180 = 0xf;
      local_198 = (ulonglong ******)0x0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0xf;
      local_138 = (ulonglong ******)0x0;
      puVar18 = &DAT_1e5dd2facc8;
      if (0xf < DAT_1e5dd2face0) {
        puVar18 = DAT_1e5dd2facc8;
      }
      if (((DAT_1e5dd2facd8 == 0) ||
          (puVar3 = (undefined1 *)((longlong)puVar18 + DAT_1e5dd2facd8),
          puVar12 = (undefined1 *)thunk_FUN_1e5dd09e670(puVar18,puVar3,0x20), puVar12 == puVar3)) ||
         (uVar25 = (longlong)puVar12 - (longlong)puVar18, uVar25 == 0xffffffffffffffff)) {
        uVar25 = DAT_1e5dd2facd8;
        puVar18 = &DAT_1e5dd2facc8;
        if (0xf < DAT_1e5dd2face0) {
          puVar18 = DAT_1e5dd2facc8;
        }
        if (DAT_1e5dd2facd8 < 0x10) {
          uStack_188 = DAT_1e5dd2facd8;
          FUN_1e5dd16b4d0(&local_198,puVar18);
          *(undefined1 *)((longlong)&local_198 + uVar25) = 0;
          local_res18 = uStack_180;
          local_res20 = (ulonglong *****)local_198;
          uVar25 = uStack_188;
          uVar27 = uStack_180;
        }
        else {
          if (0x7fffffffffffffff < DAT_1e5dd2facd8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          local_res18 = DAT_1e5dd2facd8 | 0xf;
          if (local_res18 < 0x8000000000000000) {
            if (local_res18 < 0x16) {
              local_res18 = 0x16;
            }
          }
          else {
            local_res18 = 0x7fffffffffffffff;
          }
          uVar27 = local_res18;
          ppppppuVar13 = (ulonglong ******)FUN_1e5dcc108e0(local_res18 + 1);
          uStack_188 = uVar25;
          local_res20 = (ulonglong *****)ppppppuVar13;
          uStack_180 = uVar27;
          FUN_1e5dd16b4d0(ppppppuVar13,puVar18);
          *(undefined1 *)(uVar25 + (longlong)ppppppuVar13) = 0;
          local_198 = ppppppuVar13;
        }
      }
      else {
        local_178 = (ulonglong ******)0x0;
        lStack_170 = 0;
        local_168 = 0;
        uStack_160 = 0;
        uVar27 = uVar25;
        if (DAT_1e5dd2facd8 < uVar25) {
          uVar27 = DAT_1e5dd2facd8;
        }
        puVar18 = &DAT_1e5dd2facc8;
        if (0xf < DAT_1e5dd2face0) {
          puVar18 = DAT_1e5dd2facc8;
        }
        FUN_1e5dcc0ca90(&local_178,puVar18,uVar27);
        local_198 = local_178;
        lStack_190 = lStack_170;
        uStack_188 = local_168;
        uStack_180 = uStack_160;
        local_168 = 0;
        uStack_160 = 0xf;
        local_178 = (ulonglong ******)((ulonglong)local_178 & 0xffffffffffffff00);
        FUN_1e5dcc10ce0(&local_178);
        uVar25 = uVar25 + 1;
        local_178 = (ulonglong ******)0x0;
        lStack_170 = 0;
        local_168 = 0;
        uStack_160 = 0;
        if (DAT_1e5dd2facd8 < uVar25) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        lVar23 = -1;
        if (DAT_1e5dd2facd8 - uVar25 != -1) {
          lVar23 = DAT_1e5dd2facd8 - uVar25;
        }
        puVar18 = &DAT_1e5dd2facc8;
        if (0xf < DAT_1e5dd2face0) {
          puVar18 = DAT_1e5dd2facc8;
        }
        FUN_1e5dcc0ca90(&local_178,(undefined1 *)((longlong)puVar18 + uVar25),lVar23);
        if (0xf < uStack_120) {
          FUN_1e5dcc11830(&local_138,local_138);
        }
        local_138 = local_178;
        uStack_130 = lStack_170;
        local_128 = local_168;
        uStack_120 = uStack_160;
        local_168 = 0;
        uStack_160 = 0xf;
        local_178 = (ulonglong ******)((ulonglong)local_178 & 0xffffffffffffff00);
        FUN_1e5dcc10ce0(&local_178);
        local_res18 = uStack_180;
        local_res20 = (ulonglong *****)local_198;
        uVar25 = uStack_188;
        uVar27 = uStack_180;
      }
      ppppppuVar13 = local_198;
      puVar18 = DAT_1e5dd76e4b0;
      for (puVar22 = DAT_1e5dd76e4a8; puVar22 != puVar18; puVar22 = puVar22 + 0x11) {
        puVar21 = puVar22;
        if (0xf < (ulonglong)puVar22[3]) {
          puVar21 = (undefined8 *)*puVar22;
        }
        _Buf1 = (ulonglong ******)&local_198;
        if (0xf < uVar27) {
          _Buf1 = ppppppuVar13;
        }
        if ((uVar25 == puVar22[2]) &&
           ((uVar25 == 0 || (iVar11 = memcmp(_Buf1,puVar21,uVar25), iVar11 == 0)))) {
          plVar14 = (longlong *)puVar22[0xf];
          if (*(char *)(puVar22 + 0x10) == '\0') {
            if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd09d5fc();
            }
            (**(code **)(*plVar14 + 0x10))(plVar14,&local_138);
          }
          else {
            local_b8 = local_118;
            local_e0 = 0;
            if (plVar14 != (longlong *)0x0) {
              local_e0 = (**(code **)*plVar14)(plVar14,local_118);
            }
            uVar25 = local_128;
            local_d8 = (ulonglong *****)0x0;
            pppppuStack_d0 = (ulonglong *****)0x0;
            local_c8 = 0;
            uStack_c0 = 0;
            pppppppuVar17 = &local_138;
            if (0xf < uStack_120) {
              pppppppuVar17 = (ulonglong *******)local_138;
            }
            if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_128 < 0x10) {
              local_c8 = local_128;
              uStack_c0 = 0xf;
              local_d8 = (ulonglong *****)*pppppppuVar17;
              pppppuStack_d0 = (ulonglong *****)pppppppuVar17[1];
            }
            else {
              uVar16 = local_128 | 0xf;
              uVar27 = 0x7fffffffffffffff;
              if ((uVar16 < 0x8000000000000000) && (uVar27 = uVar16, uVar16 < 0x16)) {
                uVar27 = 0x16;
              }
              local_d8 = (ulonglong *****)FUN_1e5dcc108e0(uVar27 + 1);
              local_c8 = uVar25;
              uStack_c0 = uVar27;
              FUN_1e5dd16b4d0(local_d8,pppppppuVar17);
            }
            local_78 = (longlong *)0x0;
            plVar14 = (longlong *)FUN_1e5dd09bee4(0x68);
            *plVar14 = (longlong)&PTR_FUN_1e5dd277910;
            plVar14[8] = 0;
            FUN_1e5dccd4630(plVar14 + 1,local_118);
            plVar14[9] = (longlong)local_d8;
            plVar14[10] = (longlong)pppppuStack_d0;
            *(undefined4 *)(plVar14 + 0xb) = (undefined4)local_c8;
            *(undefined4 *)((longlong)plVar14 + 0x5c) = local_c8._4_4_;
            *(undefined4 *)(plVar14 + 0xc) = (undefined4)uStack_c0;
            *(undefined4 *)((longlong)plVar14 + 100) = uStack_c0._4_4_;
            lVar23 = DAT_1e5dd76b7d0;
            local_c8 = 0;
            uStack_c0 = 0xf;
            local_d8 = (ulonglong *****)((ulonglong)local_d8 & 0xffffffffffffff00);
            local_78 = plVar14;
            if (DAT_1e5dd76b7d0 == DAT_1e5dd76b7d8) {
              lVar26 = DAT_1e5dd76b7d0 - DAT_1e5dd76b7c8 >> 6;
              if (lVar26 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc21f50();
              }
              uVar25 = DAT_1e5dd76b7d8 - DAT_1e5dd76b7c8 >> 6;
              if (0x3ffffffffffffff - (uVar25 >> 1) < uVar25) {
                uVar27 = 0x3ffffffffffffff;
              }
              else {
                uVar25 = uVar25 + (uVar25 >> 1);
                uVar27 = lVar26 + 1U;
                if (lVar26 + 1U <= uVar25) {
                  uVar27 = uVar25;
                }
                if (0x3ffffffffffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05b10();
                }
              }
              uVar16 = FUN_1e5dcc108e0(uVar27 << 6);
              uVar24 = lVar26 * 0x40 + uVar16;
              uVar25 = uVar24 + 0x40;
              local_178 = (ulonglong ******)&DAT_1e5dd76b7c8;
              *(undefined8 *)(uVar24 + 0x38) = 0;
              local_168 = uVar27;
              local_158 = uVar25;
              if (plVar14 == local_b0) {
                uVar15 = (**(code **)(*plVar14 + 8))(plVar14,uVar24);
                *(undefined8 *)(uVar24 + 0x38) = uVar15;
                (**(code **)(*plVar14 + 0x20))(plVar14,0);
              }
              else {
                *(longlong **)(uVar24 + 0x38) = plVar14;
              }
              lVar26 = DAT_1e5dd76b7c8;
              uVar27 = uVar16;
              uStack_160 = uVar24;
              if (lVar23 != DAT_1e5dd76b7d0) {
                FUN_1e5dce81e80(DAT_1e5dd76b7c8,lVar23,uVar16);
                lVar26 = lVar23;
                uVar27 = uVar25;
                uStack_160 = uVar16;
              }
              FUN_1e5dce81e80(lVar26,DAT_1e5dd76b7d0,uVar27);
              lStack_170 = 0;
              FUN_1e5dce81fc0(&DAT_1e5dd76b7c8,uVar16);
              FUN_1e5dce81f10(&local_178);
            }
            else {
              *(undefined8 *)(DAT_1e5dd76b7d0 + 0x38) = 0;
              if (plVar14 == local_b0) {
                uVar15 = (**(code **)(*plVar14 + 8))(plVar14,lVar23);
                *(undefined8 *)(lVar23 + 0x38) = uVar15;
                (**(code **)(*plVar14 + 0x20))(plVar14,0);
                DAT_1e5dd76b7d0 = DAT_1e5dd76b7d0 + 0x40;
              }
              else {
                *(longlong **)(lVar23 + 0x38) = plVar14;
                DAT_1e5dd76b7d0 = DAT_1e5dd76b7d0 + 0x40;
              }
            }
            FUN_1e5dcc10ce0(&local_d8);
            FUN_1e5dccca000(local_118);
          }
          goto LAB_1e5dce80048;
        }
      }
      if (0x7fffffffffffffff - uVar25 < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      ppppppuVar13 = (ulonglong ******)&local_198;
      if (0xf < uVar27) {
        ppppppuVar13 = (ulonglong ******)local_res20;
      }
      local_178 = (ulonglong ******)0x0;
      lStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      uVar27 = uVar25 + 9;
      uVar16 = 0xf;
      pppppppuVar17 = &local_178;
      if (0xf < uVar27) {
        uVar16 = uVar27 | 0xf;
        if (uVar16 < 0x8000000000000000) {
          if (uVar16 < 0x16) {
            uVar16 = 0x16;
          }
        }
        else {
          uVar16 = 0x7fffffffffffffff;
        }
        pppppppuVar17 = (ulonglong *******)FUN_1e5dcc108e0(uVar16 + 1);
        local_178 = (ulonglong ******)pppppppuVar17;
      }
      local_168 = uVar27;
      uStack_160 = uVar16;
      *pppppppuVar17 = (ulonglong ******)0x20646e616d6d6f63;
      *(undefined1 *)(pppppppuVar17 + 1) = 0x27;
      FUN_1e5dd16b4d0((longlong)pppppppuVar17 + 9,ppppppuVar13,uVar25);
      *(undefined1 *)((longlong)pppppppuVar17 + uVar27) = 0;
      puVar18 = (undefined8 *)FUN_1e5dcc2a7f0(&local_178,"\' not found.");
      local_198 = (ulonglong ******)*puVar18;
      lStack_190 = puVar18[1];
      uStack_188 = puVar18[2];
      uStack_180 = puVar18[3];
      *(undefined1 *)puVar18 = 0;
      puVar18[2] = 0;
      puVar18[3] = 0xf;
      FUN_1e5dce80d20(&local_198,2);
      if (0xf < uStack_180) {
        if ((0xfff < uStack_180 + 1) &&
           (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_160) {
        if ((0xfff < uStack_160 + 1) &&
           (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
LAB_1e5dce80048:
      DAT_1e5dd2facd8 = 0;
      puVar18 = &DAT_1e5dd2facc8;
      if (0xf < DAT_1e5dd2face0) {
        puVar18 = DAT_1e5dd2facc8;
      }
      *(undefined1 *)puVar18 = 0;
      if ((char)local_res10 != '\0') {
        DAT_1e5dd76be40 = 0;
      }
      if (0xf < uStack_120) {
        if ((0xfff < uStack_120 + 1) &&
           (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_128 = 0;
      uStack_120 = 0xf;
      local_138 = (ulonglong ******)((ulonglong)local_138 & 0xffffffffffffff00);
      if (0xf < local_res18) {
        if ((0xfff < local_res18 + 1) &&
           (0x1f < (ulonglong)((longlong)local_res20 + (-8 - (longlong)local_res20[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  FUN_1e5dcdd6fa0();
  lVar26 = DAT_1e5dd3ea8c8;
  lVar23 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar23 + 0x1a8) != 0) ||
     (pfVar20 = (float *)(lVar23 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar20 = (float *)(lVar23 + 0x224);
  }
  local_res10 = (ulonglong)(uint)(*pfVar20 - *(float *)(lVar23 + 0x104)) << 0x20;
  *(undefined1 *)(lVar23 + 0xb8) = 1;
  plVar14 = *(longlong **)(lVar26 + 0x4048);
  iVar11 = FUN_1e5dcdc6740("consoleshi",0,
                           *(undefined4 *)(plVar14[0x1f] + -4 + (longlong)(int)plVar14[0x1e] * 4));
  if (*(int *)(*plVar14 + 0x4090) == iVar11) {
    FUN_1e5dcdde8a0(iVar11,0xb,"consoleshi");
  }
  FUN_1e5dcdcd990("consoleshi",iVar11,&local_res10,1,(ulonglong)puVar34 & 0xffffffff00000000);
  cVar9 = FUN_1e5dcdd8710("ConsoleContextMenu");
  if (cVar9 != '\0') {
    local_140 = 0;
    uVar35 = uVar35 & 0xffffffffffffff00;
    FUN_1e5dce0a810("show warnings",&DAT_1e5dd2facc0,0,0,&local_178,0,uVar35);
    local_140 = 0;
    uVar35 = uVar35 & 0xffffffffffffff00;
    FUN_1e5dce0a810("show errors",&DAT_1e5dd2face9,0,0,&local_178,0,uVar35);
    local_140 = 0;
    uVar35 = uVar35 & 0xffffffffffffff00;
    FUN_1e5dce0a810("show notes",&DAT_1e5dd2facc1,0,0,&local_178,0,uVar35);
    local_140 = 0;
    uVar35 = uVar35 & 0xffffffffffffff00;
    FUN_1e5dce0a810("show successes",&DAT_1e5dd2facea,0,0,&local_178,0,uVar35);
    local_140 = 0;
    FUN_1e5dce0a810("show messages",&DAT_1e5dd2face8,0,0,&local_178,0,uVar35 & 0xffffffffffffff00);
    FUN_1e5dcdd8650();
  }
  local_res10 = 0x4080000040800000;
  FUN_1e5dcdc7ac0(0xe,&local_res10);
  puVar18 = DAT_1e5dd76e498;
  lVar23 = DAT_1e5dd3ea8c8;
  puVar22 = DAT_1e5dd76e490;
  do {
    if (puVar22 == puVar18) {
      FUN_1e5dcdc7b50(1);
      lVar26 = *(longlong *)(lVar23 + 0x4048);
      if (*(float *)(lVar26 + 0x90) <= *(float *)(lVar26 + 0x88)) {
        fVar5 = *(float *)(lVar26 + 0x54);
        fVar29 = fVar5;
        if (fVar5 <= *(float *)(lVar23 + 0x3940)) {
          fVar29 = *(float *)(lVar23 + 0x3940);
        }
        fVar28 = *(float *)(lVar26 + 0x10c) - fVar29;
        *(float *)(lVar26 + 0x98) =
             (float)(int)(((((((*(float *)(lVar26 + 0x10c) + *(float *)(lVar26 + 0x134) + fVar29) -
                              fVar28) + fVar28) - *(float *)(lVar26 + 0x24)) -
                           *(float *)(lVar26 + 100)) - *(float *)(lVar26 + 0x74)) +
                         *(float *)(lVar26 + 0x88));
        *(undefined4 *)(lVar26 + 0xa0) = 0x3f800000;
        fVar28 = 0.0;
        if (0.0 <= fVar5 - fVar29) {
          fVar28 = fVar5 - fVar29;
        }
        *(float *)(lVar26 + 0xa8) = fVar28;
      }
      FUN_1e5dcdcdc50();
      FUN_1e5dcdd70e0();
      return;
    }
    iVar11 = *(int *)(puVar22 + 4);
    if (iVar11 == 0) {
      uVar30 = *param_1;
      uVar31 = param_1[1];
      uVar32 = param_1[2];
      uVar33 = param_1[3];
      cVar9 = DAT_1e5dd2facea;
LAB_1e5dce803ab:
      if (cVar9 != '\0') {
        lStack_190 = *(undefined8 *)(lVar23 + 0x39f8);
        uVar7 = *(undefined4 *)(lVar23 + 0x3a00);
        local_198 = (ulonglong ******)CONCAT44(*(undefined4 *)(lVar23 + 0x39f4),2);
        piVar1 = (int *)(lVar23 + 0x4a70);
        iVar11 = *(int *)(lVar23 + 0x4a74);
        lVar26 = lVar23;
        if (*piVar1 == iVar11) {
          iVar19 = *piVar1 + 1;
          if (iVar11 == 0) {
            iVar11 = 8;
          }
          else {
            iVar11 = iVar11 / 2 + iVar11;
          }
          if (iVar19 < iVar11) {
            iVar19 = iVar11;
          }
          uStack_188._0_4_ = uVar7;
          FUN_1e5dcddf200(piVar1,iVar19);
          lVar26 = DAT_1e5dd3ea8c8;
        }
        iVar11 = *piVar1;
        lVar6 = *(longlong *)(lVar23 + 0x4a78);
        puVar21 = (undefined8 *)(lVar6 + (longlong)iVar11 * 0x14);
        *puVar21 = local_198;
        puVar21[1] = lStack_190;
        *(undefined4 *)(lVar6 + 0x10 + (longlong)iVar11 * 0x14) = uVar7;
        *piVar1 = *piVar1 + 1;
        *(undefined4 *)(lVar23 + 0x39f4) = uVar30;
        *(undefined4 *)(lVar23 + 0x39f8) = uVar31;
        *(undefined4 *)(lVar23 + 0x39fc) = uVar32;
        *(undefined4 *)(lVar23 + 0x3a00) = uVar33;
        lStack_190 = *(longlong *)(lVar26 + 0x39e8);
        uVar7 = *(undefined4 *)(lVar26 + 0x39f0);
        local_198 = (ulonglong ******)CONCAT44(*(undefined4 *)(lVar26 + 0x39e4),1);
        uStack_188 = CONCAT44(uStack_188._4_4_,uVar7);
        piVar1 = (int *)(lVar26 + 0x4a70);
        iVar11 = *(int *)(lVar26 + 0x4a74);
        if (*piVar1 == iVar11) {
          iVar19 = *piVar1 + 1;
          if (iVar11 == 0) {
            iVar11 = 8;
          }
          else {
            iVar11 = iVar11 / 2 + iVar11;
          }
          if (iVar19 < iVar11) {
            iVar19 = iVar11;
          }
          FUN_1e5dcddf200(piVar1,iVar19);
        }
        iVar11 = *piVar1;
        lVar23 = *(longlong *)(lVar26 + 0x4a78);
        plVar14 = (longlong *)(lVar23 + (longlong)iVar11 * 0x14);
        *plVar14 = (longlong)local_198;
        plVar14[1] = lStack_190;
        *(undefined4 *)(lVar23 + 0x10 + (longlong)iVar11 * 0x14) = uVar7;
        *piVar1 = *piVar1 + 1;
        *(undefined4 *)(lVar26 + 0x39e4) = uVar30;
        *(undefined4 *)(lVar26 + 0x39e8) = uVar31;
        *(undefined4 *)(lVar26 + 0x39ec) = uVar32;
        *(undefined4 *)(lVar26 + 0x39f0) = uVar33;
        FUN_1e5dcdd3340();
        local_res10 = 0;
        puVar21 = puVar22;
        if (0xf < (ulonglong)puVar22[3]) {
          puVar21 = (undefined8 *)*puVar22;
        }
        cVar9 = FUN_1e5dce1d3c0(puVar21,0,4,&local_res10);
        if ((cVar9 != '\0') && (cVar9 = FUN_1e5dcdd45c0(0), cVar9 != '\0')) {
          if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
            (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
          }
          FUN_1e5dce826e0("copied log to clipboard.",0);
        }
        lVar23 = DAT_1e5dd3ea8c8;
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        lVar26 = *(longlong *)(lVar23 + 0x4048);
        *(undefined4 *)(lVar26 + 0x1c0) =
             *(undefined4 *)
              (*(longlong *)(lVar26 + 0x1e0) + -4 + (longlong)*(int *)(lVar26 + 0x1d8) * 4);
        *(int *)(lVar26 + 0x1d8) = *(int *)(lVar26 + 0x1d8) + -1;
        iVar19 = 2;
        iVar11 = *(int *)(lVar23 + 0x4a70);
        iVar8 = iVar11;
        if (1 < iVar11) goto LAB_1e5dce80590;
        while (iVar19 = iVar8, 0 < iVar19) {
LAB_1e5dce80590:
          puVar21 = (undefined8 *)(*(longlong *)(lVar23 + 0x4a78) + -0x10 + (longlong)iVar11 * 0x14)
          ;
          uVar15 = puVar21[1];
          puVar4 = (undefined8 *)
                   (lVar23 + 0x39d4 +
                   (longlong)
                   *(int *)(*(longlong *)(lVar23 + 0x4a78) + -0x14 + (longlong)iVar11 * 0x14) * 0x10
                   );
          *puVar4 = *puVar21;
          puVar4[1] = uVar15;
          *(int *)(lVar23 + 0x4a70) = *(int *)(lVar23 + 0x4a70) + -1;
          iVar11 = *(int *)(lVar23 + 0x4a70);
          iVar8 = iVar19 + -1;
        }
      }
    }
    else {
      if (iVar11 == 1) {
        uVar30 = param_1[4];
        uVar31 = param_1[5];
        uVar32 = param_1[6];
        uVar33 = param_1[7];
        cVar9 = DAT_1e5dd2facc0;
        goto LAB_1e5dce803ab;
      }
      if (iVar11 == 2) {
        uVar30 = param_1[8];
        uVar31 = param_1[9];
        uVar32 = param_1[10];
        uVar33 = param_1[0xb];
        cVar9 = DAT_1e5dd2face9;
        goto LAB_1e5dce803ab;
      }
      if (iVar11 == 3) {
        uVar30 = param_1[0x10];
        uVar31 = param_1[0x11];
        uVar32 = param_1[0x12];
        uVar33 = param_1[0x13];
        cVar9 = DAT_1e5dd2face8;
        goto LAB_1e5dce803ab;
      }
      if (iVar11 == 4) {
        uVar30 = param_1[0xc];
        uVar31 = param_1[0xd];
        uVar32 = param_1[0xe];
        uVar33 = param_1[0xf];
        cVar9 = DAT_1e5dd2facc1;
        goto LAB_1e5dce803ab;
      }
    }
    puVar22 = puVar22 + 5;
  } while( true );
}

