/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbf8e0
 * RVA: 0x1BF8E0
 * Ghidra symbol: FUN_1e5dcdbf8e0
 * Signature: undefined FUN_1e5dcdbf8e0(void)
 */

void FUN_1e5dcdbf8e0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  int nVirtKey;
  int nVirtKey_00;
  ulonglong uVar3;
  bool bVar4;
  undefined4 uVar5;
  char cVar6;
  SHORT SVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong unaff_GS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint local_res10 [2];
  int local_res18;
  undefined **local_288;
  longlong *plStack_280;
  undefined8 local_278;
  ulonglong uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  char *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
  undefined8 local_238;
  float local_230;
  undefined8 local_228;
  float local_220;
  undefined8 local_218;
  ulonglong uStack_210;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  float local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined2 local_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  float fStack_164;
  undefined8 uStack_160;
  undefined4 local_158;
  longlong *local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  
  local_res10[0] = 0;
  lVar11 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  *(longlong *)(param_1 + 0x28) = lVar11;
  if (lVar11 == 0) {
    DAT_1e5dd3ea107 = 0;
    return;
  }
  local_res10[0] = 6;
  plVar12 = (longlong *)FUN_1e5dcdc1a00(extraout_XMM0_Qa,&local_268,local_res10);
  lVar11 = *plVar12;
  if (*(longlong *)(lVar11 + 0x38) == 0) {
LAB_1e5dcdc18e6:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc15030();
  }
  plVar12 = *(longlong **)
             (*(longlong *)(lVar11 + 0x20) +
             (*(longlong *)(lVar11 + 0x28) - 1U & *(ulonglong *)(lVar11 + 0x30)) * 8);
  if (((plVar12 == (longlong *)0x0) || ((plVar12[7] & 0xfffffffffffffffcU) == 0)) ||
     (iVar9 = FUN_1e5dd0bddfc((plVar12[7] & 0xfffffffffffffffcU) + 8,&DAT_1e5dd3d7d18), iVar9 != 0))
  {
    FUN_1e5dcdbf640();
    goto LAB_1e5dcdc18e6;
  }
  lVar11 = *plVar12;
  lVar13 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,2);
  *(longlong *)(param_1 + 0x30) = lVar13;
  if (lVar13 == 0) {
    DAT_1e5dd3ea107 = 0;
    return;
  }
  cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x2a8))();
  if (((cVar6 != '\0') || (DAT_1e5dd3ce9bc != '\0')) ||
     ((cVar6 = FUN_1e5dcc1d4b0(), cVar6 != '\0' && (DAT_1e5dd76bc70 == '\0')))) {
    DAT_1e5dd3ea107 = 0;
    if (DAT_1e5dd76bd3e != '\0') {
      DAT_1e5dd3d4a1c = 0;
      DAT_1e5dd76bd3e = '\0';
    }
    cVar6 = FUN_1e5dcc1d4b0();
    if (cVar6 == '\0') {
      return;
    }
    if (DAT_1e5dd76bc70 != '\0') {
      return;
    }
    DAT_1e5dd76e7ec = *(undefined4 *)(lVar11 + 0x38);
    DAT_1e5dd76e7fc = *(undefined4 *)(lVar11 + 0x3c);
    return;
  }
  local_1d8 = 0;
  local_1d0 = 0;
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_1d8);
  if (DAT_1e5dd3e8fac != '\0') {
    *(undefined4 *)(lVar11 + 0x38) = DAT_1e5dd76e7ec;
    *(undefined4 *)(lVar11 + 0x3c) = DAT_1e5dd76e7fc;
  }
  local_278 = 9;
  uStack_270 = 0xf;
  local_288 = (undefined **)0x6f6f7a5f6373696d;
  plStack_280 = (longlong *)0x6d;
  local_res10[0] = 1;
  plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
  if (*(char *)(*plVar12 + 0x30) == '\0') {
LAB_1e5dcdbfb23:
    bVar4 = false;
  }
  else {
    local_248 = 0xd;
    uStack_240 = 0xf;
    local_258 = (char *)0x6f6f7a5f6373696d;
    uStack_250 = 0x79656b5f6d;
    cVar6 = FUN_1e5dcc065e0(&local_258,0);
    if (cVar6 == '\0') goto LAB_1e5dcdbfb23;
    bVar4 = true;
  }
  if (0xf < uStack_270) {
    if ((0xfff < uStack_270 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar4) {
    local_258 = (char *)0x0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_258 = (char *)FUN_1e5dcc108e0(0x20);
    local_248 = 0x10;
    uStack_240 = 0x1f;
    builtin_strncpy(local_258,"misc_zoom_amount",0x11);
    plVar12 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_268);
    *(undefined4 *)(lVar11 + 0x38) = *(undefined4 *)(*plVar12 + 0x30);
    if (0xf < uStack_240) {
      if ((0xfff < uStack_240 + 1) &&
         ((char *)0x1f < local_258 + (-8 - *(longlong *)(local_258 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_248 = 0;
    uStack_240 = 0xf;
    local_258 = (char *)((ulonglong)local_258 & 0xffffffffffffff00);
    *(undefined4 *)(lVar11 + 0x3c) = 0;
  }
  else {
    local_218 = (char *)0x0;
    uStack_210 = 0;
    local_208 = 0;
    uStack_200 = 0;
    local_218 = (char *)FUN_1e5dcc108e0(0x20);
    local_208 = 0x10;
    uStack_200 = 0x1f;
    builtin_strncpy(local_218,"misc_fov_changer",0x11);
    plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1f8);
    cVar6 = *(char *)(*plVar12 + 0x30);
    if (0xf < uStack_200) {
      if ((0xfff < uStack_200 + 1) &&
         ((char *)0x1f < local_218 + (-8 - *(longlong *)(local_218 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_208 = 0;
    uStack_200 = 0xf;
    local_218 = (char *)((ulonglong)local_218 & 0xffffffffffffff00);
    if (cVar6 != '\0') {
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x14;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x766f665f6373696d;
      local_288[1] = (undefined *)0x7265676e6168635f;
      *(undefined4 *)(local_288 + 2) = 0x6765645f;
      *(char *)((longlong)local_288 + 0x14) = '\0';
      plVar12 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_268);
      *(float *)(lVar11 + 0x38) = *(float *)(*plVar12 + 0x30) + *(float *)(lVar11 + 0x38);
      if (0xf < uStack_270) {
        if ((0xfff < uStack_270 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x16;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x766f665f6373696d;
      local_288[1] = (undefined *)0x646f6d776569765f;
      *(undefined4 *)(local_288 + 2) = 0x645f6c65;
      ((char *)((longlong)local_288 + 0x14))[0] = 'e';
      ((char *)((longlong)local_288 + 0x14))[1] = 'g';
      *(char *)((longlong)local_288 + 0x16) = '\0';
      plVar12 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_228);
      *(float *)(lVar11 + 0x3c) = *(float *)(*plVar12 + 0x30) + *(float *)(lVar11 + 0x3c);
      if (0xf < uStack_270) {
        if ((0xfff < uStack_270 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_278 = 0;
      uStack_270 = 0xf;
      local_288 = (undefined **)((ulonglong)local_288 & 0xffffffffffffff00);
    }
  }
  uVar10 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar12 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar10);
  uVar16 = 0;
  if ((plVar12 == (longlong *)0x0) ||
     (cVar6 = (**(code **)(*plVar12 + 0x418))(plVar12), uVar16 = 0, cVar6 == '\0')) {
LAB_1e5dcdc0019:
    bVar4 = false;
  }
  else {
    local_1e8 = 0xd;
    uStack_1e0 = 0xf;
    local_1f8 = 0x726f6e5f65676172;
    uStack_1f0 = 0x6c696f6365;
    uVar16 = 2;
    local_res10[0] = 2;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
    if (*(char *)(*plVar14 + 0x30) == '\0') goto LAB_1e5dcdc0019;
    local_258 = (char *)0x0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_258 = (char *)FUN_1e5dcc108e0(0x20);
    local_248 = 0x14;
    uStack_240 = 0x1f;
    builtin_strncpy(local_258,"rage_norecoil_visual",0x15);
    uVar16 = 6;
    local_res10[0] = 6;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
    if (*(char *)(*plVar14 + 0x30) == '\0') goto LAB_1e5dcdc0019;
    local_288 = (undefined **)0x0;
    plStack_280 = (longlong *)0x0;
    local_278 = 0;
    uStack_270 = 0;
    local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_278 = 0x1a;
    uStack_270 = 0x1f;
    *local_288 = (undefined *)0x7374696f6c707865;
    local_288[1] = (undefined *)0x6d6372657375635f;
    local_288[2] = (undefined *)0x69727265766f5f64;
    *(undefined2 *)(local_288 + 3) = 0x6564;
    *(char *)((longlong)local_288 + 0x1a) = '\0';
    uVar16 = 0xe;
    local_res10[0] = 0xe;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
    if (*(char *)(*plVar14 + 0x30) != '\0') goto LAB_1e5dcdc0019;
    bVar4 = true;
  }
  if ((uVar16 & 8) != 0) {
    uVar16 = uVar16 & 0xfffffff7;
    if (0xf < uStack_270) {
      if ((0xfff < uStack_270 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_278 = 0;
    uStack_270 = 0xf;
    local_288 = (undefined **)((ulonglong)local_288 & 0xffffffffffffff00);
  }
  if ((uVar16 & 4) != 0) {
    uVar16 = uVar16 & 0xfffffffb;
    if (0xf < uStack_240) {
      if ((0xfff < uStack_240 + 1) &&
         ((char *)0x1f < local_258 + (-8 - *(longlong *)(local_258 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_248 = 0;
    uStack_240 = 0xf;
    local_258 = (char *)((ulonglong)local_258 & 0xffffffffffffff00);
  }
  if (((uVar16 & 2) != 0) && (uVar16 = uVar16 & 0xfffffffd, 0xf < uStack_1e0)) {
    if ((0xfff < uStack_1e0 + 1) && (0x1f < (local_1f8 - *(longlong *)(local_1f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar4) {
    lVar13 = FUN_1e5dcc06cb0(plVar12,"m_vecPunchAngle");
    if (lVar13 == 0) {
      fVar17 = 0.0;
      fVar19 = 0.0;
      fVar18 = 0.0;
    }
    else {
      local_268 = *(undefined8 *)(lVar13 + (longlong)plVar12);
      fVar19 = *(float *)(lVar13 + 8 + (longlong)plVar12);
      fVar17 = (float)((ulonglong)local_268 >> 0x20);
      fVar18 = (float)local_268;
    }
    *(float *)(lVar11 + 0x4c) = *(float *)(lVar11 + 0x4c) - fVar18;
    *(float *)(lVar11 + 0x50) = *(float *)(lVar11 + 0x50) - fVar17;
    *(float *)(lVar11 + 0x54) = *(float *)(lVar11 + 0x54) - fVar19;
  }
  if (((DAT_1e5dd3ea567 != '\0') && (plVar12 != (longlong *)0x0)) &&
     (cVar6 = (**(code **)(*plVar12 + 0x418))(plVar12), cVar6 != '\0')) {
    lVar13 = (**(code **)(*plVar12 + 0x48))(plVar12);
    *(float *)(lVar11 + 0x48) = *(float *)(lVar13 + 8) + 64.0;
  }
  local_288 = (undefined **)0x0;
  plStack_280 = (longlong *)0x0;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_278 = 0x10;
  uStack_270 = 0x1f;
  *local_288 = (undefined *)0x6968745f6373696d;
  local_288[1] = (undefined *)0x6e6f737265706472;
  *(char *)(local_288 + 2) = '\0';
  local_res10[0] = uVar16 | 0x10;
  plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
  if (*(char *)(*plVar14 + 0x30) == '\0') {
LAB_1e5dcdc0276:
    bVar4 = false;
  }
  else {
    local_258 = (char *)0x0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_258 = (char *)FUN_1e5dcc108e0(0x20);
    local_248 = 0x14;
    uStack_240 = 0x1f;
    builtin_strncpy(local_258,"misc_thirdperson_key",0x15);
    cVar6 = FUN_1e5dcc065e0(&local_258,0);
    if (cVar6 == '\0') goto LAB_1e5dcdc0276;
    bVar4 = true;
  }
  if (0xf < uStack_270) {
    if ((0xfff < uStack_270 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_278 = 0;
  uStack_270 = 0xf;
  local_288 = (undefined **)((ulonglong)local_288 & 0xffffffffffffff00);
  if (bVar4) {
    uVar10 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar13 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar10);
    if (lVar13 != 0) {
      *(undefined4 *)(lVar11 + 0x60) = 0x461c3c00;
      *(undefined4 *)(lVar11 + 0x3c) = 0;
      uVar1 = *(undefined8 *)(lVar11 + 0x40);
      fVar19 = *(float *)(lVar11 + 0x48);
      local_218 = (char *)0x0;
      uStack_210 = uStack_210 & 0xffffffff00000000;
      local_228 = 0;
      local_220 = 0.0;
      local_238 = 0;
      local_230 = 0.0;
      local_1f8 = uVar1;
      FUN_1e5dcc06020(&local_1d8,&local_218,&local_228,&local_238);
      local_1c8 = 0;
      local_1c0 = 0;
      local_1b8 = 0;
      local_1b0 = 0.0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_190 = 0;
      local_178 = 0;
      uStack_170 = 0;
      uStack_16c = 0;
      local_168 = 0;
      fStack_164 = 0.0;
      uStack_160 = 0;
      local_158 = 0;
      local_288 = &PTR_LAB_1e5dd243970;
      uStack_270 = uStack_270 & 0xffffffff00000000;
      local_258 = (char *)0x0;
      uStack_250 = 0;
      local_248 = 0;
      uStack_240 = 0;
      plStack_280 = (longlong *)lVar13;
      local_258 = (char *)FUN_1e5dcc108e0(0x20);
      local_248 = 0x14;
      uStack_240 = 0x1f;
      builtin_strncpy(local_258,"misc_thirdperson_dis",0x15);
      plVar14 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_268,&local_258);
      fVar18 = *(float *)(*plVar14 + 0x30) * 25.0;
      local_238 = 0x4160000041600000;
      local_230 = 14.0;
      local_268 = 0xc1600000c1600000;
      local_260 = 0xc1600000;
      local_228 = CONCAT44(local_1f8._4_4_ - local_218._4_4_ * fVar18,
                           (float)local_1f8 - (float)local_218 * fVar18);
      local_220 = fVar19 - (float)uStack_210 * fVar18;
      uStack_1f0 = CONCAT44(uStack_1f0._4_4_,fVar19);
      local_1f8 = uVar1;
      FUN_1e5dcdbf6e0(&local_1c8,&local_1f8,&local_228,&local_268,&local_238);
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = (char *)((ulonglong)local_258 & 0xffffffffffffff00);
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_1c8,0x400b,&local_288,&local_178);
      fVar19 = fStack_164;
      uVar5 = local_168;
      uVar10 = uStack_16c;
      uVar3 = CONCAT44(local_168,uStack_16c);
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      local_258 = (char *)0x0;
      uStack_250 = 0;
      local_248 = 0;
      uStack_240 = 0;
      local_258 = (char *)FUN_1e5dcc108e0(0x20);
      local_248 = 0x17;
      uStack_240 = 0x1f;
      builtin_strncpy(local_258,"misc_thirdperson_height",0x18);
      plVar14 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_218,&local_258);
      local_268 = 0x4160000041600000;
      local_260 = 0x41600000;
      local_1f8 = -0x3e9fffff3ea00000;
      uStack_1f0 = CONCAT44(uStack_1f0._4_4_,0xc1600000);
      local_228 = CONCAT44(uVar5,uVar10);
      local_220 = *(float *)(*plVar14 + 0x30) * 10.0 + fVar19;
      uStack_210 = CONCAT44(uStack_210._4_4_,fVar19);
      local_218 = (char *)uVar3;
      FUN_1e5dcdbf6e0(&local_1c8,&local_218,&local_228,&local_1f8,&local_268);
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = (char *)((ulonglong)local_258 & 0xffffffffffffff00);
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_1c8,0x400b,&local_288,&local_108);
      *(undefined4 *)(lVar11 + 0x40) = uStack_100._4_4_;
      *(undefined4 *)(lVar11 + 0x44) = (undefined4)local_f8;
      *(undefined4 *)(lVar11 + 0x48) = local_f8._4_4_;
      DAT_1e5dd3d4a1c = 1;
      DAT_1e5dd76bd3e = '\x01';
    }
  }
  else if (DAT_1e5dd76bd3e != '\0') {
    DAT_1e5dd3d4a1c = 0;
    DAT_1e5dd76bd3e = '\0';
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e7e8) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76e7e8), DAT_1e5dd76e7e8 == -1)) {
    DAT_1e5dd76e7f0 = *(undefined8 *)(lVar11 + 0x40);
    DAT_1e5dd76e7f8 = *(float *)(lVar11 + 0x48);
    _Init_thread_footer(&DAT_1e5dd76e7e8);
  }
  if (plVar12 == (longlong *)0x0) {
LAB_1e5dcdc08a6:
    bVar4 = false;
  }
  else {
    local_248 = 0xc;
    uStack_240 = 0xf;
    local_258 = (char *)0x6572665f6373696d;
    uStack_250 = 0x6d616365;
    uVar16 = uVar16 | 0x20;
    local_res10[0] = uVar16;
    plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_268);
    if (*(char *)(*plVar14 + 0x30) == '\0') goto LAB_1e5dcdc08a6;
    local_288 = (undefined **)0x0;
    plStack_280 = (longlong *)0x0;
    local_278 = 0;
    uStack_270 = 0;
    local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_278 = 0x10;
    uStack_270 = 0x1f;
    *local_288 = (undefined *)0x6572665f6373696d;
    local_288[1] = (undefined *)0x79656b5f6d616365;
    *(char *)(local_288 + 2) = '\0';
    cVar6 = FUN_1e5dcc065e0(&local_288,0);
    if (cVar6 == '\0') goto LAB_1e5dcdc08a6;
    bVar4 = true;
  }
  if (((uVar16 & 0x20) != 0) && (0xf < uStack_240)) {
    if ((0xfff < uStack_240 + 1) &&
       ((char *)0x1f < local_258 + (-8 - *(longlong *)(local_258 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar4) {
    if (DAT_1e5dd76bd3c != '\0') {
      DAT_1e5dd76bd3c = '\0';
    }
    DAT_1e5dd76bd3d = 0;
    DAT_1e5dd3ea107 = 0;
    DAT_1e5dd3d4a88 = local_1d8;
    DAT_1e5dd3d4a90 = local_1d0;
    *(undefined8 *)(param_1 + 0x1c) = local_1d8;
    *(undefined4 *)(param_1 + 0x24) = local_1d0;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar11 + 0x40);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar11 + 0x48);
    DAT_1e5dd2fa184 = 0xffffffff;
    DAT_1e5dd3ce9bd = 1;
    DAT_1e5dd3ea106 = 0;
    DAT_1e5dd76e7f0 = *(undefined8 *)(lVar11 + 0x40);
    DAT_1e5dd76e7f8 = (float)*(undefined4 *)(lVar11 + 0x48);
    return;
  }
  DAT_1e5dd3ea107 = 1;
  if (DAT_1e5dd76bd3d == '\0') {
    local_288 = (undefined **)0x0;
    plStack_280 = (longlong *)0x0;
    local_278 = 0;
    uStack_270 = 0;
    local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_278 = 0x19;
    uStack_270 = 0x1f;
    *local_288 = (undefined *)0x6572665f6373696d;
    local_288[1] = (undefined *)0x6570735f6d616365;
    local_288[2] = (undefined *)0x656b5f6574617463;
    *(char *)(local_288 + 3) = 'y';
    *(char *)((longlong)local_288 + 0x19) = '\0';
    plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
    iVar9 = *(int *)(*plVar14 + 0x30);
    if (0xf < uStack_270) {
      FUN_1e5dcc11830(&local_288,local_288);
    }
    local_288 = (undefined **)0x0;
    plStack_280 = (longlong *)0x0;
    local_278 = 0;
    uStack_270 = 0;
    local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_278 = 0x1e;
    uStack_270 = 0x1f;
    *local_288 = (undefined *)0x6572665f6373696d;
    local_288[1] = (undefined *)0x6f74735f6d616365;
    local_288[2] = (undefined *)0x6174636570735f70;
    *(undefined4 *)(local_288 + 3) = 0x6b5f6574;
    ((char *)((longlong)local_288 + 0x1c))[0] = 'e';
    ((char *)((longlong)local_288 + 0x1c))[1] = 'y';
    *(char *)((longlong)local_288 + 0x1e) = '\0';
    plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
    iVar2 = *(int *)(*plVar14 + 0x30);
    if (0xf < uStack_270) {
      FUN_1e5dcc11830(&local_288,local_288);
    }
    if (iVar9 != 0) {
      GetAsyncKeyState(iVar9);
    }
    if (iVar2 != 0) {
      GetAsyncKeyState(iVar2);
    }
    DAT_1e5dd76bd3d = '\x01';
  }
  uVar1 = *(undefined8 *)(lVar11 + 0x4c);
  uVar10 = *(undefined4 *)(lVar11 + 0x54);
  *(undefined4 *)(lVar11 + 0x60) = 0x461c3c00;
  *(undefined4 *)(lVar11 + 0x3c) = 0;
  DAT_1e5dd76bd3c = 1;
  local_238 = 0;
  local_230 = 0.0;
  local_218 = (char *)0x0;
  uStack_210 = uStack_210 & 0xffffffff00000000;
  local_228 = 0;
  local_220 = 0.0;
  local_268 = uVar1;
  local_260 = uVar10;
  FUN_1e5dcc06020(&local_268,&local_238,&local_218,&local_228);
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar10;
  FUN_1e5dcc05c50(param_1 + 0x1c);
  if ((DAT_1e5dd3ea106 == '\0') || (DAT_1e5dd2fa184 < 1)) {
    DAT_1e5dd3ea106 = '\0';
    DAT_1e5dd2fa184 = -1;
    cVar6 = FUN_1e5dcc065b0();
    if ((cVar6 != '\0') &&
       (((DAT_1e5dd76bc18 == '\0' && (DAT_1e5dd76bc19 == '\0')) && (DAT_1e5dd2f9e42 != '\0')))) {
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x12;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x6570735f6d616365;
      *(undefined2 *)(local_288 + 2) = 0x6465;
      *(char *)((longlong)local_288 + 0x12) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_268,&local_288);
      fVar19 = *(float *)(DAT_1e5dd3ea8b8 + 0x18) * 100.0 * *(float *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x16;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x6570735f6d616365;
      *(undefined4 *)(local_288 + 2) = 0x6b5f6465;
      ((char *)((longlong)local_288 + 0x14))[0] = 'e';
      ((char *)((longlong)local_288 + 0x14))[1] = 'y';
      *(char *)((longlong)local_288 + 0x16) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      iVar9 = *(int *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      if ((iVar9 != 0) && (SVar7 = GetKeyState(iVar9), SVar7 < 0)) {
        fVar19 = fVar19 * 1.75;
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x18;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x726f665f6d616365;
      local_288[2] = (undefined *)0x79656b5f64726177;
      *(char *)(local_288 + 3) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      iVar9 = *(int *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x15;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x6361625f6d616365;
      *(undefined4 *)(local_288 + 2) = 0x656b5f6b;
      *(char *)((longlong)local_288 + 0x14) = 'y';
      *(char *)((longlong)local_288 + 0x15) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      local_res10[0] = *(uint *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x15;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x66656c5f6d616365;
      *(undefined4 *)(local_288 + 2) = 0x656b5f74;
      *(char *)((longlong)local_288 + 0x14) = 'y';
      *(char *)((longlong)local_288 + 0x15) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      iVar2 = *(int *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x16;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x6769725f6d616365;
      *(undefined4 *)(local_288 + 2) = 0x6b5f7468;
      ((char *)((longlong)local_288 + 0x14))[0] = 'e';
      ((char *)((longlong)local_288 + 0x14))[1] = 'y';
      *(char *)((longlong)local_288 + 0x16) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      local_res18 = *(int *)(*plVar14 + 0x30);
      FUN_1e5dcc10ce0(&local_288);
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x13;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x5f70755f6d616365;
      *(undefined2 *)(local_288 + 2) = 0x656b;
      *(char *)((longlong)local_288 + 0x12) = 'y';
      *(char *)((longlong)local_288 + 0x13) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      nVirtKey = *(int *)(*plVar14 + 0x30);
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_288 = (undefined **)0x0;
      plStack_280 = (longlong *)0x0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
      local_278 = 0x15;
      uStack_270 = 0x1f;
      *local_288 = (undefined *)0x6572665f6373696d;
      local_288[1] = (undefined *)0x776f645f6d616365;
      *(undefined4 *)(local_288 + 2) = 0x656b5f6e;
      *(char *)((longlong)local_288 + 0x14) = 'y';
      *(char *)((longlong)local_288 + 0x15) = '\0';
      plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
      nVirtKey_00 = *(int *)(*plVar14 + 0x30);
      FUN_1e5dcc10ce0(&local_288);
      if ((iVar9 != 0) && (SVar7 = GetKeyState(iVar9), SVar7 < 0)) {
        DAT_1e5dd76e7f0 =
             CONCAT44(DAT_1e5dd76e7f0._4_4_ + local_238._4_4_ * fVar19,
                      (float)DAT_1e5dd76e7f0 + (float)local_238 * fVar19);
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 + local_230 * fVar19;
      }
      if ((iVar2 == 0) || (SVar7 = GetKeyState(iVar2), -1 < SVar7)) {
        fVar18 = (float)local_218;
        fVar17 = local_218._4_4_;
        fVar20 = (float)uStack_210;
      }
      else {
        DAT_1e5dd76e7f0 =
             CONCAT44(DAT_1e5dd76e7f0._4_4_ - local_218._4_4_ * fVar19,
                      (float)DAT_1e5dd76e7f0 - (float)local_218 * fVar19);
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 - (float)uStack_210 * fVar19;
        fVar18 = (float)local_218;
        fVar17 = local_218._4_4_;
        fVar20 = (float)uStack_210;
      }
      if ((local_res10[0] != 0) && (SVar7 = GetKeyState(local_res10[0]), SVar7 < 0)) {
        DAT_1e5dd76e7f0 =
             CONCAT44(DAT_1e5dd76e7f0._4_4_ - local_238._4_4_ * fVar19,
                      (float)DAT_1e5dd76e7f0 - (float)local_238 * fVar19);
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 - local_230 * fVar19;
      }
      if ((local_res18 != 0) && (SVar7 = GetKeyState(local_res18), SVar7 < 0)) {
        DAT_1e5dd76e7f0 =
             CONCAT44(DAT_1e5dd76e7f0._4_4_ + fVar17 * fVar19,
                      (float)DAT_1e5dd76e7f0 + fVar18 * fVar19);
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 + fVar20 * fVar19;
      }
      if ((nVirtKey != 0) && (SVar7 = GetKeyState(nVirtKey), SVar7 < 0)) {
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 + fVar19;
      }
      if ((nVirtKey_00 != 0) && (SVar7 = GetKeyState(nVirtKey_00), SVar7 < 0)) {
        DAT_1e5dd76e7f8 = DAT_1e5dd76e7f8 - fVar19;
      }
    }
    *(undefined8 *)(lVar11 + 0x40) = DAT_1e5dd76e7f0;
    *(float *)(lVar11 + 0x48) = DAT_1e5dd76e7f8;
    *(undefined8 *)(param_1 + 0x10) = DAT_1e5dd76e7f0;
    *(float *)(param_1 + 0x18) = DAT_1e5dd76e7f8;
  }
  else {
    cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if ((((cVar6 != '\0') && (plVar12 != (longlong *)0x0)) &&
        (DAT_1e5dd2fa184 <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c))) &&
       ((plVar14 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(), plVar14 != (longlong *)0x0
        && (cVar6 = (**(code **)(*plVar14 + 0x420))(plVar14), cVar6 != '\0')))) {
      cVar6 = (**(code **)(*plVar14 + 0x418))(plVar14);
      if (cVar6 == '\0') {
        plVar15 = (longlong *)(**(code **)(*plVar14 + 0x20))(plVar14);
        cVar6 = (**(code **)(*plVar15 + 0x40))(plVar15);
        if (cVar6 == '\0') goto LAB_1e5dcdc0d09;
      }
      iVar9 = FUN_1e5dcc07330(plVar14);
      if (iVar9 == DAT_1e5dd2fa184) {
        if (DAT_1e5dd3ea105 == '\0') {
          FUN_1e5dcc07470(plVar14,&local_268);
          FUN_1e5dcc2b890(plVar14,&local_1f8);
          *(undefined8 *)(lVar11 + 0x40) = local_268;
          *(undefined4 *)(lVar11 + 0x48) = local_260;
          *(longlong *)(lVar11 + 0x4c) = local_1f8;
          uVar10 = (undefined4)uStack_1f0;
        }
        else {
          FUN_1e5dcc07470(plVar14,&local_228);
          local_218 = (char *)0x0;
          uStack_210 = uStack_210 & 0xffffffff00000000;
          FUN_1e5dcc05f00(param_1 + 0x1c,&local_218);
          FUN_1e5dcc05c50(param_1 + 0x1c);
          *(float *)(lVar11 + 0x40) = (float)local_228 - (float)local_218 * 150.0;
          *(float *)(lVar11 + 0x44) = local_228._4_4_ - local_218._4_4_ * 150.0;
          *(float *)(lVar11 + 0x48) = local_220 - (float)uStack_210 * 150.0;
          *(undefined8 *)(lVar11 + 0x4c) = *(undefined8 *)(param_1 + 0x1c);
          uVar10 = *(undefined4 *)(param_1 + 0x24);
        }
        *(undefined4 *)(lVar11 + 0x54) = uVar10;
        DAT_1e5dd76e7f0 = *(undefined8 *)(lVar11 + 0x40);
        DAT_1e5dd76e7f8 = *(float *)(lVar11 + 0x48);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar11 + 0x40);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar11 + 0x48);
        *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(lVar11 + 0x4c);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar11 + 0x54);
        FUN_1e5dcc05c50(param_1 + 0x1c);
        goto LAB_1e5dcdc1469;
      }
    }
LAB_1e5dcdc0d09:
    DAT_1e5dd3ea106 = '\0';
    DAT_1e5dd2fa184 = -1;
  }
LAB_1e5dcdc1469:
  cVar6 = FUN_1e5dcc065b0();
  if (cVar6 == '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd76bc18 != '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd76bc19 != '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd2f9e42 == '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  local_288 = (undefined **)0x0;
  plStack_280 = (longlong *)0x0;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_278 = 0x19;
  uStack_270 = 0x1f;
  *local_288 = (undefined *)0x6572665f6373696d;
  local_288[1] = (undefined *)0x6570735f6d616365;
  local_288[2] = (undefined *)0x656b5f6574617463;
  *(char *)(local_288 + 3) = 'y';
  *(char *)((longlong)local_288 + 0x19) = '\0';
  plVar14 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
  iVar9 = *(int *)(*plVar14 + 0x30);
  FUN_1e5dcc10ce0(&local_288);
  if (((iVar9 != 0) && (uVar8 = GetAsyncKeyState(iVar9), (uVar8 & 1) != 0)) &&
     (plVar12 != (longlong *)0x0)) {
    if (DAT_1e5dd3ea106 == '\0') {
      local_178 = 0;
      uStack_170 = 0;
      uStack_16c = 0;
      local_168 = 0;
      fStack_164 = 0.0;
      uStack_160 = 0;
      local_158 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_190 = 0;
      local_288 = &PTR_LAB_1e5dd243970;
      uStack_270 = uStack_270 & 0xffffffff00000000;
      local_268 = *(undefined8 *)(lVar11 + 0x40);
      local_1c0 = *(undefined4 *)(lVar11 + 0x48);
      local_1b8 = CONCAT44((local_238._4_4_ * 8192.0 + *(float *)(lVar11 + 0x44)) -
                           (float)((ulonglong)local_268 >> 0x20),
                           ((float)local_238 * 8192.0 + *(float *)(lVar11 + 0x40)) -
                           (float)local_268);
      local_1b0 = (local_230 * 8192.0 + *(float *)(lVar11 + 0x48)) - *(float *)(lVar11 + 0x48);
      local_180 = 0x101;
      plStack_280 = plVar12;
      local_1c8 = local_268;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_1c8,0x46004003,&local_288,&local_178);
      if ((local_120 != (longlong *)0x0) &&
         (cVar6 = (**(code **)(*local_120 + 0x420))(), cVar6 != '\0')) {
        if ((local_120 == (longlong *)0x0) ||
           (cVar6 = (**(code **)(*local_120 + 0x418))(), cVar6 == '\0')) {
          plVar12 = (longlong *)(**(code **)(*local_120 + 0x20))();
          cVar6 = (**(code **)(*plVar12 + 0x40))(plVar12);
          if (cVar6 == '\0') goto LAB_1e5dcdc16fd;
        }
        DAT_1e5dd2fa184 = FUN_1e5dcc07330(local_120);
        DAT_1e5dd3ea106 = '\x01';
        DAT_1e5dd3ea105 = '\0';
      }
    }
    else {
      DAT_1e5dd3ea105 = DAT_1e5dd3ea105 == '\0';
    }
  }
LAB_1e5dcdc16fd:
  local_288 = (undefined **)0x0;
  plStack_280 = (longlong *)0x0;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_278 = 0x1e;
  uStack_270 = 0x1f;
  *local_288 = (undefined *)0x6572665f6373696d;
  local_288[1] = (undefined *)0x6f74735f6d616365;
  local_288[2] = (undefined *)0x6174636570735f70;
  *(undefined4 *)(local_288 + 3) = 0x6b5f6574;
  ((char *)((longlong)local_288 + 0x1c))[0] = 'e';
  ((char *)((longlong)local_288 + 0x1c))[1] = 'y';
  *(char *)((longlong)local_288 + 0x1e) = '\0';
  plVar12 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_268,&local_288);
  iVar9 = *(int *)(*plVar12 + 0x30);
  FUN_1e5dcc10ce0(&local_288);
  cVar6 = FUN_1e5dcc065b0();
  if (cVar6 == '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd76bc18 != '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd76bc19 != '\0') {
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  if (DAT_1e5dd2f9e42 != '\0') {
    if (iVar9 == 0) {
      DAT_1e5dd3ce9bd = 1;
      return;
    }
    uVar8 = GetAsyncKeyState(iVar9);
    if ((uVar8 & 1) != 0) {
      DAT_1e5dd3ea106 = 0;
      DAT_1e5dd3ce9bd = 1;
      DAT_1e5dd2fa184 = 0xffffffff;
      return;
    }
    DAT_1e5dd3ce9bd = 1;
    return;
  }
  DAT_1e5dd3ce9bd = 1;
  return;
}

