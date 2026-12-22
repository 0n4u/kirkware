/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefc560
 * RVA: 0x2FC560
 * Ghidra symbol: FUN_1e5dcefc560
 * Signature: undefined FUN_1e5dcefc560(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcefc560(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  int **ppiVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  longlong unaff_GS_OFFSET;
  int iVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  uint local_res8 [2];
  undefined2 local_res10 [4];
  ulonglong local_res18;
  char *local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong uStack_270;
  char *local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  ulonglong uStack_250;
  char *local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong uStack_230;
  undefined1 local_228 [16];
  undefined8 local_218;
  int local_210;
  undefined1 local_208 [16];
  char *local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  int *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  int **ppiStack_1b0;
  undefined8 *local_1a8;
  undefined **ppuStack_1a0;
  char *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  char *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  undefined **ppuStack_a0;
  undefined1 local_98 [16];
  longlong local_88;
  longlong local_80;
  undefined1 local_70 [16];
  undefined1 local_60 [40];
  
  local_res8[0] = 0;
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  if (param_1 == (int *)0x0) {
    return;
  }
  if (plVar6 == (longlong *)0x0) {
    return;
  }
  uVar10 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
       DAT_1e5dd77f280) && (FUN_1e5dd09be68(&DAT_1e5dd77f280), DAT_1e5dd77f280 == -1)) {
    DAT_1e5dd77f300 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_pitch");
    _Init_thread_footer(&DAT_1e5dd77f280);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
       DAT_1e5dd77f308) && (FUN_1e5dd09be68(&DAT_1e5dd77f308), DAT_1e5dd77f308 == -1)) {
    DAT_1e5dd77f2f8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_yaw");
    _Init_thread_footer(&DAT_1e5dd77f308);
  }
  uVar12 = (uint)DAT_1e5dd77f300 ^ *(uint *)(DAT_1e5dd77f300 + 0x54);
  uVar13 = (uint)DAT_1e5dd77f2f8 ^ *(uint *)(DAT_1e5dd77f2f8 + 0x54);
  local_res18 = (ulonglong)uVar13;
  if (*param_1 == 0) {
    if (((DAT_1e5dd3ce9a4 == (float)param_1[2]) && (DAT_1e5dd3ce9a8 == (float)param_1[3])) &&
       (DAT_1e5dd3ce9ac == (float)param_1[4])) {
      return;
    }
    local_248 = (char *)0x0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_248 = (char *)FUN_1e5dcc108e0(0x20);
    local_238 = 0x13;
    uStack_230 = 0x1f;
    builtin_strncpy(local_248,"misc_mouse_spoofing",0x14);
    bVar1 = false;
    local_res8[0] = 0x800;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228,&local_248);
    if (*(char *)(*plVar6 + 0x30) != '\0') {
      local_288 = (char *)0x0;
      uStack_280 = 0;
      local_278 = 0;
      uStack_270 = 0;
      local_288 = (char *)FUN_1e5dcc108e0(0x20);
      local_278 = 0x1a;
      uStack_270 = 0x1f;
      builtin_strncpy(local_288,"misc_mouse_spoofing_client",0x1b);
      bVar1 = true;
      local_res8[0] = 0x1800;
      plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228,&local_288);
      if (*(char *)(*plVar6 + 0x30) != '\0') {
        bVar2 = true;
        goto LAB_1e5dcefda48;
      }
    }
    bVar2 = false;
