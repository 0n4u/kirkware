/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce38710
 * RVA: 0x238710
 * Ghidra symbol: FUN_1e5dce38710
 * Signature: undefined FUN_1e5dce38710(void)
 */

undefined8 FUN_1e5dce38710(undefined8 *param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  double *pdVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  size_t _Size;
  longlong *plVar19;
  undefined4 uVar20;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined8 *local_198;
  longlong lStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  longlong local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined1 local_138 [8];
  longlong *local_130;
  longlong *local_128;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f4;
  undefined8 local_ec;
  longlong local_d8 [4];
  int local_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  FUN_1e5dce397b0(local_138);
  plVar12 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  lStack_190 = *plVar12 + (longlong)param_1;
  local_198 = param_1;
  FUN_1e5dce29040(&local_198,local_d8);
  if (local_b8 != 1) {
    uVar11 = 0;
    goto LAB_1e5dce38f7d;
  }
  uStack_1b0 = 0;
  local_1a8 = 5;
  uStack_1a0 = 0xf;
  local_1b8 = 0x7365646f6e;
  puVar8 = (undefined8 *)FUN_1e5dce28820(local_d8,&local_1b8);
  if (0xf < uStack_1a0) {
    FUN_1e5dcc11830(&local_1b8,local_1b8);
  }
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = local_1b8 & 0xffffffffffffff00;
  if (*(int *)(puVar8 + 4) == 1) {
    plVar12 = *(longlong **)*puVar8;
    cVar6 = *(char *)((longlong)plVar12 + 0x19);
    while (cVar6 == '\0') {
      plVar9 = plVar12 + 4;
      if (0xf < (ulonglong)plVar12[7]) {
        plVar9 = (longlong *)*plVar9;
      }
      local_158 = 0;
      uStack_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      lVar16 = -1;
      do {
        lVar16 = lVar16 + 1;
      } while (*(char *)((longlong)plVar9 + lVar16) != '\0');
      uVar20 = FUN_1e5dcc0ca90(&local_158);
      plVar9 = (longlong *)FUN_1e5dce395f0(uVar20,&local_198);
      lVar16 = *plVar9;
      plVar9 = local_130;
      if (0xf < uStack_140) {
        if ((0xfff < uStack_140 + 1) && (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
        plVar9 = local_130;
      }
      for (; plVar9 != local_128; plVar9 = plVar9 + 5) {
        if (*plVar9 == lVar16) {
          if (plVar9 != (longlong *)0x0) goto LAB_1e5dce388d2;
          break;
        }
      }
      plVar9 = (longlong *)FUN_1e5dce37620(local_138,lVar16);
LAB_1e5dce388d2:
      FUN_1e5dce36f00(plVar12 + 8,plVar9);
      plVar9 = (longlong *)plVar12[2];
      if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
        cVar6 = *(char *)(*plVar9 + 0x19);
        plVar12 = plVar9;
        plVar9 = (longlong *)*plVar9;
        while (cVar6 == '\0') {
          cVar6 = *(char *)(*plVar9 + 0x19);
          plVar12 = plVar9;
          plVar9 = (longlong *)*plVar9;
        }
      }
      else {
        cVar6 = *(char *)(plVar12[1] + 0x19);
        plVar19 = (longlong *)plVar12[1];
        plVar9 = plVar12;
        while ((plVar12 = plVar19, cVar6 == '\0' && (plVar9 == (longlong *)plVar12[2]))) {
          cVar6 = *(char *)(plVar12[1] + 0x19);
          plVar19 = (longlong *)plVar12[1];
          plVar9 = plVar12;
        }
      }
      cVar6 = *(char *)((longlong)plVar12 + 0x19);
    }
  }
  local_188 = 9;
  uStack_180 = 0xf;
  local_198 = (undefined8 *)0x6f697463656c6573;
  lStack_190 = 0x6e;
  lVar16 = FUN_1e5dce28820(local_d8,&local_198);
  if (0xf < uStack_180) {
    puVar8 = local_198;
    if ((0xfff < uStack_180 + 1) &&
       (puVar8 = (undefined8 *)local_198[-1],
       0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)puVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(puVar8);
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 *)((ulonglong)local_198 & 0xffffffffffffff00);
  if (*(int *)(lVar16 + 0x20) == 2) {
    uVar20 = FUN_1e5dce2c1d0(&local_1b8,lVar16);
    lVar16 = (longlong)(uStack_1b0 - local_1b8) >> 3;
    uVar15 = lVar16 * -0x3333333333333333;
    uVar10 = local_108 - local_118 >> 4;
    uVar17 = local_1b8;
    uVar18 = uStack_1b0;
    if (uVar10 <= uVar15 && uVar15 - uVar10 != 0) {
      if (0xfffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar11 = FUN_1e5dcc108e0(lVar16 * -0x3333333333333330);
      FUN_1e5dd16b4d0(uVar11,local_118,local_110 - local_118);
      uVar20 = FUN_1e5dcd0dbf0(&local_118,uVar11);
      uVar17 = local_1b8;
      uVar18 = uStack_1b0;
    }
    for (; uVar10 = uStack_1b0, uVar17 != uStack_1b0; uVar17 = uVar17 + 0x28) {
      uStack_1b0 = uVar18;
      if (*(int *)(uVar17 + 0x20) == 3) {
        uVar11 = FUN_1e5dce395f0(uVar20,&local_198);
        uVar20 = FUN_1e5dce405d0(&local_118,uVar11);
      }
      uVar18 = uStack_1b0;
      uStack_1b0 = uVar10;
    }
    uStack_1b0 = uVar18;
    FUN_1e5dce2c420(&local_1b8);
  }
  lStack_190 = 0;
  local_188 = 4;
  uStack_180 = 0xf;
  local_198 = (undefined8 *)0x77656976;
  plVar12 = (longlong *)FUN_1e5dce28820(local_d8,&local_198);
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) && (0x1f < (ulonglong)((longlong)local_198 + (-8 - local_198[-1])))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 *)((ulonglong)local_198 & 0xffffffffffffff00);
  if ((int)plVar12[4] == 1) {
    uStack_1b0 = 0;
    local_1a8 = 6;
    uStack_1a0 = 0xf;
    local_1b8 = 0x6c6c6f726373;
    uVar11 = FUN_1e5dce28820(plVar12,&local_1b8);
    if (0xf < uStack_1a0) {
      uVar17 = local_1b8;
      if ((0xfff < uStack_1a0 + 1) &&
         (uVar17 = *(ulonglong *)(local_1b8 - 8), 0x1f < (local_1b8 - uVar17) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(uVar17);
    }
    local_1a8 = 0;
    uStack_1a0 = 0xf;
    local_1b8 = local_1b8 & 0xffffffffffffff00;
    uStack_170 = 0;
    local_168 = 4;
    uStack_160 = 0xf;
    local_178 = 0x6d6f6f7a;
    pdVar13 = (double *)FUN_1e5dce28820(plVar12,&local_178);
    uVar20 = extraout_XMM0_Da;
    if (0xf < uStack_160) {
      uVar17 = local_178;
      if ((0xfff < uStack_160 + 1) &&
         (uVar17 = *(ulonglong *)(local_178 - 8), 0x1f < (local_178 - uVar17) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar20 = thunk_FUN_1e5dcd2e250(uVar17);
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = local_178 & 0xffffffffffffff00;
    cVar6 = FUN_1e5dce390b0(uVar20,uVar11);
    if (cVar6 == '\0') {
      local_100 = 0;
    }
    if (*(int *)(pdVar13 + 4) == 5) {
      local_f8 = (float)*pdVar13;
    }
    else {
      local_f8 = 1.0;
    }
    local_168 = 0xc;
    uStack_160 = 0xf;
    local_178 = 0x5f656c6269736976;
    uStack_170 = 0x74636572;
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    if ((int)plVar12[4] == 1) {
      plVar9 = (longlong *)((longlong *)*plVar12)[1];
      cVar6 = *(char *)((longlong)plVar9 + 0x19);
      plVar19 = (longlong *)*plVar12;
      while (cVar6 == '\0') {
        plVar14 = plVar9 + 4;
        uVar17 = plVar9[6];
        if (0xf < (ulonglong)plVar9[7]) {
          plVar14 = (longlong *)*plVar14;
        }
        uVar18 = uVar17;
        if (0xc < uVar17) {
          uVar18 = 0xc;
        }
        iVar7 = memcmp(plVar14,&local_178,uVar18);
        plVar14 = plVar9;
        if (iVar7 == 0) {
          if (uVar17 < 0xc) {
LAB_1e5dce38d59:
            plVar9 = plVar9 + 2;
            plVar14 = plVar19;
          }
        }
        else if (iVar7 < 0) goto LAB_1e5dce38d59;
        plVar9 = (longlong *)*plVar9;
        plVar19 = plVar14;
        cVar6 = *(char *)((longlong)plVar9 + 0x19);
      }
      if (*(char *)((longlong)plVar19 + 0x19) == '\0') {
        plVar9 = plVar19 + 4;
        uVar17 = plVar19[6];
        if (0xf < (ulonglong)plVar19[7]) {
          plVar9 = (longlong *)*plVar9;
        }
        _Size = 0xc;
        if (uVar17 < 0xc) {
          _Size = uVar17;
        }
        iVar7 = memcmp(&local_178,plVar9,_Size);
        if (iVar7 == 0) {
          if (0xc < uVar17) goto LAB_1e5dce38d61;
        }
        else if (iVar7 < 0) goto LAB_1e5dce38d61;
      }
      else {
LAB_1e5dce38d61:
        plVar19 = (longlong *)*plVar12;
      }
      if (plVar19 == (longlong *)*plVar12) goto LAB_1e5dce38e94;
      local_a0 = 0xc;
      uStack_98 = 0xf;
      local_b0 = 0x5f656c6269736976;
      uStack_a8 = 0x74636572;
      uVar11 = FUN_1e5dce28820(plVar12,&local_b0);
      uStack_1b0 = 0;
      local_1a8 = 3;
      uStack_1a0 = 0xf;
      local_1b8 = 0x6e696d;
      bVar4 = true;
      bVar3 = true;
      bVar2 = false;
      bVar1 = false;
      uVar11 = FUN_1e5dce28820(uVar11,&local_1b8);
      cVar6 = FUN_1e5dce390b0(extraout_XMM0_Da_00,uVar11);
      if (cVar6 == '\0') goto LAB_1e5dce38e94;
      local_148 = 0xc;
      uStack_140 = 0xf;
      local_158 = 0x5f656c6269736976;
      uStack_150 = 0x74636572;
      uVar11 = FUN_1e5dce28820(plVar12,&local_158);
      uStack_88 = 0;
      local_80 = 3;
      uStack_78 = 0xf;
      local_90 = 0x78616d;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      bVar1 = true;
      uVar11 = FUN_1e5dce28820(uVar11,&local_90);
      cVar6 = FUN_1e5dce390b0(extraout_XMM0_Da_01,uVar11);
      if (cVar6 == '\0') goto LAB_1e5dce38e94;
      bVar5 = false;
    }
    else {
LAB_1e5dce38e94:
      bVar5 = true;
    }
    if (bVar1) {
      FUN_1e5dcc10ce0(&local_90);
    }
    if (bVar2) {
      FUN_1e5dcc10ce0(&local_158);
    }
    if (bVar3) {
      if (0xf < uStack_1a0) {
        if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1a8 = 0;
      uStack_1a0 = 0xf;
      local_1b8 = local_1b8 & 0xffffffffffffff00;
    }
    if ((bVar4) && (0xf < uStack_98)) {
      if ((0xfff < uStack_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar5) {
      local_f4 = 0;
      local_ec = 0;
    }
  }
  FUN_1e5dce39920(param_2,local_138);
  uVar11 = 1;
LAB_1e5dce38f7d:
  if (local_b8 == 1) {
    FUN_1e5dce2c760(local_d8,local_d8,*(undefined8 *)(local_d8[0] + 8));
    thunk_FUN_1e5dcd2e250(local_d8[0],0x68);
  }
  else if (local_b8 == 2) {
    FUN_1e5dce2c420(local_d8);
  }
  else if (local_b8 == 3) {
    FUN_1e5dcc10ce0(local_d8);
  }
  FUN_1e5dcc20360(&local_118);
  FUN_1e5dce411b0(&local_130);
  return uVar11;
}

