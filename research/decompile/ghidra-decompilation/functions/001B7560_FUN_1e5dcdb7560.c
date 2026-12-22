/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb7560
 * RVA: 0x1B7560
 * Ghidra symbol: FUN_1e5dcdb7560
 * Signature: undefined FUN_1e5dcdb7560(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_1e5dcdb7560(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4,
               undefined8 *param_5,undefined1 param_6)

{
  longlong lVar1;
  bool bVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  ulonglong _Size;
  ulonglong uVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined8 ******ppppppuVar13;
  ulonglong uVar14;
  undefined8 *_Buf2;
  undefined1 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 in_stack_fffffffffffffd68;
  undefined4 uVar20;
  undefined **local_280;
  longlong *plStack_278;
  undefined1 local_270 [16];
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined8 *****local_238;
  undefined8 uStack_230;
  ulonglong local_228;
  ulonglong local_220;
  longlong local_218;
  longlong local_208;
  longlong local_200;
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
  local_270._0_8_ = 0x12;
  *local_280 = (undefined *)0x7369765f65676172;
  local_280[1] = (undefined *)0x6568635f656c6269;
  *(undefined2 *)(local_280 + 2) = 0x6b63;
  *(char *)((longlong)local_280 + 0x12) = '\0';
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_258);
  cVar7 = *(char *)(*plVar10 + 0x30);
  if (0xf < (ulonglong)local_270._8_8_) {
    if ((0xfff < local_270._8_8_ + 1) &&
       ((char *)0x1f < (char *)((longlong)local_280 + (-8 - (longlong)local_280[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar7 == '\0') {
    uVar8 = 1;
  }
  else {
    bVar2 = false;
    uVar8 = 0;
    uVar15 = 0;
    FUN_1e5dcc57020(&local_208);
    local_218 = local_200;
    uVar17 = 0;
    lVar18 = -1;
    for (lVar19 = local_208; lVar19 != local_218; lVar19 = lVar19 + 0x28) {
      FUN_1e5dcc0f400(&local_1e8,lVar19);
      lVar1 = *(longlong *)(lVar19 + 0x20);
      local_280 = (undefined **)0x0;
      plStack_278 = (longlong *)0x0;
      local_270 = ZEXT816(0);
      local_1c8 = lVar1;
      local_280 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_270._8_8_ = 0x1f;
      local_270._0_8_ = 0x11;
      *local_280 = (undefined *)0x656469727265766f;
      local_280[1] = (undefined *)0x636568637369765f;
      *(char *)(local_280 + 2) = 'k';
      *(char *)((longlong)local_280 + 0x11) = '\0';
      cVar7 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,lVar1,&local_280);
      pcVar3 = DAT_1e5dd3ea590;
      uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar7 != '\0') {
        plVar10 = *(longlong **)(lVar1 + 0x78);
        if ((param_3 == (longlong *)0x0) ||
           (plVar11 = (longlong *)(**(code **)(*param_3 + 0x20))(param_3),
           plVar11 == (longlong *)0x0)) {
          iVar9 = -1;
        }
        else {
          iVar9 = (**(code **)(*plVar11 + 0x48))(plVar11);
        }
        (*pcVar3)(lVar1,(double)iVar9);
        local_248 = *(undefined4 *)param_4;
        local_244 = *(undefined4 *)((longlong)param_4 + 4);
        local_240 = *(undefined4 *)(param_4 + 1);
        (**(code **)(*plVar10 + 0x188))(plVar10,&local_248);
        local_258 = *(undefined4 *)param_5;
        local_254 = *(undefined4 *)((longlong)param_5 + 4);
        local_250 = *(undefined4 *)(param_5 + 1);
        (**(code **)(*plVar10 + 0x188))(plVar10,&local_258);
        (*DAT_1e5dd3ea598)(lVar1,param_6);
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
        in_stack_fffffffffffffd68 = CONCAT44(uVar20,1);
        FUN_1e5dcd4d410(DAT_1e5dd76b160,lVar1,&local_280,4,in_stack_fffffffffffffd68);
        cVar7 = FUN_1e5dcc55c00(lVar1,0xffffffff);
        uVar8 = uVar15;
        if (cVar7 != '\0') {
          bVar2 = true;
          uVar8 = FUN_1e5dcc52dc0(lVar1,0xffffffff);
        }
        FUN_1e5dcc55e80(lVar1,1);
        uVar15 = uVar8;
      }
      FUN_1e5dcc10ce0(&local_1e8);
    }
    if (bVar2) {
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
      local_198 = *param_4;
      local_190 = *(undefined4 *)(param_4 + 1);
      local_188 = (float)*param_5 - (float)local_198;
      local_184 = *(float *)((longlong)param_5 + 4) - (float)((ulonglong)local_198 >> 0x20);
      local_180 = *(float *)(param_5 + 1) - *(float *)(param_4 + 1);
      local_150 = 0x101;
      local_140 = param_2;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_198,0x46004003,&local_148,&local_128);
      if (local_d0 != (longlong *)0x0) {
        lVar19 = FUN_1e5dcf2de20(local_d0);
        local_238 = (undefined8 ******)0x0;
        uStack_230 = 0;
        local_228 = 0;
        local_220 = 0;
        do {
          lVar18 = lVar18 + 1;
        } while (*(char *)(lVar19 + lVar18) != '\0');
        FUN_1e5dcc0ca90(&local_238,lVar19,lVar18);
        uVar6 = local_220;
        _Size = local_228;
        pppppuVar5 = local_238;
        uVar4 = DAT_1e5dd76cb88;
        ppppppuVar13 = &local_238;
        if (0xf < local_220) {
          ppppppuVar13 = (undefined8 ******)local_238;
        }
        uVar12 = 0xcbf29ce484222325;
        uVar14 = uVar17;
        if (local_228 != 0) {
          do {
            uVar12 = (uVar12 ^ *(byte *)(uVar14 + (longlong)ppppppuVar13)) * 0x100000001b3;
            uVar14 = uVar14 + 1;
          } while (uVar14 < local_228);
        }
        uVar14 = *(ulonglong *)(DAT_1e5dd76cb98 + 8 + (uVar12 & _DAT_1e5dd76cbb0) * 0x10);
        uVar16 = uVar17;
        if (uVar14 != DAT_1e5dd76cb88) {
          uVar12 = *(ulonglong *)(DAT_1e5dd76cb98 + (uVar12 & _DAT_1e5dd76cbb0) * 0x10);
          while( true ) {
            _Buf2 = (undefined8 *)(uVar14 + 0x10);
            if (0xf < *(ulonglong *)(uVar14 + 0x28)) {
              _Buf2 = (undefined8 *)*_Buf2;
            }
            ppppppuVar13 = &local_238;
            if (0xf < uVar6) {
              ppppppuVar13 = (undefined8 ******)pppppuVar5;
            }
            if (((_Size == *(ulonglong *)(uVar14 + 0x20)) &&
                ((uVar16 = uVar14, _Size == 0 ||
                 (iVar9 = memcmp(ppppppuVar13,_Buf2,_Size), iVar9 == 0)))) ||
               (uVar16 = uVar17, uVar14 == uVar12)) break;
            uVar14 = *(ulonglong *)(uVar14 + 8);
          }
        }
        uVar17 = uVar4;
        if (uVar16 != 0) {
          uVar17 = uVar16;
        }
        if (0xf < uVar6) {
          ppppppuVar13 = (undefined8 ******)pppppuVar5;
          if ((0xfff < uVar6 + 1) &&
             (ppppppuVar13 = (undefined8 ******)pppppuVar5[-1],
             0x1f < (ulonglong)((longlong)pppppuVar5 + (-8 - (longlong)ppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(ppppppuVar13);
        }
        if (uVar17 != uVar4) {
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
          local_1e8 = *param_4;
          local_1e0 = *(undefined4 *)(param_4 + 1);
          local_1d8 = (float)*param_5 - (float)local_1e8;
          local_1d4 = *(float *)((longlong)param_5 + 4) - (float)((ulonglong)local_1e8 >> 0x20);
          local_1d0 = *(float *)(param_5 + 1) - *(float *)(param_4 + 1);
          local_1a0 = 0x101;
          (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                    (DAT_1e5dd3ea898,&local_1e8,0x46004003,&local_280,&local_b8);
          if ((local_60 == (longlong *)0x0) ||
             ((param_3 != (longlong *)0x0 && (local_60 != param_3)))) {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
          FUN_1e5dcc0eac0(&local_208);
          return uVar15;
        }
      }
      if ((local_d0 == param_3) || (0.999 <= local_fc)) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      FUN_1e5dcc0eac0(&local_208);
    }
  }
  return uVar8;
}

