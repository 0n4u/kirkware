/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef4ed0
 * RVA: 0x2F4ED0
 * Ghidra symbol: FUN_1e5dcef4ed0
 * Signature: undefined FUN_1e5dcef4ed0(void)
 */

void FUN_1e5dcef4ed0(longlong *param_1,float param_2,float *param_3)

{
  bool bVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  longlong unaff_GS_OFFSET;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar12;
  undefined8 uVar9;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_258;
  float local_250;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined4 local_210;
  char *local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1bc;
  undefined8 uStack_1b4;
  undefined8 local_1ac;
  undefined8 uStack_1a4;
  undefined8 local_19c;
  undefined8 uStack_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined **local_d8;
  longlong *local_d0;
  undefined4 local_c0;
  
  local_208 = (char *)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_208 = (char *)FUN_1e5dcc108e0(0x30);
  local_1f8 = 0x20;
  uStack_1f0 = 0x2f;
  builtin_strncpy(local_208,"misc_auto_strafe_avoid_collision",0x21);
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_218);
  if ((((*(char *)(*plVar3 + 0x30) == '\0') || (param_1 == (longlong *)0x0)) ||
      (DAT_1e5dd3ea898 == (longlong *)0x0)) || (DAT_1e5dd3ea8b8 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) &&
       ((char *)0x1f < local_208 + (-8 - *(longlong *)(local_208 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((!bVar1) && (0.5 <= param_2)) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd77f2a0) &&
       (FUN_1e5dd09be68(&DAT_1e5dd77f2a0), DAT_1e5dd77f2a0 == -1)) {
      DAT_1e5dd77f2b0 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_maxspeed");
      _Init_thread_footer(&DAT_1e5dd77f2a0);
    }
    local_258 = 0;
    local_250 = 0.0;
    local_248 = 0.0;
    local_244 = *param_3;
    local_240 = 0.0;
    FUN_1e5dcc05f00(&local_248,&local_258);
    fVar19 = local_258._4_4_;
    fVar16 = (float)local_258;
    fVar13 = local_258._4_4_ * local_258._4_4_ + (float)local_258 * (float)local_258;
    if (0.0001 < fVar13) {
      fVar13 = fVar13 + 0.0;
      if (fVar13 < 0.0) {
        fVar13 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar13 = SQRT(fVar13);
      }
      fVar13 = fVar13 + 1.4013e-45;
      local_238 = 0.0 / fVar13;
      puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      local_258 = *puVar4;
      fVar15 = *(float *)(puVar4 + 1);
      fVar17 = (fVar16 / fVar13) * param_2;
      fVar18 = (fVar19 / fVar13) * param_2;
      param_2 = (0.0 / fVar13) * param_2;
      fVar14 = (float)*(double *)(DAT_1e5dd3ea8b8 + 0x28);
      fVar8 = (float)local_258;
      uVar2 = (ulonglong)local_258 >> 0x20;
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      local_160 = 0;
      local_158 = 0;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_218 = local_258;
      lVar5 = FUN_1e5dcc06cb0(param_1,"m_vecMaxs");
      if (lVar5 == 0) {
        uVar6 = 0;
        uVar7 = 0;
        uVar12 = 0;
      }
      else {
        uVar7 = (undefined4)*(undefined8 *)(lVar5 + (longlong)param_1);
        uVar12 = (undefined4)((ulonglong)*(undefined8 *)(lVar5 + (longlong)param_1) >> 0x20);
        uVar6 = *(undefined4 *)(lVar5 + 8 + (longlong)param_1);
      }
      lVar5 = FUN_1e5dcc06cb0(param_1,"m_vecMins");
      if (lVar5 == 0) {
        local_210 = 0;
        local_218 = 0;
      }
      else {
        local_218 = *(undefined8 *)(lVar5 + (longlong)param_1);
        local_210 = *(undefined4 *)(lVar5 + 8 + (longlong)param_1);
      }
      local_228 = CONCAT44(uVar12,uVar7);
      local_250 = fVar15;
      local_248 = fVar17 * fVar14 * 3.0 + fVar8;
      local_244 = fVar18 * fVar14 * 3.0 + (float)uVar2;
      local_240 = param_2 * fVar14 * 3.0 + fVar15;
      local_220 = uVar6;
      FUN_1e5dcdbf6e0(&local_178,&local_258,&local_248,&local_218,&local_228);
      local_d8 = &PTR_LAB_1e5dd243970;
      local_c0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      local_1c0 = 0;
      local_1bc = 0;
      uStack_1b4 = 0;
      local_1ac = 0;
      uStack_1a4 = 0;
      local_19c = 0;
      uStack_194 = 0;
      local_18c = 0;
      local_184 = 0;
      local_d0 = param_1;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_178,0x201400b,&local_d8,&local_1e8);
      if (((float)local_1bc < 1.0) && (ABS((float)local_1c8) < 0.0001)) {
        fVar15 = fVar18 * uStack_1d0._4_4_ + fVar17 * (float)uStack_1d0 + param_2 * (float)local_1c8
        ;
        fVar17 = fVar17 - (float)uStack_1d0 * fVar15;
        fVar18 = fVar18 - uStack_1d0._4_4_ * fVar15;
        fVar15 = uStack_1d0._4_4_ * fVar18 + (float)uStack_1d0 * fVar17 +
                 (param_2 - fVar15 * (float)local_1c8) * (float)local_1c8;
        if (fVar15 < 0.0) {
          if (-0.03125 <= fVar15) {
            fVar15 = -0.03125;
          }
          fVar17 = fVar17 - (float)uStack_1d0 * fVar15;
          fVar18 = fVar18 - uStack_1d0._4_4_ * fVar15;
        }
        if (0.0001 < fVar18 * fVar18 + fVar17 * fVar17) {
          uVar9 = FUN_1e5dd166610();
          auVar10._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
          auVar10._8_4_ = (undefined4)extraout_XMM0_Qb;
          auVar10._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
          fVar15 = (float)uVar9 * 57.295776;
          auVar10._0_4_ = fVar15;
          auVar11._4_12_ = auVar10._4_12_;
          auVar11._0_4_ = fVar15 - *param_3;
          FUN_1e5dd0c2070(auVar11._0_8_);
          if (DAT_1e5dd77f2b0 == 0) {
            fVar15 = 320.0;
          }
          else {
            fVar15 = (float)((uint)DAT_1e5dd77f2b0 ^ *(uint *)(DAT_1e5dd77f2b0 + 0x54));
          }
          fVar14 = *(float *)(param_1 + 0x715);
          if (fVar14 <= 0.0) {
            fVar14 = 18.0;
          }
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_108 = 0;
          local_100 = 0;
          local_f8 = 0;
          local_f0 = 0;
          fVar8 = (float)*(double *)(DAT_1e5dd3ea8b8 + 0x28);
          fVar17 = (fVar16 / fVar13) * fVar15 * fVar8;
          fVar13 = (fVar19 / fVar13) * fVar15 * fVar8;
          fVar8 = fVar15 * local_238 * fVar8;
          fVar20 = fVar17 + uStack_1e0._4_4_;
          fVar21 = fVar13 + (float)local_1d8;
          fVar16 = fVar8 + local_1d8._4_4_;
          fVar15 = uStack_1e0._4_4_ + 0.0;
          fVar18 = (float)local_1d8 + 0.0;
          fVar19 = fVar14 + 0.03125 + local_1d8._4_4_;
          lVar5 = FUN_1e5dcc06cb0(param_1,"m_vecMaxs");
          if (lVar5 == 0) {
            uVar6 = 0;
            uVar7 = 0;
            uVar12 = 0;
          }
          else {
            uVar7 = (undefined4)*(undefined8 *)(lVar5 + (longlong)param_1);
            uVar12 = (undefined4)((ulonglong)*(undefined8 *)(lVar5 + (longlong)param_1) >> 0x20);
            uVar6 = *(undefined4 *)(lVar5 + 8 + (longlong)param_1);
          }
          lVar5 = FUN_1e5dcc06cb0(param_1,"m_vecMins");
          if (lVar5 == 0) {
            local_220 = 0;
            local_228 = 0;
          }
          else {
            local_228 = *(undefined8 *)(lVar5 + (longlong)param_1);
            local_220 = *(undefined4 *)(lVar5 + 8 + (longlong)param_1);
          }
          local_218 = CONCAT44(uVar12,uVar7);
          local_258 = CONCAT44(fVar21,fVar20);
          local_250 = fVar16;
          local_248 = fVar15 + fVar17;
          local_244 = fVar18 + fVar13;
          local_240 = fVar19 + fVar8;
          local_210 = uVar6;
          FUN_1e5dcdbf6e0(&local_128,&local_258,&local_248,&local_228,&local_218);
          (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                    (DAT_1e5dd3ea898,&local_128,0x201400b,&local_d8,&local_1e8);
          if ((uStack_1b4._3_1_ == '\0') || (uStack_1b4._2_1_ != '\0')) {
            fVar16 = (float)FUN_1e5dd0c2070();
            *param_3 = fVar16;
          }
        }
      }
    }
  }
  return;
}

