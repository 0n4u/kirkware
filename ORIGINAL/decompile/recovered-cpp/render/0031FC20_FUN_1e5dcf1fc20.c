/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1fc20
 * RVA: 0x31FC20
 * Ghidra symbol: FUN_1e5dcf1fc20
 * Signature: undefined FUN_1e5dcf1fc20(void)
 */

void FUN_1e5dcf1fc20(undefined8 param_1,undefined8 param_2,float *param_3,longlong param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong *plVar10;
  longlong *plVar11;
  float *pfVar12;
  longlong *plVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  float *pfVar19;
  longlong lVar20;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar21;
  undefined8 extraout_XMM0_Qa_00;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint local_228 [2];
  char *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong uStack_208;
  char local_200;
  char local_1ff;
  char local_1fe;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  uint local_1d8;
  longlong *local_1d0;
  char *local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  char *local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  ulonglong local_188 [4];
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  char *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  longlong *local_120;
  ulonglong local_118 [4];
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  
  local_1d8 = 0;
  local_228[0] = 0;
  if ((DAT_1e5dd3ce9bc != '\0') ||
     ((cVar6 = FUN_1e5dcc1d4b0(), cVar6 != '\0' && (DAT_1e5dd76bc70 == '\0'))))
  goto LAB_1e5dcf21a60;
  local_168 = 0x3f800000;
  local_164 = 0x3f800000;
  local_160 = 0x3f800000;
  if (param_3[0x11] == 0.0) goto LAB_1e5dcf21a60;
  plVar10 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))();
  uVar7 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar7);
  if ((plVar10 == (longlong *)0x0) || (plVar11 == (longlong *)0x0)) goto LAB_1e5dcf21a60;
  if (plVar10 == plVar11) {
    if ((((DAT_1e5dd76bc70 != '\0') && (cVar6 = FUN_1e5dcc1d4b0(), cVar6 != '\0')) &&
        (DAT_1e5dd3ce9c1 != '\0')) && (DAT_1e5dd3d4a1c != '\0')) {
      pfVar19 = (float *)&DAT_1e5dd3ce9f4;
      pfVar12 = (float *)&DAT_1e5dd3ce9f4;
      lVar20 = 0x100;
      lVar17 = 0x100;
      do {
        pfVar12[-4] = pfVar12[-4] + *param_3;
        *pfVar12 = *pfVar12 + param_3[1];
        pfVar12[4] = pfVar12[4] + param_3[2];
        pfVar12 = pfVar12 + 0xc;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      (*DAT_1e5dd423850)(param_1,param_2,param_3,&DAT_1e5dd3ce9d8);
      do {
        pfVar19[-4] = pfVar19[-4] - *param_3;
        *pfVar19 = *pfVar19 - param_3[1];
        pfVar19[4] = pfVar19[4] - param_3[2];
        pfVar19 = pfVar19 + 0xc;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      return;
    }
    goto LAB_1e5dcf21a60;
  }
  cVar6 = (**(code **)(*plVar10 + 0x420))(plVar10);
  if ((cVar6 == '\0') || (cVar6 = (**(code **)(*plVar10 + 0x418))(plVar10), cVar6 == '\0')) {
    plVar11 = (longlong *)(**(code **)(*plVar10 + 0x20))(plVar10);
    lVar17 = (**(code **)(*plVar11 + 0x10))(plVar11);
    if (*(int *)(lVar17 + 0x28) != 0x75) {
      plVar11 = (longlong *)(**(code **)(*plVar10 + 0x20))(plVar10);
      lVar17 = (**(code **)(*plVar11 + 0x10))(plVar11);
      if ((((*(int *)(lVar17 + 0x28) == 0x8a) && (*(longlong *)(param_3 + 8) != 0)) &&
          (lVar17 = *(longlong *)(*(longlong *)(param_3 + 8) + 8), lVar17 != 0)) &&
         (lVar17 = FUN_1e5dd0bde40(lVar17,"models/weapons/"), lVar17 != 0)) {
        DAT_1e5dd2f9e50 = FUN_1e5dcc07330(plVar10);
        if (DAT_1e5dd3e8fab == '\0') {
          if (DAT_1e5dd3e8fa8 == '\0') goto LAB_1e5dcf21a60;
          pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x30);
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x19;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"chams_hands_overlay_color",0x1a);
          plVar10 = (longlong *)FUN_1e5dcc200c0(0x72,&local_1a8,&local_220);
          (*pcVar4)(DAT_1e5dd3ea7f0,*plVar10 + 0x30);
          if (0xf < uStack_208) {
            FUN_1e5dcc11830(&local_220,local_220);
          }
          pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x19;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"chams_hands_overlay_color",0x1a);
          FUN_1e5dcc200c0(0x72,&local_1a8,&local_220);
          (*pcVar4)(DAT_1e5dd3ea7f0);
        }
        else {
          pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x30);
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x1a;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"chams_hands_material_color",0x1b);
          plVar10 = (longlong *)FUN_1e5dcc200c0(0x726f,&local_1a8);
          (*pcVar4)(DAT_1e5dd3ea7f0,*plVar10 + 0x30);
          if (0xf < uStack_208) {
            if ((0xfff < uStack_208 + 1) &&
               ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x1a;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"chams_hands_material_color",0x1b);
          FUN_1e5dcc200c0(0x726f,&local_1a8,&local_220);
          (*pcVar4)(DAT_1e5dd3ea7f0);
        }
        if (0xf < uStack_208) {
          FUN_1e5dcc11830(&local_220,local_220);
        }
        local_210 = 0;
        uStack_208 = 0xf;
        local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
        (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
        (**(code **)(*DAT_1e5dd3ea7f0 + 0x30))(DAT_1e5dd3ea7f0,&local_168);
        (**(code **)(*DAT_1e5dd3ea7f0 + 0x20))();
        return;
      }
      goto LAB_1e5dcf21a60;
    }
    DAT_1e5dd2f9e54 = FUN_1e5dcc07330();
    if (DAT_1e5dd3e8fa7 == '\0') {
      if (DAT_1e5dd3e8fa9 == '\0') goto LAB_1e5dcf21a60;
      pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x30);
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x20);
      local_210 = 0x1a;
      uStack_208 = 0x1f;
      builtin_strncpy(local_220,"chams_weapon_overlay_color",0x1b);
      plVar10 = (longlong *)FUN_1e5dcc200c0(0x726f,&local_1a8);
      (*pcVar4)(DAT_1e5dd3ea7f0,*plVar10 + 0x30);
      if (0xf < uStack_208) {
        if ((0xfff < uStack_208 + 1) &&
           ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x20);
      local_210 = 0x1a;
      uStack_208 = 0x1f;
      builtin_strncpy(local_220,"chams_weapon_overlay_color",0x1b);
      FUN_1e5dcc200c0(0x726f,&local_1a8);
      (*pcVar4)(DAT_1e5dd3ea7f0);
      if (uStack_208 < 0x10) goto LAB_1e5dcf2151a;
      if ((0xfff < uStack_208 + 1) &&
         ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x30);
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x20);
      local_210 = 0x1b;
      uStack_208 = 0x1f;
      builtin_strncpy(local_220,"chams_weapon_material_color",0x1c);
      plVar10 = (longlong *)FUN_1e5dcc200c0(0x6f6c,&local_1a8);
      (*pcVar4)(DAT_1e5dd3ea7f0,*plVar10 + 0x30);
      if (0xf < uStack_208) {
        if ((0xfff < uStack_208 + 1) &&
           ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x20);
      local_210 = 0x1b;
      uStack_208 = 0x1f;
      builtin_strncpy(local_220,"chams_weapon_material_color",0x1c);
      FUN_1e5dcc200c0(0x6f6c,&local_1a8);
      (*pcVar4)(DAT_1e5dd3ea7f0);
      if (uStack_208 < 0x10) goto LAB_1e5dcf2151a;
      if ((0xfff < uStack_208 + 1) &&
         ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
LAB_1e5dcf2151a:
    local_210 = 0;
    uStack_208 = 0xf;
    local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
    (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
    (**(code **)(*DAT_1e5dd3ea7f0 + 0x30))(DAT_1e5dd3ea7f0,&local_168);
    (**(code **)(*DAT_1e5dd3ea7f0 + 0x20))();
    return;
  }
  DAT_1e5dd3ea664 = 1;
  if ((((DAT_1e5dd76bc70 != '\0') && (cVar6 = FUN_1e5dcc1d4b0(), cVar6 != '\0')) &&
      ((DAT_1e5dd3ea106 != '\0' &&
       (((DAT_1e5dd3ea105 == '\0' && (0 < DAT_1e5dd2fa184)) &&
        (DAT_1e5dd2fa184 <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c))))))) &&
     (iVar8 = FUN_1e5dcc07330(plVar10), iVar8 == DAT_1e5dd2fa184)) {
    return;
  }
  local_220 = (char *)0x0;
  uStack_218 = 0;
  local_210 = 0;
  uStack_208 = 0;
  local_220 = (char *)FUN_1e5dcc108e0(0x20);
  local_210 = 0x1a;
  uStack_208 = 0x1f;
  builtin_strncpy(local_220,"esp_player_render_distance",0x1b);
  plVar13 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_158);
  local_228[0] = *(uint *)(*plVar13 + 0x30);
  if (0xf < uStack_208) {
    if ((0xfff < uStack_208 + 1) &&
       ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_228[0] != 0) {
    pfVar12 = (float *)(**(code **)(*plVar11 + 0x48))(plVar11);
    pfVar19 = (float *)(**(code **)(*plVar10 + 0x48))(plVar10);
    fVar22 = (*pfVar12 - *pfVar19) * (*pfVar12 - *pfVar19) +
             (pfVar12[1] - pfVar19[1]) * (pfVar12[1] - pfVar19[1]) +
             (pfVar12[2] - pfVar19[2]) * (pfVar12[2] - pfVar19[2]);
    if (fVar22 < 0.0) {
      fVar22 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar22 = SQRT(fVar22);
    }
    local_220 = (char *)0x0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    local_220 = (char *)FUN_1e5dcc108e0(0x20);
    local_210 = 0x1a;
    uStack_208 = 0x1f;
    builtin_strncpy(local_220,"esp_player_render_distance",0x1b);
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_158);
    local_228[0] = *(uint *)(*plVar11 + 0x30);
    if (0xf < uStack_208) {
      if ((0xfff < uStack_208 + 1) &&
         ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_210 = 0;
    uStack_208 = 0xf;
    local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
    if ((int)local_228[0] <= (int)fVar22) goto LAB_1e5dcf21a60;
  }
  local_228[0] = FUN_1e5dcc07330(plVar10);
  if ((-1 < (int)local_228[0]) && ((int)local_228[0] <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c))) {
    local_220 = (char *)0x0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    local_220 = (char *)FUN_1e5dcc108e0(0x20);
    local_210 = 0x11;
    uStack_208 = 0x1f;
    builtin_strncpy(local_220,"esp_player_ignore",0x12);
    plVar11 = (longlong *)FUN_1e5dcc0f9e0(0x65,&local_158);
    lVar17 = *plVar11 + 0x30;
    if (0xf < uStack_208) {
      if ((0xfff < uStack_208 + 1) &&
         ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_210 = 0;
    uStack_208 = 0xf;
    local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
    lVar20 = (longlong)(int)local_228[0] * 0x100;
    local_1ff = (&DAT_1e5dd4593d8)[lVar20];
    local_1fe = (&DAT_1e5dd4593d9)[lVar20];
    local_200 = (&DAT_1e5dd4593da)[lVar20];
    local_228[0] = 0;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 0;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (local_1ff != '\0')) goto LAB_1e5dcf21a60;
    }
    local_228[0] = 1;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 1;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (local_1fe != '\0')) goto LAB_1e5dcf21a60;
    }
    local_228[0] = 2;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 2;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (uVar9 = FUN_1e5dcc07430(plVar10), (uVar9 >> 0xf & 1) != 0))
      goto LAB_1e5dcf21a60;
    }
    local_228[0] = 3;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 3;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (*(char *)((longlong)plVar10 + 0x1fc) == '\b'))
      goto LAB_1e5dcf21a60;
    }
    local_228[0] = 4;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 4;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (local_200 != '\0')) goto LAB_1e5dcf21a60;
    }
    local_228[0] = 5;
    lVar20 = FUN_1e5dcc0ecd0(lVar17,local_228);
    if (lVar20 != 0) {
      local_228[0] = 5;
      pcVar14 = (char *)FUN_1e5dcc0ef20(lVar17,local_228);
      if ((*pcVar14 != '\0') && (pbVar15 = (byte *)FUN_1e5dcc07100(plVar10), (*pbVar15 & 0x20) != 0)
         ) goto LAB_1e5dcf21a60;
    }
  }
  if ((DAT_1e5dd3e8faa != '\0') && (DAT_1e5dd3ea0bb != '\0')) {
    iVar8 = FUN_1e5dcc07330(plVar10);
    uVar18 = (ulonglong)iVar8;
    if (0x80 < uVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc15010();
    }
    if (*(longlong *)(&DAT_1e5dd3d4b10 + uVar18 * 0x28) != 0) {
      param_4 = *(longlong *)
                 (*(longlong *)(&DAT_1e5dd3d4af8 + uVar18 * 0x28) +
                 (*(longlong *)(&DAT_1e5dd3d4b08 + uVar18 * 0x28) +
                  *(longlong *)(&DAT_1e5dd3d4b10 + uVar18 * 0x28) + -1 &
                 *(longlong *)(&DAT_1e5dd3d4b00 + uVar18 * 0x28) - 1U) * 8) + 0x24;
      goto LAB_1e5dcf21a60;
    }
  }
  lVar17 = 0;
  if (DAT_1e5dd76bc70 == '\0') {
LAB_1e5dcf203d6:
    bVar5 = false;
  }
  else {
    local_188[2] = 0xc;
    local_188[3] = 0xf;
    local_188[0] = 0x6e655f736d616863;
    local_188[1] = 0x656c6261;
    lVar17 = 1;
    local_1d8 = 1;
    local_228[0] = 1;
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_158);
    if ((*(char *)(*plVar11 + 0x30) == '\0') || (cVar6 = FUN_1e5dcc1d4b0(), cVar6 == '\0'))
    goto LAB_1e5dcf203d6;
    bVar5 = true;
  }
  if (lVar17 != 0) {
    local_1d8 = 0;
    if (0xf < local_188[3]) {
      if ((0xfff < local_188[3] + 1) &&
         (0x1f < (local_188[0] - *(longlong *)(local_188[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_188[2] = 0;
    local_188[3] = 0xf;
    local_188[0] = local_188[0] & 0xffffffffffffff00;
  }
  if (bVar5) {
    lVar17 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
    plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea818 + 0x330))();
    local_120 = plVar11;
    cVar6 = FUN_1e5dcc193e0(&DAT_1e5dd3ea0c0);
    if (((cVar6 != '\0') && (lVar17 != 0)) && (plVar11 != (longlong *)0x0)) {
      uVar7 = FUN_1e5dcc07400(plVar10);
      lVar17 = FUN_1e5dcc190e0(&DAT_1e5dd43e2a0,uVar7);
      uVar9 = *(uint *)(lVar17 + 0x20);
      local_188[2] = 0xd;
      local_188[3] = 0xf;
      local_188[0] = 0x766f5f736d616863;
      local_188[1] = 0x79616c7265;
      local_228[0] = uVar9;
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1f8,local_188);
      iVar8 = *(int *)(*plVar11 + 0x30);
      if (0xf < local_188[3]) {
        FUN_1e5dcc11830(local_188,local_188[0]);
      }
      local_188[2] = 0;
      local_188[3] = 0xf;
      local_188[0] = local_188[0] & 0xffffffffffffff00;
      if (iVar8 == 0) {
        local_1d0 = (longlong *)0x0;
      }
      else if (iVar8 == 1) {
        local_1d0 = DAT_1e5dd3ea0e0;
      }
      else if (iVar8 == 2) {
        local_1d0 = DAT_1e5dd3ea0e8;
      }
      else if (iVar8 == 3) {
        local_1d0 = DAT_1e5dd3ea0c0;
      }
      else if (iVar8 == 4) {
        local_1d0 = DAT_1e5dd3ea0f0;
      }
      else {
        local_1d0 = local_120;
      }
      local_118[2] = 0xe;
      local_118[3] = 0xf;
      local_118[0] = 0x616d5f736d616863;
      local_118[1] = 0x6c6169726574;
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1f8,local_118);
      iVar8 = *(int *)(*plVar11 + 0x30);
      if (0xf < local_118[3]) {
        FUN_1e5dcc11830(local_118,local_118[0]);
      }
      local_118[2] = 0;
      local_118[3] = 0xf;
      local_118[0] = local_118[0] & 0xffffffffffffff00;
      lVar17 = DAT_1e5dd3ea0c8;
      if (((iVar8 != 0) && (lVar17 = DAT_1e5dd3ea0d0, iVar8 != 1)) && (lVar17 = 0, iVar8 == 2)) {
        lVar17 = DAT_1e5dd3ea0d8;
      }
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_1a8 = (char *)0x0;
      uStack_1a0 = 0;
      local_198 = 0;
      uStack_190 = 0;
      local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
      local_198 = 0x1c;
      uStack_190 = 0x1f;
      builtin_strncpy(local_1a8,"chams_material_color_options",0x1d);
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1c8,&local_1a8);
      iVar8 = *(int *)(*plVar11 + 0x30);
      uVar21 = extraout_XMM0_Qa;
      if (0xf < uStack_190) {
        uVar21 = FUN_1e5dcc11830(&local_1a8,local_1a8);
      }
      local_198 = 0;
      uStack_190 = 0xf;
      local_1a8 = (char *)((ulonglong)local_1a8 & 0xffffffffffffff00);
      if (iVar8 == 0) {
        local_220 = (char *)0x0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_220 = (char *)FUN_1e5dcc108e0(0x20);
        local_210 = 0x14;
        uStack_208 = 0x1f;
        builtin_strncpy(local_220,"chams_material_color",0x15);
        FUN_1e5dcc200c0(0x726f6c6f,&local_1c8,&local_220);
        local_d8 = (char *)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = (char *)FUN_1e5dcc108e0(0x20);
        local_c8 = 0x14;
        uStack_c0 = 0x1f;
        builtin_strncpy(local_d8,"chams_material_color",0x15);
        FUN_1e5dcc200c0(0x726f6c6f,&local_1c8,&local_d8);
        uVar21 = FUN_1e5dcc0ca20(&local_148,"chams_material_color");
        FUN_1e5dcc200c0(uVar21,&local_1c8,&local_148);
        local_f8 = (char *)0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_f8 = (char *)FUN_1e5dcc108e0(0x20);
        local_e8 = 0x14;
        uStack_e0 = 0x1f;
        builtin_strncpy(local_f8,"chams_material_color",0x15);
        FUN_1e5dcc1e9a0(0x726f6c6f,&local_f8);
        FUN_1e5dcc19040(&local_1f8);
        uVar7 = (undefined4)local_1f8;
        uVar25 = local_1f8._4_4_;
        uVar24 = (undefined4)uStack_1f0;
        uVar23 = uStack_1f0._4_4_;
        FUN_1e5dcc10ce0(&local_f8);
        FUN_1e5dcc10ce0(&local_148);
        FUN_1e5dcc10ce0(&local_d8);
        if (0xf < uStack_208) {
          FUN_1e5dcc11830(&local_220,local_220);
        }
      }
      else if (iVar8 == 1) {
        puVar16 = (undefined4 *)FUN_1e5dcc1d440(uVar21,&local_1c8);
        uVar7 = *puVar16;
        uVar25 = puVar16[1];
        uVar24 = puVar16[2];
        uVar23 = puVar16[3];
      }
      else if (iVar8 == 2) {
        FUN_1e5dcc19040(&local_1f8,(float)(uVar9 & 0xff) / 255.0,
                        (float)(local_228[0] >> 8 & 0xff) / 255.0,
                        (float)(local_228[0] >> 0x10 & 0xff) / 255.0,0x3f800000);
        uVar24 = (undefined4)uStack_1f0;
        uVar25 = local_1f8._4_4_;
        uVar7 = (undefined4)local_1f8;
        uVar23 = uStack_1f0._4_4_;
      }
      else {
        uVar24 = (undefined4)uStack_1f0;
        uVar25 = local_1f8._4_4_;
        uVar7 = (undefined4)local_1f8;
        uVar23 = uStack_1f0._4_4_;
      }
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x30);
      local_210 = 0x26;
      uStack_208 = 0x2f;
      builtin_strncpy(local_220,"chams_material_color_override_priority",0x27);
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1c8,&local_220);
      uVar1 = *(undefined1 *)(*plVar11 + 0x30);
      local_148 = (char *)0x0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_148 = (char *)FUN_1e5dcc108e0(0x30);
      local_138 = 0x24;
      uStack_130 = 0x2f;
      builtin_strncpy(local_148,"chams_material_color_override_friend",0x25);
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1c8,&local_148);
      uVar2 = *(undefined1 *)(*plVar11 + 0x30);
      iVar8 = FUN_1e5dcc07330(plVar10);
      uVar3 = (&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100];
      local_1f8 = CONCAT44(uVar25,uVar7);
      uStack_1f0 = CONCAT44(uVar23,uVar24);
      iVar8 = FUN_1e5dcc07330(plVar10);
      puVar16 = (undefined4 *)
                FUN_1e5dcc19de0(&local_1a8,&local_1f8,(&DAT_1e5dd4593d8)[(longlong)iVar8 * 0x100],
                                uVar3,uVar2,uVar1);
      uVar7 = *puVar16;
      uVar25 = puVar16[1];
      uVar24 = puVar16[2];
      uVar23 = puVar16[3];
      FUN_1e5dcc10ce0(&local_148);
      if (0xf < uStack_208) {
        FUN_1e5dcc11830(&local_220,local_220);
      }
      local_b8 = uVar7;
      local_b4 = uVar25;
      local_b0 = uVar24;
      local_ac = uVar23;
      (**(code **)(*local_120 + 0x48))();
      (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
      if (lVar17 != 0) {
        (**(code **)(*DAT_1e5dd3ea7f0 + 0x30))(DAT_1e5dd3ea7f0,&local_b8);
        pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
        local_1c8 = (char *)0x0;
        uStack_1c0 = 0;
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1c8 = (char *)FUN_1e5dcc108e0(0x20);
        local_1b8 = 0x14;
        uStack_1b0 = 0x1f;
        builtin_strncpy(local_1c8,"chams_material_color",0x15);
        FUN_1e5dcc200c0(0x726f6c6f,&local_1a8,&local_1c8);
        (*pcVar4)(DAT_1e5dd3ea7f0);
        if (0xf < uStack_1b0) {
          FUN_1e5dcc11830(&local_1c8,local_1c8);
        }
        local_1b8 = 0;
        uStack_1b0 = 0xf;
        local_1c8 = (char *)((ulonglong)local_1c8 & 0xffffffffffffff00);
        (**(code **)(*DAT_1e5dd3ea808 + 8))(DAT_1e5dd3ea808,lVar17,0);
        (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
      }
      (**(code **)(*DAT_1e5dd3ea808 + 0xb8))(DAT_1e5dd3ea808,1);
      iVar8 = (**(code **)(*DAT_1e5dd3ea7f8 + 0x90))();
      local_1f8 = 0x3f8000003f800000;
      uStack_1f0 = 0x3f8000003f800000;
      FUN_1e5dcc1e820(local_118,(longlong)iVar8,&local_1f8);
      (**(code **)(*DAT_1e5dd3ea7f8 + 0xa0))(DAT_1e5dd3ea7f8,local_118[0]);
      (**(code **)(*DAT_1e5dd3ea7f8 + 0xb0))(DAT_1e5dd3ea7f8,0,0);
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_1c8 = (char *)0x0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1b8 = 0x1b;
      uStack_1b0 = 0x1f;
      builtin_strncpy(local_1c8,"chams_overlay_color_options",0x1c);
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1a8,&local_1c8);
      iVar8 = *(int *)(*plVar11 + 0x30);
      uVar21 = extraout_XMM0_Qa_00;
      if (0xf < uStack_1b0) {
        uVar21 = FUN_1e5dcc11830(&local_1c8,local_1c8);
      }
      local_1b8 = 0;
      uStack_1b0 = 0xf;
      local_1c8 = (char *)((ulonglong)local_1c8 & 0xffffffffffffff00);
      if (iVar8 == 0) {
        FUN_1e5dcc0ca60(&local_1f8,local_200);
        uVar21 = FUN_1e5dcc0ca90(&local_1f8,"chams_overlay_color",0x13);
        plVar11 = (longlong *)FUN_1e5dcc200c0(uVar21,&local_1a8,&local_1f8);
        uVar7 = *(undefined4 *)(*plVar11 + 0x30);
        local_220 = (char *)0x0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_220 = (char *)FUN_1e5dcc108e0(0x20);
        local_210 = 0x13;
        uStack_208 = 0x1f;
        builtin_strncpy(local_220,"chams_overlay_color",0x14);
        plVar11 = (longlong *)FUN_1e5dcc200c0(0x72,&local_1a8,&local_220);
        uVar25 = *(undefined4 *)(*plVar11 + 0x34);
        local_f8 = (char *)0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_f8 = (char *)FUN_1e5dcc108e0(0x20);
        local_e8 = 0x13;
        uStack_e0 = 0x1f;
        builtin_strncpy(local_f8,"chams_overlay_color",0x14);
        plVar11 = (longlong *)FUN_1e5dcc200c0(0x72,&local_1a8,&local_f8);
        uVar24 = *(undefined4 *)(*plVar11 + 0x38);
        local_d8 = (char *)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = (char *)FUN_1e5dcc108e0(0x20);
        local_c8 = 0x13;
        uStack_c0 = 0x1f;
        builtin_strncpy(local_d8,"chams_overlay_color",0x14);
        plVar11 = (longlong *)FUN_1e5dcc200c0(0x72,&local_1a8,&local_d8);
        uVar23 = *(undefined4 *)(*plVar11 + 0x3c);
        FUN_1e5dcc10ce0(&local_d8);
        FUN_1e5dcc10ce0(&local_f8);
        FUN_1e5dcc10ce0(&local_220);
        FUN_1e5dcc10ce0(&local_1f8);
      }
      else if (iVar8 == 1) {
        puVar16 = (undefined4 *)FUN_1e5dcc1d440(uVar21,&local_1a8);
        uVar7 = *puVar16;
        uVar25 = puVar16[1];
        uVar24 = puVar16[2];
        uVar23 = puVar16[3];
      }
      else if (iVar8 == 2) {
        FUN_1e5dcc19040(&local_1f8,(float)(uVar9 & 0xff) / 255.0,
                        (float)(local_228[0] >> 8 & 0xff) / 255.0,
                        (float)(local_228[0] >> 0x10 & 0xff) / 255.0,0x3f800000);
        uVar7 = (undefined4)local_1f8;
        uVar25 = local_1f8._4_4_;
        uVar24 = (undefined4)uStack_1f0;
        uVar23 = uStack_1f0._4_4_;
      }
      else {
        uVar7 = (undefined4)local_1f8;
        uVar25 = local_1f8._4_4_;
        uVar24 = (undefined4)uStack_1f0;
        uVar23 = uStack_1f0._4_4_;
      }
      local_220 = (char *)0x0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_220 = (char *)FUN_1e5dcc108e0(0x30);
      local_210 = 0x25;
      uStack_208 = 0x2f;
      builtin_strncpy(local_220,"chams_overlay_color_override_priority",0x26);
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8,&local_220);
      uVar1 = *(undefined1 *)(*plVar11 + 0x30);
      local_148 = (char *)0x0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_148 = (char *)FUN_1e5dcc108e0(0x30);
      local_138 = 0x23;
      uStack_130 = 0x2f;
      builtin_strncpy(local_148,"chams_overlay_color_override_friend",0x24);
      plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8,&local_148);
      uVar2 = *(undefined1 *)(*plVar11 + 0x30);
      iVar8 = FUN_1e5dcc07330(plVar10);
      uVar3 = (&DAT_1e5dd4593d9)[(longlong)iVar8 * 0x100];
      local_1f8 = CONCAT44(uVar25,uVar7);
      uStack_1f0 = CONCAT44(uVar23,uVar24);
      iVar8 = FUN_1e5dcc07330(plVar10);
      puVar16 = (undefined4 *)
                FUN_1e5dcc19de0(&local_1c8,&local_1f8,(&DAT_1e5dd4593d8)[(longlong)iVar8 * 0x100],
                                uVar3,uVar2,uVar1);
      uVar7 = *puVar16;
      uVar25 = puVar16[1];
      uVar24 = puVar16[2];
      uVar23 = puVar16[3];
      if (0xf < uStack_130) {
        FUN_1e5dcc11830(&local_148,local_148);
      }
      local_138 = 0;
      uStack_130 = 0xf;
      local_148 = (char *)((ulonglong)local_148 & 0xffffffffffffff00);
      if (0xf < uStack_208) {
        FUN_1e5dcc11830(&local_220,local_220);
      }
      local_1e8 = 0xd;
      uStack_1e0 = 0xf;
      local_1f8 = 0x766f5f736d616863;
      uStack_1f0 = 0x79616c7265;
      local_228[0] = local_1d8 | 2;
      local_158 = uVar7;
      local_154 = uVar25;
      local_150 = uVar24;
      local_14c = uVar23;
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1a8,&local_1f8);
      plVar10 = local_1d0;
      if ((*(int *)(*plVar11 + 0x30) < 1) || (local_1d0 == (longlong *)0x0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (0xf < uStack_1e0) {
        FUN_1e5dcc11830(&local_1f8,local_1f8);
      }
      local_1e8 = 0;
      uStack_1e0 = 0xf;
      local_1f8 = local_1f8 & 0xffffffffffffff00;
      if (bVar5) {
        (**(code **)(*DAT_1e5dd3ea7f0 + 0x30))(DAT_1e5dd3ea7f0,&local_158);
        pcVar4 = *(code **)(*DAT_1e5dd3ea7f0 + 0x20);
        local_220 = (char *)0x0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_220 = (char *)FUN_1e5dcc108e0(0x20);
        local_210 = 0x13;
        uStack_208 = 0x1f;
        builtin_strncpy(local_220,"chams_overlay_color",0x14);
        FUN_1e5dcc200c0(0x72,&local_1c8,&local_220);
        (*pcVar4)(DAT_1e5dd3ea7f0);
        if (0xf < uStack_208) {
          FUN_1e5dcc11830(&local_220,local_220);
        }
        local_210 = 0;
        uStack_208 = 0xf;
        local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
        (**(code **)(*DAT_1e5dd3ea808 + 8))(DAT_1e5dd3ea808,plVar10,0);
        (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
      }
      (**(code **)(*DAT_1e5dd3ea808 + 0xb8))(DAT_1e5dd3ea808,0);
      (**(code **)(*DAT_1e5dd3ea808 + 8))(DAT_1e5dd3ea808,0,0);
      (**(code **)(*DAT_1e5dd3ea7f0 + 0x30))(DAT_1e5dd3ea7f0,&local_168);
      (**(code **)(*DAT_1e5dd3ea7f0 + 0x20))();
      (**(code **)(*local_120 + 0x48))();
      FUN_1e5dcc20360(local_118);
      return;
    }
  }
LAB_1e5dcf21a60:
  (*DAT_1e5dd423850)(param_1,param_2,param_3,param_4);
  return;
}

