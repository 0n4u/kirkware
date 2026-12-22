/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd87400
 * RVA: 0x187400
 * Ghidra symbol: FUN_1e5dcd87400
 * Signature: undefined FUN_1e5dcd87400(void)
 */

ulonglong FUN_1e5dcd87400(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 **ppuVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 ***pppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 ***pppuVar12;
  longlong lVar13;
  double dVar14;
  undefined8 **local_1c8;
  undefined8 **ppuStack_1c0;
  undefined8 **local_1b8;
  ulonglong local_1b0;
  undefined8 ***local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 ***local_188;
  undefined8 **ppuStack_180;
  undefined8 **local_178;
  undefined8 **ppuStack_170;
  undefined8 local_168 [2];
  ulonglong local_158;
  ulonglong local_150;
  undefined8 ***local_148 [2];
  ulonglong local_138;
  ulonglong local_130;
  undefined8 local_128;
  uint5 uStack_120;
  undefined3 uStack_11b;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  longlong local_58;
  longlong local_50;
  
  pppuVar10 = (undefined8 ***)0x0;
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar6 = (*DAT_1e5dd3ea780)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_148,param_1,1);
    ppuStack_180 = (undefined8 ***)0x0;
    local_178 = (undefined8 ***)0x0;
    pppuVar12 = (undefined8 ***)0xf;
    ppuStack_170 = (undefined8 ***)0xf;
    local_188 = (undefined8 ****)0x0;
    iVar4 = (*DAT_1e5dd3ea118)(param_1,2);
    if ((iVar4 != 0) || (iVar4 = (*DAT_1e5dd3ea130)(param_1,2), iVar4 != 0)) {
      ppppuVar7 = (undefined8 ****)FUN_1e5dcc557e0(&local_1a8,param_1);
      if (&local_188 != ppppuVar7) {
        local_188 = *ppppuVar7;
        ppuStack_180 = ppppuVar7[1];
        pppuVar10 = ppppuVar7[2];
        pppuVar12 = ppppuVar7[3];
        ppppuVar7[2] = (undefined8 ***)0x0;
        ppppuVar7[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar7 = 0;
        local_178 = pppuVar10;
        ppuStack_170 = pppuVar12;
      }
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    FUN_1e5dcc52a80(local_168,param_1,1);
    FUN_1e5dcc57020(&local_58);
    _uStack_120 = 0;
    local_110 = 0xf;
    local_128 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0xf;
    local_108 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0xf;
    local_c8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = 0;
    local_88 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0xf;
    local_80 = 0;
    local_118 = 0xc;
    FUN_1e5dd16b4d0(&local_128,"CreateConVar",0xc);
    uStack_120 = (uint5)(uint)uStack_120;
    ppppuVar7 = local_148;
    if (0xf < local_130) {
      ppppuVar7 = (undefined8 ****)local_148[0];
    }
    FUN_1e5dcc2a700(&local_108,ppppuVar7,local_138);
    ppppuVar7 = &local_188;
    if ((undefined8 ***)0xf < pppuVar12) {
      ppppuVar7 = (undefined8 ****)local_188;
    }
    FUN_1e5dcc2a700(&local_c8,ppppuVar7,pppuVar10);
    cVar3 = FUN_1e5dcc55b50(param_1,3,3);
    if (cVar3 != '\0') {
      dVar14 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      local_88 = (int)dVar14;
    }
    cVar3 = FUN_1e5dcc55b50(param_1,4,4);
    if (cVar3 != '\0') {
      FUN_1e5dcc557e0(&local_1a8,param_1,2);
      ppppuVar7 = &local_1a8;
      if (0xf < local_190) {
        ppppuVar7 = (undefined8 ****)local_1a8;
      }
      FUN_1e5dcc2a700(&local_a8,ppppuVar7);
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    puVar8 = local_168;
    if (0xf < local_150) {
      puVar8 = (undefined8 *)CONCAT71(local_168[0]._1_7_,(undefined1)local_168[0]);
    }
    FUN_1e5dcc2a700(&local_80,puVar8);
    FUN_1e5dcf2cb00(&local_128);
    ppuVar2 = local_178;
    ppppuVar7 = (undefined8 ****)local_188;
    for (lVar13 = local_58; local_188 = ppppuVar7, lVar13 != local_50; lVar13 = lVar13 + 0x28) {
      uVar1 = *(undefined8 *)(lVar13 + 0x20);
      local_1b8 = (undefined8 ***)0xc;
      local_1b0 = 0xf;
      local_1c8 = (undefined8 ***)0x6f43657461657243;
      ppuStack_1c0 = (undefined8 ***)0x7261566e;
      cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
      uVar6 = local_158;
      if (cVar3 != '\0') {
        local_1c8 = (undefined8 **)0x0;
        ppuStack_1c0 = (undefined8 **)0x0;
        local_1b8 = (undefined8 **)0x0;
        local_1b0 = 0;
        puVar8 = local_168;
        if (0xf < local_150) {
          puVar8 = (undefined8 *)CONCAT71(local_168[0]._1_7_,(undefined1)local_168[0]);
        }
        if (0x7fffffffffffffff < local_158) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_158 < 0x10) {
          local_1b8 = (undefined8 **)local_158;
          local_1b0 = 0xf;
          local_1c8 = (undefined8 **)*puVar8;
          ppuStack_1c0 = (undefined8 **)puVar8[1];
        }
        else {
          uVar9 = local_158 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (uVar9 < 0x16) {
              uVar9 = 0x16;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          local_1c8 = (undefined8 **)FUN_1e5dcc108e0(uVar9 + 1);
          local_1b8 = (undefined8 **)uVar6;
          local_1b0 = uVar9;
          FUN_1e5dd16b4d0(local_1c8,puVar8,uVar6 + 1);
        }
        FUN_1e5dcc55850(uVar1,&local_1c8);
        uVar6 = local_138;
        local_1c8 = (undefined8 **)0x0;
        ppuStack_1c0 = (undefined8 ***)0x0;
        local_1b8 = (undefined8 **)0x0;
        local_1b0 = 0;
        ppppuVar7 = local_148;
        if (0xf < local_130) {
          ppppuVar7 = (undefined8 ****)local_148[0];
        }
        if (0x7fffffffffffffff < local_138) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_138 < 0x10) {
          local_1b8 = (undefined8 **)local_138;
          local_1b0 = 0xf;
          local_1c8 = *ppppuVar7;
          ppuStack_1c0 = ppppuVar7[1];
        }
        else {
          uVar9 = local_138 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (uVar9 < 0x16) {
              uVar9 = 0x16;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          local_1c8 = (undefined8 **)FUN_1e5dcc108e0(uVar9 + 1);
          local_1b8 = (undefined8 **)uVar6;
          local_1b0 = uVar9;
          FUN_1e5dd16b4d0(local_1c8,ppppuVar7,uVar6 + 1);
        }
        FUN_1e5dcc55850(uVar1,&local_1c8);
        local_1c8 = (undefined8 **)0x0;
        ppuStack_1c0 = (undefined8 ***)0x0;
        local_1b8 = (undefined8 **)0x0;
        local_1b0 = 0;
        ppppuVar7 = &local_188;
        if ((undefined8 ***)0xf < ppuStack_170) {
          ppppuVar7 = (undefined8 ****)local_188;
        }
        if ((undefined8 ***)0x7fffffffffffffff < ppuVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (ppuVar2 < (undefined8 ***)0x10) {
          local_1b8 = ppuVar2;
          local_1b0 = 0xf;
          local_1c8 = *ppppuVar7;
          ppuStack_1c0 = ppppuVar7[1];
        }
        else {
          uVar6 = (ulonglong)ppuVar2 | 0xf;
          if (uVar6 < 0x8000000000000000) {
            if (uVar6 < 0x16) {
              uVar6 = 0x16;
            }
          }
          else {
            uVar6 = 0x7fffffffffffffff;
          }
          local_1c8 = (undefined8 **)FUN_1e5dcc108e0(uVar6 + 1);
          local_1b8 = ppuVar2;
          local_1b0 = uVar6;
          FUN_1e5dd16b4d0(local_1c8,ppppuVar7,(longlong)ppuVar2 + 1);
        }
        FUN_1e5dcc55850(uVar1,&local_1c8);
        local_198 = 0xc;
        local_190 = 0xf;
        local_1a8 = (undefined8 ****)0x6f43657461657243;
        uStack_1a0 = 0x7261566e;
        FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
      }
      ppppuVar7 = (undefined8 ****)local_188;
    }
    uVar5 = (*DAT_1e5dd3ea780)(param_1);
    uVar6 = (ulonglong)uVar5;
    FUN_1e5dcc10ce0(&local_80);
    FUN_1e5dcc10ce0(&local_a8);
    FUN_1e5dcc10ce0(&local_c8);
    FUN_1e5dcc10ce0(&local_e8);
    FUN_1e5dcc10ce0(&local_108);
    FUN_1e5dcc10ce0(&local_128);
    FUN_1e5dcc0eac0();
    if (0xf < local_150) {
      if ((0xfff < local_150 + 1) &&
         (0x1f < (CONCAT71(local_168[0]._1_7_,(undefined1)local_168[0]) -
                 *(longlong *)(CONCAT71(local_168[0]._1_7_,(undefined1)local_168[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_158 = 0;
    local_150 = 0xf;
    local_168[0]._0_1_ = 0;
    if ((undefined8 ***)0xf < ppuStack_170) {
      ppppuVar11 = ppppuVar7;
      if ((0xfff < (longlong)ppuStack_170 + 1U) &&
         (ppppuVar11 = (undefined8 ****)ppppuVar7[-1],
         0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppuVar11);
    }
    if (0xf < local_130) {
      if ((0xfff < local_130 + 1) &&
         (0x1f < (ulonglong)((longlong)local_148[0] + (-8 - (longlong)local_148[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar6;
}