LAB_1e5dcefda48:
    if (bVar1) {
      if (0xf < uStack_270) {
        FUN_1e5dcc11830(&local_288,local_288);
      }
      local_278 = 0;
      uStack_270 = 0xf;
      local_288 = (char *)((ulonglong)local_288 & 0xffffffffffffff00);
    }
    if (0xf < uStack_230) {
      FUN_1e5dcc11830(&local_248,local_248);
    }
    if (!bVar2) {
      return;
    }
    local_res8[0] = local_res8[0] & 0xffff0000;
    local_res10[0] = 0;
    FUN_1e5dcef4450(&DAT_1e5dd3ce9a4,param_1 + 2,uVar12,uVar13,local_res8,local_res10);
    *(undefined2 *)(param_1 + 0xc) = (undefined2)local_res8[0];
    *(undefined2 *)((longlong)param_1 + 0x32) = local_res10[0];
    return;
  }
  if (*DAT_1e5dd3ea7e8 == '\0') {
    *DAT_1e5dd3ea7e8 = '\x01';
  }
  local_288 = (char *)0x0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = (char *)FUN_1e5dcc108e0(0x20);
  local_278 = 0x10;
  uStack_270 = 0x1f;
  builtin_strncpy(local_288,"misc_engine_pred",0x11);
  uVar13 = 1;
  local_res8[0] = 1;
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_218,&local_288);
  if (*(char *)(*plVar7 + 0x30) == '\0') {
LAB_1e5dcefc78f:
    bVar1 = false;
  }
  else {
    local_248 = (char *)0x0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_248 = (char *)FUN_1e5dcc108e0(0x20);
    local_238 = 0x14;
    uStack_230 = 0x1f;
    builtin_strncpy(local_248,"misc_engine_pred_fix",0x15);
    uVar13 = 3;
    local_res8[0] = 3;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_208,&local_248);
    if (*(char *)(*plVar7 + 0x30) == '\0') goto LAB_1e5dcefc78f;
    bVar1 = true;
  }
  if ((uVar13 & 2) != 0) {
    uVar13 = uVar13 & 0xfffffffd;
    FUN_1e5dcc10ce0(&local_248);
  }
  if ((uVar13 & 1) != 0) {
    uVar13 = uVar13 & 0xfffffffe;
    if (0xf < uStack_270) {
      FUN_1e5dcc11830(&local_288,local_288);
    }
    local_278 = 0;
    uStack_270 = 0xf;
    local_288 = (char *)((ulonglong)local_288 & 0xffffffffffffff00);
  }
  if (bVar1) {
    FUN_1e5dcf49a30();
  }
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&DAT_1e5dd3ce980);
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&DAT_1e5dd3ce9b0);
  FUN_1e5dcc138b0(&PTR_PTR_1e5dd3d4ac0,param_1);
  uVar16 = FUN_1e5dcd89780();
  local_res8[0] = 4;
  plVar7 = (longlong *)FUN_1e5dcdc1a00(uVar16,local_208,local_res8);
  uVar16 = FUN_1e5dcc525a0(*plVar7 + 0x18);
  plVar7 = (longlong *)FUN_1e5dcdc1a00(uVar16,local_208,local_res8);
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (undefined8 *)0x0;
  local_d8 = 0;
  ppuStack_a0 = &PTR_PTR_1e5dd3da658;
  uVar16 = FUN_1e5dcef3560(*plVar7 + 0x18,&local_d8);
  plVar7 = (longlong *)FUN_1e5dcdc1a00(uVar16,local_208,local_res8);
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  ppiStack_1b0 = (int **)0x0;
  local_1a8 = (undefined8 *)0x0;
  ppuStack_1a0 = &PTR_PTR_1e5dd3da600;
  local_1d8 = param_1;
  uVar16 = FUN_1e5dcef3560(*plVar7 + 0x18,&local_1d8);
  uVar5 = (uint)ppuStack_1a0 & 3;
  ppiVar9 = ppiStack_1b0;
  if (uVar5 == 1) {
LAB_1e5dcefc90e:
    uVar16 = (*(code *)*local_1a8)(ppiVar9);
  }
  else if (uVar5 == 2) {
    ppiVar9 = &local_1d8;
    goto LAB_1e5dcefc90e;
  }
  ppuStack_1a0 = (undefined **)0x0;
  uVar5 = (uint)ppuStack_a0 & 3;
  if (uVar5 == 1) {
    uVar16 = (*(code *)*local_a8)(uStack_b0);
  }
  else if (uVar5 == 2) {
    uVar16 = (*(code *)*local_a8)(&local_d8);
  }
  FUN_1e5dcc510a0(uVar16,4);
  cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6);
  if (cVar3 != '\0') {
    FUN_1e5dcef8f20(param_1,plVar6);
  }
  local_268 = (char *)0x0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_268 = (char *)FUN_1e5dcc108e0(0x20);
  local_258 = 0x10;
  uStack_250 = 0x1f;
  builtin_strncpy(local_268,"misc_engine_pred",0x11);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_208,&local_268);
  cVar3 = *(char *)(*plVar7 + 0x30);
  uVar16 = extraout_XMM0_Qa;
  if (0xf < uStack_250) {
    uVar16 = FUN_1e5dcc11830(&local_268,local_268);
  }
  if (cVar3 != '\0') {
    FUN_1e5dcf496c0(uVar16,param_1);
  }
  FUN_1e5dcc57020(&local_88);
  for (lVar11 = local_88; lVar11 != local_80; lVar11 = lVar11 + 0x28) {
    FUN_1e5dcc0f400(&local_1d8,lVar11);
    uVar16 = *(undefined8 *)(lVar11 + 0x20);
    uStack_280 = 0;
    local_278 = 7;
    uStack_270 = 0xf;
    local_288 = (char *)0x646e6573657270;
    local_1b8 = uVar16;
    cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar16,&local_288);
    if (cVar3 != '\0') {
      FUN_1e5dcccca30(uVar16,param_1);
      uStack_280 = 0;
      local_278 = 7;
      uStack_270 = 0xf;
      local_288 = (char *)0x646e6573657270;
      FUN_1e5dcd4ce20(DAT_1e5dd76b160,uVar16,&local_288);
    }
    FUN_1e5dcc10ce0(&local_1d8);
  }
  local_218 = *(undefined8 *)(param_1 + 2);
  local_210 = param_1[4];
  FUN_1e5dcc0d100(&DAT_1e5dd2fa550,&local_218);
  FUN_1e5dcdbd0c0(&DAT_1e5dd2fa9b0,param_1);
  FUN_1e5dcef7110(param_1,plVar6);
  if (*DAT_1e5dd3ea7e8 == '\0') {
    DAT_1e5dd3ce9a0 = param_1[4];
    DAT_1e5dd3ce998 = *(undefined8 *)(param_1 + 2);
  }
  else {
    DAT_1e5dd3ce994 = param_1[4];
    DAT_1e5dd3ce98c = *(undefined8 *)(param_1 + 2);
  }
  local_198 = (char *)0x0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_198 = (char *)FUN_1e5dcc108e0(0x20);
  local_188 = 0x10;
  uStack_180 = 0x1f;
  builtin_strncpy(local_198,"misc_engine_pred",0x11);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_208);
  cVar3 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) &&
       ((char *)0x1f < local_198 + (-8 - *(longlong *)(local_198 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (char *)((ulonglong)local_198 & 0xffffffffffffff00);
  if (cVar3 != '\0') {
    FUN_1e5dcf498e0();
  }
  cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6);
  uVar16 = extraout_XMM0_Qa_00;
  uVar5 = uVar13;
  if (((cVar3 == '\0') || (*(char *)((longlong)plVar6 + 0x1fc) == '\b')) ||
     ((byte)(*(char *)((longlong)plVar6 + 0x1fc) - 9U) < 2)) {
LAB_1e5dcefcf1a:
    bVar1 = false;
  }
  else {
    local_118 = (char *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_118 = (char *)FUN_1e5dcc108e0(0x20);
    local_108 = 0x10;
    uStack_100 = 0x1f;
    builtin_strncpy(local_118,"misc_auto_strafe",0x11);
    uVar5 = uVar13 | 4;
    local_res8[0] = uVar5;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_218);
    uVar16 = extraout_XMM0_Qa_01;
    if (*(char *)(*plVar7 + 0x30) == '\0') {
      local_138 = (char *)0x0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_138 = (char *)FUN_1e5dcc108e0(0x20);
      local_128 = 0x13;
      uStack_120 = 0x1f;
      builtin_strncpy(local_138,"rage_antiaim_enable",0x14);
      uVar5 = uVar13 | 0xc;
      local_res8[0] = uVar5;
      plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_70,&local_138);
      if (*(char *)(*plVar7 + 0x30) != '\0') {
        local_d8 = 0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        FUN_1e5dcc0ca90(&local_d8,"rage_antiaim_enable_key");
        cVar3 = FUN_1e5dcc065e0(&local_d8,0);
        uVar16 = extraout_XMM0_Qa_02;
        if (cVar3 != '\0') goto LAB_1e5dcefcf16;
      }
      local_278 = 0xb;
      uStack_270 = 0xf;
      local_288 = (char *)0x616e655f65676172;
      uStack_280 = 0x656c62;
      uVar5 = uVar13 | 0x1c;
      local_res8[0] = uVar5;
      plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_70);
      uVar16 = extraout_XMM0_Qa_03;
      if (*(char *)(*plVar7 + 0x30) != '\0') {
        local_1d8 = (int *)0x0;
        uStack_1d0 = 0;
        local_1c8 = 0;
        uStack_1c0 = 0;
        FUN_1e5dcc0ca90(&local_1d8,"rage_enable_key");
        cVar3 = FUN_1e5dcc065e0(&local_1d8,0);
        uVar16 = extraout_XMM0_Qa_04;
        if (cVar3 != '\0') {
          local_158 = (char *)0x0;
          uStack_150 = 0;
          local_148 = 0;
          uStack_140 = 0;
          local_158 = (char *)FUN_1e5dcc108e0(0x20);
          local_148 = 0x12;
          uStack_140 = 0x1f;
          builtin_strncpy(local_158,"rage_visualization",0x13);
          uVar5 = uVar13 | 0x3c;
          local_res8[0] = uVar5;
          plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1f8);
          uVar16 = extraout_XMM0_Qa_05;
          if (*(int *)(*plVar7 + 0x30) == 1) {
            local_178 = (char *)0x0;
            uStack_170 = 0;
            local_168 = 0;
            uStack_160 = 0;
            local_178 = (char *)FUN_1e5dcc108e0(0x20);
            local_168 = 0x11;
            uStack_160 = 0x1f;
            builtin_strncpy(local_178,"rage_fix_movement",0x12);
            uVar5 = uVar13 | 0x7c;
            local_res8[0] = uVar5;
            plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_60);
            uVar16 = extraout_XMM0_Qa_06;
            if (*(char *)(*plVar7 + 0x30) != '\0') goto LAB_1e5dcefcf16;
          }
        }
      }
      goto LAB_1e5dcefcf1a;
    }
