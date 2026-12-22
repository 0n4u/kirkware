/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda56e0
 * RVA: 0x1A56E0
 * Ghidra symbol: FUN_1e5dcda56e0
 * Signature: undefined FUN_1e5dcda56e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda56e0(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  longlong *plVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  bool bVar15;
  float fVar16;
  longlong lVar17;
  longlong unaff_GS_OFFSET;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_res18 [2];
  int local_res20;
  undefined8 local_1d8;
  float local_1d0;
  undefined1 local_1c8 [16];
  undefined1 local_1b8 [16];
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float local_198 [4];
  longlong local_188;
  float local_180;
  longlong local_178;
  float local_170;
  undefined4 uStack_16c;
  undefined8 local_158;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  longlong local_118;
  longlong local_110;
  undefined1 local_100 [32];
  undefined8 local_e0;
  
  local_res18[0] = 0.0;
  if (DAT_1e5dd769ac0 == '\0') {
    return;
  }
  if (DAT_1e5dd769ad0 == '\0') {
    return;
  }
  if (DAT_1e5dd769b5c == '\0') {
    return;
  }
  if (DAT_1e5dd769c18 != '\0') {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (DAT_1e5dd3ea8b8 == 0) {
    return;
  }
  if (param_1 == (longlong *)0x0) {
    return;
  }
  cVar3 = (**(code **)(*param_1 + 0x418))();
  if (cVar3 == '\0') {
    return;
  }
  if (DAT_1e5dd76942d != '\0') {
    return;
  }
  DAT_1e5dd769c54 = FUN_1e5dcda2230(param_1);
  if (DAT_1e5dd769bc8 == DAT_1e5dd769bd0) {
    if (DAT_1e5dd769bb0 == DAT_1e5dd769bb8) {
      return;
    }
    bVar18 = false;
    if (DAT_1e5dd76967b == '\0') {
      uVar11 = (ulonglong)DAT_1e5dd769c50;
      if (uVar11 < (ulonglong)
                   (((longlong)DAT_1e5dd769bb8 - (longlong)DAT_1e5dd769bb0 >> 2) *
                   -0x5555555555555555)) {
        if (DAT_1e5dd76bd18 != '\0') {
          DAT_1e5dd769b5d = 1;
          DAT_1e5dd769ba0 = *(undefined8 *)((longlong)DAT_1e5dd769bb0 + uVar11 * 0xc);
          DAT_1e5dd769ba8 = (float)*(undefined4 *)((longlong)DAT_1e5dd769bb0 + uVar11 * 0xc + 8);
          DAT_1e5dd769c50 = DAT_1e5dd769c50 + 1;
          DAT_1e5dd76bd18 = 0;
          return;
        }
        return;
      }
      local_1c8 = ZEXT816(0);
      local_1b8 = ZEXT816(0);
      pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
      local_1c8._0_8_ = pcVar5;
      local_1b8._8_8_ = 0x1f;
      local_1b8._0_8_ = 0x1d;
      builtin_strncpy(pcVar5,"misc_pathfinder_walk_to_start",0x1e);
      bVar15 = true;
      plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178,local_1c8);
      bVar18 = true;
      if (*(char *)(*plVar6 + 0x30) != '\0') {
        bVar18 = true;
        goto LAB_1e5dcda5901;
      }
    }
    bVar15 = bVar18;
    bVar18 = false;
LAB_1e5dcda5901:
    if ((bVar15) && (0xf < (ulonglong)local_1b8._8_8_)) {
      FUN_1e5dcc11830(local_1c8,local_1c8._0_8_);
    }
    if (bVar18) {
      puVar10 = DAT_1e5dd769bb8;
      puVar13 = DAT_1e5dd769bb0;
      if (DAT_1e5dd769bb0 != DAT_1e5dd769bb8) {
        do {
          puVar12 = (undefined8 *)((longlong)puVar10 + -0xc);
          if (puVar13 == puVar12) {
            DAT_1e5dd769c50 = 1;
            return;
          }
          uVar24 = *puVar13;
          uVar1 = *(undefined4 *)(puVar13 + 1);
          *puVar13 = *puVar12;
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)((longlong)puVar10 + -4);
          *puVar12 = uVar24;
          *(undefined4 *)((longlong)puVar10 + -4) = uVar1;
          puVar13 = (undefined8 *)((longlong)puVar13 + 0xc);
          puVar10 = puVar12;
        } while (puVar13 != puVar12);
      }
      DAT_1e5dd769c50 = 1;
      return;
    }
    return;
  }
  FUN_1e5dcc57020(&local_118);
  for (; local_118 != local_110; local_118 = local_118 + 0x28) {
    FUN_1e5dcc0f400(&local_178,local_118);
    local_158 = *(undefined8 *)(local_118 + 0x20);
    local_1b8._8_8_ = 0xf;
    local_1b8._0_8_ = 0xd;
    local_1c8._8_4_ = 0x6e696b6c;
    local_1c8._0_8_ = 0x61775f7472617473;
    local_1c8[0xc] = 0x67;
    local_1c8._13_3_ = 0;
    FUN_1e5dcd4ce20(DAT_1e5dd769670,local_158,local_1c8);
    FUN_1e5dcc10ce0(&local_178);
  }
  lVar14 = *(longlong *)DAT_1e5dd769bc8;
  fVar25 = DAT_1e5dd769bc8[2];
  local_1d0 = fVar25;
  pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
  fVar25 = fVar25 - pfVar7[2];
  fVar21 = (float)((ulonglong)lVar14 >> 0x20) - pfVar7[1];
  local_1d8._0_4_ = (float)lVar14;
  fVar25 = ((float)local_1d8 - *pfVar7) * ((float)local_1d8 - *pfVar7) + fVar21 * fVar21 +
           fVar25 * fVar25;
  local_1d8 = lVar14;
  if (fVar25 < 0.0) {
    fVar25 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar25 = SQRT(fVar25);
  }
  pfVar7 = DAT_1e5dd769bd0;
  pfVar9 = DAT_1e5dd769bc8;
  if (DAT_1e5dd769bc8 == DAT_1e5dd769bd0) goto LAB_1e5dcda6cc6;
  do {
    pfVar8 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar21 = (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
             (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8) +
             (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]);
    if (fVar21 < 0.0) {
      fVar21 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar21 = SQRT(fVar21);
    }
    pfVar8 = DAT_1e5dd769bc8;
    if (fVar21 < fVar25) {
      local_1d8 = *(longlong *)pfVar9;
      local_1d0 = pfVar9[2];
      fVar25 = fVar21;
    }
    fVar21 = local_1d0;
    pfVar9 = pfVar9 + 3;
  } while (pfVar9 != pfVar7);
  fVar29 = local_1d8._4_4_;
  fVar25 = (float)local_1d8;
  lVar14 = DAT_1e5dd769be8;
  lVar17 = DAT_1e5dd769c60;
  if (DAT_1e5dd769bc8 == DAT_1e5dd769bd0) goto LAB_1e5dcda6cc6;
  do {
    pfVar9 = DAT_1e5dd769bd0;
    pfVar7 = DAT_1e5dd769bd0 + -3;
    fVar28 = (*pfVar7 - fVar25) * (*pfVar7 - fVar25) +
             (DAT_1e5dd769bd0[-2] - fVar29) * (DAT_1e5dd769bd0[-2] - fVar29) +
             (DAT_1e5dd769bd0[-1] - fVar21) * (DAT_1e5dd769bd0[-1] - fVar21);
    if (fVar28 < 0.0) {
      fVar28 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar28 = SQRT(fVar28);
    }
    fVar16 = local_res18[0];
    if (fVar28 < 0.01) break;
    if (DAT_1e5dd769c58 != lVar17) {
      lVar17 = lVar17 + -4;
      DAT_1e5dd769c60 = lVar17;
    }
    if (DAT_1e5dd769be0 != lVar14) {
      lVar14 = lVar14 + -0xc;
      DAT_1e5dd769be8 = lVar14;
    }
    pfVar9 = pfVar7;
    DAT_1e5dd769bd0 = pfVar7;
  } while (pfVar8 != pfVar7);
  if (pfVar8 == pfVar9) goto LAB_1e5dcda6cc6;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e750) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76e750), pfVar9 = DAT_1e5dd769bd0, DAT_1e5dd76e750 == -1)) {
    DAT_1e5dd76e768 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_forwardspeed");
    _Init_thread_footer(&DAT_1e5dd76e750);
    pfVar9 = DAT_1e5dd769bd0;
  }
  if (DAT_1e5dd76e768 == 0) {
    fVar25 = 450.0;
  }
  else {
    fVar25 = (float)((uint)DAT_1e5dd76e768 ^ *(uint *)(DAT_1e5dd76e768 + 0x54));
  }
  if (*(double *)(DAT_1e5dd3ea8b8 + 0x28) <= 0.0) {
    dVar23 = 0.0;
  }
  else {
    dVar23 = (double)fVar25 * *(double *)(DAT_1e5dd3ea8b8 + 0x28);
  }
  local_138 = (float)dVar23;
  local_144 = (float)DAT_1e5dd769c54;
  local_12c = (float)dVar23 * 1.25;
  local_148 = local_12c;
  pfVar7 = &local_148;
  if (local_12c <= local_144) {
    pfVar7 = &local_144;
  }
  fVar25 = local_144 + local_144;
  if (*pfVar7 <= local_144 + local_144) {
    fVar25 = *pfVar7;
  }
  local_140 = local_12c;
  pfVar7 = &local_140;
  if (local_12c <= DAT_1e5dd769c94) {
    pfVar7 = &DAT_1e5dd769c94;
  }
  fVar21 = DAT_1e5dd769c94 * 2.0;
  if (*pfVar7 <= DAT_1e5dd769c94 * 2.0) {
    fVar21 = *pfVar7;
  }
  fVar29 = *(float *)(param_1 + 0x715);
  fVar28 = 0.0;
  if (fVar29 <= 0.0) {
    fVar29 = 18.0;
  }
  fStack_1a4 = 0.0;
  fStack_1a0 = 0.0;
  lVar14 = *(longlong *)(pfVar9 + -3);
  local_1d0 = pfVar9[-1];
  local_1d8 = lVar14;
  FUN_1e5dcda35e0(&local_178,param_1,&local_1d8);
  fVar27 = local_170;
  plVar6 = (longlong *)(**(code **)(*param_1 + 0x48))(param_1);
  local_188 = *plVar6;
  local_180 = *(float *)(plVar6 + 1);
  local_178 = lVar14;
  local_res20 = FUN_1e5dcda2400(param_1,&local_178);
  pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
  fVar30 = (float)local_1d8;
  fVar22 = local_1d8._4_4_;
  fVar26 = (local_1d8._4_4_ - pfVar7[1]) * (local_1d8._4_4_ - pfVar7[1]) +
           ((float)local_1d8 - *pfVar7) * ((float)local_1d8 - *pfVar7);
  if (fVar26 < 0.0) {
    fVar26 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar26 = SQRT(fVar26);
  }
  lVar14 = (**(code **)(*param_1 + 0x48))(param_1);
  cVar3 = fVar27 - *(float *)(lVar14 + 8) <= fVar29;
  local_res18[0] = (float)CONCAT31(local_res18[0]._1_3_,cVar3);
  bVar18 = false;
  if (((longlong)DAT_1e5dd769bd0 - (longlong)DAT_1e5dd769bc8 == 0xc) &&
     ((((float)DAT_1e5dd769ba0 != 0.0 || (DAT_1e5dd769ba0._4_4_ != 0.0)) || (DAT_1e5dd769ba8 != 0.0)
      ))) {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar27 = ((float)DAT_1e5dd769ba0 - *pfVar7) * ((float)DAT_1e5dd769ba0 - *pfVar7) +
             (DAT_1e5dd769ba0._4_4_ - pfVar7[1]) * (DAT_1e5dd769ba0._4_4_ - pfVar7[1]);
    if (fVar27 < 0.0) {
      fVar27 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar27 = SQRT(fVar27);
    }
    lVar14 = (**(code **)(*param_1 + 0x48))(param_1);
    if (DAT_1e5dd76970a != '\0') {
      fVar29 = fVar29 + fVar29;
    }
    cVar3 = local_res18[0]._0_1_;
    if ((fVar21 < fVar27) || (fVar29 < ABS(DAT_1e5dd769ba8 - *(float *)(lVar14 + 8)))) {
      if (fVar26 <= fVar25) {
        bVar18 = local_res18[0]._0_1_ != '\0';
      }
    }
    else {
      bVar18 = true;
    }
  }
  if ((((ulonglong)
        (((longlong)DAT_1e5dd769bd0 - (longlong)DAT_1e5dd769bc8 >> 2) * -0x5555555555555555) < 2) ||
      (fVar25 < fVar26)) || (cVar3 == '\0')) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  if (bVar18) {
    if (DAT_1e5dd769bc8 != DAT_1e5dd769bd0) {
      DAT_1e5dd769bd0 = DAT_1e5dd769bc8;
    }
    if (DAT_1e5dd769c58 != DAT_1e5dd769c60) {
      DAT_1e5dd769c60 = DAT_1e5dd769c58;
    }
    if (DAT_1e5dd769be0 != DAT_1e5dd769be8) {
      DAT_1e5dd769be8 = DAT_1e5dd769be0;
    }
LAB_1e5dcda5fd0:
    if (DAT_1e5dd769bc8 == DAT_1e5dd769bd0) {
      FUN_1e5dcc57020(&local_178);
      lVar14 = CONCAT44(uStack_16c,local_170);
      for (lVar17 = local_178; lVar17 != lVar14; lVar17 = lVar17 + 0x28) {
        FUN_1e5dcc0f400(local_100,lVar17);
        local_e0 = *(undefined8 *)(lVar17 + 0x20);
        local_1b8._8_8_ = 0xf;
        local_1b8._0_8_ = 0xd;
        local_1c8._8_4_ = 0x65687369;
        local_1c8._0_8_ = 0x6e69665f68746170;
        local_1c8[0xc] = 100;
        local_1c8._13_3_ = 0;
        FUN_1e5dcd4ce20(DAT_1e5dd769670,local_e0,local_1c8,0);
        FUN_1e5dcc10ce0(local_100);
      }
      if ((((DAT_1e5dd76970a == '\0') || (DAT_1e5dd2fa908 < 0)) ||
          ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= DAT_1e5dd2fa908)) ||
         (*(char *)((longlong)DAT_1e5dd2fa908 * 0x1a0 + 0x140 + DAT_1e5dd76b590) == '\0')) {
        FUN_1e5dcd94210();
        FUN_1e5dcd92c60();
      }
      else {
        DAT_1e5dd76942d = '\x01';
        _DAT_1e5dd76b5e0 = DAT_1e5dd769ba0;
        _DAT_1e5dd76b5e8 = DAT_1e5dd769ba8;
      }
      DAT_1e5dd76bd18 = '\x01';
      FUN_1e5dcc0eac0(&local_178);
      goto LAB_1e5dcda6cc6;
    }
    lVar14 = *(longlong *)(DAT_1e5dd769bd0 + -3);
    local_1d0 = DAT_1e5dd769bd0[-1];
    local_1d8 = lVar14;
    plVar6 = (longlong *)FUN_1e5dcda35e0(&local_188,param_1,&local_1d8);
    local_178 = *plVar6;
    fVar25 = *(float *)(plVar6 + 1);
    plVar6 = (longlong *)(**(code **)(*param_1 + 0x48))(param_1);
    local_178 = *plVar6;
    local_170 = *(float *)(plVar6 + 1);
    local_188 = lVar14;
    local_180 = fVar25;
    local_res20 = FUN_1e5dcda2400(param_1,&local_188);
    pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar22 = local_1d8._4_4_;
    fVar30 = (float)local_1d8;
    fVar26 = ((float)local_1d8 - *pfVar7) * ((float)local_1d8 - *pfVar7) +
             (local_1d8._4_4_ - pfVar7[1]) * (local_1d8._4_4_ - pfVar7[1]);
    if (fVar26 < 0.0) {
      fVar26 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar26 = SQRT(fVar26);
    }
  }
  else if (bVar15) {
    DAT_1e5dd769bd0 = DAT_1e5dd769bd0 + -3;
    if (DAT_1e5dd769c58 != DAT_1e5dd769c60) {
      DAT_1e5dd769c60 = DAT_1e5dd769c60 + -4;
    }
    if (DAT_1e5dd769be0 != DAT_1e5dd769be8) {
      DAT_1e5dd769be8 = DAT_1e5dd769be8 + -0xc;
    }
    goto LAB_1e5dcda5fd0;
  }
  pfVar9 = DAT_1e5dd769bd0;
  pfVar7 = DAT_1e5dd769bc8;
  DAT_1e5dd76bd1c = DAT_1e5dd76bd1c + 1;
  if (1 < DAT_1e5dd76bd1c) {
    DAT_1e5dd76bd1c = 0;
    lVar14 = (longlong)DAT_1e5dd769bd0 - (longlong)DAT_1e5dd769bc8 >> 2;
    if (1 < (ulonglong)(lVar14 * -0x5555555555555555)) {
      local_178 = *(longlong *)(DAT_1e5dd769bc8 + lVar14 + -6);
      fVar25 = (float)((ulonglong)*(undefined8 *)(DAT_1e5dd769bd0 + -3) >> 0x20) -
               (float)((ulonglong)local_178 >> 0x20);
      fVar21 = (float)*(undefined8 *)(DAT_1e5dd769bd0 + -3) - (float)local_178;
      fVar25 = fVar21 * fVar21 + fVar25 * fVar25 +
               (DAT_1e5dd769bd0[-1] - DAT_1e5dd769bc8[lVar14 + -4]) *
               (DAT_1e5dd769bd0[-1] - DAT_1e5dd769bc8[lVar14 + -4]);
      if (fVar25 < 0.0) {
        fVar25 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar25 = SQRT(fVar25);
      }
      if (fVar25 <= (float)DAT_1e5dd769c54 * 3.0) {
        local_178 = *(longlong *)(pfVar9 + -3);
        local_170 = pfVar9[-1];
        local_188 = *(longlong *)(pfVar7 + lVar14 + -6);
        local_180 = pfVar7[lVar14 + -4];
        iVar4 = FUN_1e5dcda2400(param_1,&local_188);
        if (iVar4 == 0) {
          FUN_1e5dcda4d20(param_1);
          FUN_1e5dccbc540(1);
          if (DAT_1e5dd76967b != '\0') {
            FUN_1e5dcd94150();
          }
          goto LAB_1e5dcda6cc6;
        }
      }
    }
  }
  pfVar7 = (float *)FUN_1e5dcc07470(param_1,&local_178);
  if ((fVar30 - *pfVar7) * (fVar30 - *pfVar7) + (fVar22 - pfVar7[1]) * (fVar22 - pfVar7[1]) < 0.0) {
    FUN_1e5dd1695e0();
  }
  fVar25 = (float)FUN_1e5dd166610();
  fVar25 = fVar25 * 57.295776;
  local_1a8 = fVar25;
  fVar21 = (float)FUN_1e5dd166610();
  fStack_1a4 = fVar21 * 57.295776;
  local_198[0] = 89.0;
  pfVar7 = local_res18;
  if (-89.0 <= fVar25) {
    pfVar7 = &local_1a8;
  }
  pfVar9 = local_198;
  if (fVar25 <= 89.0) {
    pfVar9 = pfVar7;
  }
  fVar25 = *pfVar9;
  local_13c = 180.0;
  local_res18[0] = -180.0;
  local_1a8 = fVar25;
  local_198[0] = (float)FUN_1e5dd0c2070();
  pfVar7 = local_res18;
  if (-180.0 <= local_198[0]) {
    pfVar7 = local_198;
  }
  pfVar9 = &local_13c;
  if (local_198[0] <= 180.0) {
    pfVar9 = pfVar7;
  }
  fVar21 = *pfVar9;
  fStack_1a4 = fVar21;
  if (DAT_1e5dd769c88 != '\0') {
    FUN_1e5dd169290((float)*(double *)(DAT_1e5dd3ea8b8 + 0x10) * 0.9);
    FUN_1e5dd166ed0();
    fStack_1a4 = (float)FUN_1e5dd0c2070();
    if ((0.0 < DAT_1e5dd769c8c) && (DAT_1e5dd3ea8b8 != 0)) {
      if ((DAT_1e5dd769c8c / 1000.0 <= 0.0) ||
         ((*(float *)(DAT_1e5dd3ea8b8 + 0x18) <= 0.0 ||
          (fVar29 = *(float *)(DAT_1e5dd3ea8b8 + 0x18) / (DAT_1e5dd769c8c / 1000.0), 1.0 < fVar29)))
         ) {
        fVar29 = 1.0;
      }
      fVar30 = *(float *)(param_2 + 0xc);
      fVar27 = (float)FUN_1e5dcc05c10();
      fVar22 = *(float *)(param_2 + 8);
      if (DAT_1e5dd769c88 == '\0') {
        fVar22 = (fVar25 - fVar22) * fVar29 + fVar22;
      }
      local_1d8 = CONCAT44(fVar27 * fVar29 + fVar30,fVar22);
      local_1d0 = 0.0;
      FUN_1e5dcc05c50(&local_1d8);
      local_1a8 = (float)local_1d8;
      fStack_1a4 = local_1d8._4_4_;
      fStack_1a0 = local_1d0;
    }
    DAT_1e5dd3ce98c._4_4_ = fStack_1a4;
    *(float *)(param_2 + 0xc) = fStack_1a4;
    _DAT_1e5dd76b688 = CONCAT44(fStack_1a4,local_1a8);
    _DAT_1e5dd76b690 = fStack_1a0;
    local_1a8 = fVar25;
    fStack_1a4 = fVar21;
    fStack_1a0 = 0.0;
    DAT_1e5dd3d4a74._4_4_ = DAT_1e5dd3ce98c._4_4_;
  }
  fVar25 = (float)DAT_1e5dd769c54;
  local_134 = local_138 * 1.5;
  local_130 = fVar25 * 1.7;
  pfVar7 = &local_134;
  if (local_134 <= fVar25 * 1.7) {
    pfVar7 = &local_130;
  }
  fVar29 = fVar25 * 2.5;
  if (*pfVar7 <= fVar25 * 2.5) {
    fVar29 = *pfVar7;
  }
  fStack_1a4 = fVar21;
  if ((fVar29 < fVar26) || (DAT_1e5dd769c58 == DAT_1e5dd769c60)) {
    if (DAT_1e5dd769c90 == '\0') {
      local_1c8._0_12_ = ZEXT812(0);
      local_1c8._12_4_ = 0;
      local_1b8._0_12_ = ZEXT812(0);
      local_1b8._12_4_ = 0;
      pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
      local_1c8._0_8_ = pcVar5;
      local_1b8._8_8_ = 0x1f;
      local_1b8._0_8_ = 0x13;
      builtin_strncpy(pcVar5,"misc_pathfinder_run",0x14);
      fVar16 = 2.24208e-44;
      plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178);
      if (*(char *)(*plVar6 + 0x30) != '\0') goto LAB_1e5dcda6a8c;
      bVar18 = false;
    }
    else {
LAB_1e5dcda6a8c:
      bVar18 = true;
    }
    if ((((uint)fVar16 & 0x10) != 0) && (0xf < (ulonglong)local_1b8._8_8_)) {
      if ((0xfff < local_1b8._8_8_ + 1) &&
         (0x1f < (local_1c8._0_8_ - *(longlong *)(local_1c8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1e5dcda6ace:
      thunk_FUN_1e5dcd2e250();
    }
LAB_1e5dcda6ad3:
    if (bVar18) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x20000;
    }
  }
  else {
    if ((*(int *)(DAT_1e5dd769c60 + -4) == 3) || (local_res20 == 3)) {
      bVar18 = true;
    }
    else {
      bVar18 = false;
    }
    if ((*(int *)(DAT_1e5dd769c60 + -4) == 2) || (local_res20 == 2)) {
      bVar15 = true;
    }
    else {
      bVar15 = false;
    }
    bVar19 = false;
    bVar20 = false;
    if ((1 < (ulonglong)
             (((longlong)DAT_1e5dd769bd0 - (longlong)DAT_1e5dd769bc8 >> 2) * -0x5555555555555555))
       && (uVar11 = DAT_1e5dd769c60 - DAT_1e5dd769c58 >> 2, 1 < uVar11)) {
      bVar19 = *(int *)(DAT_1e5dd769c58 + -8 + uVar11 * 4) == 3;
      bVar20 = *(int *)(DAT_1e5dd769c58 + -8 + uVar11 * 4) == 2;
    }
    local_11c = fVar25 + fVar25;
    local_128 = local_12c;
    local_124 = fVar25 * 1.4;
    local_120 = local_134;
    pfVar7 = &local_128;
    if (local_12c <= fVar25 * 1.4) {
      pfVar7 = &local_124;
    }
    fVar21 = local_11c;
    if (*pfVar7 <= local_11c) {
      fVar21 = *pfVar7;
    }
    pfVar7 = &local_120;
    if (local_134 <= local_11c) {
      pfVar7 = &local_11c;
    }
    fVar29 = fVar25 * 3.0;
    if (*pfVar7 <= fVar25 * 3.0) {
      fVar29 = *pfVar7;
    }
    if (bVar18) {
LAB_1e5dcda6786:
      bVar18 = true;
    }
    else {
      if ((bVar19) && (fVar26 <= fVar29)) {
        local_1c8 = ZEXT816(0);
        local_1b8._0_12_ = ZEXT812(0);
        local_1b8._12_4_ = 0;
        pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
        local_1c8._0_8_ = pcVar5;
        local_1b8._8_8_ = 0x1f;
        local_1b8._0_8_ = 0x16;
        builtin_strncpy(pcVar5,"misc_pathfinder_crouch",0x17);
        fVar16 = 2.8026e-45;
        plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178);
        if (*(char *)(*plVar6 + 0x30) != '\0') goto LAB_1e5dcda6786;
      }
      bVar18 = false;
    }
    if (((uint)fVar16 & 2) != 0) {
      fVar16 = (float)((uint)fVar16 & 0xfffffffd);
      if (0xf < (ulonglong)local_1b8._8_8_) {
        if ((0xfff < local_1b8._8_8_ + 1) &&
           (0x1f < (local_1c8._0_8_ - *(longlong *)(local_1c8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    if (bVar18) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
    }
    else {
      if (bVar15) {
LAB_1e5dcda6858:
        bVar18 = true;
      }
      else {
        if ((bVar20) && (fVar26 <= fVar21)) {
          local_1c8 = ZEXT816(0);
          local_1b8 = ZEXT816(0);
          pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
          local_1c8._0_8_ = pcVar5;
          local_1b8._8_8_ = 0x1f;
          local_1b8._0_8_ = 0x14;
          builtin_strncpy(pcVar5,"misc_pathfinder_jump",0x15);
          fVar16 = (float)((uint)fVar16 | 4);
          plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178);
          if (*(char *)(*plVar6 + 0x30) != '\0') goto LAB_1e5dcda6858;
        }
        bVar18 = false;
      }
      if (((uint)fVar16 & 4) != 0) {
        fVar16 = (float)((uint)fVar16 & 0xfffffffb);
        if (0xf < (ulonglong)local_1b8._8_8_) {
          if ((0xfff < local_1b8._8_8_ + 1) &&
             (0x1f < (local_1c8._0_8_ - *(longlong *)(local_1c8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      if (!bVar18) {
        if (DAT_1e5dd769c90 == '\0') {
          local_1c8 = ZEXT816(0);
          local_1b8 = ZEXT816(0);
          pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
          local_1c8._0_8_ = pcVar5;
          local_1b8._8_8_ = 0x1f;
          local_1b8._0_8_ = 0x13;
          builtin_strncpy(pcVar5,"misc_pathfinder_run",0x14);
          fVar16 = (float)((uint)fVar16 | 8);
          plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178);
          if (*(char *)(*plVar6 + 0x30) != '\0') goto LAB_1e5dcda69b9;
          bVar18 = false;
        }
        else {
LAB_1e5dcda69b9:
          bVar18 = true;
        }
        if ((((uint)fVar16 & 8) != 0) && (0xf < (ulonglong)local_1b8._8_8_)) {
          if ((0xfff < local_1b8._8_8_ + 1) &&
             (0x1f < (local_1c8._0_8_ - *(longlong *)(local_1c8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1e5dcda6ace;
        }
        goto LAB_1e5dcda6ad3;
      }
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 2;
      uVar11 = FUN_1e5dcc07430(param_1);
      if ((uVar11 & 1) == 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
      }
      uVar11 = FUN_1e5dcc07430(param_1);
      if ((uVar11 & 1) == 0) {
        if ((DAT_1e5dd3ea8b8 != 0) &&
           (0.15000000596046448 <= *(double *)(DAT_1e5dd3ea8b8 + 0x10) - (double)DAT_1e5dd76bd0c)) {
          *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
        }
      }
      else if (DAT_1e5dd3ea8b8 == 0) {
        DAT_1e5dd76bd0c = 0.0;
      }
      else {
        DAT_1e5dd76bd0c = (float)*(double *)(DAT_1e5dd3ea8b8 + 0x10);
      }
    }
  }
  uVar24 = (**(code **)(*param_1 + 0x48))(param_1);
  if (DAT_1e5dd76e768 != 0) {
    *(uint *)(param_2 + 0x14) = (uint)DAT_1e5dd76e768 ^ *(uint *)(DAT_1e5dd76e768 + 0x54);
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 8;
    FUN_1e5dcef4550(uVar24,param_2,&local_1a8);
    FUN_1e5dcda55b0(param_2);
    DAT_1e5dd76bd18 = '\x01';
    if (DAT_1e5dd76970b != '\0') {
      puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      _DAT_1e5dd76e758 = *puVar10;
      _DAT_1e5dd76e760 = *(float *)(puVar10 + 1);
      DAT_1e5dd76e748 = (float)*(double *)(DAT_1e5dd3ea8b8 + 0x10);
      DAT_1e5dd76e74c = 0.0;
      DAT_1e5dd76970b = '\0';
      DAT_1e5dd76e744 = fVar26;
    }
    dVar23 = *(double *)(DAT_1e5dd3ea8b8 + 0x10);
    dVar2 = dVar23 - (double)DAT_1e5dd76e748;
    if (2.0 < dVar2) {
      pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
      fVar25 = (pfVar7[1] - _DAT_1e5dd76e75c) * (pfVar7[1] - _DAT_1e5dd76e75c) +
               (*pfVar7 - _DAT_1e5dd76e758) * (*pfVar7 - _DAT_1e5dd76e758) +
               (pfVar7[2] - _DAT_1e5dd76e760) * (pfVar7[2] - _DAT_1e5dd76e760);
      if (fVar25 < 0.0) {
        fVar25 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar25 = SQRT(fVar25);
      }
      if (DAT_1e5dd76e744 - 1.0 <= fVar26) {
        fVar28 = (float)((double)DAT_1e5dd76e74c + dVar2);
      }
      if ((fVar25 < (float)DAT_1e5dd769c54 * 0.1) ||
         (DAT_1e5dd76e744 = fVar26, DAT_1e5dd76e74c = fVar28, 8.0 < fVar28)) {
        DAT_1e5dd76e74c = 0.0;
        DAT_1e5dd76e744 = fVar26;
        FUN_1e5dcda4d20(param_1);
        FUN_1e5dccbc540(2);
        if (DAT_1e5dd76967b != '\0') {
          FUN_1e5dcd94150();
        }
      }
      puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      _DAT_1e5dd76e758 = *puVar10;
      _DAT_1e5dd76e760 = *(float *)(puVar10 + 1);
      DAT_1e5dd76e748 = (float)dVar23;
    }
  }
LAB_1e5dcda6cc6:
  FUN_1e5dcc0eac0(&local_118);
  return;
}

