/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef7110
 * RVA: 0x2F7110
 * Ghidra symbol: FUN_1e5dcef7110
 * Signature: undefined FUN_1e5dcef7110(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcef7110(longlong param_1,longlong *param_2)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res10 [2];
  float local_res18 [4];
  char *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  char *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  
  if (param_2 == (longlong *)0x0) {
    return;
  }
  local_res10[0] = 0.0;
  cVar3 = (**(code **)(*param_2 + 0x418))(param_2);
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if (cVar3 == '\0') {
    return;
  }
  if (*(char *)((longlong)param_2 + 0x1fc) == '\b') {
    return;
  }
  if ((byte)(*(char *)((longlong)param_2 + 0x1fc) - 9U) < 2) {
    return;
  }
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x20);
  local_a8 = 0x13;
  uStack_a0 = 0x1f;
  builtin_strncpy(local_b8,"rage_antiaim_enable",0x14);
  fVar9 = 1.4013e-45;
  local_res10[0] = 1.4013e-45;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_1e5dcef7349:
    bVar11 = true;
  }
  else {
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x17;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"rage_antiaim_enable_key",0x18);
    cVar3 = FUN_1e5dcc065e0(&local_d8,0);
    if (cVar3 == '\0') goto LAB_1e5dcef7349;
    local_118 = 0xc;
    uStack_110 = 0xf;
    local_128 = (char *)0x6572665f6373696d;
    uStack_120 = 0x6d616365;
    fVar9 = 4.2039e-45;
    local_res10[0] = 4.2039e-45;
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
    if (*(char *)(*plVar5 + 0x30) != '\0') {
      local_108 = (char *)0x0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = (char *)FUN_1e5dcc108e0(0x20);
      local_f8 = 0x10;
      uStack_f0 = 0x1f;
      builtin_strncpy(local_108,"misc_freecam_key",0x11);
      cVar3 = FUN_1e5dcc065e0(&local_108,0);
      if (cVar3 != '\0') goto LAB_1e5dcef7349;
    }
    bVar11 = false;
  }
  if (((uint)fVar9 & 2) != 0) {
    fVar9 = (float)((uint)fVar9 & 0xfffffffd);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_118 = 0;
    uStack_110 = 0xf;
    local_128 = (char *)((ulonglong)local_128 & 0xffffffffffffff00);
  }
  if ((((uint)fVar9 & 1) != 0) && (fVar9 = (float)((uint)fVar9 & 0xfffffffe), 0xf < uStack_a0)) {
    if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar11) {
    DAT_1e5dd3ce998 = *(undefined8 *)(param_1 + 8);
    DAT_1e5dd3ce9a0 = *(undefined4 *)(param_1 + 0x10);
    return;
  }
  if (((((*(uint *)(param_1 + 0x20) & 1) != 0) && (DAT_1e5dd3d4a95 == '\0')) ||
      ((*(uint *)(param_1 + 0x20) & 0x20) != 0)) ||
     (uVar4 = FUN_1e5dcc07430(param_2), (uVar4 >> 10 & 1) != 0)) {
    DAT_1e5dd3ce998 = *(undefined8 *)(param_1 + 8);
    DAT_1e5dd3ce9a0 = *(undefined4 *)(param_1 + 0x10);
    DAT_1e5dd3d4a95 = 0;
    return;
  }
  local_128 = (char *)0x0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = (char *)FUN_1e5dcc108e0(0x20);
  local_118 = 0x18;
  uStack_110 = 0x1f;
  builtin_strncpy(local_128,"rage_antiaim_fake_enable",0x19);
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
  cVar3 = *(char *)(*plVar5 + 0x30);
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) &&
       ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (((cVar3 != '\0') && (*DAT_1e5dd3ea7e8 != '\0')) && (DAT_1e5dd3ce9c3 != '\0')) {
    *DAT_1e5dd3ea7e8 = '\0';
  }
  local_128 = (char *)0x0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = (char *)FUN_1e5dcc108e0(0x20);
  local_118 = 0x17;
  uStack_110 = 0x1f;
  builtin_strncpy(local_128,"rage_antiaim_pitch_type",0x18);
  plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8);
  iVar2 = *(int *)(*plVar5 + 0x30);
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) &&
       ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (char *)((ulonglong)local_128 & 0xffffffffffffff00);
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 8) = 0x42b20000;
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(param_1 + 8) = 0xc2b20000;
  }
  else if (iVar2 == 3) {
    uVar13 = FUN_1e5dcef6cf0();
    *(undefined4 *)(param_1 + 8) = uVar13;
  }
  local_128 = (char *)0x0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = (char *)FUN_1e5dcc108e0(0x20);
  local_118 = 0x16;
  uStack_110 = 0x1f;
  builtin_strncpy(local_128,"rage_antiaim_direction",0x17);
  plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8);
  iVar2 = *(int *)(*plVar5 + 0x30);
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) &&
       ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (char *)((ulonglong)local_128 & 0xffffffffffffff00);
  if (iVar2 == 0) {
    DAT_1e5dd77f2e4 = *(float *)(param_1 + 0xc);
  }
  else if (iVar2 == 1) {
    DAT_1e5dd77f2e4 = *(float *)(param_1 + 0xc) + 180.0;
  }
  else if (iVar2 == 2) {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1d;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"rage_antiaim_direction_custom",0x1e);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8,&local_108);
    DAT_1e5dd77f2e4 = (float)*(int *)(*plVar5 + 0x30) + *(float *)(param_1 + 0xc);
    if (0xf < uStack_f0) {
      FUN_1e5dcc11830(&local_108,local_108);
    }
  }
  bVar11 = DAT_1e5dd3ea566 == '\0';
  bVar12 = DAT_1e5dd3ea566 == '\0';
  DAT_1e5dd3ea566 = bVar11;
  if (bVar12) {
LAB_1e5dcef781a:
    bVar11 = true;
  }
  else {
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x18;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"rage_antiaim_fake_enable",0x19);
    fVar9 = (float)((uint)fVar9 | 4);
    local_res10[0] = fVar9;
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
    if (*(char *)(*plVar5 + 0x30) == '\0') goto LAB_1e5dcef781a;
    bVar11 = false;
  }
  if ((((uint)fVar9 & 4) != 0) && (fVar9 = (float)((uint)fVar9 & 0xfffffffb), 0xf < uStack_a0)) {
    if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  fVar17 = 1.0;
  if (bVar11) {
    *(float *)(param_1 + 0xc) = DAT_1e5dd77f2e4;
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x15;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"rage_antiaim_yaw_type",0x16);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8);
    iVar2 = *(int *)(*plVar5 + 0x30);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = 0;
    uStack_c0 = 0xf;
    local_d8 = (char *)((ulonglong)local_d8 & 0xffffffffffffff00);
    if (iVar2 == 1) {
      local_108 = (char *)0x0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = (char *)FUN_1e5dcc108e0(0x20);
      local_f8 = 0x19;
      uStack_f0 = 0x1f;
      builtin_strncpy(local_108,"rage_antiaim_jitter_range",0x1a);
      plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8,&local_108);
      fVar10 = (float)*(int *)(*plVar5 + 0x30) * 0.5;
      if (0xf < uStack_f0) {
        FUN_1e5dcc11830(&local_108,local_108);
      }
      if (DAT_1e5dd76c860 == 0) {
        fVar10 = *(float *)(param_1 + 0xc) + fVar10;
      }
      else {
        fVar10 = *(float *)(param_1 + 0xc) - fVar10;
      }
      *(float *)(param_1 + 0xc) = fVar10;
      DAT_1e5dd76c860 = ~DAT_1e5dd76c860;
    }
    else if (iVar2 == 2) {
      local_128 = (char *)0x0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_128 = (char *)FUN_1e5dcc108e0(0x20);
      local_118 = 0x17;
      uStack_110 = 0x1f;
      builtin_strncpy(local_128,"rage_antiaim_spin_speed",0x18);
      plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8,&local_128);
      iVar2 = *(int *)(*plVar5 + 0x30);
      if (0xf < uStack_110) {
        FUN_1e5dcc11830(&local_128,local_128);
      }
      local_118 = 0;
      uStack_110 = 0xf;
      local_128 = (char *)((ulonglong)local_128 & 0xffffffffffffff00);
      dVar14 = (double)FUN_1e5dd167180((double)((float)iVar2 * 7.0) *
                                       *(double *)(DAT_1e5dd3ea8b8 + 0x10),0x4076800000000000);
      *(float *)(param_1 + 0xc) = (float)dVar14 + *(float *)(param_1 + 0xc);
    }
    else if (iVar2 == 3) {
      if (*(double *)(DAT_1e5dd3ea8b8 + 0x10) < (double)DAT_1e5dd3d4a98) {
        *(undefined4 *)(param_1 + 0xc) = DAT_1e5dd77f2e8;
      }
      else {
        local_108 = (char *)0x0;
        uStack_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_108 = (char *)FUN_1e5dcc108e0(0x20);
        local_f8 = 0x19;
        uStack_f0 = 0x1f;
        builtin_strncpy(local_108,"rage_antiaim_random_speed",0x1a);
        plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8,&local_108);
        iVar2 = *(int *)(*plVar5 + 0x30);
        if (0xf < uStack_f0) {
          FUN_1e5dcc11830(&local_108,local_108);
        }
        DAT_1e5dd77f2e8 = FUN_1e5dcef6cf0();
        DAT_1e5dd3d4a98 =
             (float)((double)(1.0 - (float)iVar2 / 100.0) + *(double *)(DAT_1e5dd3ea8b8 + 0x10));
        *(undefined4 *)(param_1 + 0xc) = DAT_1e5dd77f2e8;
      }
    }
    DAT_1e5dd3ce98c = *(undefined8 *)(param_1 + 8);
    DAT_1e5dd3ce994 = *(undefined4 *)(param_1 + 0x10);
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x18;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"rage_antiaim_fake_enable",0x19);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
    cVar3 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = 0;
    uStack_c0 = 0xf;
    local_d8 = (char *)((ulonglong)local_d8 & 0xffffffffffffff00);
    if (cVar3 == '\0') {
      DAT_1e5dd3ce998 = *(undefined8 *)(param_1 + 8);
      DAT_1e5dd3ce9a0 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *DAT_1e5dd3ea7e8 = '\x01';
    }
  }
  else {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x18;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"rage_antiaim_fake_enable",0x19);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8,&local_108);
    cVar3 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_f0) {
      FUN_1e5dcc11830(&local_108,local_108);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0xc) = DAT_1e5dd77f2e4 + 180.0;
    }
    DAT_1e5dd3ce998 = *(undefined8 *)(param_1 + 8);
    DAT_1e5dd3ce9a0 = *(undefined4 *)(param_1 + 0x10);
    local_128 = (char *)0x0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_128 = (char *)FUN_1e5dcc108e0(0x20);
    local_118 = 0x18;
    uStack_110 = 0x1f;
    builtin_strncpy(local_128,"rage_antiaim_fake_enable",0x19);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8,&local_128);
    cVar3 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_110) {
      FUN_1e5dcc11830(&local_128,local_128);
    }
    local_118 = 0;
    uStack_110 = 0xf;
    local_128 = (char *)((ulonglong)local_128 & 0xffffffffffffff00);
    if (cVar3 != '\0') {
      *DAT_1e5dd3ea7e8 = '\0';
    }
  }
  fVar10 = fVar9;
  if (*DAT_1e5dd3ea7e8 != '\0') {
    lVar6 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
    if (lVar6 == 0) {
      fVar15 = 0.0;
      fVar16 = 0.0;
    }
    else {
      local_e8 = *(undefined8 *)(lVar6 + (longlong)param_2);
      local_e0 = *(undefined4 *)(lVar6 + 8 + (longlong)param_2);
      fVar15 = (float)((ulonglong)local_e8 >> 0x20);
      fVar16 = (float)local_e8;
    }
    fVar16 = fVar15 * fVar15 + fVar16 * fVar16;
    if (fVar16 < 0.0) {
      fVar16 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar16 = SQRT(fVar16);
    }
    if (fVar16 < 14.0) {
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x18;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"rage_antiaim_fake_enable",0x19);
      fVar10 = (float)((uint)fVar9 | 8);
      local_res10[0] = fVar10;
      plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
      if (*(char *)(*plVar5 + 0x30) != '\0') {
        local_d8 = (char *)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = (char *)FUN_1e5dcc108e0(0x20);
        local_c8 = 0x16;
        uStack_c0 = 0x1f;
        builtin_strncpy(local_d8,"rage_antiaim_micromove",0x17);
        fVar10 = (float)((uint)fVar9 | 0x18);
        local_res10[0] = fVar10;
        plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
        if (*(char *)(*plVar5 + 0x30) != '\0') {
          bVar11 = true;
          goto LAB_1e5dcef7f61;
        }
      }
    }
  }
  bVar11 = false;
