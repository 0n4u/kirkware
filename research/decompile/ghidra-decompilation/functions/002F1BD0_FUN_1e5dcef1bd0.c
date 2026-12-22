/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1bd0
 * RVA: 0x2F1BD0
 * Ghidra symbol: FUN_1e5dcef1bd0
 * Signature: undefined FUN_1e5dcef1bd0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dcef1bd0(undefined8 param_1,float *param_2,int *param_3,float param_4,float param_5
                         )

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char *pcVar10;
  float **ppfVar11;
  float fVar12;
  float **ppfVar13;
  float *pfVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  longlong unaff_GS_OFFSET;
  float fVar18;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar19;
  float fVar20;
  int *local_res18;
  float local_res20 [2];
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar21;
  float *local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined1 local_198 [16];
  undefined8 local_188;
  ulonglong uStack_180;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  float *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  char local_138 [272];
  
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_1c0 = (float *)((ulonglong)local_1c0 & 0xffffffff00000000);
  local_res18 = param_3;
  local_res20[0] = param_4;
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if (cVar3 == '\0') {
    uVar8 = (*DAT_1e5dd3ea900)(param_1,param_2,param_3,local_res20[0],CONCAT44(uVar21,param_5));
    return uVar8;
  }
  local_168 = 0xc;
  uStack_160 = 0xf;
  local_178 = (char *)0x6572665f6373696d;
  uStack_170 = 0x6d616365;
  local_1c0 = (float *)CONCAT44(local_1c0._4_4_,1);
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_158);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_1e5dcef1d23:
    bVar1 = false;
  }
  else {
    local_198 = ZEXT816(0);
    local_188 = 0;
    uStack_180 = 0;
    pcVar10 = (char *)FUN_1e5dcc108e0(0x20);
    local_198._0_8_ = pcVar10;
    local_188 = 0x10;
    uStack_180 = 0x1f;
    builtin_strncpy(pcVar10,"misc_freecam_key",0x11);
    cVar3 = FUN_1e5dcc065e0(local_198,0);
    if (cVar3 == '\0') goto LAB_1e5dcef1d23;
    bVar1 = true;
  }
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < ((longlong)local_178 - *(longlong *)((longlong)local_178 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  if (*param_3 < 1) {
    iVar5 = (**(code **)(*DAT_1e5dd3ea820 + 0x10))(DAT_1e5dd3ea820,0);
    uVar19 = extraout_XMM0_Qa_00;
  }
  else {
    iVar5 = (**(code **)(*DAT_1e5dd3ea820 + 0x10))(DAT_1e5dd3ea820,1);
    uVar19 = extraout_XMM0_Qa;
  }
  param_3[8] = iVar5;
  DAT_1e5dd3d4a81 = 1;
  FUN_1e5dcc0cf00(uVar19,local_res20,&param_5);
  if (((byte)param_3[8] & 0x21) == 0x21) {
    uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar9 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
    if ((plVar9 != (longlong *)0x0) &&
       (plVar9 = (longlong *)(**(code **)(*plVar9 + 0x8b8))(plVar9), plVar9 != (longlong *)0x0)) {
      pcVar10 = (char *)(**(code **)(*plVar9 + 0xb10))(plVar9);
      iVar5 = strcmp(pcVar10,"weapon_physgun");
      if (iVar5 == 0) {
        DAT_1e5dd3d4a94 = '\x01';
      }
    }
  }
  uVar8 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
       DAT_1e5dd77f27c) && (FUN_1e5dd09be68(&DAT_1e5dd77f27c), DAT_1e5dd77f27c == -1)) {
    DAT_1e5dd77f270 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_pitch");
    _Init_thread_footer(&DAT_1e5dd77f27c);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar8 * 8) + 0x10) <
       DAT_1e5dd77f278) && (FUN_1e5dd09be68(&DAT_1e5dd77f278), DAT_1e5dd77f278 == -1)) {
    DAT_1e5dd77f268 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"m_yaw");
    _Init_thread_footer(&DAT_1e5dd77f278);
  }
  fVar20 = param_5;
  fVar18 = local_res20[0];
  fVar7 = (float)((uint)DAT_1e5dd77f270 ^ *(uint *)(DAT_1e5dd77f270 + 0x54));
  fVar12 = (float)((uint)DAT_1e5dd77f268 ^ *(uint *)(DAT_1e5dd77f268 + 0x54));
  if (bVar1) {
    local_res20[0] = 0.0;
    param_5 = 0.0;
  }
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,DAT_1e5dd3d4a90);
  fVar20 = fVar20 * fVar7 + (float)DAT_1e5dd3d4a88;
  fVar18 = DAT_1e5dd3d4a88._4_4_ - fVar18 * fVar12;
  local_1b8 = (float *)CONCAT44(fVar18,fVar20);
  local_158 = (float *)CONCAT44(local_158._4_4_,0x42b20000);
  local_1c0 = (float *)CONCAT44(local_1c0._4_4_,0xc2b20000);
  ppfVar13 = &local_1c0;
  if (-89.0 <= fVar20) {
    ppfVar13 = (float **)&local_1b8;
  }
  ppfVar11 = &local_158;
  if (fVar20 <= 89.0) {
    ppfVar11 = ppfVar13;
  }
  uVar6 = *(undefined4 *)ppfVar11;
  fVar18 = (float)FUN_1e5dd167440(fVar18 + 180.0);
  if (fVar18 < 0.0) {
    fVar18 = fVar18 + 360.0;
  }
  DAT_1e5dd3d4a88._4_4_ = fVar18 - 180.0;
  DAT_1e5dd3d4a90 = 0;
  DAT_1e5dd3d4a88._0_4_ = (float)uVar6;
  if (DAT_1e5dd3d4a94 == '\0') {
    local_198 = ZEXT416(0);
    local_188 = 0;
    uStack_180 = 0;
    pcVar10 = (char *)FUN_1e5dcc108e0(0x20);
    local_198._0_8_ = pcVar10;
    local_188 = 0x1a;
    uStack_180 = 0x1f;
    builtin_strncpy(pcVar10,"exploits_cusercmd_override",0x1b);
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
    cVar3 = *(char *)(*plVar9 + 0x30);
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (local_198._0_8_ - *(longlong *)(local_198._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar3 == '\0') {
      local_198 = ZEXT816(0);
      local_188 = 0;
      uStack_180 = 0;
      pcVar10 = (char *)FUN_1e5dcc108e0(0x20);
      local_198._0_8_ = pcVar10;
      local_188 = 0x12;
      uStack_180 = 0x1f;
      builtin_strncpy(pcVar10,"rage_visualization",0x13);
      local_1c0 = (float *)CONCAT44(local_1c0._4_4_,2);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1b8,local_198);
      if ((*(int *)(*plVar9 + 0x30) == 0) && (DAT_1e5dd3d4a9c != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (0xf < uStack_180) {
        FUN_1e5dcc11830(local_198,local_198._0_8_);
      }
      if (bVar1) {
        local_res20[0] = 0.0;
        param_5 = 0.0;
      }
      DAT_1e5dd3d4a7c = param_2[2];
      fVar20 = fVar7 * param_5 + *param_2;
      fVar18 = param_2[1] - fVar12 * local_res20[0];
      param_3[2] = (int)fVar20;
      param_3[3] = (int)fVar18;
      param_3[4] = (int)DAT_1e5dd3d4a7c;
      DAT_1e5dd3d4a74 = CONCAT44(fVar18,fVar20);
    }
    else {
      param_3[2] = (int)(fVar7 * param_5 + (float)DAT_1e5dd3d4a74);
      param_3[3] = (int)(DAT_1e5dd3d4a74._4_4_ - fVar12 * local_res20[0]);
      param_3[4] = (int)DAT_1e5dd3d4a7c;
      DAT_1e5dd3d4a74 = *(undefined8 *)(param_3 + 2);
      DAT_1e5dd3d4a7c = (float)param_3[4];
    }
    FUN_1e5dcc05c50(param_3 + 2);
    param_3[4] = (int)DAT_1e5dd3d4a7c;
    DAT_1e5dd3d4a74 = *(undefined8 *)(param_3 + 2);
    DAT_1e5dd3d4a7c = (float)param_3[4];
    DAT_1e5dd3d4aa0 = local_res20[0];
    _DAT_1e5dd3d4aa4 = param_5;
    *(short *)(param_3 + 0xc) = (short)(int)local_res20[0];
    *(short *)((longlong)param_3 + 0x32) = (short)(int)param_5;
    local_158 = &param_5;
    local_1c0 = local_res20;
    ppfVar13 = &local_158;
    local_1b8 = param_2;
    uVar19 = FUN_1e5dcef3340(2,&local_1b8,&local_res18,&local_1c0,ppfVar13);
    uVar21 = (undefined4)((ulonglong)ppfVar13 >> 0x20);
    FUN_1e5dcc510a0(uVar19,2);
    FUN_1e5dcefc560(param_3);
    local_res20[0] = (float)(int)(short)param_3[0xc];
    param_5 = (float)(int)*(short *)((longlong)param_3 + 0x32);
    DAT_1e5dd3d4a84 = param_3[8];
    _DAT_1e5dd3ce9a4 = *(undefined8 *)(param_3 + 2);
    DAT_1e5dd3ce9ac = param_3[4];
    param_3[0xc] = 0;
    fVar18 = (float)param_3[4];
    fVar20 = (float)param_3[3];
    *param_2 = (float)param_3[2];
    param_2[1] = fVar20;
    param_2[2] = fVar18;
  }
  param_3[8] = 0;
  DAT_1e5dd3d4a9d = '\0';
  bVar4 = (*DAT_1e5dd3ea900)(param_1,param_2,param_3,local_res20[0],CONCAT44(uVar21,param_5));
  if ((((float)param_3[2] == (float)DAT_1e5dd3d4a74) && ((float)param_3[3] == DAT_1e5dd3d4a74._4_4_)
      ) && ((float)param_3[4] == DAT_1e5dd3d4a7c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_148 = 0xe;
  uStack_140 = 0xf;
  local_158 = (float *)0x6661735f6373696d;
  uStack_150 = 0x65646f6d5f65;
  uVar16 = 4;
  local_1c0._0_4_ = 4;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
  if (((*(char *)(*plVar9 + 0x30) == '\0') || (!bVar1)) || (DAT_1e5dd3d4a80 != '\0')) {
LAB_1e5dcef24e9:
    bVar1 = false;
  }
  else {
    local_178 = (char *)0x0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_178 = (char *)FUN_1e5dcc108e0(0x20);
    local_168 = 0x1a;
    uStack_160 = 0x1f;
    builtin_strncpy(local_178,"exploits_cusercmd_override",0x1b);
    uVar16 = 0xc;
    local_1c0._0_4_ = 0xc;
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
    if (*(char *)(*plVar9 + 0x30) != '\0') goto LAB_1e5dcef24e9;
    bVar1 = true;
  }
  if ((uVar16 & 8) != 0) {
    uVar16 = uVar16 & 0xfffffff7;
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  }
  if (((uVar16 & 4) != 0) && (uVar16 = uVar16 & 0xfffffffb, 0xf < uStack_140)) {
    if ((0xfff < uStack_140 + 1) &&
       (0x1f < (ulonglong)((longlong)local_158 + (-8 - *(longlong *)(local_158 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    if (DAT_1e5dd3d4a9e == '\0') {
      local_198 = ZEXT816(0);
      local_188 = 0;
      uStack_180 = 0;
      pcVar10 = (char *)FUN_1e5dcc108e0(0x20);
      local_198._0_8_ = pcVar10;
      local_188 = 0x14;
      uStack_180 = 0x1f;
      builtin_strncpy(pcVar10,"misc_safe_mode_alert",0x15);
      uVar16 = uVar16 | 0x10;
      local_1c0._0_4_ = uVar16;
      plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
      if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcef261f;
      bVar1 = true;
    }
    else {
LAB_1e5dcef261f:
      bVar1 = false;
    }
    if (((uVar16 & 0x10) != 0) && (uVar16 = uVar16 & 0xffffffef, 0xf < uStack_180)) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (local_198._0_8_ - *(longlong *)(local_198._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar1) {
      local_138[0x60] = -0x21;
      local_138[0x61] = -0x75;
      local_138[0x62] = '?';
      local_138[99] = -0x60;
      local_138[100] = 'b';
      local_138[0x65] = -0x56;
      local_138[0x66] = -0x69;
      local_138[0x67] = 'Y';
      local_138[0x68] = -0x54;
      local_138[0x69] = -0x23;
      local_138[0x6a] = '\x01';
      local_138[0x6b] = -0x7b;
      local_138[0x6c] = 'c';
      local_138[0x6d] = -0x3f;
      local_138[0x6e] = ')';
      local_138[0x6f] = 'q';
      local_138[0x70] = ')';
      local_138[0x71] = 'R';
      local_138[0x72] = -0x33;
      local_138[0x73] = -0x6e;
      local_138[0x74] = -0x10;
      local_138[0x75] = '\v';
      local_138[0x76] = -0x4c;
      local_138[0x77] = 'B';
      local_138[0x78] = -0x22;
      local_138[0x79] = -0x42;
      local_138[0x7a] = 'K';
      local_138[0x7b] = '0';
      local_138[0x7c] = -0x6f;
      local_138[0x7d] = 'L';
      local_138[0x7e] = -0x67;
      local_138[0x7f] = 'i';
      local_138[0x80] = '\x03';
      local_138[0x81] = '&';
      local_138[0x82] = -0x35;
      local_138[0x83] = -0xf;
      local_138[0x84] = -0x5a;
      local_138[0x85] = -0x61;
      local_138[0x86] = '\x1a';
      local_138[0x87] = -0x49;
      local_138[0x88] = -0x60;
      local_138[0x89] = -0x50;
      local_138[0x8a] = '6';
      local_138[0x8b] = '\n';
      local_138[0x8c] = -0x29;
      local_138[0x8d] = -8;
      local_138[0x8e] = '\x1e';
      local_138[0x8f] = 'W';
      local_138[0x90] = '}';
      local_138[0x91] = -0x1d;
      local_138[0x92] = 'h';
      local_138[0x93] = -0x25;
      local_138[0x94] = -0x7c;
      local_138[0x95] = -0x7a;
      local_138[0x96] = -0x45;
      local_138[0x97] = '\'';
      local_138[0x98] = -0x2e;
      local_138[0x99] = -0xf;
      local_138[0x9a] = 'L';
      local_138[0x9b] = -0x6b;
      local_138[0x9c] = '\x15';
      local_138[0x9d] = -10;
      local_138[0x9e] = -0x79;
      local_138[0x9f] = -0xb;
      local_138[0xa0] = -0x79;
      local_138[0xa1] = -0x40;
      local_138[0xa2] = '\v';
      local_138[0xa3] = '\\';
      local_138[0xa4] = -0x26;
      local_138[0xa5] = '\x15';
      local_138[0xa6] = -0x75;
      local_138[0xa7] = '\r';
      local_138[0xa8] = -0x2c;
      local_138[0xa9] = ';';
      local_138[0xaa] = -0x7a;
      local_138[0xab] = 'b';
      local_138[0xac] = ';';
      local_138[0xad] = '\x05';
      local_138[0xae] = '\x14';
      local_138[0xaf] = -0x7a;
      local_138[0xb0] = 'q';
      local_138[0xb1] = -0x36;
      local_138[0xb2] = 'f';
      local_138[0xb3] = 'K';
      local_138[0xb4] = -0x18;
      local_138[0xb5] = 'A';
      local_138[0xb6] = '\n';
      local_138[0xb7] = -0x2b;
      local_138[0xb8] = -0x5a;
      local_138[0xb9] = 'g';
      local_138[0xba] = '=';
      local_138[0xbb] = -0x77;
      local_138[0xbc] = -0x37;
      local_138[0xbd] = -0x4b;
      local_138[0xbe] = -0x20;
      local_138[0xbf] = -0x5d;
      builtin_strncpy(local_138,
                      "[safe mode] unexpected input override detected - cusercmd modifications blocked for safety!"
                      ,0x5c);
      local_138[0x5c] = '\0';
      local_138[0x5d] = '\0';
      local_138[0x5e] = '\0';
      local_138[0x5f] = '\0';
      local_1b8 = (float *)0x0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      lVar15 = -1;
      do {
        lVar2 = lVar15 + 1;
        lVar15 = lVar15 + 1;
      } while (local_138[lVar2] != '\0');
      FUN_1e5dcc0ca90(&local_1b8,local_138);
      pfVar14 = (float *)&local_1b8;
      if (0xf < uStack_1a0) {
        pfVar14 = local_1b8;
      }
      FUN_1e5dce826e0(pfVar14,1);
      pfVar14 = (float *)&local_1b8;
      if (0xf < uStack_1a0) {
        pfVar14 = local_1b8;
      }
      FUN_1e5dce7cd20(pfVar14,1);
      DAT_1e5dd3d4a9e = '\x01';
      if (0xf < uStack_1a0) {
        if ((0xfff < uStack_1a0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - *(longlong *)(local_1b8 + -2)))))
        goto LAB_1e5dcef30dd;
        thunk_FUN_1e5dcd2e250();
      }
      DAT_1e5dd3d4a94 = '\x01';
    }
    else {
      DAT_1e5dd3d4a94 = '\x01';
    }
  }
  local_148 = 0xe;
  uStack_140 = 0xf;
  local_158 = (float *)0x6661735f6373696d;
  uStack_150 = 0x65646f6d5f65;
  uVar17 = uVar16 | 0x20;
  local_1c0._0_4_ = uVar17;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
  if (((*(char *)(*plVar9 + 0x30) == '\0') || (bVar4 == 0)) || (DAT_1e5dd3d4a9d == '\0')) {
LAB_1e5dcef2ad6:
    bVar1 = false;
  }
  else {
    local_178 = (char *)0x0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_178 = (char *)FUN_1e5dcc108e0(0x20);
    local_168 = 0x1a;
    uStack_160 = 0x1f;
    builtin_strncpy(local_178,"exploits_cusercmd_override",0x1b);
    uVar17 = uVar16 | 0x60;
    local_1c0._0_4_ = uVar17;
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
    if (*(char *)(*plVar9 + 0x30) != '\0') goto LAB_1e5dcef2ad6;
    bVar1 = true;
  }
  if ((uVar17 & 0x40) != 0) {
    uVar17 = uVar17 & 0xffffffbf;
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  }
  if (((uVar17 & 0x20) != 0) && (uVar17 = uVar17 & 0xffffffdf, 0xf < uStack_140)) {
    if ((0xfff < uStack_140 + 1) &&
       (0x1f < (ulonglong)((longlong)local_158 + (-8 - *(longlong *)(local_158 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar1) {
    if (DAT_1e5dd3d4a94 == '\0') {
      *(undefined8 *)(param_3 + 2) = *(undefined8 *)param_2;
      param_3[4] = (int)param_2[2];
      if (*param_3 == 0) {
        *(undefined8 *)(param_3 + 2) = DAT_1e5dd3d4a74;
        fVar18 = DAT_1e5dd3d4a7c;
      }
      else {
        *(undefined8 *)(param_3 + 2) = _DAT_1e5dd3d4a68;
        fVar18 = DAT_1e5dd3d4a70;
      }
      param_3[4] = (int)fVar18;
    }
    goto LAB_1e5dcef2f9c;
  }
  if (DAT_1e5dd3d4a9e == '\0') {
    local_198 = ZEXT816(0);
    local_188 = 0;
    uStack_180 = 0;
    pcVar10 = (char *)FUN_1e5dcc108e0(0x20);
    local_198._0_8_ = pcVar10;
    local_188 = 0x14;
    uStack_180 = 0x1f;
    builtin_strncpy(pcVar10,"misc_safe_mode_alert",0x15);
    uVar17 = uVar17 | 0x80;
    local_1c0._0_4_ = uVar17;
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
    if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcef2c0c;
    bVar1 = true;
  }
  else {
LAB_1e5dcef2c0c:
    bVar1 = false;
  }
  if (((char)uVar17 < '\0') && (0xf < uStack_180)) {
    if ((0xfff < uStack_180 + 1) &&
       (0x1f < (local_198._0_8_ - *(longlong *)(local_198._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    local_138[0x60] = -0x21;
    local_138[0x61] = -0x75;
    local_138[0x62] = '?';
    local_138[99] = -0x60;
    local_138[100] = 'b';
    local_138[0x65] = -0x56;
    local_138[0x66] = -0x69;
    local_138[0x67] = 'Y';
    local_138[0x68] = -0x54;
    local_138[0x69] = -0x23;
    local_138[0x6a] = '\x01';
    local_138[0x6b] = -0x7b;
    local_138[0x6c] = 'c';
    local_138[0x6d] = -0x3f;
    local_138[0x6e] = ')';
    local_138[0x6f] = 'q';
    local_138[0x70] = ')';
    local_138[0x71] = 'R';
    local_138[0x72] = -0x33;
    local_138[0x73] = -0x6e;
    local_138[0x74] = -0x10;
    local_138[0x75] = '\v';
    local_138[0x76] = -0x4c;
    local_138[0x77] = 'B';
    local_138[0x78] = -0x22;
    local_138[0x79] = -0x42;
    local_138[0x7a] = 'K';
    local_138[0x7b] = '0';
    local_138[0x7c] = -0x6f;
    local_138[0x7d] = 'L';
    local_138[0x7e] = -0x67;
    local_138[0x7f] = 'i';
    local_138[0x80] = '\x03';
    local_138[0x81] = '&';
    local_138[0x82] = -0x35;
    local_138[0x83] = -0xf;
    local_138[0x84] = -0x5a;
    local_138[0x85] = -0x61;
    local_138[0x86] = '\x1a';
    local_138[0x87] = -0x49;
    local_138[0x88] = -0x60;
    local_138[0x89] = -0x50;
    local_138[0x8a] = '6';
    local_138[0x8b] = '\n';
    local_138[0x8c] = -0x29;
    local_138[0x8d] = -8;
    local_138[0x8e] = '\x1e';
    local_138[0x8f] = 'W';
    local_138[0x90] = '}';
    local_138[0x91] = -0x1d;
    local_138[0x92] = 'h';
    local_138[0x93] = -0x25;
    local_138[0x94] = -0x7c;
    local_138[0x95] = -0x7a;
    local_138[0x96] = -0x45;
    local_138[0x97] = '\'';
    local_138[0x98] = -0x2e;
    local_138[0x99] = -0xf;
    local_138[0x9a] = 'L';
    local_138[0x9b] = -0x6b;
    local_138[0x9c] = '\x15';
    local_138[0x9d] = -10;
    local_138[0x9e] = -0x79;
    local_138[0x9f] = -0xb;
    local_138[0xa0] = -0x79;
    local_138[0xa1] = -0x40;
    local_138[0xa2] = '\v';
    local_138[0xa3] = '\\';
    local_138[0xa4] = -0x26;
    local_138[0xa5] = '\x15';
    local_138[0xa6] = -0x75;
    local_138[0xa7] = '\r';
    local_138[0xa8] = -0x2c;
    local_138[0xa9] = ';';
    local_138[0xaa] = -0x7a;
    local_138[0xab] = 'b';
    local_138[0xac] = ';';
    local_138[0xad] = '\x05';
    local_138[0xae] = '\x14';
    local_138[0xaf] = -0x7a;
    local_138[0xb0] = 'q';
    local_138[0xb1] = -0x36;
    local_138[0xb2] = 'f';
    local_138[0xb3] = 'K';
    local_138[0xb4] = -0x18;
    local_138[0xb5] = 'A';
    local_138[0xb6] = '\n';
    local_138[0xb7] = -0x2b;
    local_138[0xb8] = -0x5a;
    local_138[0xb9] = 'g';
    local_138[0xba] = '=';
    local_138[0xbb] = -0x77;
    local_138[0xbc] = -0x37;
    local_138[0xbd] = -0x4b;
    local_138[0xbe] = -0x20;
    local_138[0xbf] = -0x5d;
    builtin_strncpy(local_138,
                    "[safe mode] unexpected input override detected - cusercmd modifications blocked for safety!"
                    ,0x5c);
    local_138[0x5c] = '\0';
    local_138[0x5d] = '\0';
    local_138[0x5e] = '\0';
    local_138[0x5f] = '\0';
    local_1b8 = (float *)0x0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar15 = -1;
    do {
      lVar2 = lVar15 + 1;
      lVar15 = lVar15 + 1;
    } while (local_138[lVar2] != '\0');
    FUN_1e5dcc0ca90(&local_1b8,local_138);
    pfVar14 = (float *)&local_1b8;
    if (0xf < uStack_1a0) {
      pfVar14 = local_1b8;
    }
    FUN_1e5dce826e0(pfVar14,1);
    pfVar14 = (float *)&local_1b8;
    if (0xf < uStack_1a0) {
      pfVar14 = local_1b8;
    }
    FUN_1e5dce7cd20(pfVar14,1);
    DAT_1e5dd3d4a9e = '\x01';
    if (0xf < uStack_1a0) {
      if ((0xfff < uStack_1a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - *(longlong *)(local_1b8 + -2))))) {
LAB_1e5dcef30dd:
        DAT_1e5dd3d4a9e = 1;
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  DAT_1e5dd3d4a94 = '\x01';
LAB_1e5dcef2f9c:
  local_1b8 = &param_5;
  local_158 = local_res20;
  local_1c0 = param_2;
  uVar19 = FUN_1e5dcef3340(3,&local_1c0,&local_res18,&local_158,&local_1b8);
  FUN_1e5dcc510a0(uVar19,3);
  return (ulonglong)bVar4;
}

