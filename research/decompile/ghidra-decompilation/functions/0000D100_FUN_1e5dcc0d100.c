/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0d100
 * RVA: 0xD100
 * Ghidra symbol: FUN_1e5dcc0d100
 * Signature: undefined FUN_1e5dcc0d100(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc0d100(ulonglong param_1,float *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  longlong unaff_GS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_res8;
  float local_res18 [2];
  float local_res20 [2];
  undefined8 *puVar20;
  undefined8 uVar21;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  float local_150;
  undefined8 local_148;
  float local_140;
  undefined8 local_138;
  float local_130;
  undefined8 local_128;
  float local_120;
  float local_118 [8];
  undefined8 local_f8;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  
  local_res8 = param_1 & 0xffffffff00000000;
  DAT_1e5dd2fa570 = 0;
  _DAT_1e5dd2fa560 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  if (_DAT_1e5dd2fa560 == 0) {
    return;
  }
  _DAT_1e5dd2fa568 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,2);
  if (_DAT_1e5dd2fa568 == 0) {
    return;
  }
  uVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar4 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar3);
  if (lVar4 == 0) {
    return;
  }
  if (DAT_1e5dd3ea8b0 == 0) {
    return;
  }
  local_168 = 0xc;
  uStack_160 = 0xf;
  local_178 = (char *)0x6e655f746967656c;
  uStack_170 = 0x656c6261;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_138);
  cVar2 = *(char *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 == '\0') {
    DAT_1e5dd2fa550 = 0;
    _DAT_1e5dd2fa574 = 0;
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0.0;
    DAT_1e5dd2fa594 = 0xffffffff;
    DAT_1e5dd2fa598 = 0.0;
    return;
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x10;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_enable_key",0x11);
  cVar2 = FUN_1e5dcc065e0(&local_178,0);
  if (cVar2 == '\0') {
    DAT_1e5dd2fa550 = 0;
    _DAT_1e5dd2fa574 = 0;
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0.0;
    DAT_1e5dd2fa594 = 0xffffffff;
    DAT_1e5dd2fa598 = 0.0;
    return;
  }
  uVar9 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar9 * 8) + 0x10) <
       DAT_1e5dd76cbc0) && (FUN_1e5dd09be68(&DAT_1e5dd76cbc0), DAT_1e5dd76cbc0 == -1)) {
    DAT_1e5dd76e250 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_pitch");
    _Init_thread_footer(&DAT_1e5dd76cbc0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar9 * 8) + 0x10) <
       DAT_1e5dd76cb70) && (FUN_1e5dd09be68(&DAT_1e5dd76cb70), DAT_1e5dd76cb70 == -1)) {
    DAT_1e5dd76e248 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_yaw");
    _Init_thread_footer(&DAT_1e5dd76cb70);
  }
  fVar10 = (float)((uint)DAT_1e5dd76e250 ^ *(uint *)(DAT_1e5dd76e250 + 0x54));
  fVar11 = (float)((uint)DAT_1e5dd76e248 ^ *(uint *)(DAT_1e5dd76e248 + 0x54));
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x15;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_delta",0x16);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  fVar15 = *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x1d;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_randomization",0x1e);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  fVar14 = *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_158 = 0;
  local_150 = 0.0;
  local_128 = 0;
  local_120 = 0.0;
  local_148 = *(undefined8 *)param_2;
  local_140 = param_2[2];
  puVar20 = &local_158;
  cVar2 = FUN_1e5dcc0af40(&DAT_1e5dd2fa550,lVar4,&local_148,&local_128,puVar20);
  uVar3 = (undefined4)((ulonglong)puVar20 >> 0x20);
  if (cVar2 == '\0') {
    DAT_1e5dd2fa550 = 0;
    _DAT_1e5dd2fa574 = 0;
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0.0;
    DAT_1e5dd2fa594 = 0xffffffff;
    DAT_1e5dd2fa598 = 0.0;
    return;
  }
  local_168 = 0xc;
  uStack_160 = 0xf;
  local_178 = (char *)0x65725f746967656c;
  uStack_170 = 0x6c696f63;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_138);
  cVar2 = *(char *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 != '\0') {
    lVar6 = FUN_1e5dcc06cb0(lVar4,"m_vecPunchAngle");
    if (lVar6 == 0) {
      fVar17 = 0.0;
      fVar19 = 0.0;
      fVar12 = 0.0;
    }
    else {
      local_138 = *(undefined8 *)(lVar6 + lVar4);
      fVar19 = *(float *)(lVar6 + 8 + lVar4);
      fVar17 = (float)((ulonglong)local_138 >> 0x20);
      fVar12 = (float)local_138;
    }
    local_158 = CONCAT44(local_158._4_4_ - fVar17,(float)local_158 - fVar12);
    local_150 = local_150 - fVar19;
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x14;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_aimingat_check",0x15);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_138);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_1e5dcc0d784:
    bVar1 = true;
  }
  else {
    local_148 = *(undefined8 *)param_2;
    local_140 = param_2[2];
    cVar2 = FUN_1e5dcc098c0(local_148,lVar4);
    if (cVar2 == '\0') goto LAB_1e5dcc0d784;
    bVar1 = false;
  }
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar1) {
    return;
  }
  if (*DAT_1e5dd3ea8b8 <= DAT_1e5dd2fa598 && DAT_1e5dd2fa598 != *DAT_1e5dd3ea8b8) {
    return;
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x15;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_aim_skip_chance",0x16);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  fVar19 = *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((0.0 < fVar19) && (fVar12 = (float)FUN_1e5dcc0cc90(), fVar12 < fVar19)) {
    return;
  }
  fVar19 = param_2[1];
  fVar12 = *param_2;
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x1d;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_normalization",0x1e);
  FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  fVar17 = (float)FUN_1e5dd168060();
  fVar13 = (float)FUN_1e5dd168060();
  if (fVar17 + fVar13 < 0.0) {
    fVar17 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar17 = SQRT(fVar17 + fVar13);
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x18;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_distance",0x19);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  fVar13 = local_128._4_4_ * local_128._4_4_ + (float)local_128 * (float)local_128 +
           local_120 * local_120;
  if (fVar13 < 0.0) {
    fVar13 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar13 = SQRT(fVar13);
  }
  fVar13 = fVar13 / (*(float *)(*plVar5 + 0x30) * 10.0);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0.0 < fVar14) {
    fVar14 = (float)FUN_1e5dcc0cc90();
    fVar15 = (fVar14 + 1.0) * fVar15;
  }
  if (fVar17 == 0.0) {
    fVar15 = 0.0;
  }
  else {
    if (fVar13 <= 1.0) {
      fVar13 = 1.0;
    }
    fVar14 = 1.0 / (fVar13 * fVar17);
    if (fVar14 <= 1.0) {
      fVar14 = 1.0;
    }
    fVar15 = fVar15 / fVar14;
  }
  local_118[2] = 1.0;
  local_118[0] = 0.0;
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x18;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_multiply",0x19);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  local_118[1] = fVar15 * 10.0 * DAT_1e5dd3ea8b8[6] * *(float *)(*plVar5 + 0x30);
  pfVar8 = local_118;
  if (0.0 <= local_118[1]) {
    pfVar8 = local_118 + 1;
  }
  pfVar7 = local_118 + 2;
  if (local_118[1] <= 1.0) {
    pfVar7 = pfVar8;
  }
  fVar15 = *pfVar7;
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar16 = FUN_1e5dcc0cc40();
  local_158 = CONCAT44(local_158._4_4_,uVar16);
  fVar14 = (float)FUN_1e5dcc0cc40();
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158._4_4_ = fVar14;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x19;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_smoothing_overshoot",0x1a);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138);
  fVar15 = fVar15 * *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  fVar14 = ABS((float)local_158 - fVar12);
  if ((fVar15 < fVar14) || (fVar15 < ABS(local_158._4_4_ - fVar19))) {
    fVar17 = ABS(local_158._4_4_ - fVar19);
    if (fVar14 <= fVar17) {
      fVar14 = fVar17;
    }
    local_158._0_4_ = (((float)local_158 - fVar12) / fVar14) * fVar15 + fVar12;
    local_158._4_4_ = ((local_158._4_4_ - fVar19) / fVar14) * fVar15 + fVar19;
  }
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x14;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"legit_max_angle_step",0x15);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138,&local_178);
  fVar15 = *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    FUN_1e5dcc11830(&local_178,local_178);
  }
  if (0.0 < fVar15) {
    local_118[4] = 89.0;
    local_118[3] = -89.0;
    local_e8 = (float)local_158 - fVar12;
    local_e4 = local_158._4_4_ - fVar19;
    local_e0 = local_150 - param_2[2];
    pfVar8 = local_118 + 3;
    if (-89.0 <= local_e8) {
      pfVar8 = &local_e8;
    }
    pfVar7 = local_118 + 4;
    if (local_e8 <= 89.0) {
      pfVar7 = pfVar8;
    }
    fVar14 = *pfVar7;
    local_118[7] = 180.0;
    local_118[5] = -180.0;
    local_118[6] = (float)FUN_1e5dd0c2070();
    pfVar8 = local_118 + 5;
    if (-180.0 <= local_118[6]) {
      pfVar8 = local_118 + 6;
    }
    pfVar7 = local_118 + 7;
    if (local_118[6] <= 180.0) {
      pfVar7 = pfVar8;
    }
    fVar17 = *pfVar7;
    fVar13 = fVar17 * fVar17 + fVar14 * fVar14 + 0.0;
    if (fVar13 < 0.0) {
      fVar13 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar13 = SQRT(fVar13);
    }
    fVar18 = 1.0 / (fVar13 + 1.4013e-45);
    if (fVar15 < fVar13) {
      local_158._0_4_ = fVar18 * fVar14 * fVar15 + fVar12;
      local_158._4_4_ = fVar18 * fVar17 * fVar15 + fVar19;
      local_150 = fVar15 * 0.0 + param_2[2];
      goto LAB_1e5dcc0dfa5;
    }
  }