LAB_1e5dcef7f61:
  if (((uint)fVar10 & 0x10) != 0) {
    fVar10 = (float)((uint)fVar10 & 0xffffffef);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = 0;
    uStack_c0 = 0xf;
    local_d8 = (char *)((ulonglong)local_d8 & 0xffffffffffffff00);
  }
  if ((((uint)fVar10 & 8) != 0) && (0xf < uStack_a0)) {
    if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar11) {
    if (DAT_1e5dd76c855 == '\0') {
      fVar17 = -1.0;
    }
    *(float *)(param_1 + 0x14) = fVar17 * 10.0;
    DAT_1e5dd76c855 = DAT_1e5dd76c855 == '\0';
  }
  local_res18[0] = 89.0;
  local_res10[0] = -89.0;
  pfVar1 = (float *)(param_1 + 8);
  pfVar8 = local_res10;
  if (-89.0 <= *pfVar1) {
    pfVar8 = pfVar1;
  }
  pfVar7 = local_res18;
  if (*pfVar1 <= 89.0) {
    pfVar7 = pfVar8;
  }
  *pfVar1 = *pfVar7;
  uVar13 = FUN_1e5dd0c2070();
  *(undefined4 *)(param_1 + 0xc) = uVar13;
  DAT_1e5dd3d4a95 = 0;
  DAT_1e5dd3d4a80 = 1;
  DAT_1e5dd3d4a70 = *(undefined4 *)(param_1 + 0x10);
  _DAT_1e5dd3d4a68 = *(undefined8 *)pfVar1;
  return;
}

