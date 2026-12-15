/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc08f20
 * RVA: 0x8F20
 * Ghidra symbol: FUN_1e5dcc08f20
 * Signature: undefined FUN_1e5dcc08f20(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_1e5dcc08f20(undefined8 param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  code *pcVar2;
  undefined8 *****pppppuVar3;
  ulonglong _Size;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 ******ppppppuVar11;
  ulonglong uVar12;
  undefined8 *_Buf2;
  ulonglong uVar13;
  undefined1 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined1 uStack0000000000000028;
  undefined8 in_stack_fffffffffffffd68;
  undefined4 uVar18;
  undefined **local_280;
  longlong *plStack_278;
  undefined1 local_270 [16];
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  ulonglong local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined8 *****local_230;
  undefined8 uStack_228;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_208;
  ulonglong local_200;
  undefined8 local_1e8;
  undefined4 local_1e0;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  longlong local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined2 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  float local_188;
  float local_184;
  float local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined2 local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined4 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  float local_fc;
  longlong *local_d0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  longlong *local_60;
  
  local_280 = (undefined **)0x0;
  plStack_278 = (longlong *)0x0;
  local_270 = ZEXT816(0);
  local_280 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_270._8_8_ = 0x1f;
  local_270._0_8_ = 0x13;
  *local_280 = (undefined *)0x69765f746967656c;
  local_280[1] = (undefined *)0x68635f656c626973;
  *(undefined2 *)(local_280 + 2) = 0x6365;
  *(char *)((longlong)local_280 + 0x12) = 'k';
  *(char *)((longlong)local_280 + 0x13) = '\0';
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_258);
  cVar5 = *(char *)(*plVar7 + 0x30);
  if (0xf < (ulonglong)local_270._8_8_) {
    if ((0xfff < local_270._8_8_ + 1) &&
       ((char *)0x1f < (char *)((longlong)local_280 + (-8 - (longlong)local_280[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar5 == '\0') {
    uVar14 = 1;
  }
  else {
    bVar1 = false;
    uVar14 = 0;
    uStack0000000000000028 = 0;
    FUN_1e5dcc57020(&local_208);
    local_248 = local_200;
    uVar15 = 0;
    lVar16 = -1;
    for (uVar17 = local_208; uVar17 != local_248; uVar17 = uVar17 + 0x28) {
      FUN_1e5dcc0f400(&local_1e8,uVar17);
      lVar9 = *(longlong *)(uVar17 + 0x20);
      local_280 = (undefined **)0x0;
      plStack_278 = (longlong *)0x0;
      local_270 = ZEXT816(0);
      local_1c8 = lVar9;
      local_280 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_270._8_8_ = 0x1f;
      local_270._0_8_ = 0x11;
      *local_280 = (undefined *)0x656469727265766f;
      local_280[1] = (undefined *)0x636568637369765f;
      *(char *)(local_280 + 2) = 'k';
      *(char *)((longlong)local_280 + 0x11) = '\0';
      cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,lVar9,&local_280);
      pcVar2 = DAT_1e5dd3ea590;
      uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar5 != '\0') {
        plVar7 = *(longlong **)(lVar9 + 0x78);
        if ((param_2 == (longlong *)0x0) ||
           (plVar8 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2), plVar8 == (longlong *)0x0)
           ) {
          iVar6 = -1;
        }
        else {
          iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
        }
        (*pcVar2)(lVar9,(double)iVar6);
        local_240 = *(undefined4 *)param_3;
        local_23c = *(undefined4 *)((longlong)param_3 + 4);
        local_238 = *(undefined4 *)(param_3 + 1);
        (**(code **)(*plVar7 + 0x188))(plVar7,&local_240);
        local_258 = *(undefined4 *)param_4;
        local_254 = *(undefined4 *)((longlong)param_4 + 4);
        local_250 = *(undefined4 *)(param_4 + 1);
        (**(code **)(*plVar7 + 0x188))(plVar7,&local_258);
        (*DAT_1e5dd3ea598)(lVar9,0);
        local_280 = (undefined **)0x0;
        plStack_278 = (longlong *)0x0;
        local_270 = ZEXT816(0);
        local_280 = (undefined **)FUN_1e5dcc108e0(0x20);
        local_270._8_8_ = 0x1f;
        local_270._0_8_ = 0x11;
        *local_280 = (undefined *)0x656469727265766f;
        local_280[1] = (undefined *)0x636568637369765f;
        *(char *)(local_280 + 2) = 'k';
        *(char *)((longlong)local_280 + 0x11) = '\0';
        in_stack_fffffffffffffd68 = CONCAT44(uVar18,1);
        FUN_1e5dcd4d410(DAT_1e5dd76b160,lVar9,&local_280,4,in_stack_fffffffffffffd68);
        cVar5 = FUN_1e5dcc55c00(lVar9,0xffffffff);
        if (cVar5 != '\0') {
          bVar1 = true;
          uStack0000000000000028 = FUN_1e5dcc52dc0(lVar9,0xffffffff);
        }
        FUN_1e5dcc55e80(lVar9,1);
        uVar14 = uStack0000000000000028;
      }
      FUN_1e5dcc10ce0(&local_1e8);
    }
    if (bVar1) {
      FUN_1e5dcc0eac0(&local_208);
    }
    else {
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      local_148 = &PTR_LAB_1e5dd243970;
      local_130 = 0;
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      local_160 = 0;
      local_198 = *param_3;
      local_190 = *(undefined4 *)(param_3 + 1);
      local_188 = (float)*param_4 - (float)local_198;
      local_184 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)local_198 >> 0x20);
      local_180 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
      local_150 = 0x101;
      local_140 = param_1;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_198,0x46004003,&local_148,&local_128);
      if (local_d0 != (longlong *)0x0) {
        lVar9 = FUN_1e5dcf2de20(local_d0);
        local_230 = (undefined8 ******)0x0;
        uStack_228 = 0;
        local_220 = 0;
        local_218 = 0;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)(lVar9 + lVar16) != '\0');
        FUN_1e5dcc0ca90(&local_230,lVar9,lVar16);
        uVar4 = local_218;
        _Size = local_220;
        pppppuVar3 = local_230;
        uVar17 = DAT_1e5dd76cb88;
        ppppppuVar11 = &local_230;
        if (0xf < local_218) {
          ppppppuVar11 = (undefined8 ******)local_230;
        }
        uVar10 = 0xcbf29ce484222325;
        uVar12 = uVar15;
        if (local_220 != 0) {
          do {
            uVar10 = (uVar10 ^ *(byte *)(uVar12 + (longlong)ppppppuVar11)) * 0x100000001b3;
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_220);
        }
        uVar12 = *(ulonglong *)(DAT_1e5dd76cb98 + 8 + (uVar10 & _DAT_1e5dd76cbb0) * 0x10);
        uVar13 = uVar15;
        if (uVar12 != DAT_1e5dd76cb88) {
          uVar10 = *(ulonglong *)(DAT_1e5dd76cb98 + (uVar10 & _DAT_1e5dd76cbb0) * 0x10);
          local_248 = uVar10;
          while( true ) {
            _Buf2 = (undefined8 *)(uVar12 + 0x10);
            if (0xf < *(ulonglong *)(uVar12 + 0x28)) {
              _Buf2 = (undefined8 *)*_Buf2;
            }
            ppppppuVar11 = &local_230;
            if (0xf < uVar4) {
              ppppppuVar11 = (undefined8 ******)pppppuVar3;
            }
            if (((_Size == *(ulonglong *)(uVar12 + 0x20)) &&
                ((uVar13 = uVar12, _Size == 0 ||
                 (iVar6 = memcmp(ppppppuVar11,_Buf2,_Size), uVar10 = local_248, iVar6 == 0)))) ||
               (uVar13 = uVar15, uVar12 == uVar10)) break;
            uVar12 = *(ulonglong *)(uVar12 + 8);
          }
        }
        uVar15 = uVar17;
        if (uVar13 != 0) {
          uVar15 = uVar13;
        }
        if (0xf < uVar4) {
          ppppppuVar11 = (undefined8 ******)pppppuVar3;
          if ((0xfff < uVar4 + 1) &&
             (ppppppuVar11 = (undefined8 ******)pppppuVar3[-1],
             0x1f < (ulonglong)((longlong)pppppuVar3 + (-8 - (longlong)ppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(ppppppuVar11);
        }
        if (uVar15 != uVar17) {
          local_280 = &PTR_LAB_1e5dd243970;
          local_270._8_4_ = 0;
          plStack_278 = local_d0;
          local_1c8 = 0;
          local_1c0 = 0;
          local_1b8 = 0;
          local_1b0 = 0;
          local_b8 = 0;
          uStack_b0 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          local_1e8 = *param_3;
          local_1e0 = *(undefined4 *)(param_3 + 1);
          local_1d8 = (float)*param_4 - (float)local_1e8;
          local_1d4 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)local_1e8 >> 0x20);
          local_1d0 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
          local_1a0 = 0x101;
          (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                    (DAT_1e5dd3ea898,&local_1e8,0x46004003,&local_280,&local_b8);
          if ((local_60 == (longlong *)0x0) ||
             ((param_2 != (longlong *)0x0 && (local_60 != param_2)))) {
            uVar14 = 0;
          }
          else {
            uVar14 = 1;
          }
          FUN_1e5dcc0eac0(&local_208);
          return uVar14;
        }
      }
      if ((local_d0 == param_2) || (0.999 <= local_fc)) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      FUN_1e5dcc0eac0(&local_208);
    }
  }
  return uVar14;
}