LAB_1e5dcefcf16:
    bVar1 = true;
  }
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar16 = thunk_FUN_1e5dcd2e250();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  }
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         ((char *)0x1f < local_158 + (-8 - *(longlong *)(local_158 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar16 = thunk_FUN_1e5dcd2e250();
    }
    local_148 = 0;
    uStack_140 = 0xf;
    local_158 = (char *)((ulonglong)local_158 & 0xffffffffffffff00);
  }
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    if (0xf < uStack_270) {
      if ((0xfff < uStack_270 + 1) &&
         ((char *)0x1f < local_288 + (-8 - *(longlong *)(local_288 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar16 = thunk_FUN_1e5dcd2e250();
    }
    local_278 = 0;
    uStack_270 = 0xf;
    local_288 = (char *)((ulonglong)local_288 & 0xffffffffffffff00);
  }
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    if (0xf < uStack_120) {
      if ((0xfff < uStack_120 + 1) &&
         ((char *)0x1f < local_138 + (-8 - *(longlong *)(local_138 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar16 = thunk_FUN_1e5dcd2e250();
    }
    local_128 = 0;
    uStack_120 = 0xf;
    local_138 = (char *)((ulonglong)local_138 & 0xffffffffffffff00);
  }
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         ((char *)0x1f < local_118 + (-8 - *(longlong *)(local_118 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar16 = thunk_FUN_1e5dcd2e250();
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (char *)((ulonglong)local_118 & 0xffffffffffffff00);
  }
  uVar13 = uVar5;
  if (bVar1) {
    FUN_1e5dcef4550(uVar16,param_1,&DAT_1e5dd3ce980);
    local_f8 = (char *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = (char *)FUN_1e5dcc108e0(0x20);
    local_e8 = 0x10;
    uStack_e0 = 0x1f;
    builtin_strncpy(local_f8,"misc_auto_strafe",0x11);
    uVar13 = uVar5 | 0x80;
    local_res8[0] = uVar13;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
    if (*(char *)(*plVar7 + 0x30) == '\0') {
LAB_1e5dcefd19e:
      bVar1 = true;
    }
    else {
      local_248 = (char *)0x0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_248 = (char *)FUN_1e5dcc108e0(0x20);
      local_238 = 0x14;
      uStack_230 = 0x1f;
      builtin_strncpy(local_248,"misc_auto_strafe_key",0x15);
      cVar3 = FUN_1e5dcc065e0(&local_248,0);
      if (cVar3 == '\0') goto LAB_1e5dcefd19e;
      bVar1 = false;
    }
    if ((char)uVar13 < '\0') {
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) &&
           ((char *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_e8 = 0;
      uStack_e0 = 0xf;
      local_f8 = (char *)((ulonglong)local_f8 & 0xffffffffffffff00);
      uVar13 = uVar5;
    }
    if (bVar1) {
      local_268 = (char *)0x0;
      uStack_260 = 0;
      local_258 = 0;
      uStack_250 = 0;
      local_268 = (char *)FUN_1e5dcc108e0(0x20);
      local_258 = 0x16;
      uStack_250 = 0x1f;
      builtin_strncpy(local_268,"rage_quantize_movement",0x17);
      local_res8[0] = uVar13 | 0x2000;
      plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228);
      cVar3 = *(char *)(*plVar7 + 0x30);
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           ((char *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_268 = (char *)((ulonglong)local_268 & 0xffffffffffffff00);
      uStack_250 = 0xf;
      local_258 = 0;
      if (cVar3 != '\0') {
        iVar14 = FUN_1e5dcda5520();
        param_1[5] = iVar14;
        iVar14 = FUN_1e5dcda5520();
        param_1[6] = iVar14;
      }
    }
  }
  lVar11 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if (((lVar11 != 0) && (DAT_1e5dd40a9e0 == 0)) &&
     (cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6), cVar3 != '\0')) {
    local_278 = 0xc;
    uStack_270 = 0xf;
    local_288 = (char *)0x6b61665f6373696d;
    uStack_280 = 0x67616c65;
    local_res8[0] = uVar13 | 0x100;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228,&local_288);
    if (*(char *)(*plVar7 + 0x30) == '\0') {
LAB_1e5dcefd3da:
      bVar1 = false;
    }
    else {
      local_248 = (char *)0x0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_248 = (char *)FUN_1e5dcc108e0(0x20);
      local_238 = 0x10;
      uStack_230 = 0x1f;
      builtin_strncpy(local_248,"misc_fakelag_key",0x11);
      cVar3 = FUN_1e5dcc065e0(&local_248,0);
      if (cVar3 == '\0') goto LAB_1e5dcefd3da;
      bVar1 = true;
    }
    if (0xf < uStack_270) {
      FUN_1e5dcc11830(&local_288,local_288);
    }
    local_288 = (char *)((ulonglong)local_288 & 0xffffffffffffff00);
    uStack_270 = 0xf;
    local_278 = 0;
    if (bVar1) {
      uVar16 = FUN_1e5dcc2f990(plVar6,&local_218);
      fVar15 = (float)FUN_1e5dcc05de0(uVar16);
      if (0.1 < fVar15) {
        local_268 = (char *)0x0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_268 = (char *)FUN_1e5dcc108e0(0x20);
        local_258 = 0x15;
        uStack_250 = 0x1f;
        builtin_strncpy(local_268,"misc_fakelag_variance",0x16);
        local_1f8 = (char *)0x0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        uStack_1e0 = 0;
        local_1f8 = (char *)FUN_1e5dcc108e0(0x20);
        local_1e8 = 0x12;
        uStack_1e0 = 0x1f;
        builtin_strncpy(local_1f8,"misc_fakelag_ticks",0x13);
        plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_1f8);
        lVar11 = *plVar7;
        plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_268);
        iVar14 = *(int *)(*plVar7 + 0x30);
        iVar8 = *(int *)(lVar11 + 0x30);
        if (0xf < uStack_1e0) {
          FUN_1e5dcc11830(&local_1f8,local_1f8);
        }
        local_1e8 = 0;
        uStack_1e0 = 0xf;
        local_1f8 = (char *)((ulonglong)local_1f8 & 0xffffffffffffff00);
        if (0xf < uStack_250) {
          FUN_1e5dcc11830(&local_268,local_268);
        }
        local_268 = (char *)0x0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_268 = (char *)FUN_1e5dcc108e0(0x20);
        local_258 = 0x12;
        uStack_250 = 0x1f;
        builtin_strncpy(local_268,"misc_fakelag_ticks",0x13);
        plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_268);
        uVar4 = *(undefined4 *)(*plVar7 + 0x30);
        uVar16 = extraout_XMM0_Qa_07;
        if (0xf < uStack_250) {
          uVar16 = FUN_1e5dcc11830(&local_268,local_268);
        }
        iVar14 = FUN_1e5dcefdc10(uVar16,(int)((float)iVar14 * 0.01 * (float)iVar8),uVar4);
        *DAT_1e5dd3ea7e8 = iVar14 < *(int *)(DAT_1e5dd3ea7e0 + 0x580);
      }
    }
    iVar8 = *(int *)(DAT_1e5dd3ea8b8 + 0x20) - _DAT_1e5dd3ea910;
    iVar14 = -iVar8;
    if (iVar14 < 0) {
      iVar14 = iVar8;
    }
    local_288 = (char *)0x0;
    uStack_280 = 0;
    local_278 = 0;
    uStack_270 = 0;
    local_288 = (char *)FUN_1e5dcc108e0(0x20);
    local_278 = 0x12;
    uStack_270 = 0x1f;
    builtin_strncpy(local_288,"misc_fakelag_ticks",0x13);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_228,&local_288);
    iVar8 = *(int *)(*plVar7 + 0x30);
    if (0xf < uStack_270) {
      FUN_1e5dcc11830(&local_288,local_288);
    }
    lVar11 = DAT_1e5dd3ea7e0;
    local_278 = 0;
    uStack_270 = 0xf;
    local_288 = (char *)((ulonglong)local_288 & 0xffffffffffffff00);
    if ((*(int *)(DAT_1e5dd3ea7e0 + 0x580) < 1) || (iVar14 <= iVar8)) {
      if (*DAT_1e5dd3ea7e8 == '\0') goto LAB_1e5dcefd6e1;
    }
    else {
      *DAT_1e5dd3ea7e8 = '\x01';
    }
    DAT_1e5dd3ea8ec = *(undefined4 *)(lVar11 + 0x580);
    _DAT_1e5dd3ea910 = *(int *)(DAT_1e5dd3ea8b8 + 0x20);
  }
LAB_1e5dcefd6e1:
  FUN_1e5dcef6d40(param_1,plVar6);
  DAT_1e5dd3ce9c3 = *DAT_1e5dd3ea7e8;
  local_248 = (char *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_248 = (char *)FUN_1e5dcc108e0(0x20);
  local_238 = 0x13;
  uStack_230 = 0x1f;
  builtin_strncpy(local_248,"misc_mouse_spoofing",0x14);
  uVar5 = uVar13 | 0x200;
  local_res8[0] = uVar5;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228);
  if (*(char *)(*plVar6 + 0x30) != '\0') {
    local_268 = (char *)0x0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_268 = (char *)FUN_1e5dcc108e0(0x20);
    local_258 = 0x1a;
    uStack_250 = 0x1f;
    builtin_strncpy(local_268,"misc_mouse_spoofing_server",0x1b);
    uVar5 = uVar13 | 0x600;
    local_res8[0] = uVar5;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_228);
    if (*(char *)(*plVar6 + 0x30) != '\0') {
      bVar1 = true;
      goto LAB_1e5dcefd7f9;
    }
  }
  bVar1 = false;
LAB_1e5dcefd7f9:
  if (uVar5 >> 10 != 0) {
    uVar5 = uVar5 & 0xfffffbff;
    if (0xf < uStack_250) {
      if ((0xfff < uStack_250 + 1) &&
         ((char *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_258 = 0;
    uStack_250 = 0xf;
    local_268 = (char *)((ulonglong)local_268 & 0xffffffffffffff00);
  }
  if (((uVar5 >> 9 & 1) != 0) && (0xf < uStack_230)) {
    if ((0xfff < uStack_230 + 1) &&
       ((char *)0x1f < local_248 + (-8 - *(longlong *)(local_248 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    local_res8[0] = local_res8[0] & 0xffff0000;
    local_res10[0] = 0;
    FUN_1e5dcef4450(&DAT_1e5dd3ce9a4,param_1 + 2,uVar12);
    *(undefined2 *)(param_1 + 0xc) = (undefined2)local_res8[0];
    *(undefined2 *)((longlong)param_1 + 0x32) = local_res10[0];
  }
  _DAT_1e5dd3d4a68 = *(undefined8 *)(param_1 + 2);
  DAT_1e5dd3d4a70 = param_1[4];
  FUN_1e5dcc0eac0(&local_88);
  return;
}