LAB_1e5dcc0dfa5:
  local_res18[0] = 89.0;
  local_res8 = CONCAT44(local_res8._4_4_,0xc2b20000);
  pfVar8 = (float *)&local_res8;
  if (-89.0 <= (float)local_158) {
    pfVar8 = (float *)&local_158;
  }
  pfVar7 = local_res18;
  if ((float)local_158 <= 89.0) {
    pfVar7 = pfVar8;
  }
  local_158 = CONCAT44(local_158._4_4_,*pfVar7);
  local_res20[0] = 180.0;
  local_res8 = CONCAT44(local_res8._4_4_,0xc3340000);
  local_res18[0] = (float)FUN_1e5dd0c2070();
  pfVar8 = (float *)&local_res8;
  if (-180.0 <= local_res18[0]) {
    pfVar8 = local_res18;
  }
  pfVar7 = local_res20;
  if (local_res18[0] <= 180.0) {
    pfVar7 = pfVar8;
  }
  local_150 = 0.0;
  local_158 = CONCAT44(*pfVar7,(int)local_158);
  local_140 = 0.0;
  local_f8 = *(undefined8 *)param_2;
  local_f0 = param_2[2];
  uVar21 = CONCAT44(uVar3,fVar11);
  local_148 = local_158;
  FUN_1e5dcc0cb90(&local_138,&local_f8,&local_148,fVar10,uVar21);
  uVar3 = (undefined4)((ulonglong)uVar21 >> 0x20);
  local_148 = CONCAT44(fVar19 - (float)local_138 * fVar11,local_138._4_4_ * fVar10 + fVar12);
  local_140 = param_2[2] + 0.0;
  FUN_1e5dcc05c50(&local_148);
  local_138 = local_148;
  local_130 = local_140;
  local_f8 = *(undefined8 *)param_2;
  local_f0 = param_2[2];
  FUN_1e5dcc0cb90(&local_148,&local_f8,&local_138,fVar10,CONCAT44(uVar3,fVar11));
  local_168 = 0xf;
  uStack_160 = 0xf;
  local_178 = (char *)0x69615f746967656c;
  uStack_170 = 0x6573696f6e5f6d;
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_138,&local_178);
  fVar15 = *(float *)(*plVar5 + 0x30);
  if (0xf < uStack_160) {
    FUN_1e5dcc11830(&local_178,local_178);
  }
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  if (fVar15 <= 0.0) {
    _DAT_1e5dd2fa580 = 0;
    _DAT_1e5dd2fa588 = 0;
    _DAT_1e5dd2fa590 = 0.0;
  }
  else {
    if (_DAT_1e5dd2fa590 <= *DAT_1e5dd3ea8b8) {
      uVar3 = FUN_1e5dcc0cc90();
      _DAT_1e5dd2fa588 = CONCAT44(DAT_1e5dd2fa58c,uVar3);
      uVar3 = FUN_1e5dcc0cc90();
      _DAT_1e5dd2fa588 = CONCAT44(uVar3,DAT_1e5dd2fa588);
      _DAT_1e5dd2fa590 = (float)FUN_1e5dcc0cc90();
      _DAT_1e5dd2fa590 = _DAT_1e5dd2fa590 + *DAT_1e5dd3ea8b8;
    }
    local_res20[0] = 1.0;
    uVar9 = local_res8 >> 0x20;
    local_res8 = local_res8 & 0xffffffff00000000;
    local_res18[0] = DAT_1e5dd3ea8b8[6] * 10.0;
    pfVar8 = (float *)&local_res8;
    if (0.0 <= local_res18[0]) {
      pfVar8 = local_res18;
    }
    pfVar7 = local_res20;
    if (local_res18[0] <= 1.0) {
      pfVar7 = pfVar8;
    }
    fVar14 = (DAT_1e5dd2fa588 - _DAT_1e5dd2fa580) * *pfVar7 + _DAT_1e5dd2fa580;
    fVar19 = (DAT_1e5dd2fa58c - _DAT_1e5dd2fa584) * *pfVar7 + _DAT_1e5dd2fa584;
    _DAT_1e5dd2fa580 = CONCAT44(fVar19,fVar14);
    local_res20[0] = 1.0;
    local_res8 = CONCAT44((int)uVar9,0x3e19999a);
    fVar10 = local_148._4_4_;
    fVar15 = (float)local_148;
    fVar11 = local_148._4_4_ * local_148._4_4_ + (float)local_148 * (float)local_148;
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    local_res18[0] = fVar11 * 0.125;
    pfVar8 = (float *)&local_res8;
    if (0.15 <= local_res18[0]) {
      pfVar8 = local_res18;
    }
    pfVar7 = local_res20;
    if (local_res18[0] <= 1.0) {
      pfVar7 = pfVar8;
    }
    local_148._0_4_ = fVar15 + fVar14 * *pfVar7;
    local_148._4_4_ = fVar10 + fVar19 * *pfVar7;
  }
  DAT_1e5dd2fa57c = local_148._4_4_;
  DAT_1e5dd2fa578 = (float)local_148;
  DAT_1e5dd2fa570 = 1;
  return;
}

