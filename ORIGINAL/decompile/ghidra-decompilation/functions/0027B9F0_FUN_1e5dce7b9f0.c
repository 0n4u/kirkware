/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b9f0
 * RVA: 0x27B9F0
 * Ghidra symbol: FUN_1e5dce7b9f0
 * Signature: undefined FUN_1e5dce7b9f0(void)
 */

undefined4 * FUN_1e5dce7b9f0(undefined4 *param_1,undefined4 param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined8 ****ppppuVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  HMODULE pHVar12;
  undefined8 *****pppppuVar13;
  undefined8 ****ppppuVar14;
  longlong *plVar15;
  undefined8 ****ppppuVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  LPCSTR lpLibFileName;
  HMODULE pHVar19;
  undefined8 *puVar20;
  undefined8 *****pppppuVar21;
  HMODULE pHVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  char *pcVar28;
  uint uVar29;
  undefined8 *****pppppuVar30;
  longlong unaff_GS_OFFSET;
  int local_res10;
  undefined8 *local_res18;
  ulonglong local_res20;
  undefined8 local_248;
  undefined8 uStack_240;
  ulonglong local_238;
  ulonglong local_230;
  HMODULE local_228;
  undefined8 uStack_220;
  undefined1 local_218;
  undefined8 ****local_208;
  undefined8 uStack_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  undefined8 ****local_1e8;
  undefined8 uStack_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  undefined8 ****local_1c8;
  uint uStack_1c0;
  undefined **local_1a8;
  undefined8 *local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  HINSTANCE local_188;
  CHAR local_180;
  undefined7 uStack_17f;
  longlong local_170;
  ulonglong local_168;
  longlong *local_160;
  HMODULE local_158;
  longlong *plStack_150;
  CHAR local_148;
  char acStack_147 [263];
  
  *param_1 = param_2;
  FUN_1e5dce64e20();
  FUN_1e5dcc607e0(param_1 + 0x102);
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  lVar11 = FUN_1e5dd09bee4(0x48);
  *(longlong *)lVar11 = lVar11;
  *(longlong *)(lVar11 + 8) = lVar11;
  *(longlong *)(lVar11 + 0x10) = lVar11;
  *(undefined2 *)(lVar11 + 0x18) = 0x101;
  *(longlong *)(param_1 + 0x106) = lVar11;
  FUN_1e5dcd029d0(param_1 + 0x10a);
  local_158 = (HMODULE)0x0;
  plStack_150 = (longlong *)0x0;
  FUN_1e5dce67100(&local_180);
  plVar15 = plStack_150;
  if (local_170 != 0) {
    lpLibFileName = &local_180;
    if (0xf < local_168) {
      lpLibFileName = (LPCSTR)CONCAT71(uStack_17f,local_180);
    }
    pHVar12 = LoadLibraryA(lpLibFileName);
    local_res18 = (undefined8 *)&DAT_1e5dce44e30;
    uStack_220 = &local_res18;
    local_218 = 1;
    local_228 = pHVar12;
    local_188 = pHVar12;
    local_160 = (longlong *)FUN_1e5dd09bee4(0x20);
    *local_160 = 0;
    local_160[1] = 0;
    *(undefined4 *)(local_160 + 1) = 1;
    *(undefined4 *)((longlong)local_160 + 0xc) = 1;
    *local_160 = (longlong)&PTR_FUN_1e5dd2730a8;
    local_160[2] = (longlong)local_res18;
    local_160[3] = (longlong)pHVar12;
    local_158 = pHVar12;
    plStack_150 = local_160;
    if (pHVar12 == (HMODULE)0x0) {
      FUN_1e5dcc0ca20(&local_1e8,"Unable to open message catalog: ");
      uVar18 = FUN_1e5dcc5f980(&local_248,&local_1e8,&local_180);
      FUN_1e5dcc2e900(&local_228,uVar18);
      thunk_FUN_1e5dcc10ce0(&local_248);
      FUN_1e5dce64e10(&local_228);
LAB_1e5dce7c4da:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    local_res10 = 0;
    local_1a8 = &PTR_s_Success_1e5dd271f70;
    do {
      pcVar28 = *local_1a8;
      uStack_240 = 0;
      local_238 = 0;
      local_230 = 0xf;
      local_248 = (undefined8 *)0x0;
      cVar7 = *pcVar28;
      uVar26 = 0xf;
      uVar27 = 0;
      puVar17 = local_248;
      while (local_res18 = puVar17, local_248 = puVar17, cVar7 != '\0') {
        if (uVar26 == uVar27) {
          if (uVar27 == 0x7fffffffffffffff) goto LAB_1e5dce7c4da;
          uVar25 = uVar27 + 1;
          uVar24 = uVar25 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar26 >> 1) < uVar26) {
              uVar24 = 0x7fffffffffffffff;
            }
            else {
              uVar23 = uVar26 + (uVar26 >> 1);
              if (uVar24 < uVar23) {
                uVar24 = uVar23;
              }
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          puVar17 = (undefined8 *)FUN_1e5dcc108e0(uVar24 + 1);
          local_238 = uVar25;
          local_230 = uVar24;
          if (uVar26 < 0x10) {
            FUN_1e5dd16b4d0(puVar17,&local_248,uVar27);
            *(char *)(uVar27 + (longlong)puVar17) = cVar7;
            *(undefined1 *)(uVar27 + 1 + (longlong)puVar17) = 0;
            local_248 = puVar17;
          }
          else {
            FUN_1e5dd16b4d0(puVar17,local_res18,uVar27);
            *(char *)(uVar27 + (longlong)puVar17) = cVar7;
            *(undefined1 *)(uVar27 + 1 + (longlong)puVar17) = 0;
            FUN_1e5dcc11830(&local_248,local_res18,uVar26);
            local_248 = puVar17;
          }
        }
        else {
          local_238 = uVar27 + 1;
          puVar20 = &local_248;
          if (0xf < uVar26) {
            puVar20 = puVar17;
          }
          *(char *)((longlong)puVar20 + uVar27) = cVar7;
          *(undefined1 *)((longlong)puVar20 + uVar27 + 1) = 0;
          uVar25 = local_238;
          uVar24 = local_230;
        }
        pcVar28 = pcVar28 + 1;
        uVar26 = uVar24;
        uVar27 = uVar25;
        puVar17 = local_248;
        cVar7 = *pcVar28;
      }
      uVar27 = 0;
      iVar8 = LoadStringA(local_188,local_res10 + 200,&local_148,0x100);
      if (iVar8 == 0) {
        FUN_1e5dcc0f400(&local_1e8,&local_248);
        local_res18 = local_248;
        uVar26 = local_230;
        puVar17 = local_248;
      }
      else {
        local_1e8 = (undefined8 *****)0x0;
        uStack_1e0 = 0;
        local_1d8 = 0;
        local_1d0 = 0;
        lVar11 = -1;
        do {
          pcVar28 = acStack_147 + lVar11;
          lVar11 = lVar11 + 1;
        } while (*pcVar28 != '\0');
        FUN_1e5dcc0ca90(&local_1e8,&local_148);
      }
      uStack_200 = 0;
      local_1f8 = 0;
      uVar23 = 0xf;
      local_1f0 = 0xf;
      local_208 = (undefined8 *****)0x0;
      local_190 = 0;
      local_1c8 = local_1e8;
      uVar25 = local_1d0;
      uVar24 = uVar23;
      pppppuVar13 = (undefined8 *****)local_1e8;
      if (local_1d8 != 0) {
        do {
          ppppuVar16 = local_208;
          pppppuVar13 = &local_1e8;
          if (0xf < uVar25) {
            pppppuVar13 = (undefined8 *****)local_1c8;
          }
          uVar4 = *(undefined1 *)((longlong)pppppuVar13 + local_190);
          if (uVar23 == uVar27) {
            local_res20 = uVar27;
            local_198 = uVar27;
            if (uVar27 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            uVar27 = uVar27 + 1;
            uVar24 = uVar27 | 0xf;
            if (uVar24 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar23 >> 1) < uVar23) {
                uVar24 = 0x7fffffffffffffff;
              }
              else {
                uVar25 = uVar23 + (uVar23 >> 1);
                if (uVar24 < uVar25) {
                  uVar24 = uVar25;
                }
              }
            }
            else {
              uVar24 = 0x7fffffffffffffff;
            }
            pppppuVar13 = (undefined8 *****)FUN_1e5dcc108e0(uVar24 + 1);
            local_1f8 = uVar27;
            local_1f0 = uVar24;
            if (uVar23 < 0x10) {
              FUN_1e5dd16b4d0(pppppuVar13,&local_208);
              *(undefined1 *)((longlong)pppppuVar13 + local_198) = uVar4;
              *(undefined1 *)((longlong)pppppuVar13 + local_198 + 1) = 0;
              uVar25 = local_1d0;
              local_208 = pppppuVar13;
            }
            else {
              FUN_1e5dd16b4d0(pppppuVar13,ppppuVar16);
              *(undefined1 *)((longlong)pppppuVar13 + local_198) = uVar4;
              *(undefined1 *)((longlong)pppppuVar13 + local_198 + 1) = 0;
              pppppuVar30 = (undefined8 *****)ppppuVar16;
              if ((0xfff < uVar23 + 1) &&
                 (pppppuVar30 = (undefined8 *****)ppppuVar16[-1],
                 0x1f < (ulonglong)((longlong)ppppuVar16 + (-8 - (longlong)pppppuVar30)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250(pppppuVar30);
              uVar25 = local_1d0;
              local_208 = pppppuVar13;
            }
          }
          else {
            local_1f8 = uVar27 + 1;
            pppppuVar13 = &local_208;
            if (0xf < uVar23) {
              pppppuVar13 = (undefined8 *****)local_208;
            }
            *(undefined1 *)((longlong)pppppuVar13 + uVar27) = uVar4;
            *(undefined1 *)((longlong)pppppuVar13 + uVar27 + 1) = 0;
            uVar24 = local_1f0;
            uVar27 = local_1f8;
          }
          local_190 = local_190 + 1;
          uVar23 = uVar24;
          puVar17 = local_res18;
          pppppuVar13 = (undefined8 *****)local_1c8;
        } while (local_190 < local_1d8);
      }
      pppppuVar30 = (undefined8 *****)local_208;
      pHVar12 = (HMODULE)(param_1 + 0x102);
      ppppuVar16 = *(undefined8 *****)pHVar12;
      ppppuVar14 = (undefined8 ****)ppppuVar16[1];
      uStack_1c0 = 0;
      cVar7 = *(char *)((longlong)ppppuVar14 + 0x19);
      local_1c8 = ppppuVar14;
      while (ppppuVar6 = ppppuVar14, cVar7 == '\0') {
        if (local_res10 <= *(int *)(ppppuVar6 + 4)) {
          ppppuVar14 = (undefined8 ****)*ppppuVar6;
          ppppuVar16 = ppppuVar6;
        }
        else {
          ppppuVar14 = (undefined8 ****)ppppuVar6[2];
        }
        uStack_1c0 = (uint)(local_res10 <= *(int *)(ppppuVar6 + 4));
        cVar7 = *(char *)((longlong)ppppuVar14 + 0x19);
        local_1c8 = ppppuVar6;
      }
      if ((*(char *)((longlong)ppppuVar16 + 0x19) != '\0') ||
         (local_res10 < *(int *)(ppppuVar16 + 4))) {
        if (*(longlong *)(param_1 + 0x104) == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc2d740();
        }
        lVar11 = *(longlong *)pHVar12;
        uStack_220 = (undefined8 **)0x0;
        local_228 = pHVar12;
        plVar15 = (longlong *)FUN_1e5dd09bee4(0x48);
        *(int *)(plVar15 + 4) = local_res10;
        plVar15[5] = 0;
        plVar15[6] = 0;
        plVar15[7] = 0;
        plVar15[8] = 0xf;
        *(undefined1 *)(plVar15 + 5) = 0;
        *plVar15 = lVar11;
        plVar15[1] = lVar11;
        plVar15[2] = lVar11;
        *(undefined2 *)(plVar15 + 3) = 0;
        uStack_220 = (undefined8 **)0x0;
        ppppuVar16 = (undefined8 ****)FUN_1e5dcc2e560(param_1 + 0x102,&local_1c8);
      }
      if ((undefined8 *****)(ppppuVar16 + 5) != &local_208) {
        pppppuVar21 = &local_208;
        if (0xf < uVar24) {
          pppppuVar21 = pppppuVar30;
        }
        FUN_1e5dcc2a700(ppppuVar16 + 5,pppppuVar21);
        uVar24 = local_1f0;
        pppppuVar30 = (undefined8 *****)local_208;
      }
      if (0xf < uVar24) {
        if ((0xfff < uVar24 + 1) &&
           (0x1f < (ulonglong)((longlong)pppppuVar30 + (-8 - (longlong)pppppuVar30[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < local_1d0) {
        if ((0xfff < local_1d0 + 1) &&
           (0x1f < (ulonglong)((longlong)pppppuVar13 + (-8 - (longlong)pppppuVar13[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar26) {
        puVar20 = puVar17;
        if ((0xfff < uVar26 + 1) &&
           (puVar20 = (undefined8 *)puVar17[-1],
           (undefined *)0x1f < (undefined *)((longlong)puVar17 + (-8 - (longlong)puVar20)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(puVar20);
      }
      local_res10 = local_res10 + 1;
      local_1a8 = local_1a8 + 1;
    } while (local_res10 < 0x16);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76ece0) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76ece0), DAT_1e5dd76ece0 == -1)) {
      atexit(FUN_1e5dd18c250);
      _Init_thread_footer(&DAT_1e5dd76ece0);
    }
    uVar26 = 0;
    do {
      iVar8 = LoadStringA(local_188,(int)uVar26 + 300,&local_148,0x100);
      if (iVar8 == 0) {
        FUN_1e5dcc0f400(&local_248,&DAT_1e5dd2fac50);
      }
      else {
        local_248 = (undefined8 *)0x0;
        uStack_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uVar27 = 0xffffffffffffffff;
        do {
          uVar25 = uVar27;
          uVar27 = uVar25 + 1;
        } while (acStack_147[uVar25] != '\0');
        if (0x7fffffffffffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar27 < 0x10) {
          local_230 = 0xf;
          local_238 = uVar27;
          FUN_1e5dd16b4d0(&local_248,&local_148);
          *(undefined1 *)((longlong)&local_248 + uVar25 + 1) = 0;
        }
        else {
          uVar25 = uVar27 | 0xf;
          if (uVar25 < 0x8000000000000000) {
            if (uVar25 < 0x16) {
              uVar25 = 0x16;
            }
          }
          else {
            uVar25 = 0x7fffffffffffffff;
          }
          puVar17 = (undefined8 *)FUN_1e5dcc108e0(uVar25 + 1);
          local_248 = puVar17;
          local_238 = uVar27;
          local_230 = uVar25;
          FUN_1e5dd16b4d0(puVar17,&local_148);
          *(undefined1 *)((longlong)puVar17 + uVar27) = 0;
        }
      }
      uVar25 = local_230;
      uVar27 = local_238;
      puVar17 = local_248;
      if (local_238 != 0) {
        iVar8 = *(int *)(&DAT_1e5dd271640 + uVar26 * 4);
        local_228 = *(HMODULE *)(*(HMODULE *)(param_1 + 0x106) + 2);
        uStack_220 = (undefined8 **)((ulonglong)uStack_220 & 0xffffffff00000000);
        cVar7 = *(char *)((longlong)&local_228[6].unused + 1);
        pHVar12 = *(HMODULE *)(param_1 + 0x106);
        pHVar22 = local_228;
        while (cVar7 == '\0') {
          pHVar19 = pHVar22 + 8;
          puVar20 = &local_248;
          if (0xf < uVar25) {
            puVar20 = puVar17;
          }
          uVar24 = *(ulonglong *)(pHVar22 + 0xc);
          if (0xf < *(ulonglong *)(pHVar22 + 0xe)) {
            pHVar19 = *(HMODULE *)pHVar19;
          }
          uVar23 = uVar24;
          if (uVar27 < uVar24) {
            uVar23 = uVar27;
          }
          local_228 = pHVar22;
          iVar9 = memcmp(pHVar19,puVar20,uVar23);
          if (iVar9 == 0) {
            if (uVar24 < uVar27) {
              cVar7 = -1;
              goto LAB_1e5dce7c27a;
            }
            if (uVar27 < uVar24) goto LAB_1e5dce7c278;
LAB_1e5dce7c28c:
            uStack_220 = (undefined8 **)CONCAT44(uStack_220._4_4_,1);
            pHVar19 = *(HMODULE *)pHVar22;
          }
          else {
            if (iVar9 < 0) {
              cVar7 = -1;
            }
            else {
LAB_1e5dce7c278:
              cVar7 = '\x01';
            }
LAB_1e5dce7c27a:
            if (-1 < cVar7) goto LAB_1e5dce7c28c;
            uStack_220 = (undefined8 **)((ulonglong)uStack_220._4_4_ << 0x20);
            pHVar19 = *(HMODULE *)(pHVar22 + 4);
            pHVar22 = pHVar12;
          }
          pHVar12 = pHVar22;
          pHVar22 = pHVar19;
          cVar7 = *(char *)((longlong)&pHVar19[6].unused + 1);
        }
        if (*(char *)((longlong)&pHVar12[6].unused + 1) == '\0') {
          pHVar22 = pHVar12 + 8;
          uVar24 = *(ulonglong *)(pHVar12 + 0xc);
          if (0xf < *(ulonglong *)(pHVar12 + 0xe)) {
            pHVar22 = *(HMODULE *)pHVar22;
          }
          puVar20 = &local_248;
          if (0xf < uVar25) {
            puVar20 = puVar17;
          }
          uVar25 = uVar27;
          if (uVar24 < uVar27) {
            uVar25 = uVar24;
          }
          iVar9 = memcmp(puVar20,pHVar22,uVar25);
          if (iVar9 == 0) {
            if (uVar27 < uVar24) {
              cVar7 = -1;
              goto LAB_1e5dce7c2f7;
            }
            if (uVar24 < uVar27) goto LAB_1e5dce7c2f5;
          }
          else {
            if (iVar9 < 0) {
              cVar7 = -1;
            }
            else {
LAB_1e5dce7c2f5:
              cVar7 = '\x01';
            }
LAB_1e5dce7c2f7:
            if (cVar7 < '\0') goto LAB_1e5dce7c2fb;
          }
        }
        else {
LAB_1e5dce7c2fb:
          ppuVar3 = (undefined **)(param_1 + 0x106);
          if (*(longlong *)(param_1 + 0x108) == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc2d740();
          }
          puVar5 = *ppuVar3;
          local_1a0 = (undefined8 *)0x0;
          local_1a8 = ppuVar3;
          puVar17 = (undefined8 *)FUN_1e5dd09bee4(0x48);
          local_1a0 = puVar17;
          FUN_1e5dcc0f400(puVar17 + 4,&local_248);
          *(undefined4 *)(puVar17 + 8) = 0;
          *puVar17 = puVar5;
          puVar17[1] = puVar5;
          puVar17[2] = puVar5;
          *(undefined2 *)(puVar17 + 3) = 0;
          local_1a0 = (undefined8 *)0x0;
          pHVar12 = (HMODULE)FUN_1e5dcc2e560(ppuVar3,&local_228);
        }
        pHVar12[0x10].unused = iVar8;
      }
      if (0xf < local_230) {
        if ((0xfff < local_230 + 1) &&
           ((undefined *)0x1f < (undefined *)((longlong)local_248 + (-8 - local_248[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uVar29 = (int)uVar26 + 1;
      uVar26 = (ulonglong)uVar29;
      plVar15 = local_160;
    } while (uVar29 < 0xe);
  }
  uVar10 = FUN_1e5dce7c670(param_1,param_1 + 0x10f);
  param_1[0x10e] = uVar10;
  if (0xf < local_168) {
    if ((0xfff < local_168 + 1) &&
       (0x1f < (CONCAT71(uStack_17f,local_180) - *(longlong *)(CONCAT71(uStack_17f,local_180) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_170 = 0;
  local_168 = 0xf;
  local_180 = '\0';
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar15 + 1;
    lVar11 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar11 == 1) {
      (**(code **)*plVar15)(plVar15);
      LOCK();
      piVar2 = (int *)((longlong)plVar15 + 0xc);
      iVar8 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*plVar15 + 8))(plVar15);
      }
    }
  }
  return param_1;
}

