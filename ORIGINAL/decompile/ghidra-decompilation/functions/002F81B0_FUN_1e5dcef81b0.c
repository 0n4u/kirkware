/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef81b0
 * RVA: 0x2F81B0
 * Ghidra symbol: FUN_1e5dcef81b0
 * Signature: undefined FUN_1e5dcef81b0(void)
 */

void FUN_1e5dcef81b0(byte *param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  longlong *plVar13;
  float *pfVar14;
  longlong lVar15;
  longlong lVar16;
  char *pcVar17;
  byte *pbVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 local_res18 [4];
  undefined8 *puVar28;
  char *local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  char *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  float local_1a8;
  undefined8 local_1a0 [2];
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_178;
  float local_170;
  undefined8 local_168;
  float local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined2 local_130;
  longlong local_128;
  longlong local_120;
  undefined **local_110;
  longlong *local_108;
  undefined4 local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  longlong *local_90;
  
  local_res18[0] = 0;
  local_1d8 = (char *)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_1c8 = 0x10;
  uStack_1c0 = 0x1f;
  builtin_strncpy(local_1d8,"legit_triggerbot",0x11);
  local_res18[0] = 1;
  plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1a0);
  if (*(char *)(*plVar13 + 0x30) == '\0') {
LAB_1e5dcef82b6:
    bVar6 = false;
  }
  else {
    local_1f8 = (char *)0x0;
    uStack_1f0 = 0;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
    local_1e8 = 0x14;
    uStack_1e0 = 0x1f;
    builtin_strncpy(local_1f8,"legit_triggerbot_key",0x15);
    cVar8 = FUN_1e5dcc065e0(&local_1f8,0);
    if (cVar8 == '\0') goto LAB_1e5dcef82b6;
    bVar6 = true;
  }
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) &&
       ((char *)0x1f < local_1d8 + (-8 - *(longlong *)(local_1d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = (char *)((ulonglong)local_1d8 & 0xffffffffffffff00);
  if (!bVar6) {
    return;
  }
  fVar1 = *DAT_1e5dd3ea8b8;
  if (fVar1 < DAT_1e5dd76c844) {
    return;
  }
  local_190 = 0;
  local_188 = 0;
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_190);
  local_1b0 = 0;
  local_1a8 = 0.0;
  FUN_1e5dcc05f00(&local_190,&local_1b0);
  local_178 = 0;
  local_170 = 0.0;
  local_168 = 0;
  local_160 = 0.0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_110 = &PTR_LAB_1e5dd243970;
  local_f8 = 0;
  pfVar14 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar15 = FUN_1e5dcc06cb0(param_2,"m_vecViewOffset[0]");
  if (lVar15 == 0) {
    fVar27 = 0.0;
    fVar26 = 0.0;
    fVar25 = 0.0;
  }
  else {
    local_1a0[0] = *(undefined8 *)(lVar15 + (longlong)param_2);
    fVar25 = (float)local_1a0[0];
    fVar27 = (float)((ulonglong)local_1a0[0] >> 0x20);
    fVar26 = *(float *)(lVar15 + 8 + (longlong)param_2);
  }
  fVar2 = pfVar14[2];
  fVar19 = local_1a8 * 100000.0;
  fVar3 = pfVar14[1];
  fVar20 = local_1b0._4_4_ * 100000.0;
  fVar4 = *pfVar14;
  fVar21 = (float)local_1b0 * 100000.0;
  pfVar14 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar15 = FUN_1e5dcc06cb0(param_2,"m_vecViewOffset[0]");
  if (lVar15 == 0) {
    fVar22 = 0.0;
    local_170 = 0.0;
    uVar24 = 0;
  }
  else {
    uVar24 = *(undefined8 *)(lVar15 + (longlong)param_2);
    local_170 = *(float *)(lVar15 + 8 + (longlong)param_2);
    fVar22 = (float)((ulonglong)uVar24 >> 0x20);
    local_1a0[0] = uVar24;
  }
  local_170 = local_170 + pfVar14[2];
  fVar23 = (float)uVar24 + *pfVar14;
  local_178 = CONCAT44(fVar22 + pfVar14[1],fVar23);
  local_168 = CONCAT44((fVar27 + fVar3 + fVar20) - (fVar22 + pfVar14[1]),
                       (fVar25 + fVar4 + fVar21) - fVar23);
  local_160 = (fVar26 + fVar2 + fVar19) - local_170;
  local_130 = 0x101;
  puVar28 = &local_e8;
  local_108 = param_2;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_178,0x46004003,&local_110,puVar28);
  if (local_90 == (longlong *)0x0) {
    return;
  }
  cVar8 = (**(code **)(*local_90 + 0x420))(local_90);
  if (cVar8 == '\0') {
    return;
  }
  cVar8 = (**(code **)(*local_90 + 0x418))(local_90);
  if (cVar8 == '\0') {
    return;
  }
  uVar10 = FUN_1e5dcc077e0(&DAT_1e5dd43e2a0,local_90);
  lVar15 = thunk_FUN_1e5dd09e870(DAT_1e5dd769340,DAT_1e5dd769348,uVar10);
  if (lVar15 != DAT_1e5dd769348) {
    return;
  }
  local_1d8 = (char *)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_1c8 = 0x17;
  uStack_1c0 = 0x1f;
  builtin_strncpy(local_1d8,"legit_triggerbot_ignore",0x18);
  plVar13 = (longlong *)FUN_1e5dcc0f9e0(0x726f,local_1a0);
  lVar15 = *plVar13 + 0x30;
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) &&
       ((char *)0x1f < local_1d8 + (-8 - *(longlong *)(local_1d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = (char *)((ulonglong)local_1d8 & 0xffffffffffffff00);
  iVar11 = FUN_1e5dcc07330(local_90);
  cVar8 = (&DAT_1e5dd4593d8)[(longlong)iVar11 * 0x100];
  iVar11 = FUN_1e5dcc07330(local_90);
  cVar9 = (&DAT_1e5dd4593d9)[(longlong)iVar11 * 0x100];
  iVar11 = FUN_1e5dcc07330(local_90);
  cVar5 = (&DAT_1e5dd4593da)[(longlong)iVar11 * 0x100];
  uVar10 = 0;
  local_res18[0] = 0;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (((lVar16 != 0) &&
      (local_res18[0] = uVar10, pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18),
      *pcVar17 != '\0')) && (cVar8 != '\0')) {
    return;
  }
  local_res18[0] = 1;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (lVar16 != 0) {
    local_res18[0] = 1;
    pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18);
    if ((*pcVar17 != '\0') && (cVar9 != '\0')) {
      return;
    }
  }
  local_res18[0] = 2;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (lVar16 != 0) {
    local_res18[0] = 2;
    pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18);
    if ((*pcVar17 != '\0') && (uVar12 = FUN_1e5dcc07430(local_90), (uVar12 >> 0xf & 1) != 0)) {
      return;
    }
  }
  local_res18[0] = 3;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (lVar16 != 0) {
    local_res18[0] = 3;
    pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18);
    if ((*pcVar17 != '\0') && (*(char *)((longlong)local_90 + 0x1fc) == '\b')) {
      return;
    }
  }
  local_res18[0] = 4;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (lVar16 != 0) {
    local_res18[0] = 4;
    pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18);
    if ((*pcVar17 != '\0') && (cVar5 != '\0')) {
      return;
    }
  }
  local_res18[0] = 5;
  lVar16 = FUN_1e5dcc0ecd0(lVar15,local_res18);
  if (lVar16 != 0) {
    local_res18[0] = 5;
    pcVar17 = (char *)FUN_1e5dcc0ef20(lVar15,local_res18);
    if ((*pcVar17 != '\0') && (pbVar18 = (byte *)FUN_1e5dcc07100(local_90), (*pbVar18 & 0x20) != 0))
    {
      return;
    }
  }
  cVar8 = '\0';
  FUN_1e5dcc57020(&local_128);
  lVar15 = local_128;
  if (local_128 != local_120) {
    do {
      FUN_1e5dcc0f400(&local_1d8,lVar15);
      uVar24 = *(undefined8 *)(lVar15 + 0x20);
      local_1f8 = (char *)0x0;
      uStack_1f0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1b8 = uVar24;
      local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1e8 = 0x18;
      uStack_1e0 = 0x1f;
      builtin_strncpy(local_1f8,"should_triggerbot_target",0x19);
      cVar9 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar24,&local_1f8);
      pcVar7 = DAT_1e5dd3ea590;
      uVar10 = (undefined4)((ulonglong)puVar28 >> 0x20);
      if (cVar9 != '\0') {
        plVar13 = (longlong *)(**(code **)(*local_90 + 0x20))(local_90);
        if (plVar13 != (longlong *)0x0) {
          (**(code **)(*plVar13 + 0x48))(plVar13);
        }
        (*pcVar7)(uVar24);
        local_1f8 = (char *)0x0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        uStack_1e0 = 0;
        local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
        local_1e8 = 0x18;
        uStack_1e0 = 0x1f;
        builtin_strncpy(local_1f8,"should_triggerbot_target",0x19);
        puVar28 = (undefined8 *)CONCAT44(uVar10,1);
        FUN_1e5dcd4d410(DAT_1e5dd76b160,uVar24,&local_1f8,1,puVar28);
        cVar9 = FUN_1e5dcc55c00(uVar24,0xffffffff);
        if (cVar9 != '\0') {
          cVar8 = FUN_1e5dcc52dc0(uVar24,0xffffffff);
        }
        FUN_1e5dcc55e80(uVar24,1);
      }
      FUN_1e5dcc10ce0(&local_1d8);
      lVar15 = lVar15 + 0x28;
    } while (lVar15 != local_120);
    if (cVar8 != '\0') goto LAB_1e5dcef8e3c;
  }
  local_1f8 = (char *)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
  local_1e8 = 0x1a;
  uStack_1e0 = 0x1f;
  builtin_strncpy(local_1f8,"legit_triggerbot_hitchance",0x1b);
  plVar13 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_1a0);
  fVar26 = *(float *)(*plVar13 + 0x30);
  if (0xf < uStack_1e0) {
    if ((0xfff < uStack_1e0 + 1) &&
       ((char *)0x1f < local_1f8 + (-8 - *(longlong *)(local_1f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (((100.0 <= fVar26) || (fVar25 = (float)FUN_1e5dcc0cc90(), fVar25 <= fVar26)) &&
     (lVar15 = (**(code **)(*param_2 + 0x8b8))(param_2), lVar15 != 0)) {
    local_1f8 = (char *)0x0;
    uStack_1f0 = 0;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
    local_1e8 = 0x15;
    uStack_1e0 = 0x1f;
    builtin_strncpy(local_1f8,"legit_triggerbot_ammo",0x16);
    local_res18[0] = 2;
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1a0);
    if ((*(char *)(*plVar13 + 0x30) == '\0') ||
       ((lVar16 = FUN_1e5dcc06cb0(lVar15,"m_iClip1"), lVar16 != 0 && (0 < *(int *)(lVar16 + lVar15))
        ))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (0xf < uStack_1e0) {
      if ((0xfff < uStack_1e0 + 1) &&
         ((char *)0x1f < local_1f8 + (-8 - *(longlong *)(local_1f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (!bVar6) {
      local_1d8 = (char *)0x0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1c8 = 0x19;
      uStack_1c0 = 0x1f;
      builtin_strncpy(local_1d8,"legit_triggerbot_canshoot",0x1a);
      plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1a0);
      cVar8 = *(char *)(*plVar13 + 0x30);
      if (0xf < uStack_1c0) {
        if ((0xfff < uStack_1c0 + 1) &&
           ((char *)0x1f < local_1d8 + (-8 - *(longlong *)(local_1d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1c8 = 0;
      uStack_1c0 = 0xf;
      local_1d8 = (char *)((ulonglong)local_1d8 & 0xffffffffffffff00);
      if (cVar8 == '\0') {
        if ((*param_1 & 1) == 0) {
          uVar12 = *(uint *)(param_1 + 0x20) & 0xfffffffe;
        }
        else {
          uVar12 = *(uint *)(param_1 + 0x20) | 1;
        }
        *(uint *)(param_1 + 0x20) = uVar12;
      }
      else {
        cVar8 = FUN_1e5dcdb1b90(lVar15,param_2,*(undefined8 *)(DAT_1e5dd3ea8b8 + 10));
        if ((cVar8 == '\0') || (*(int *)(param_1 + 0x24) != 0)) {
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
        }
        else {
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
        }
      }
      local_1f8 = (char *)0x0;
      uStack_1f0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1e8 = 0x16;
      uStack_1e0 = 0x1f;
      builtin_strncpy(local_1f8,"legit_triggerbot_delay",0x17);
      plVar13 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_1a0);
      fVar26 = *(float *)(*plVar13 + 0x30);
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           ((char *)0x1f < local_1f8 + (-8 - *(longlong *)(local_1f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f8 = (char *)0x0;
      uStack_1f0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1e8 = 0x1a;
      uStack_1e0 = 0x1f;
      builtin_strncpy(local_1f8,"legit_triggerbot_delay_max",0x1b);
      plVar13 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_1a0);
      fVar25 = *(float *)(*plVar13 + 0x30);
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           ((char *)0x1f < local_1f8 + (-8 - *(longlong *)(local_1f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      fVar27 = fVar26;
      if (fVar25 <= fVar26) {
        fVar27 = fVar25;
      }
      if (fVar26 <= fVar25) {
        fVar26 = fVar25;
      }
      if (fVar27 < fVar26) {
        fVar27 = (float)FUN_1e5dcc0cc90();
      }
      DAT_1e5dd76c844 = fVar27 + fVar1;
    }
  }
LAB_1e5dcef8e3c:
  FUN_1e5dcc0eac0(&local_128);
  return;
}

